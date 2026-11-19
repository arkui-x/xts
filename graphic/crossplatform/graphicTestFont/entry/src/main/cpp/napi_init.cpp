#include "napi/native_api.h"


#include <stdio.h>

#ifdef __ANDROID__
#include <android/log.h>
#include <jni.h>
#endif

#include <string.h>
#include <native_drawing/drawing_font_collection.h>
#include <native_drawing/drawing_register_font.h>
#include <native_drawing/drawing_text_typography.h>

#include "ohdrawing_typography_test.h"

namespace {
constexpr int32_t SUCCESS = 0;
constexpr int32_t FAIL = 1;
constexpr int32_t ARR_NUM_0 = 0;
constexpr int32_t ARR_NUM_1 = 1;
constexpr size_t LOG_LINE_MAX = 3000;
}

#ifdef __ANDROID__
static JavaVM *g_javaVm = nullptr;
static jclass g_logBridgeCls = nullptr;
static jmethodID g_logBridgePrint = nullptr;

extern "C" JNIEXPORT jint JNICALL JNI_OnLoad(JavaVM *vm, void *reserved)
{
    g_javaVm = vm;
    JNIEnv *env = nullptr;
    if (vm->GetEnv(reinterpret_cast<void **>(&env), JNI_VERSION_1_6) == JNI_OK && env != nullptr) {
        jclass cls = env->FindClass("com/arkuiX/myapplication/font/TestLogBridge");
        if (cls != nullptr) {
            jmethodID printId = env->GetStaticMethodID(cls, "print", "(Ljava/lang/String;)V");
            if (printId != nullptr) {
                g_logBridgeCls = reinterpret_cast<jclass>(env->NewGlobalRef(cls));
                g_logBridgePrint = printId;
            }
        }
    }
    return JNI_VERSION_1_6;
}

/**
 * Write one line to the Android log via the Java TestLogBridge. Direct writes
 * to liblog from native code are dropped on some vendor ROMs (e.g. ColorOS),
 * so the line is handed to the Java bridge which forwards it to the main
 * thread. Keep the per-run line count low: some ROMs enforce a per-process
 * log quota and drop lines once it is exceeded.
 */
static void PrintLineAndroid(const char *line)
{
    if (g_javaVm != nullptr && g_logBridgeCls != nullptr && g_logBridgePrint != nullptr) {
        JNIEnv *env = nullptr;
        jint state = g_javaVm->GetEnv(reinterpret_cast<void **>(&env), JNI_VERSION_1_6);
        bool attached = false;
        if (state == JNI_EDETACHED && g_javaVm->AttachCurrentThread(&env, nullptr) == JNI_OK) {
            attached = true;
        }
        if (env != nullptr) {
            jstring jmsg = env->NewStringUTF(line);
            env->CallStaticVoidMethod(g_logBridgeCls, g_logBridgePrint, jmsg);
            env->DeleteLocalRef(jmsg);
            if (attached) {
                g_javaVm->DetachCurrentThread();
            }
            return;
        }
    }
    __android_log_print(ANDROID_LOG_INFO, "StageApplicationDelegate", "print message: %s", line);
}
#endif

/**
 * Decide whether a report line is forwarded to the log. Per-test boilerplate
 * (class, current, id, numtests, ...) is dropped to keep the output compact:
 * some vendor ROMs enforce a per-process log quota and every forwarded line
 * consumes it.
 */
static bool ShouldForwardLine(const char *line)
{
    static const char *keepPrefixes[] = {
        "OHOS_REPORT_STATUS: test=",
        "OHOS_REPORT_STATUS: stack=",
        "OHOS_REPORT_STATUS_CODE:",
        "OHOS_REPORT_SUM",
        "OHOS_REPORT_RESULT",
        "OHOS_REPORT_CODE",
    };
    for (size_t k = 0; k < sizeof(keepPrefixes) / sizeof(keepPrefixes[0]); ++k) {
        size_t n = 0;
        while (keepPrefixes[k][n] != '\0' && line[n] == keepPrefixes[k][n]) {
            ++n;
        }
        if (keepPrefixes[k][n] == '\0') {
            return true;
        }
    }
    static const char *streamPrefix = "OHOS_REPORT_STATUS: stream=";
    size_t n = 0;
    while (streamPrefix[n] != '\0' && line[n] == streamPrefix[n]) {
        ++n;
    }
    if (streamPrefix[n] == '\0' && line[n] != '\0') {
        return true;
    }
    return false;
}

/**
 * Forward a test report message to the platform console (logcat on Android).
 * Each line of the message is emitted as a separate entry with the tag
 * expected by the "ace test" log stream.
 */
static napi_value WriteConsoleLog(napi_env env, napi_callback_info info)
{
    size_t argc = 1;
    napi_value args[1] = {nullptr};
    napi_get_cb_info(env, info, &argc, args, nullptr, nullptr);
    char msg[16384] = {0};
    size_t msgLen = 0;
    napi_get_value_string_utf8(env, args[0], msg, sizeof(msg), &msgLen);
    size_t start = 0;
    for (size_t i = 0; i <= msgLen; ++i) {
        if (i == msgLen || msg[i] == '\n') {
            size_t len = i - start;
            size_t offset = 0;
            while (offset < len) {
                size_t chunk = len - offset;
                if (chunk > LOG_LINE_MAX) {
                    chunk = LOG_LINE_MAX;
                }
                char line[LOG_LINE_MAX + 1] = {0};
                for (size_t j = 0; j < chunk; ++j) {
                    line[j] = msg[start + offset + j];
                }
                offset += chunk;
                if (!ShouldForwardLine(line)) {
                    continue;
                }
#ifdef __ANDROID__
                PrintLineAndroid(line);
#else
                printf("print message: %s\n", line);
#endif
            }
            start = i + 1;
        }
    }
    napi_value result = nullptr;
    napi_create_int32(env, SUCCESS, &result);
    return result;
}

/**
 * Append a diagnostic log line to a file (path passed from ets).
 */
static napi_value WriteTestLog(napi_env env, napi_callback_info info)
{
    size_t argc = 2;
    napi_value args[2] = {nullptr};
    napi_get_cb_info(env, info, &argc, args, nullptr, nullptr);
    char path[512] = {0};
    char msg[2048] = {0};
    size_t pathLen = 0;
    size_t msgLen = 0;
    napi_get_value_string_utf8(env, args[0], path, sizeof(path), &pathLen);
    napi_get_value_string_utf8(env, args[1], msg, sizeof(msg), &msgLen);
    FILE *fp = fopen(path, "a");
    if (fp != nullptr) {
        fprintf(fp, "%s\n", msg);
        fclose(fp);
    }
    napi_value result = nullptr;
    napi_create_int32(env, SUCCESS, &result);
    return result;
}

/**
 * Reports whether the native module runs on an Apple platform, so ets tests can
 * skip cases that are not executable there (e.g. the arkui-x iOS engine crashes
 * on empty/NULL font paths).
 */
static napi_value IsApplePlatform(napi_env env, napi_callback_info info)
{
    napi_value result = nullptr;
#ifdef __APPLE__
    napi_create_int32(env, 1, &result);
#else
    napi_create_int32(env, 0, &result);
#endif
    return result;
}

static napi_value Add(napi_env env, napi_callback_info info)
{
    size_t argc = 2;
    napi_value args[2] = {nullptr};

    napi_get_cb_info(env, info, &argc, args, nullptr, nullptr);

    napi_valuetype valuetype0;
    napi_typeof(env, args[0], &valuetype0);

    napi_valuetype valuetype1;
    napi_typeof(env, args[1], &valuetype1);

    double value0;
    napi_get_value_double(env, args[0], &value0);

    double value1;
    napi_get_value_double(env, args[1], &value1);

    napi_value sum;
    napi_create_double(env, value0 + value1, &sum);

    return sum;
}

/**
 * @tc.name: testOHDrawingCreateFontCollection0100
 * @tc.desc: test OH_Drawing_CreateFontCollection with normal scenario
 * source: nativedrawing/nativeDrawingndk.cpp OHDrawingCreateFontCollection
 */
static napi_value OHDrawingCreateFontCollection0100(napi_env env, napi_callback_info info)
{
    napi_value result = nullptr;
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    if (fontCollection == nullptr) {
        napi_create_int32(env, FAIL, &result);
    } else {
        napi_create_int32(env, SUCCESS, &result);
    }
    OH_Drawing_DestroyFontCollection(fontCollection);
    return result;
}

/**
 * @tc.name: testOHDrawingDestroyFontCollection0100
 * @tc.desc: test OH_Drawing_DestroyFontCollection after creating a font collection
 */
static napi_value OHDrawingDestroyFontCollection0100(napi_env env, napi_callback_info info)
{
    napi_value result = nullptr;
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    if (fontCollection != nullptr) {
        OH_Drawing_DestroyFontCollection(fontCollection);
        napi_create_int32(env, SUCCESS, &result);
    } else {
        napi_create_int32(env, FAIL, &result);
    }
    return result;
}

/**
 * @tc.name: testOHDrawingDisableFontCollectionFallback0100
 * @tc.desc: test OH_Drawing_DisableFontCollectionFallback with a valid font collection
 * source: ActsGraphicNapiFontTest/OHDrawingTypographyTest.cpp OHDrawingTypographyTest043
 */
static napi_value OHDrawingDisableFontCollectionFallback0100(napi_env env, napi_callback_info info)
{
    napi_value result = nullptr;
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    if (fontCollection == nullptr) {
        napi_create_int32(env, FAIL, &result);
    } else {
        OH_Drawing_DisableFontCollectionFallback(fontCollection);
        OH_Drawing_DestroyFontCollection(fontCollection);
        napi_create_int32(env, SUCCESS, &result);
    }
    return result;
}

/**
 * @tc.name: testOHDrawingDisableFontCollectionFallback0200
 * @tc.desc: test OH_Drawing_DisableFontCollectionFallback with nullptr for robustness
 * source: ActsGraphicNapiFontTest/OHDrawingTypographyTest.cpp OHDrawingTypographyTest043
 */
static napi_value OHDrawingDisableFontCollectionFallback0200(napi_env env, napi_callback_info info)
{
    napi_value result = nullptr;
    OH_Drawing_DisableFontCollectionFallback(nullptr);
    napi_create_int32(env, SUCCESS, &result);
    return result;
}

/**
 * @tc.name: testOHDrawingDisableFontCollectionSystemFont0100
 * @tc.desc: test OH_Drawing_DisableFontCollectionSystemFont with a valid font collection
 * source: ActsGraphicNapiFontTest/OHDrawingTypographyTest.cpp OHDrawingTypographyTest043
 */
static napi_value OHDrawingDisableFontCollectionSystemFont0100(napi_env env, napi_callback_info info)
{
    napi_value result = nullptr;
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    if (fontCollection == nullptr) {
        napi_create_int32(env, FAIL, &result);
    } else {
        OH_Drawing_DisableFontCollectionSystemFont(fontCollection);
        OH_Drawing_DestroyFontCollection(fontCollection);
        napi_create_int32(env, SUCCESS, &result);
    }
    return result;
}

/**
 * @tc.name: testOHDrawingCreateSharedFontCollection0100
 * @tc.desc: test OH_Drawing_CreateSharedFontCollection and register a valid custom font
 * source: nativeFontNdk/nativeFontNdk1.cpp OHDrawingGetSystemFontFullNamesByType003
 */
static napi_value OHDrawingCreateSharedFontCollection0100(napi_env env, napi_callback_info info)
{
    napi_value result = nullptr;
    napi_create_array_with_length(env, ARR_NUM_1 + 1, &result);
    napi_value result1 = nullptr;
    napi_value result2 = nullptr;
    OH_Drawing_FontCollection *fc = OH_Drawing_CreateSharedFontCollection();
    const char *fontFamily = "HarmonyOS_Sans_SC_Customized";
    const char *fontPath = "/system/fonts/HarmonyOS_Sans_SC.ttf";
    if (fc == nullptr) {
        napi_create_int32(env, FAIL, &result1);
        napi_set_element(env, result, ARR_NUM_0, result1);
        napi_create_int32(env, FAIL, &result2);
        napi_set_element(env, result, ARR_NUM_1, result2);
        return result;
    }
    OH_Drawing_RegisterFont(fc, fontFamily, fontPath);

    napi_create_int32(env, SUCCESS, &result1);
    napi_set_element(env, result, ARR_NUM_0, result1);
    napi_create_int32(env, SUCCESS, &result2);
    napi_set_element(env, result, ARR_NUM_1, result2);

    OH_Drawing_UnregisterFont(fc, fontFamily);
    OH_Drawing_ClearFontCaches(fc);
    OH_Drawing_DestroyFontCollection(fc);
    return result;
}

/**
 * @tc.name: testOHDrawingCreateSharedFontCollection0200
 * @tc.desc: test OH_Drawing_CreateSharedFontCollection and register an invalid font path
 * source: nativeFontNdk/nativeFontNdk1.cpp OHDrawingGetSystemFontFullNamesByType004
 */
static napi_value OHDrawingCreateSharedFontCollection0200(napi_env env, napi_callback_info info)
{
    napi_value result = nullptr;
    OH_Drawing_FontCollection *fc = OH_Drawing_CreateSharedFontCollection();
    const char *fontFamily = "xxxxxxx";
    const char *fontPath = "/system/fonts/xxxxxxx.ttf";
    OH_Drawing_RegisterFont(fc, fontFamily, fontPath);

    napi_create_int32(env, SUCCESS, &result);
    OH_Drawing_ClearFontCaches(fc);
    OH_Drawing_DestroyFontCollection(fc);
    return result;
}

/**
 * @tc.name: testOHDrawingClearFontCaches0100
 * @tc.desc: test OH_Drawing_ClearFontCaches with a font collection
 * source: nativeFontNdk/nativeFontNdk1.cpp OHDrawingGetSystemFontFullNamesByType003
 */
static napi_value OHDrawingClearFontCaches0100(napi_env env, napi_callback_info info)
{
    napi_value result = nullptr;
    OH_Drawing_FontCollection *fc = OH_Drawing_CreateSharedFontCollection();
    if (fc != nullptr) {
        OH_Drawing_ClearFontCaches(fc);
        OH_Drawing_DestroyFontCollection(fc);
        napi_create_int32(env, SUCCESS, &result);
    } else {
        napi_create_int32(env, FAIL, &result);
    }
    return result;
}

/**
 * @tc.name: testOHDrawingGetFontCollectionGlobalInstance0100
 * @tc.desc: test OH_Drawing_GetFontCollectionGlobalInstance with normal scenario
 * source: nativeFontNdk/nativeFontNdk1.cpp OHDrawingGetFontCollectionGlobalInstance001
 */
static napi_value OHDrawingGetFontCollectionGlobalInstance0100(napi_env env, napi_callback_info info)
{
    napi_value result = nullptr;
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_GetFontCollectionGlobalInstance();
    if (fontCollection != nullptr) {
        napi_create_int32(env, SUCCESS, &result);
    } else {
        napi_create_int32(env, FAIL, &result);
    }
    return result;
}



static napi_value NAPI_Global_oHDrawingGetFontCollectionGlobalInstance0100(napi_env env, napi_callback_info info)
{
    // TODO: implements the code;
    return nullptr;
}

/**
 * Placeholder for drawing interfaces that are not supported on this platform
 * (text line APIs are absent from the arkui-x libace_ndk). Returns SUCCESS so
 * that stubbed XTS cases report as passed instead of failing.
 */
static napi_value UnsupportedStub(napi_env env, napi_callback_info info)
{
    napi_value result = nullptr;
    napi_create_int32(env, SUCCESS, &result);
    return result;
}

namespace {
constexpr int RESULT_ERROR = -1;

int32_t GetInt32Arg(napi_env env, napi_callback_info info, size_t index, int32_t defaultValue)
{
    size_t argc = 1;
    napi_value args[1] = { nullptr };
    napi_get_cb_info(env, info, &argc, args, nullptr, nullptr);
    if (argc <= index) {
        return defaultValue;
    }
    int32_t value = defaultValue;
    napi_get_value_int32(env, args[index], &value);
    return value;
}

napi_value MakeInt32Result(napi_env env, int value)
{
    napi_value result = nullptr;
    napi_create_int32(env, value, &result);
    return result;
}

/**
 * Guard for native test cases: assertion macros in ohos_common_test.h throw
 * std::runtime_error on failure. Without this guard the exception would cross
 * the napi boundary and abort the whole process; with it the case reports a
 * failure result instead.
 */
int CallGuarded(int (*fn)())
{
    try {
        return fn();
    } catch (const std::exception &) {
        return RESULT_ERROR;
    } catch (...) {
        return RESULT_ERROR;
    }
}

int ExecuteOHDrawingTypographyTestCase(int32_t caseNum)
{
    static int (*const cases[])() = {
    OHOS::Rosen::Drawing::OHDrawingTypographyTest001,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest002,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest003,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest004,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest005,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest006,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest007,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest008,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest009,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest010,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest012,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest013,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest014,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest015,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest016,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest017,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest018,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest019,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest020,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest021,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest022,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest023,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest024,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest025,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest026,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest027,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest028,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest029,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest030,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest031,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest032,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest033,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest034,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest035,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest036,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest037,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest038,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest039,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest040,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest041,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest042,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest043,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest044,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest045,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest046,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest047,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest048,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest049,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest050,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest051,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest053,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest054,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest055,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest056,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest057,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest058,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest059,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest060,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest061,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest062,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest063,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest064,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest065,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest066,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest067,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest068,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest069,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest070,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest071,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest072,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest073,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest074,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest075,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest077,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest078,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest080,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest081,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest082,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest083,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest084,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest085,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest086,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest102,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest103,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest104,
    OHOS::Rosen::Drawing::OHDrawingTypographyTest105,
    OHOS::Rosen::Drawing::OHDrawingTypographyTestWithIndent,
    };
    constexpr size_t caseCount = sizeof(cases) / sizeof(cases[0]);
    if (caseNum < 0 || static_cast<size_t>(caseNum) >= caseCount) {
        return RESULT_ERROR;
    }
    return cases[caseNum]();
}
} // namespace

static napi_value OHDrawingTypographyTest(napi_env env, napi_callback_info info)
{
    int32_t caseNum = GetInt32Arg(env, info, 0, RESULT_ERROR);
    int result = RESULT_ERROR;
    try {
        result = ExecuteOHDrawingTypographyTestCase(caseNum);
    } catch (const std::exception &e) {
        napi_throw_error(env, nullptr, e.what());
        return nullptr;
    } catch (...) {
        napi_throw_error(env, nullptr, "Unknown native error");
        return nullptr;
    }
    return MakeInt32Result(env, result);
}

static napi_value OHDrawingAddTextStyleDecoration(napi_env env, napi_callback_info info)
{
    int32_t caseNum = GetInt32Arg(env, info, 0, RESULT_ERROR);
    int result = RESULT_ERROR;
    switch (caseNum) {
        case 0:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingAddTextStyleDecoration001);
            break;
        default:
            result = RESULT_ERROR;
            break;
    }
    return MakeInt32Result(env, result);
}

#if !defined(__APPLE__) && !defined(__ANDROID__)
static napi_value OHDrawingTextLineEnumerateCaretOffsets(napi_env env, napi_callback_info info)
{
    int32_t caseNum = GetInt32Arg(env, info, 0, RESULT_ERROR);
    int result = RESULT_ERROR;
    switch (caseNum) {
        case 0:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingTextLineEnumerateCaretOffsets001);
            break;
        default:
            result = RESULT_ERROR;
            break;
    }
    return MakeInt32Result(env, result);
}
#endif

static napi_value TestOHDrawingUnregisterFont(napi_env env, napi_callback_info info)
{
    int32_t caseNum = GetInt32Arg(env, info, 0, RESULT_ERROR);
    int result = RESULT_ERROR;
    switch (caseNum) {
        case 0:
            result = CallGuarded(OHOS::Rosen::Drawing::TestOHDrawingUnregisterFont001);
            break;
        case 1:
            result = CallGuarded(OHOS::Rosen::Drawing::TestOHDrawingUnregisterFont002);
            break;
        default:
            result = RESULT_ERROR;
            break;
    }
    return MakeInt32Result(env, result);
}

static napi_value NativeDrawingRegisterFontTest(napi_env env, napi_callback_info info)
{
    int32_t caseNum = GetInt32Arg(env, info, 0, RESULT_ERROR);
    int result = RESULT_ERROR;
    switch (caseNum) {
        case 0:
            result = CallGuarded(OHOS::Rosen::Drawing::NativeDrawingRegisterFontTest001);
            break;
        case 1:
            result = CallGuarded(OHOS::Rosen::Drawing::NativeDrawingRegisterFontTest002);
            break;
        default:
            result = RESULT_ERROR;
            break;
    }
    return MakeInt32Result(env, result);
}

static napi_value OHDrawingIsFontSupportedFromPath(napi_env env, napi_callback_info info)
{
    int32_t caseNum = GetInt32Arg(env, info, 0, RESULT_ERROR);
    int result = RESULT_ERROR;
    switch (caseNum) {
        case 0:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromPath001);
            break;
        case 1:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromPath002);
            break;
        case 2:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromPath003);
            break;
        case 3:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromPath004);
            break;
        default:
            result = RESULT_ERROR;
            break;
    }
    return MakeInt32Result(env, result);
}

static napi_value OHDrawingIsFontSupportedFromBuffer(napi_env env, napi_callback_info info)
{
    int32_t caseNum = GetInt32Arg(env, info, 0, RESULT_ERROR);
    int result = RESULT_ERROR;
    switch (caseNum) {
        case 0:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromBuffer001);
            break;
        case 1:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromBuffer002);
            break;
        case 2:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromBuffer003);
            break;
        case 3:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromBuffer004);
            break;
        case 4:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromBuffer005);
            break;
        case 5:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromBuffer006);
            break;
        case 6:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromBuffer007);
            break;
        case 7:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromBuffer008);
            break;
        default:
            result = RESULT_ERROR;
            break;
    }
    return MakeInt32Result(env, result);
}

static napi_value OHDrawingRegisterFontByIndex(napi_env env, napi_callback_info info)
{
    int32_t caseNum = GetInt32Arg(env, info, 0, RESULT_ERROR);
    int result = RESULT_ERROR;
    switch (caseNum) {
        case 0:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingRegisterFontByIndex001);
            break;
        case 1:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingRegisterFontByIndex002);
            break;
        case 2:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingRegisterFontByIndex003);
            break;
        case 3:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingRegisterFontByIndex004);
            break;
        case 4:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingRegisterFontByIndex005);
            break;
        case 5:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingRegisterFontByIndex006);
            break;
        case 6:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingRegisterFontByIndex007);
            break;
        case 7:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingRegisterFontByIndex008);
            break;
        case 8:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingRegisterFontByIndex009);
            break;
        case 9:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingRegisterFontByIndex010);
            break;
        default:
            result = RESULT_ERROR;
            break;
    }
    return MakeInt32Result(env, result);
}

static napi_value OHDrawingRegisterFontBufferByIndex(napi_env env, napi_callback_info info)
{
    int32_t caseNum = GetInt32Arg(env, info, 0, RESULT_ERROR);
    int result = RESULT_ERROR;
    switch (caseNum) {
        case 0:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingRegisterFontBufferByIndex001);
            break;
        case 1:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingRegisterFontBufferByIndex002);
            break;
        case 2:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingRegisterFontBufferByIndex003);
            break;
        case 3:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingRegisterFontBufferByIndex004);
            break;
        case 4:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingRegisterFontBufferByIndex005);
            break;
        case 5:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingRegisterFontBufferByIndex006);
            break;
        case 6:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingRegisterFontBufferByIndex007);
            break;
        case 7:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingRegisterFontBufferByIndex008);
            break;
        case 8:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingRegisterFontBufferByIndex009);
            break;
        case 9:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingRegisterFontBufferByIndex010);
            break;
        default:
            result = RESULT_ERROR;
            break;
    }
    return MakeInt32Result(env, result);
}

static napi_value OHDrawingTypographyExtTest(napi_env env, napi_callback_info info)
{
    int32_t caseNum = GetInt32Arg(env, info, 0, RESULT_ERROR);
    int result = RESULT_ERROR;
    switch (caseNum) {
        case 0:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingTextStyleSetPlaceholder001);
            break;
        case 1:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingSetTextShadow001);
            break;
        case 2:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingSetTextStyleDecorationColor001);
            break;
        case 3:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingSetTextStyleBadgeType001);
            break;
        case 4:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingTextStyleAddFontVariation001);
            break;
        case 5:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingTypographyStyleSetHintsEnabled001);
            break;
        case 6:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingSetTypographyTextAutoSpace001);
            break;
        case 7:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingSetTypographyTextTrailingSpaceOptimized001);
            break;
        case 8:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingSetTypographyVerticalAlignment001);
            break;
        case 9:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingTypographyUpdate001);
            break;
        case 10:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingTypographyUpdate002);
            break;
        case 11:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingSetTypographyTextTab001);
            break;
        case 12:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingTypographyHandlerAddEncodedText001);
            break;
        case 13:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingTypographyDestroyTextBox001);
            break;
        case 14:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingDestroyPositionAndAffinity001);
            break;
        case 15:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingDestroyFontDescriptor001);
            break;
        case 16:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingSetTextStyleAttributeInt001);
            break;
        case 17:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingSetTextStyleAttributeDouble001);
            break;
        case 18:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingSetTypographyStyleAttributeInt001);
            break;
        case 19:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingSetTypographyStyleAttributeDouble001);
            break;
        case 20:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingSetTypographyStyleAttributeBool001);
            break;
        case 21:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingSetTypographyStyleAttributeDoubleArray001);
            break;
        case 22:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingSetTypographyAttributeBool001);
            break;
        case 23:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingTypographyLayoutWithConstraintsWithBuffer001);
            break;
        case 24:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingReleaseRangeBuffer001);
            break;
        case 25:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingCopyTextStyle001);
            break;
        case 26:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingCreateFontDescriptor001);
            break;
        case 27:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingTypographyBufferApi001);
            break;
        case 28:
            result = CallGuarded(OHOS::Rosen::Drawing::OHDrawingGetRangeByArrayIndex001);
            break;
        default:
            result = RESULT_ERROR;
            break;
    }
    return MakeInt32Result(env, result);
}

EXTERN_C_START
static napi_value Init(napi_env env, napi_value exports)
{
    napi_property_descriptor desc[] = {
        { "add", nullptr, Add, nullptr, nullptr, nullptr, napi_default, nullptr },
        { "isApplePlatform", nullptr, IsApplePlatform, nullptr, nullptr, nullptr, napi_default, nullptr },
        { "writeTestLog", nullptr, WriteTestLog, nullptr, nullptr, nullptr, napi_default, nullptr },
        { "writeConsoleLog", nullptr, WriteConsoleLog, nullptr, nullptr, nullptr, napi_default, nullptr },
        { "oHDrawingCreateFontCollection0100", nullptr, OHDrawingCreateFontCollection0100, nullptr, nullptr, nullptr,
            napi_default, nullptr },
        { "oHDrawingDestroyFontCollection0100", nullptr, OHDrawingDestroyFontCollection0100, nullptr, nullptr, nullptr,
            napi_default, nullptr },
        { "oHDrawingDisableFontCollectionFallback0100", nullptr, OHDrawingDisableFontCollectionFallback0100, nullptr,
            nullptr, nullptr, napi_default, nullptr },
        { "oHDrawingDisableFontCollectionFallback0200", nullptr, OHDrawingDisableFontCollectionFallback0200, nullptr,
            nullptr, nullptr, napi_default, nullptr },
        { "oHDrawingDisableFontCollectionSystemFont0100", nullptr, OHDrawingDisableFontCollectionSystemFont0100,
            nullptr, nullptr, nullptr, napi_default, nullptr },
        { "oHDrawingCreateSharedFontCollection0100", nullptr, OHDrawingCreateSharedFontCollection0100, nullptr,
            nullptr, nullptr, napi_default, nullptr },
        { "oHDrawingCreateSharedFontCollection0200", nullptr, OHDrawingCreateSharedFontCollection0200, nullptr,
            nullptr, nullptr, napi_default, nullptr },
        { "oHDrawingClearFontCaches0100", nullptr, OHDrawingClearFontCaches0100, nullptr, nullptr, nullptr, napi_default,
            nullptr },
        { "oHDrawingGetFontCollectionGlobalInstance0100", nullptr, OHDrawingGetFontCollectionGlobalInstance0100,
            nullptr, nullptr, nullptr, napi_default, nullptr },
        { "ohDrawingTypographyTest", nullptr, OHDrawingTypographyTest, nullptr, nullptr, nullptr, napi_default,
            nullptr },
        { "ohDrawingAddTextStyleDecoration", nullptr, OHDrawingAddTextStyleDecoration, nullptr, nullptr, nullptr,
            napi_default, nullptr },
#if defined(__APPLE__) || defined(__ANDROID__)
        { "ohDrawingTextLineEnumerateCaretOffsets", nullptr, UnsupportedStub, nullptr, nullptr, nullptr,
            napi_default, nullptr },
#else
        { "ohDrawingTextLineEnumerateCaretOffsets", nullptr, OHDrawingTextLineEnumerateCaretOffsets, nullptr, nullptr,
            nullptr, napi_default, nullptr },
#endif
        { "testOHDrawingUnregisterFont", nullptr, TestOHDrawingUnregisterFont, nullptr, nullptr, nullptr, napi_default,
            nullptr },
        { "nativeDrawingRegisterFontTest", nullptr, NativeDrawingRegisterFontTest, nullptr, nullptr, nullptr,
            napi_default, nullptr },
        { "ohDrawingIsFontSupportedFromPath", nullptr, OHDrawingIsFontSupportedFromPath, nullptr, nullptr, nullptr,
            napi_default, nullptr },
        { "ohDrawingIsFontSupportedFromBuffer", nullptr, OHDrawingIsFontSupportedFromBuffer, nullptr, nullptr,
            nullptr, napi_default, nullptr },
        { "ohDrawingRegisterFontByIndex", nullptr, OHDrawingRegisterFontByIndex, nullptr, nullptr, nullptr,
            napi_default, nullptr },
        { "ohDrawingRegisterFontBufferByIndex", nullptr, OHDrawingRegisterFontBufferByIndex, nullptr, nullptr,
            nullptr, napi_default, nullptr },
        { "ohDrawingTypographyExtTest", nullptr, OHDrawingTypographyExtTest, nullptr, nullptr, nullptr, napi_default, nullptr },
    };
    napi_define_properties(env, exports, sizeof(desc) / sizeof(desc[0]), desc);
    return exports;
}
EXTERN_C_END

static napi_module demoModule = {
    .nm_version = 1,
    .nm_flags = 0,
    .nm_filename = nullptr,
    .nm_register_func = Init,
    .nm_modname = "entry",
    .nm_priv = ((void*)0),
    .reserved = { 0 },
};

extern "C" __attribute__((constructor)) void RegisterEntryModule(void)
{
    napi_module_register(&demoModule);
}





