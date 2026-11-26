 /*
 * Copyright (c) 2026 Huawei Device Co., Ltd.
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 * http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include "../common/common.h"

#include <arkui/native_dialog.h>
#include <cstdarg>
#include <cstdio>
#include <string>

#include "arkui/native_animate.h"
#include "arkui/native_interface.h"
#include "arkui/native_node.h"
#include "arkui/native_node_napi.h"
#include "arkui/drag_and_drop.h"
#include "napi/native_api.h"

namespace {
void LogPrintContentType(const char* level, const char* fmt, ...)
{
    char message[2048] = { 0 };
    va_list args;
    va_start(args, fmt);
    std::vsnprintf(message, sizeof(message), fmt, args);
    va_end(args);

    std::fprintf(stderr, "%s/%s: %s\n", level, "NativeCapiNode2", message);
    std::fflush(stderr);
}

#define CAPI_NODE_LOGI(...) LogPrintContentType("I", __VA_ARGS__)
#define CAPI_NODE_LOGE(...) LogPrintContentType("E", __VA_ARGS__)
static ArkUI_NativeDialogHandle globalCustomDialog = nullptr;
static ArkUI_NativeDialogAPI_3* g_dialogAPI3 = nullptr;
static napi_value BlurStyleActivePolicyTest_001(napi_env env, napi_callback_info info)
{
    int32_t result = 1;
    ArkUI_NativeNodeAPI_1 *nodeAPI = nullptr;
    OH_ArkUI_GetModuleInterface(ARKUI_NATIVE_NODE, ArkUI_NativeNodeAPI_1, nodeAPI);
    auto column = nodeAPI->createNode(ARKUI_NODE_COLUMN);
    auto dialog = OH_ArkUI_CustomDialog_CreateOptions(column);
    ArkUI_NumberValue dialog_BlurStyleOptions_value[] = { {.i32 = ARKUI_COLOR_MODE_LIGHT},
        {.i32 = ARKUI_ADAPTIVE_COLOR_AVERAGE}, {.f32 = 1}, {.u32 = 20}, {.u32 = 20},
        {.i32 = ARKUI_BLUR_STYLE_ACTIVE_POLICY_FOLLOWS_WINDOW_ACTIVE_STATE }, {.u32 = 0x00FF0000} };
    ArkUI_AttributeItem dialog_BlurStyleOptions_item = { dialog_BlurStyleOptions_value,
        sizeof(dialog_BlurStyleOptions_value) / sizeof(ArkUI_NumberValue) };
    auto ret = OH_ArkUI_CustomDialog_SetBackgroundBlurStyleOptions(dialog, &dialog_BlurStyleOptions_item);
    static napi_value retValue;
    if (ret == ARKUI_ERROR_CODE_NO_ERROR) {
        result = 0;
    }
    napi_create_int32(env, result, &retValue);
    return retValue;
}

static napi_value BlurStyleActivePolicyTest_002(napi_env env, napi_callback_info info)
{
    int32_t result = 1;
    ArkUI_NativeNodeAPI_1 *nodeAPI = nullptr;
    OH_ArkUI_GetModuleInterface(ARKUI_NATIVE_NODE, ArkUI_NativeNodeAPI_1, nodeAPI);
    auto column = nodeAPI->createNode(ARKUI_NODE_COLUMN);
    auto dialog = OH_ArkUI_CustomDialog_CreateOptions(column);
    ArkUI_NumberValue dialog_BlurStyleOptions_value[] = { {.i32 = ARKUI_COLOR_MODE_LIGHT},
        {.i32 = ARKUI_ADAPTIVE_COLOR_AVERAGE}, {.f32 = 1}, {.u32 = 20}, {.u32 = 20},
        {.i32 = ARKUI_BLUR_STYLE_ACTIVE_POLICY_ALWAYS_INACTIVE }, {.u32 = 0x00FF0000} };
    ArkUI_AttributeItem dialog_BlurStyleOptions_item = { dialog_BlurStyleOptions_value,
        sizeof(dialog_BlurStyleOptions_value) / sizeof(ArkUI_NumberValue) };
    auto ret = OH_ArkUI_CustomDialog_SetBackgroundBlurStyleOptions(dialog, &dialog_BlurStyleOptions_item);
    static napi_value retValue;
    if (ret == ARKUI_ERROR_CODE_NO_ERROR) {
        result = 0;
    }
    napi_create_int32(env, result, &retValue);
    return retValue;
}
static napi_value GetStateErrorCode_002(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("DialogGetStateErrorCodeTest", "GetStateErrorCode_002");
    ArkUI_DialogState state = static_cast<ArkUI_DialogState>(-1);
    auto ret = OH_ArkUI_CustomDialog_GetState(nullptr, &state);
    CAPI_NODE_LOGI("DialogGetStateErrorCodeTest",
                 "[GetStateErrorCode_002] dialog state is %{public}d", state);
    CAPI_NODE_LOGI("DialogGetStateErrorCodeTest",
                 "[GetStateErrorCode_002] GetState ret %{public}d", ret);
    ASSERT_EQ(state, -1);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
}