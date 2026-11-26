#include "NapiFuncInitTest.cpp"

#if defined(__APPLE__)
#include "manager/PluginManagerTest.h"

namespace ArkUICapiTest
{

PluginManager PluginManager::pluginManager_;

PluginManager::~PluginManager()
{
    nativeXComponentMap_.clear();
}

napi_value PluginManager::GetContext(napi_env env, napi_callback_info info)
{
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }

    size_t argCnt = PARAM_1;
    napi_value args[PARAM_1] = { nullptr };
    if (napi_get_cb_info(env, info, &argCnt, args, nullptr, nullptr) != napi_ok) {
        return nullptr;
    }
    if (argCnt != PARAM_1) {
        napi_throw_type_error(env, nullptr, "Wrong number of arguments");
        return nullptr;
    }

    napi_valuetype valuetype;
    if (napi_typeof(env, args[PARAM_0], &valuetype) != napi_ok) {
        napi_throw_type_error(env, nullptr, "napi_typeof failed");
        return nullptr;
    }
    if (valuetype != napi_number) {
        napi_throw_type_error(env, nullptr, "Wrong type of arguments");
        return nullptr;
    }

    int64_t value = 0;
    if (napi_get_value_int64(env, args[PARAM_0], &value) != napi_ok) {
        napi_throw_type_error(env, nullptr, "napi_get_value_int64 failed");
        return nullptr;
    }

    napi_value exports = nullptr;
    if (napi_create_object(env, &exports) != napi_ok) {
        napi_throw_type_error(env, nullptr, "napi_create_object failed");
        return nullptr;
    }
    return exports;
}

} // namespace ArkUICapiTest
#else
arkui/crossplatform/CapiXTS1/entry/src/main/cpp/common/common.h#include "manager/PluginManagerTest.cpp"
#endif // defined(__APPLE__)
