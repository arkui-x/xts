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


struct ArkUiDialogDismissEvent {
    void* userData;
    int32_t reason = -1;
    bool blockDismiss = false;
};

namespace {


void LogPrintCustomDialog(const char* level, const char* fmt, ...)
{
    char message[2048] = { 0 };
    va_list args;
    va_start(args, fmt);
    std::vsnprintf(message, sizeof(message), fmt, args);
    va_end(args);

    std::fprintf(stderr, "%s/%s: %s\n", level, "NativeCapiNode2", message);
    std::fflush(stderr);
}

#define CAPI_NODE_LOGI(...) LogPrintCustomDialog("I", __VA_ARGS__)
#define CAPI_NODE_LOGE(...) LogPrintCustomDialog("E", __VA_ARGS__)


static napi_value CustomDialogTest_a(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_a", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    int check = ((options == nullptr) ? ARKUI_ERROR_CODE_PARAM_INVALID : ARKUI_ERROR_CODE_NO_ERROR);
    CAPI_NODE_LOGI("CustomDialogTest_a", "check %{public}d", check);
    ASSERT_EQ(check, ARKUI_ERROR_CODE_NO_ERROR);

    OH_ArkUI_CustomDialog_DisposeOptions(options);
    CAPI_NODE_LOGI("CustomDialogTest_a", "Destroy ret void");
    NAPI_END;
}

static napi_value CustomDialogTest_a1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_a1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nullptr);
    int check = ((options == nullptr) ? ARKUI_ERROR_CODE_PARAM_INVALID : ARKUI_ERROR_CODE_NO_ERROR);
    CAPI_NODE_LOGI("CustomDialogTest_a1", "check %{public}d", check);
    ASSERT_EQ(check, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
static napi_value CustomDialogTest_b(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_b", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    CAPI_NODE_LOGI("CustomDialogTest_b", "SetLevelMode  preset done");

    auto ret = OH_ArkUI_CustomDialog_SetLevelMode(options, (ArkUI_LevelMode)1);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value CustomDialogTest_b1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_b1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);

    auto ret = OH_ArkUI_CustomDialog_SetLevelMode(nullptr, (ArkUI_LevelMode)1);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
static napi_value CustomDialogTest_c(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_c", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    CAPI_NODE_LOGI("CustomDialogTest_c", "SetLevelUniqueId  preset done");

    auto ret = OH_ArkUI_CustomDialog_SetLevelUniqueId(options, 1);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value CustomDialogTest_c1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_c1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto ret = OH_ArkUI_CustomDialog_SetLevelUniqueId(nullptr, 1);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}

static napi_value CustomDialogTest_d(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_d", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    CAPI_NODE_LOGI("CustomDialogTest_d", "SetImmersiveMode  preset done");

    auto ret = OH_ArkUI_CustomDialog_SetImmersiveMode(options, (ArkUI_ImmersiveMode)1);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value CustomDialogTest_d1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_d1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto ret = OH_ArkUI_CustomDialog_SetImmersiveMode(nullptr, (ArkUI_ImmersiveMode)1);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
void Callback(int32_t dialogId)
{
    CAPI_NODE_LOGI("CustomDialogTest_e", "CreateNativeNode");
    return;
}
static napi_value CustomDialogTest_e(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_e", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    CAPI_NODE_LOGI("CustomDialogTest_e", "OpenDialog  preset done");

    auto ret = OH_ArkUI_CustomDialog_OpenDialog(options, Callback);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value CustomDialogTest_e1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_e1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);

    auto ret = OH_ArkUI_CustomDialog_OpenDialog(nullptr, Callback);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
void UpdateDialogCallback(int32_t dialogId)
{
    return;
}
static napi_value CustomDialogTest_f(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_f", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    CAPI_NODE_LOGI("CustomDialogTest_f", "OpenDialog  preset done");

    auto ret = OH_ArkUI_CustomDialog_UpdateDialog(options, UpdateDialogCallback);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value CustomDialogTest_f1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_f1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);

    auto ret = OH_ArkUI_CustomDialog_UpdateDialog(nullptr, UpdateDialogCallback);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
static napi_value CustomDialogTest_g(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_g", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    CAPI_NODE_LOGI("CustomDialogTest_g", "CloseDialog  preset done");

    auto ret = OH_ArkUI_CustomDialog_OpenDialog(options, Callback);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    ret = OH_ArkUI_CustomDialog_CloseDialog(0);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value CustomDialogTest_g1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_g1", "CreateNativeNode");
    auto ret = OH_ArkUI_CustomDialog_OpenDialog(nullptr, Callback);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
static napi_value CustomDialogTest_h(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_h", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    CAPI_NODE_LOGI("CustomDialogTest_h", "SetBackgroundColor  preset done");
    auto ret = OH_ArkUI_CustomDialog_SetBackgroundColor(options, 2);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}
static napi_value CustomDialogTest_h1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_h1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto ret = OH_ArkUI_CustomDialog_SetBackgroundColor(nullptr, 2);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}

static napi_value CustomDialogTest_i(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_i", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    CAPI_NODE_LOGI("CustomDialogTest_i", "SetCornerRadius  preset done");
    auto ret = OH_ArkUI_CustomDialog_SetCornerRadius(options, 2.0f, 2.1f, 2.2f, 2.3f);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}
static napi_value CustomDialogTest_i1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_i1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto ret = OH_ArkUI_CustomDialog_SetCornerRadius(nullptr, 2.0f, 2.1f, 2.2f, 2.3f);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
static napi_value CustomDialogTest_j(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_j", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    CAPI_NODE_LOGI("CustomDialogTest_j", "SetBorderWidth  preset done");
    auto ret = OH_ArkUI_CustomDialog_SetBorderWidth(options, 2.0f, 2.1f, 2.2f, 2.3f, (ArkUI_LengthMetricUnit)0);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}
static napi_value CustomDialogTest_j1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_j1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto ret = OH_ArkUI_CustomDialog_SetBorderWidth(nullptr, 2.0f, 2.1f, 2.2f, 2.3f, (ArkUI_LengthMetricUnit)0);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
static napi_value CustomDialogTest_k(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_k", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    CAPI_NODE_LOGI("CustomDialogTest_k", "SetBorderColor  preset done");
    auto ret = OH_ArkUI_CustomDialog_SetBorderColor(options, 1, 2, 3, 4);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value CustomDialogTest_k1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_k1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto ret = OH_ArkUI_CustomDialog_SetBorderColor(nullptr, 1, 2, 3, 4);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
static napi_value CustomDialogTest_l(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_l", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    CAPI_NODE_LOGI("CustomDialogTest_l", "SetBorderStyle  preset done");
    auto ret = OH_ArkUI_CustomDialog_SetBorderStyle(options, 1, 2, 3, 4);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value CustomDialogTest_l1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_l1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto ret = OH_ArkUI_CustomDialog_SetBorderStyle(nullptr, 1, 2, 3, 4);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
static napi_value CustomDialogTest_m(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_m", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    CAPI_NODE_LOGI("CustomDialogTest_m", "SetWidth  preset done");
    auto ret = OH_ArkUI_CustomDialog_SetWidth(options, 3.1f, (ArkUI_LengthMetricUnit)1);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}
static napi_value CustomDialogTest_m1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_m1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto ret = OH_ArkUI_CustomDialog_SetWidth(nullptr, 3.1f, (ArkUI_LengthMetricUnit)1);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
static napi_value CustomDialogTest_n(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_n", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    CAPI_NODE_LOGI("CustomDialogTest_n", "SetHeight  preset done");
    auto ret = OH_ArkUI_CustomDialog_SetHeight(options, 3.2f, (ArkUI_LengthMetricUnit)2);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value CustomDialogTest_n1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_n1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto ret = OH_ArkUI_CustomDialog_SetHeight(nullptr, 3.2f, (ArkUI_LengthMetricUnit)2);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
static napi_value CustomDialogTest_o(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_o", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    CAPI_NODE_LOGI("CustomDialogTest_o", "SetHeight  preset done");
    auto ret = OH_ArkUI_CustomDialog_SetShadow(options, (ArkUI_ShadowStyle)3);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value CustomDialogTest_o1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_o", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto ret = OH_ArkUI_CustomDialog_SetShadow(nullptr, (ArkUI_ShadowStyle)3);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}

typedef struct {
    /** Numeric array. */
    const ArkUI_NumberValue* value;
    /** Size of the numeric array. */
    int32_t size;
    /** String type. */
    const char* string;
    /** Object type. */
    void* object;
} ArkUiAttributeItem;
static napi_value CustomDialogTest_p(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_p", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    ArkUiAttributeItem *node = new ArkUiAttributeItem;
    ArkUI_NumberValue* val = new ArkUI_NumberValue;
    val->f32 = 0.0f;
    node->size = 1;
    node->value = (const ArkUI_NumberValue*)val;
    CAPI_NODE_LOGI("CustomDialogTest_p", "SetCustomShadow  preset done");
    auto ret = OH_ArkUI_CustomDialog_SetCustomShadow(options, (const ArkUI_AttributeItem*)node);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value CustomDialogTest_p1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_p1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    ArkUiAttributeItem *node = new ArkUiAttributeItem;
    ArkUI_NumberValue* val = new ArkUI_NumberValue;
    val->f32 = 0.0f;
    node->size = 1;
    node->value = (const ArkUI_NumberValue*)val;
    CAPI_NODE_LOGI("CustomDialogTest_p1", "SetCustomShadow  preset done");
    auto ret = OH_ArkUI_CustomDialog_SetCustomShadow(nullptr, (const ArkUI_AttributeItem*)node);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
static napi_value CustomDialogTest_q(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_q", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    CAPI_NODE_LOGI("CustomDialogTest_q", "SetBackgroundBlurStyle  preset done");
    auto ret = OH_ArkUI_CustomDialog_SetBackgroundBlurStyle(options, (ArkUI_BlurStyle)0);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value CustomDialogTest_q1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_q", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);

    auto ret = OH_ArkUI_CustomDialog_SetBackgroundBlurStyle(nullptr, (ArkUI_BlurStyle)0);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
static napi_value CustomDialogTest_r(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_r", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    CAPI_NODE_LOGI("CustomDialogTest_r", "SetAlignment  preset done");
    auto ret = OH_ArkUI_CustomDialog_SetAlignment(options, 1, 2.2f, 3.3f);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value CustomDialogTest_r1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_r1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);

    auto ret = OH_ArkUI_CustomDialog_SetAlignment(nullptr, 1, 2.2f, 3.3f);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
static napi_value CustomDialogTest_s(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_s", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    CAPI_NODE_LOGI("CustomDialogTest_s", "SetAlignment  preset done");
    auto ret = OH_ArkUI_CustomDialog_SetModalMode(options, true);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value CustomDialogTest_s1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_s1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);

    auto ret = OH_ArkUI_CustomDialog_SetModalMode(nullptr, true);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
static napi_value CustomDialogTest_t(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_t", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    CAPI_NODE_LOGI("CustomDialogTest_t", "SetAutoCancel  preset done");
    auto ret = OH_ArkUI_CustomDialog_SetAutoCancel(options, true);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value CustomDialogTest_t1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_t1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto ret = OH_ArkUI_CustomDialog_SetAutoCancel(nullptr, true);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
static napi_value CustomDialogTest_u(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_u", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    CAPI_NODE_LOGI("CustomDialogTest_u", "SetSubwindowMode  preset done");
    auto ret = OH_ArkUI_CustomDialog_SetSubwindowMode(options, true);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value CustomDialogTest_u1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_u1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto ret = OH_ArkUI_CustomDialog_SetSubwindowMode(nullptr, true);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
typedef struct {
    /** X coordinate of the mask area. */
    float x;
    /** Y coordinate of the mask area. */
    float y;
    /** Width of the mask area. */
    float width;
    /** Height of the mask area. */
    float height;
} ArkUiRect;
static napi_value CustomDialogTest_v(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_v", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    ArkUiRect *rect = new ArkUiRect;
    rect->x = 3.1f;
    rect->y = 3.1f;
    rect->width = 3.1f;
    rect->height = 3.1f;

    CAPI_NODE_LOGI("CustomDialogTest_v", "SetMask  preset done");
    auto ret = OH_ArkUI_CustomDialog_SetMask(options, 0, (ArkUI_Rect*)rect);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value CustomDialogTest_v1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_v1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto options = nullptr;
    ArkUiRect *rect = new ArkUiRect;
    rect->x = 3.1f;
    rect->y = 3.1f;
    rect->width = 3.1f;
    rect->height = 3.1f;

    CAPI_NODE_LOGI("CustomDialogTest_v1", "SetMask  preset done");
    auto ret = OH_ArkUI_CustomDialog_SetMask(options, 0, (ArkUI_Rect*)rect);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
static napi_value CustomDialogTest_w(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_w", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);

    CAPI_NODE_LOGI("CustomDialogTest_w", "SetKeyboardAvoidMode  preset done");
    auto ret = OH_ArkUI_CustomDialog_SetKeyboardAvoidMode(options, (ArkUI_KeyboardAvoidMode)0);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value CustomDialogTest_w1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_w1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto options = nullptr;
    auto ret = OH_ArkUI_CustomDialog_SetKeyboardAvoidMode(options, (ArkUI_KeyboardAvoidMode)0);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
static napi_value CustomDialogTest_x(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_x", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);

    CAPI_NODE_LOGI("CustomDialogTest_x", "SetHoverModeEnabled  preset done");
    auto ret = OH_ArkUI_CustomDialog_SetHoverModeEnabled(options, true);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value CustomDialogTest_x1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_x1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto options = nullptr;
    auto ret = OH_ArkUI_CustomDialog_SetHoverModeEnabled(options, true);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
static napi_value CustomDialogTest_y(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_y", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);

    CAPI_NODE_LOGI("CustomDialogTest_y", "SetHoverModeArea  preset done");
    auto ret = OH_ArkUI_CustomDialog_SetHoverModeArea(options, (ArkUI_HoverModeAreaType)0);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}
static napi_value CustomDialogTest_y1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_y1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto options = nullptr;

    auto ret = OH_ArkUI_CustomDialog_SetHoverModeArea(options, (ArkUI_HoverModeAreaType)0);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
void RegisterOnWillDismissCallback(ArkUI_DialogDismissEvent* event)
{
    return;
}
static napi_value CustomDialogTest_z(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_z", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    char data[8] = "data";
    CAPI_NODE_LOGI("CustomDialogTest_z", "RegisterOnWillDismissCallback  preset done");
    auto ret = OH_ArkUI_CustomDialog_RegisterOnWillDismissCallback(options, static_cast<void*>(data),
        RegisterOnWillDismissCallback);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}
static napi_value CustomDialogTest_z1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_z1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto options = nullptr;
    char data[8] = "data";
    CAPI_NODE_LOGI("CustomDialogTest_z1", "RegisterOnWillDismissCallback  preset done");
    auto ret = OH_ArkUI_CustomDialog_RegisterOnWillDismissCallback(options, static_cast<void*>(data),
        RegisterOnWillDismissCallback);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
void RegisterOnWillAppearCallback(void* userData)
{
    return;
}
static napi_value CustomDialogTest_A(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_A", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    char data[8] = "data";
    CAPI_NODE_LOGI("CustomDialogTest_A", "RegisterOnWillAppearCallback  preset done");
    auto ret = OH_ArkUI_CustomDialog_RegisterOnWillAppearCallback(options, static_cast<void*>(data),
        RegisterOnWillAppearCallback);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}
static napi_value CustomDialogTest_A1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_A1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto options = nullptr;
    char data[8] = "data";
    auto ret = OH_ArkUI_CustomDialog_RegisterOnWillAppearCallback(options, static_cast<void*>(data),
        RegisterOnWillAppearCallback);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
void RegisterOnDidAppearCallback(void* userData)
{
    return;
}
static napi_value CustomDialogTest_B(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_B", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    char data[8] = "data";
    CAPI_NODE_LOGI("CustomDialogTest_B", "RegisterOnDidAppearCallback  preset done");
    auto ret = OH_ArkUI_CustomDialog_RegisterOnDidAppearCallback(options, static_cast<void*>(data),
        RegisterOnDidAppearCallback);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}
static napi_value CustomDialogTest_B1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_B1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto options = nullptr;
    char data[8] = "data";
    auto ret = OH_ArkUI_CustomDialog_RegisterOnDidAppearCallback(options, static_cast<void*>(data),
        RegisterOnDidAppearCallback);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
void RegisterOnWillDisappearCallback(void* userData)
{
    return;
}
static napi_value CustomDialogTest_C(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_C", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    char data[8] = "data";
    CAPI_NODE_LOGI("CustomDialogTest_C", "RegisterOnWillDisappearCallback  preset done");
    auto ret = OH_ArkUI_CustomDialog_RegisterOnWillDisappearCallback(options, static_cast<void*>(data),
        RegisterOnWillDisappearCallback);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}
static napi_value CustomDialogTest_C1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_C1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_XCOMPONENT);
    auto options = nullptr;
    char data[8] = "data";
    auto ret = OH_ArkUI_CustomDialog_RegisterOnWillDisappearCallback(options, static_cast<void*>(data),
        RegisterOnWillDisappearCallback);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
void RegisterOnDidDisappearCallback(void* userData)
{
    return;
}
static napi_value CustomDialogTest_D(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_D", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto nodeHandle = nodeAPI->createNode(ARKUI_NODE_TEXT);
    auto options = OH_ArkUI_CustomDialog_CreateOptions(nodeHandle);
    char data[8] = "data";
    CAPI_NODE_LOGI("CustomDialogTest_D", "RegisterOnDidDisappearCallback  preset done");
    auto ret = OH_ArkUI_CustomDialog_RegisterOnDidDisappearCallback(options, static_cast<void*>(data),
        RegisterOnDidDisappearCallback);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}
static napi_value CustomDialogTest_D1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("CustomDialogTest_D1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    auto options = nullptr;
    char data[8] = "data";
    auto ret = OH_ArkUI_CustomDialog_RegisterOnDidDisappearCallback(options, static_cast<void*>(data),
        RegisterOnDidDisappearCallback);
    ASSERT_EQ(ret, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}
static napi_value TestCustomDialogRegisterOnWillDismiss002(napi_env env, napi_callback_info info)
{
    const ArkUI_NativeDialogAPI_1* dialogAPI = reinterpret_cast<ArkUI_NativeDialogAPI_1 *>(
    OH_ArkUI_QueryModuleInterfaceByName(ARKUI_NATIVE_DIALOG, "ArkUI_NativeDialogAPI_1"));
    ArkUI_NativeDialogHandle customDialog = dialogAPI->create();
    ArkUI_OnWillDismissEvent eventHandler = eventHandler;
    auto ret = dialogAPI->registerOnWillDismiss(nullptr, eventHandler);
    ASSERT_EQ(ret, INVALID_PARAM);
    dialogAPI->dispose(customDialog);
    NAPI_END;
}

static napi_value TestCustomDialogRegisterOnWillDismiss003(napi_env env, napi_callback_info info)
{
    const ArkUI_NativeDialogAPI_1* dialogAPI = reinterpret_cast<ArkUI_NativeDialogAPI_1 *>(
    OH_ArkUI_QueryModuleInterfaceByName(ARKUI_NATIVE_DIALOG, "ArkUI_NativeDialogAPI_1"));
    ArkUI_NativeDialogHandle customDialog = dialogAPI->create();
    ArkUI_OnWillDismissEvent eventHandler = eventHandler;
    auto ret = dialogAPI->registerOnWillDismiss(nullptr, nullptr);
    ASSERT_EQ(ret, INVALID_PARAM);
    dialogAPI->dispose(customDialog);
    NAPI_END;
}
static napi_value DialogModelTest_001(napi_env env, napi_callback_info info)
{
    ArkUiDialogDismissEvent* nEvent = new ArkUiDialogDismissEvent({ nullptr, 0, false });
    nEvent = nullptr;
    OH_ArkUI_DialogDismissEvent_SetShouldBlockDismiss(reinterpret_cast<ArkUI_DialogDismissEvent*>(nEvent), true);
    ASSERT_EQ(nEvent == nullptr, true);
    NAPI_END;
}
static napi_value DialogModelTest_002(napi_env env, napi_callback_info info)
{
    ArkUiDialogDismissEvent* nEvent = new ArkUiDialogDismissEvent({ nullptr, 0, false });
    void* ret = OH_ArkUI_DialogDismissEvent_GetUserData(reinterpret_cast<ArkUI_DialogDismissEvent*>(nEvent));
    nEvent = nullptr;
    ret = OH_ArkUI_DialogDismissEvent_GetUserData(reinterpret_cast<ArkUI_DialogDismissEvent*>(nEvent));
    ASSERT_EQ(ret == nullptr, true);
    NAPI_END;
}
static napi_value DialogModelTest_003(napi_env env, napi_callback_info info)
{
    ArkUiDialogDismissEvent* nEvent = new ArkUiDialogDismissEvent({ nullptr, 0, false });
    int32_t ret = OH_ArkUI_DialogDismissEvent_GetDismissReason(reinterpret_cast<ArkUI_DialogDismissEvent*>(nEvent));
    ASSERT_EQ(ret, nEvent->reason);
    nEvent = nullptr;
    ret = OH_ArkUI_DialogDismissEvent_GetDismissReason(reinterpret_cast<ArkUI_DialogDismissEvent*>(nEvent));
    ASSERT_EQ(ret, -1);
    NAPI_END;
}
} // namespace ArkUICapiTest

