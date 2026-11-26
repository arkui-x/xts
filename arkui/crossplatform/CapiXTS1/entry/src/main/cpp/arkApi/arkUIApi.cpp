/*
 * Copyright (c) 2026 Huawei Device Co., Ltd.
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include "../common/common.h"

#include <arkui/native_dialog.h>
#include <string>

#include "arkui/native_animate.h"
#include "arkui/native_interface.h"
#include "arkui/native_node.h"
#include "arkui/native_node_napi.h"
#include "arkui/drag_and_drop.h"

#include "napi/native_api.h"

#define NUM_1 1
static int g_snapresult1 = 2;
static int g_snapresult2 = 2;
static int g_snapresult3 = 2;
static int g_snapresult4 = 2;
static ArkUI_NativeNodeAPI_1 *g_nodeAPI_ = nullptr;
static int g_resultCustomProperty = 0;

namespace {
    constexpr int CUSTOM_PROPERTY_EXCEPTION = 401;
    constexpr int32_t NODE_EVENT_PARAM_INVALID = 106108;

    static napi_value testArkUI009(napi_env env, napi_callback_info info)
    {
        auto ret = OH_ArkUI_NodeCustomEvent_GetLayoutConstraintInMeasure(nullptr);
        if (ret == nullptr) {
            return ArkUICapiTest::NapiReturnSuccessInt32(env);
        } else {
            return nullptr;
        }
    }

    static napi_value testArkUI010(napi_env env, napi_callback_info info)
    {
        auto getPosition = OH_ArkUI_NodeCustomEvent_GetPositionInLayout(nullptr);
        napi_value result = nullptr;
        napi_create_int32(env, 0, &result);
        return result;
    }

    static napi_value testArkUI017(napi_env env, napi_callback_info info)
    {
        int testData1 = 10;
        int32_t ret = OH_ArkUI_NodeContent_SetUserData(nullptr, &testData1);
        if (ret == SUCCESS) {
            return ArkUICapiTest::ReportComparisonFailure(env, "not equal", ret, SUCCESS);
        }

        int *userData = reinterpret_cast<int *>(OH_ArkUI_NodeContent_GetUserData(nullptr));
        if (userData != nullptr) {
            return nullptr;
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value testArkUI011(napi_env env, napi_callback_info info)
    {
        auto ret = OH_ArkUI_NodeCustomEvent_GetDrawContextInDraw(nullptr);
        if (ret == nullptr) {
            return ArkUICapiTest::NapiReturnSuccessInt32(env);
        } else {
            return nullptr;
        }
    }

    static napi_value testArkUI018(napi_env env, napi_callback_info info)
    {
        ArkUI_NodeContentHandle handle = OH_ArkUI_NodeContentEvent_GetNodeContentHandle(nullptr);
        if (handle != nullptr) {
            return nullptr;
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value testArkUI016(napi_env env, napi_callback_info info)
    {
        ArkUI_NodeContentHandle contentHandle = nullptr;
        OH_ArkUI_GetNodeContentFromNapiValue(env, nullptr, &contentHandle);
        if (contentHandle != nullptr) {
            return nullptr;
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value CustomComponentEventNull001(napi_env env, napi_callback_info info)
    {
        auto targetId = OH_ArkUI_NodeCustomEvent_GetEventTargetId(nullptr);
        if (targetId != -1) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", targetId, -1);
        }
        auto userData = OH_ArkUI_NodeCustomEvent_GetUserData(nullptr);
        if (userData != nullptr) {
            return nullptr;
        }
        auto nodeHandle = OH_ArkUI_NodeCustomEvent_GetNodeHandle(nullptr);
        if (nodeHandle != nullptr) {
            return nullptr;
        }
        auto type = OH_ArkUI_NodeCustomEvent_GetEventType(nullptr);
        if (static_cast<int32_t>(type) != -1) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", static_cast<int32_t>(type), -1);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestNodeContentTest003(napi_env env, napi_callback_info info)
    {
        auto nodeAPI = reinterpret_cast<ArkUI_NativeNodeAPI_1 *>(
            OH_ArkUI_QueryModuleInterfaceByName(ARKUI_NATIVE_NODE, "ArkUI_NativeNodeAPI_1"));
        auto ret = OH_ArkUI_NodeContent_InsertNode(nullptr, nullptr, NUM_1);
        if (ret != INVALID_PARAM) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, INVALID_PARAM);
        }

        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value RunTaskInScopeTest_001(napi_env env, napi_callback_info info)
    {
        auto nodeAPI = ArkUICapiTest::GetNativeNodeAPI();
        auto button5 = nodeAPI->createNode(ARKUI_NODE_BUTTON);
        if (env == nullptr || info == nullptr) {
            return nullptr;
        }
        auto uiContext = OH_ArkUI_GetContextByNode(button5);
        g_snapresult1 = OH_ArkUI_RunTaskInScope(uiContext, button5, [](void *userData) {});
        napi_value retValue;
        napi_create_int32(env, g_snapresult1 == ARKUI_ERROR_CODE_NO_ERROR ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value RunTaskInScopeTest_002(napi_env env, napi_callback_info info)
    {
        auto nodeAPI = ArkUICapiTest::GetNativeNodeAPI();
        auto button5 = nodeAPI->createNode(ARKUI_NODE_BUTTON);
        if (env == nullptr || info == nullptr) {
            return nullptr;
        }
        auto uiContext = OH_ArkUI_GetContextByNode(button5);
        g_snapresult2 = OH_ArkUI_RunTaskInScope(uiContext, nullptr, nullptr);
        napi_value retValue;
        napi_create_int32(env, g_snapresult2 == ARKUI_ERROR_CODE_CALLBACK_INVALID ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value RunTaskInScopeTest_003(napi_env env, napi_callback_info info)
    {
        OH_ArkUI_GetModuleInterface(ARKUI_NATIVE_NODE, ArkUI_NativeNodeAPI_1, g_nodeAPI_);
        auto uiContext = nullptr;
        g_snapresult4 = OH_ArkUI_RunTaskInScope(uiContext, nullptr, nullptr);
        napi_value retValue;
        napi_create_int32(env, g_snapresult4 == ARKUI_ERROR_CODE_UI_CONTEXT_INVALID ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value PostUITask_001(napi_env env, napi_callback_info info)
    {
        auto result1 = OH_ArkUI_PostUITaskAndWait(nullptr, nullptr, nullptr);
        auto result2 = OH_ArkUI_PostUITask(nullptr, nullptr, nullptr);
        auto result3 = OH_ArkUI_PostAsyncUITask(nullptr, nullptr, nullptr, nullptr);
        if (result1 != ARKUI_ERROR_CODE_PARAM_INVALID) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", result1, ARKUI_ERROR_CODE_PARAM_INVALID);
        }
        if (result2 != ARKUI_ERROR_CODE_PARAM_INVALID) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", result2, ARKUI_ERROR_CODE_PARAM_INVALID);
        }
        if (result3 != ARKUI_ERROR_CODE_PARAM_INVALID) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", result3, ARKUI_ERROR_CODE_PARAM_INVALID);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value RegisterCallbackTest_002(napi_env env, napi_callback_info info)
    {
        ArkUI_NodeContentHandle content = OH_ArkUI_NodeContentEvent_GetNodeContentHandle(nullptr);
        int result = OH_ArkUI_NodeContent_RegisterCallback(content, ArkUI_NodeContentCallback());
        napi_value retValue;
        napi_create_int32(env, result == ARKUI_ERROR_CODE_PARAM_INVALID ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value CustomPropertyTest_002(napi_env env, napi_callback_info info)
    {
        auto nodeAPI = ArkUICapiTest::GetNativeNodeAPI();
        auto column = nodeAPI->createNode(ARKUI_NODE_COLUMN);
        if (env == nullptr || info == nullptr) {
            return nullptr;
        }
        try {
            OH_ArkUI_NodeUtils_AddCustomProperty(column, "CustomValueA", "aaa");
            OH_ArkUI_NodeUtils_RemoveCustomProperty(column, "CustomValueA");
            g_resultCustomProperty = 1;
        } catch (...) {
            g_resultCustomProperty = CUSTOM_PROPERTY_EXCEPTION;
        }

        if (g_resultCustomProperty != 1) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", g_resultCustomProperty, 1);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    napi_value GetNumberValueTest_003(napi_env env, napi_callback_info info)
    {
        ArkUI_NodeEvent *event = nullptr;
        ArkUI_NumberValue numberValue;
        int result = OH_ArkUI_NodeEvent_GetNumberValue(event, 0, &numberValue);
        if (result != NODE_EVENT_PARAM_INVALID) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", result, NODE_EVENT_PARAM_INVALID);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    napi_value SetReturnNumberValueTest_003(napi_env env, napi_callback_info info)
    {
        ArkUI_NumberValue values[1] = {{0}};
        int32_t result = OH_ArkUI_NodeEvent_SetReturnNumberValue(nullptr, values, 1);
        if (result != NODE_EVENT_PARAM_INVALID) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", result, NODE_EVENT_PARAM_INVALID);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    napi_value GetStringValueTest_003(napi_env env, napi_callback_info info)
    {
        ArkUI_NodeEvent *event = nullptr;
        char *str = nullptr;
        int32_t size = 0;
        int32_t result = OH_ArkUI_NodeEvent_GetStringValue(event, 0, &str, &size);
        if (result != NODE_EVENT_PARAM_INVALID) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", result, NODE_EVENT_PARAM_INVALID);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }
} // namespace
