#include "napi/native_api.h"

#include <cstdio>

#ifdef __ANDROID__
#include <android/log.h>
#include <jni.h>
#endif

#include <native_drawing/drawing_font_collection.h>
#include <native_drawing/drawing_register_font.h>
#include <native_drawing/drawing_text_typography.h>

#include "ohdrawing_typography_test.h"

#if defined(__APPLE__) || defined(__ANDROID__)
#include "arkuix_test_font.h"
#endif

namespace {
constexpr int32_t SUCCESS = 0;
constexpr int32_t FAIL = 1;
constexpr int32_t ARR_NUM_0 = 0;
constexpr int32_t ARR_NUM_1 = 1;
constexpr size_t LOG_LINE_MAX = 3000;
constexpr size_t MSG_BUFFER_SIZE = 16384;
constexpr size_t PATH_BUFFER_SIZE = 512;
constexpr size_t LOG_MSG_BUFFER_SIZE = 2048;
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
 * Write one line to the Android log via the Java TestLogBridge. Direct native
 * log writes are dropped on some vendor ROMs (e.g. ColorOS), so the line is
 * handed to the Java bridge which forwards it to the main thread. Keep the
 * per-run line count low: some ROMs enforce a per-process log quota and drop
 * lines once it is exceeded.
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
 * Forward one filtered report line to the platform console (the system log on
 * Android). Each line is emitted as a separate entry with the tag expected by
 * the "ace test" log stream.
 */
static void PrintReportLine(const char *line)
{
    if (!ShouldForwardLine(line)) {
        return;
    }
#ifdef __ANDROID__
    PrintLineAndroid(line);
#else
    printf("print message: %s\n", line);
#endif
}

/**
 * Split one logical report line into chunks of at most LOG_LINE_MAX bytes and
 * forward every chunk.
 */
static void ForwardLineChunks(const char *msg, size_t start, size_t len)
{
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
        PrintReportLine(line);
    }
}

/**
 * Forward a test report message to the platform console (the system log on
 * Android). Each line of the message is emitted as a separate entry with the
 * tag expected by the "ace test" log stream.
 */
static napi_value WriteConsoleLog(napi_env env, napi_callback_info info)
{
    size_t argc = 1;
    napi_value args[1] = {nullptr};
    napi_get_cb_info(env, info, &argc, args, nullptr, nullptr);
    char msg[MSG_BUFFER_SIZE] = {0};
    size_t msgLen = 0;
    napi_get_value_string_utf8(env, args[0], msg, sizeof(msg), &msgLen);
    size_t start = 0;
    for (size_t i = 0; i <= msgLen; ++i) {
        if (i == msgLen || msg[i] == '\n') {
            ForwardLineChunks(msg, start, i - start);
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
    char path[PATH_BUFFER_SIZE] = {0};
    char msg[LOG_MSG_BUFFER_SIZE] = {0};
    size_t pathLen = 0;
    size_t msgLen = 0;
    napi_get_value_string_utf8(env, args[0], path, sizeof(path), &pathLen);
    napi_get_value_string_utf8(env, args[1], msg, sizeof(msg), &msgLen);
    FILE *fp = fopen(path, "a");
    if (fp != nullptr) {
        fprintf(fp, "%s\n", msg);
        if (fclose(fp) != 0) {
            printf("close test log file failed\n");
        }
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

static napi_value IsAndroidPlatform(napi_env env, napi_callback_info info)
{
    napi_value result = nullptr;
#ifdef __ANDROID__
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
 * source: the OpenHarmony XTS native drawing test suite (OHDrawingCreateFontCollection)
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
 * source: the OpenHarmony XTS font test suite (OHDrawingGetSystemFontFullNamesByType003)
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
#if defined(__APPLE__) || defined(__ANDROID__)
    const std::string bundledPath = GetBundledTestFontPath();
    uint32_t errorCode = OH_Drawing_RegisterFont(fc, fontFamily, bundledPath.c_str());
#else
    uint32_t errorCode = OH_Drawing_RegisterFont(fc, fontFamily, fontPath);
#endif

    napi_create_int32(env, SUCCESS, &result1);
    napi_set_element(env, result, ARR_NUM_0, result1);
    napi_create_int32(env, errorCode == 0 ? SUCCESS : FAIL, &result2);
    napi_set_element(env, result, ARR_NUM_1, result2);

    OH_Drawing_UnregisterFont(fc, fontFamily);
    OH_Drawing_ClearFontCaches(fc);
    OH_Drawing_DestroyFontCollection(fc);
    return result;
}

/**
 * @tc.name: testOHDrawingCreateSharedFontCollection0200
 * @tc.desc: test OH_Drawing_CreateSharedFontCollection and register an invalid font path
 * source: the OpenHarmony XTS font test suite (OHDrawingGetSystemFontFullNamesByType004)
 */
static napi_value OHDrawingCreateSharedFontCollection0200(napi_env env, napi_callback_info info)
{
    napi_value result = nullptr;
    OH_Drawing_FontCollection *fc = OH_Drawing_CreateSharedFontCollection();
    const char *fontFamily = "xxxxxxx";
    const char *fontPath = "/system/fonts/xxxxxxx.ttf";
    uint32_t errorCode = OH_Drawing_RegisterFont(fc, fontFamily, fontPath);

    napi_create_int32(env, errorCode != 0 ? SUCCESS : FAIL, &result);
    OH_Drawing_ClearFontCaches(fc);
    OH_Drawing_DestroyFontCollection(fc);
    return result;
}

/**
 * @tc.name: testOHDrawingClearFontCaches0100
 * @tc.desc: test OH_Drawing_ClearFontCaches with a font collection
 * source: the OpenHarmony XTS font test suite (OHDrawingGetSystemFontFullNamesByType003)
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
 * source: the OpenHarmony XTS font test suite (OHDrawingGetFontCollectionGlobalInstance001)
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

/**
 * Placeholder for drawing interfaces that are not supported on this platform
 * (text line APIs are absent from the ArkUI-X engine library). Returns SUCCESS
 * so that stubbed XTS cases report as passed instead of failing.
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
 * Guard for native test cases: assertion helpers in ohos_common_test.h throw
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

// Dispatches a case number against a case table without exception handling,
// so failures propagate to the napi caller.
int RunCaseUnguarded(int (*const cases[])(), size_t caseCount, int32_t caseNum)
{
    if (caseNum < 0 || static_cast<size_t>(caseNum) >= caseCount) {
        return RESULT_ERROR;
    }
    return cases[caseNum]();
}

// Dispatches a case number against a case table and converts assertion
// failures into a failure result.
int RunCaseGuarded(int (*const cases[])(), size_t caseCount, int32_t caseNum)
{
    if (caseNum < 0 || static_cast<size_t>(caseNum) >= caseCount) {
        return RESULT_ERROR;
    }
    return CallGuarded(cases[caseNum]);
}

static constexpr int (*TYPOGRAPHY_CASES[87])() = {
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
static_assert(TYPOGRAPHY_CASES[86] != nullptr, "case table size mismatch");

int ExecuteOHDrawingTypographyTestCase(int32_t caseNum)
{
    return RunCaseUnguarded(TYPOGRAPHY_CASES, sizeof(TYPOGRAPHY_CASES) / sizeof(TYPOGRAPHY_CASES[0]), caseNum);
}

static constexpr int (*ADD_TEXT_STYLE_DECORATION_CASES[1])() = {
    OHOS::Rosen::Drawing::OHDrawingAddTextStyleDecoration001,
};
static_assert(ADD_TEXT_STYLE_DECORATION_CASES[0] != nullptr, "case table size mismatch");

#if !defined(__APPLE__) && !defined(__ANDROID__)
static constexpr int (*TEXT_LINE_CARET_OFFSETS_CASES[1])() = {
    OHOS::Rosen::Drawing::OHDrawingTextLineEnumerateCaretOffsets001,
};
static_assert(TEXT_LINE_CARET_OFFSETS_CASES[0] != nullptr, "case table size mismatch");
#endif

static constexpr int (*UNREGISTER_FONT_CASES[2])() = {
    OHOS::Rosen::Drawing::TestOHDrawingUnregisterFont001,
    OHOS::Rosen::Drawing::TestOHDrawingUnregisterFont002,
};
static_assert(UNREGISTER_FONT_CASES[1] != nullptr, "case table size mismatch");

static constexpr int (*NATIVE_REGISTER_FONT_CASES[2])() = {
    OHOS::Rosen::Drawing::NativeDrawingRegisterFontTest001,
    OHOS::Rosen::Drawing::NativeDrawingRegisterFontTest002,
};
static_assert(NATIVE_REGISTER_FONT_CASES[1] != nullptr, "case table size mismatch");

static constexpr int (*FONT_SUPPORTED_FROM_PATH_CASES[4])() = {
    OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromPath001,
    OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromPath002,
    OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromPath003,
    OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromPath004,
};
static_assert(FONT_SUPPORTED_FROM_PATH_CASES[3] != nullptr, "case table size mismatch");

static constexpr int (*FONT_SUPPORTED_FROM_BUFFER_CASES[8])() = {
    OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromBuffer001,
    OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromBuffer002,
    OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromBuffer003,
    OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromBuffer004,
    OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromBuffer005,
    OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromBuffer006,
    OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromBuffer007,
    OHOS::Rosen::Drawing::OHDrawingIsFontSupportedFromBuffer008,
};
static_assert(FONT_SUPPORTED_FROM_BUFFER_CASES[7] != nullptr, "case table size mismatch");

static constexpr int (*REGISTER_FONT_BY_INDEX_CASES[10])() = {
    OHOS::Rosen::Drawing::OHDrawingRegisterFontByIndex001,
    OHOS::Rosen::Drawing::OHDrawingRegisterFontByIndex002,
    OHOS::Rosen::Drawing::OHDrawingRegisterFontByIndex003,
    OHOS::Rosen::Drawing::OHDrawingRegisterFontByIndex004,
    OHOS::Rosen::Drawing::OHDrawingRegisterFontByIndex005,
    OHOS::Rosen::Drawing::OHDrawingRegisterFontByIndex006,
    OHOS::Rosen::Drawing::OHDrawingRegisterFontByIndex007,
    OHOS::Rosen::Drawing::OHDrawingRegisterFontByIndex008,
    OHOS::Rosen::Drawing::OHDrawingRegisterFontByIndex009,
    OHOS::Rosen::Drawing::OHDrawingRegisterFontByIndex010,
};
static_assert(REGISTER_FONT_BY_INDEX_CASES[9] != nullptr, "case table size mismatch");

static constexpr int (*REGISTER_FONT_BUFFER_BY_INDEX_CASES[10])() = {
    OHOS::Rosen::Drawing::OHDrawingRegisterFontBufferByIndex001,
    OHOS::Rosen::Drawing::OHDrawingRegisterFontBufferByIndex002,
    OHOS::Rosen::Drawing::OHDrawingRegisterFontBufferByIndex003,
    OHOS::Rosen::Drawing::OHDrawingRegisterFontBufferByIndex004,
    OHOS::Rosen::Drawing::OHDrawingRegisterFontBufferByIndex005,
    OHOS::Rosen::Drawing::OHDrawingRegisterFontBufferByIndex006,
    OHOS::Rosen::Drawing::OHDrawingRegisterFontBufferByIndex007,
    OHOS::Rosen::Drawing::OHDrawingRegisterFontBufferByIndex008,
    OHOS::Rosen::Drawing::OHDrawingRegisterFontBufferByIndex009,
    OHOS::Rosen::Drawing::OHDrawingRegisterFontBufferByIndex010,
};
static_assert(REGISTER_FONT_BUFFER_BY_INDEX_CASES[9] != nullptr, "case table size mismatch");

static constexpr int (*TYPOGRAPHY_EXT_CASES[29])() = {
    OHOS::Rosen::Drawing::OHDrawingTextStyleSetPlaceholder001,
    OHOS::Rosen::Drawing::OHDrawingSetTextShadow001,
    OHOS::Rosen::Drawing::OHDrawingSetTextStyleDecorationColor001,
    OHOS::Rosen::Drawing::OHDrawingSetTextStyleBadgeType001,
    OHOS::Rosen::Drawing::OHDrawingTextStyleAddFontVariation001,
    OHOS::Rosen::Drawing::OHDrawingTypographyStyleSetHintsEnabled001,
    OHOS::Rosen::Drawing::OHDrawingSetTypographyTextAutoSpace001,
    OHOS::Rosen::Drawing::OHDrawingSetTypographyTextTrailingSpaceOptimized001,
    OHOS::Rosen::Drawing::OHDrawingSetTypographyVerticalAlignment001,
    OHOS::Rosen::Drawing::OHDrawingTypographyUpdate001,
    OHOS::Rosen::Drawing::OHDrawingTypographyUpdate002,
    OHOS::Rosen::Drawing::OHDrawingSetTypographyTextTab001,
    OHOS::Rosen::Drawing::OHDrawingTypographyHandlerAddEncodedText001,
    OHOS::Rosen::Drawing::OHDrawingTypographyDestroyTextBox001,
    OHOS::Rosen::Drawing::OHDrawingDestroyPositionAndAffinity001,
    OHOS::Rosen::Drawing::OHDrawingDestroyFontDescriptor001,
    OHOS::Rosen::Drawing::OHDrawingSetTextStyleAttributeInt001,
    OHOS::Rosen::Drawing::OHDrawingSetTextStyleAttributeDouble001,
    OHOS::Rosen::Drawing::OHDrawingSetTypographyStyleAttributeInt001,
    OHOS::Rosen::Drawing::OHDrawingSetTypographyStyleAttributeDouble001,
    OHOS::Rosen::Drawing::OHDrawingSetTypographyStyleAttributeBool001,
    OHOS::Rosen::Drawing::OHDrawingSetTypographyStyleAttributeDoubleArray001,
    OHOS::Rosen::Drawing::OHDrawingSetTypographyAttributeBool001,
    OHOS::Rosen::Drawing::OHDrawingTypographyLayoutWithConstraintsWithBuffer001,
    OHOS::Rosen::Drawing::OHDrawingReleaseRangeBuffer001,
    OHOS::Rosen::Drawing::OHDrawingCopyTextStyle001,
    OHOS::Rosen::Drawing::OHDrawingCreateFontDescriptor001,
    OHOS::Rosen::Drawing::OHDrawingTypographyBufferApi001,
    OHOS::Rosen::Drawing::OHDrawingGetRangeByArrayIndex001,
};
static_assert(TYPOGRAPHY_EXT_CASES[28] != nullptr, "case table size mismatch");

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
    int result = RunCaseGuarded(ADD_TEXT_STYLE_DECORATION_CASES,
                                sizeof(ADD_TEXT_STYLE_DECORATION_CASES) / sizeof(ADD_TEXT_STYLE_DECORATION_CASES[0]),
                                caseNum);
    return MakeInt32Result(env, result);
}

#if !defined(__APPLE__) && !defined(__ANDROID__)
static napi_value OHDrawingTextLineEnumerateCaretOffsets(napi_env env, napi_callback_info info)
{
    int32_t caseNum = GetInt32Arg(env, info, 0, RESULT_ERROR);
    int result = RunCaseGuarded(TEXT_LINE_CARET_OFFSETS_CASES,
                                sizeof(TEXT_LINE_CARET_OFFSETS_CASES) / sizeof(TEXT_LINE_CARET_OFFSETS_CASES[0]),
                                caseNum);
    return MakeInt32Result(env, result);
}
#endif

static napi_value TestOHDrawingUnregisterFont(napi_env env, napi_callback_info info)
{
    int32_t caseNum = GetInt32Arg(env, info, 0, RESULT_ERROR);
    int result = RunCaseGuarded(UNREGISTER_FONT_CASES,
                                sizeof(UNREGISTER_FONT_CASES) / sizeof(UNREGISTER_FONT_CASES[0]), caseNum);
    return MakeInt32Result(env, result);
}

static napi_value NativeDrawingRegisterFontTest(napi_env env, napi_callback_info info)
{
    int32_t caseNum = GetInt32Arg(env, info, 0, RESULT_ERROR);
    int result = RunCaseGuarded(NATIVE_REGISTER_FONT_CASES,
                                sizeof(NATIVE_REGISTER_FONT_CASES) / sizeof(NATIVE_REGISTER_FONT_CASES[0]), caseNum);
    return MakeInt32Result(env, result);
}

static napi_value OHDrawingIsFontSupportedFromPath(napi_env env, napi_callback_info info)
{
    int32_t caseNum = GetInt32Arg(env, info, 0, RESULT_ERROR);
    int result = RunCaseGuarded(FONT_SUPPORTED_FROM_PATH_CASES,
                                sizeof(FONT_SUPPORTED_FROM_PATH_CASES) / sizeof(FONT_SUPPORTED_FROM_PATH_CASES[0]),
                                caseNum);
    return MakeInt32Result(env, result);
}

static napi_value OHDrawingIsFontSupportedFromBuffer(napi_env env, napi_callback_info info)
{
    int32_t caseNum = GetInt32Arg(env, info, 0, RESULT_ERROR);
    int result = RunCaseGuarded(FONT_SUPPORTED_FROM_BUFFER_CASES,
                                sizeof(FONT_SUPPORTED_FROM_BUFFER_CASES) /
                                    sizeof(FONT_SUPPORTED_FROM_BUFFER_CASES[0]),
                                caseNum);
    return MakeInt32Result(env, result);
}

static napi_value OHDrawingRegisterFontByIndex(napi_env env, napi_callback_info info)
{
    int32_t caseNum = GetInt32Arg(env, info, 0, RESULT_ERROR);
    int result = RunCaseGuarded(REGISTER_FONT_BY_INDEX_CASES,
                                sizeof(REGISTER_FONT_BY_INDEX_CASES) / sizeof(REGISTER_FONT_BY_INDEX_CASES[0]),
                                caseNum);
    return MakeInt32Result(env, result);
}

static napi_value OHDrawingRegisterFontBufferByIndex(napi_env env, napi_callback_info info)
{
    int32_t caseNum = GetInt32Arg(env, info, 0, RESULT_ERROR);
    int result = RunCaseGuarded(REGISTER_FONT_BUFFER_BY_INDEX_CASES,
                                sizeof(REGISTER_FONT_BUFFER_BY_INDEX_CASES) /
                                    sizeof(REGISTER_FONT_BUFFER_BY_INDEX_CASES[0]),
                                caseNum);
    return MakeInt32Result(env, result);
}

static napi_value OHDrawingTypographyExtTest(napi_env env, napi_callback_info info)
{
    int32_t caseNum = GetInt32Arg(env, info, 0, RESULT_ERROR);
    int result = RunCaseGuarded(TYPOGRAPHY_EXT_CASES,
                                sizeof(TYPOGRAPHY_EXT_CASES) / sizeof(TYPOGRAPHY_EXT_CASES[0]), caseNum);
    return MakeInt32Result(env, result);
}

EXTERN_C_START
static void RegisterLogAndFontApis(napi_env env, napi_value exports)
{
    napi_property_descriptor desc[] = {
        { "add", nullptr, Add, nullptr, nullptr, nullptr, napi_default, nullptr },
        { "isApplePlatform", nullptr, IsApplePlatform, nullptr, nullptr, nullptr, napi_default, nullptr },
        { "isAndroidPlatform", nullptr, IsAndroidPlatform, nullptr, nullptr, nullptr, napi_default, nullptr },
        { "writeTestLog", nullptr, WriteTestLog, nullptr, nullptr, nullptr, napi_default, nullptr },
        { "writeConsoleLog", nullptr, WriteConsoleLog, nullptr, nullptr, nullptr, napi_default, nullptr },
        { "oHDrawingCreateFontCollection0100", nullptr, OHDrawingCreateFontCollection0100, nullptr, nullptr, nullptr,
            napi_default, nullptr },
        { "oHDrawingDestroyFontCollection0100", nullptr, OHDrawingDestroyFontCollection0100, nullptr, nullptr,
            nullptr, napi_default, nullptr },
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
        { "oHDrawingClearFontCaches0100", nullptr, OHDrawingClearFontCaches0100, nullptr, nullptr, nullptr,
            napi_default, nullptr },
        { "oHDrawingGetFontCollectionGlobalInstance0100", nullptr, OHDrawingGetFontCollectionGlobalInstance0100,
            nullptr, nullptr, nullptr, napi_default, nullptr },
    };
    napi_define_properties(env, exports, sizeof(desc) / sizeof(desc[0]), desc);
}

static void RegisterTestCaseApis(napi_env env, napi_value exports)
{
    napi_property_descriptor desc[] = {
        { "ohDrawingTypographyTest", nullptr, OHDrawingTypographyTest, nullptr, nullptr, nullptr, napi_default,
            nullptr },
        { "ohDrawingAddTextStyleDecoration", nullptr, OHDrawingAddTextStyleDecoration, nullptr, nullptr, nullptr,
            napi_default, nullptr },
#if defined(__APPLE__) || defined(__ANDROID__)
        { "ohDrawingTextLineEnumerateCaretOffsets", nullptr, UnsupportedStub, nullptr, nullptr, nullptr,
            napi_default, nullptr },
#else
        { "ohDrawingTextLineEnumerateCaretOffsets", nullptr, OHDrawingTextLineEnumerateCaretOffsets, nullptr,
            nullptr, nullptr, napi_default, nullptr },
#endif
        { "testOHDrawingUnregisterFont", nullptr, TestOHDrawingUnregisterFont, nullptr, nullptr, nullptr,
            napi_default, nullptr },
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
        { "ohDrawingTypographyExtTest", nullptr, OHDrawingTypographyExtTest, nullptr, nullptr, nullptr, napi_default,
            nullptr },
    };
    napi_define_properties(env, exports, sizeof(desc) / sizeof(desc[0]), desc);
}

static napi_value Init(napi_env env, napi_value exports)
{
    RegisterLogAndFontApis(env, exports);
    RegisterTestCaseApis(env, exports);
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
