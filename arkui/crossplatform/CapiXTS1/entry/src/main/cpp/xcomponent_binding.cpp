#include <cstring>
#include "napi/native_api.h"

#if defined(__ANDROID__)
#include <android/log.h>
#define XC_LOGI(...) __android_log_print(ANDROID_LOG_INFO, "XCompBind", __VA_ARGS__)
#define XC_LOGE(...) __android_log_print(ANDROID_LOG_ERROR, "XCompBind", __VA_ARGS__)
#elif defined(__APPLE__)
#include <cstdio>
#define XC_LOGI(...)                                    \
    do                                                  \
    {                                                   \
        fprintf(stderr, "[XCompBind][I] " __VA_ARGS__); \
        fprintf(stderr, "\n");                          \
    } while (0)
#define XC_LOGE(...)                                    \
    do                                                  \
    {                                                   \
        fprintf(stderr, "[XCompBind][E] " __VA_ARGS__); \
        fprintf(stderr, "\n");                          \
    } while (0)
#else
#include <hilog/log.h>
#define XC_LOGI(...) OH_LOG_Print(LOG_APP, LOG_INFO, 0xFF00, "XCompBind", __VA_ARGS__)
#define XC_LOGE(...) OH_LOG_Print(LOG_APP, LOG_ERROR, 0xFF00, "XCompBind", __VA_ARGS__)
#endif

#include "ace/xcomponent/native_interface_xcomponent.h"

namespace
{

#if !defined(__APPLE__)
    OH_NativeXComponent_Callback g_xcomponentCallback;

    void OnSurfaceCreatedCB(OH_NativeXComponent *component, void *window)
    {
        if (component == nullptr || window == nullptr) {
            XC_LOGE("[cb] OnSurfaceCreated invalid args");
            return;
        }
        char id[OH_XCOMPONENT_ID_LEN_MAX + 1] = {0};
        uint64_t idSize = OH_XCOMPONENT_ID_LEN_MAX + 1;
        OH_NativeXComponent_GetXComponentId(component, id, &idSize);
        uint64_t width = 0;
        uint64_t height = 0;
        OH_NativeXComponent_GetXComponentSize(component, window, &width, &height);
        XC_LOGI("[cb] OnSurfaceCreated id=%s size=%ux%u", id, (unsigned)width, (unsigned)height);
    }

    void OnSurfaceChangedCB(OH_NativeXComponent *component, void *window)
    {
        if (component == nullptr || window == nullptr) {
            return;
        }
        char id[OH_XCOMPONENT_ID_LEN_MAX + 1] = {0};
        uint64_t idSize = OH_XCOMPONENT_ID_LEN_MAX + 1;
        OH_NativeXComponent_GetXComponentId(component, id, &idSize);
        XC_LOGI("[cb] OnSurfaceChanged id=%s", id);
    }

    void OnSurfaceDestroyedCB(OH_NativeXComponent *component, void *window)
    {
        if (component == nullptr || window == nullptr) {
            return;
        }
        char id[OH_XCOMPONENT_ID_LEN_MAX + 1] = {0};
        uint64_t idSize = OH_XCOMPONENT_ID_LEN_MAX + 1;
        OH_NativeXComponent_GetXComponentId(component, id, &idSize);
        XC_LOGI("[cb] OnSurfaceDestroyed id=%s", id);
    }

    void DispatchTouchEventCB(OH_NativeXComponent *component, void *window)
    {
    }
#endif // !defined(__APPLE__)

    napi_value Ping(napi_env env, napi_callback_info info)
    {
        XC_LOGI("[ping] xcomponent_napi binding module alive");
        napi_value result = nullptr;
        napi_create_int32(env, 0, &result);
        return result;
    }

} // namespace

EXTERN_C_START
static napi_value Init(napi_env env, napi_value exports)
{
    XC_LOGI("[XcInit] called");

    napi_property_descriptor desc[] = {
        {"ping", nullptr, Ping, nullptr, nullptr, nullptr, napi_default, nullptr},
    };
    if (napi_define_properties(env, exports, sizeof(desc) / sizeof(desc[0]), desc) != napi_ok) {
        XC_LOGE("[XcInit] define ping failed");
        return nullptr;
    }

#if defined(__APPLE__)
    XC_LOGI("[XcInit] iOS: binding module registered (ping only), "
            "OH_NativeXComponent C-API not exported by current iOS SDK");
    return exports;
#else
    napi_value exportInstance = nullptr;
    if (napi_get_named_property(env, exports, OH_NATIVE_XCOMPONENT_OBJ, &exportInstance) != napi_ok ||
        exportInstance == nullptr) {
        XC_LOGE("[XcInit] get %s failed", OH_NATIVE_XCOMPONENT_OBJ);
        return exports;
    }
    OH_NativeXComponent *nativeXComponent = nullptr;
    if (napi_unwrap(env, exportInstance, reinterpret_cast<void **>(&nativeXComponent)) != napi_ok ||
        nativeXComponent == nullptr) {
        XC_LOGE("[XcInit] unwrap OH_NativeXComponent failed");
        return exports;
    }

    char id[OH_XCOMPONENT_ID_LEN_MAX + 1] = {0};
    uint64_t idSize = OH_XCOMPONENT_ID_LEN_MAX + 1;
    OH_NativeXComponent_GetXComponentId(nativeXComponent, id, &idSize);
    XC_LOGI("[XcInit] bind id=%s, registering callbacks", id);

    g_xcomponentCallback.OnSurfaceCreated = OnSurfaceCreatedCB;
    g_xcomponentCallback.OnSurfaceChanged = OnSurfaceChangedCB;
    g_xcomponentCallback.OnSurfaceDestroyed = OnSurfaceDestroyedCB;
    g_xcomponentCallback.DispatchTouchEvent = DispatchTouchEventCB;
    OH_NativeXComponent_RegisterCallback(nativeXComponent, &g_xcomponentCallback);

    return exports;
#endif
}
EXTERN_C_END

static napi_module g_xcomponentNapiModule = {
    .nm_version = 1,
    .nm_flags = 0,
    .nm_filename = nullptr,
    .nm_register_func = Init,
    .nm_modname = "xcomponent_napi",
    .nm_priv = nullptr,
    .reserved = {0},
};

extern "C" __attribute__((constructor)) void RegisterXcomponentNapiModule(void)
{
    napi_module_register(&g_xcomponentNapiModule);
}
