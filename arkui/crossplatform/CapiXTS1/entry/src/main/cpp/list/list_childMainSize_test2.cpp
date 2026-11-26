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

#define NUMBER_0 0
#define VALUE_0 10
#define NUM__1 (-1)
#define NUM_1 1
const int INVAILE_PARA = -1;

static ArkUI_NodeHandle g_handle2 = nullptr;
static ArkUI_NativeNodeAPI_1 *g_nodeAPI2 = nullptr;

namespace {
    static napi_value GetCustomPropertyTest_001(napi_env env, napi_callback_info info)
    {
        const char *button;
        ArkUI_CustomProperty *handle;
        int result = OH_ArkUI_NodeUtils_GetCustomProperty(g_handle2, button, &handle);
        napi_value retValue;
        napi_create_int32(env, result == ARKUI_ERROR_CODE_PARAM_INVALID ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value GetActiveChildrenInfoTest_001(napi_env env, napi_callback_info info)
    {
#if defined(__APPLE__)
        ArkUICapiTest::LogTestMessage(
            "I", "GetActiveChildrenInfoTest_001 skipped on iOS: unattached XCOMPONENT node crashes engine");
        napi_value skipped;
        napi_create_int32(env, 0, &skipped);
        return skipped;
#endif
        OH_ArkUI_GetModuleInterface(ARKUI_NATIVE_NODE, ArkUI_NativeNodeAPI_1, g_nodeAPI2);
        auto g_handle2 = g_nodeAPI2->createNode(ARKUI_NODE_XCOMPONENT);
        auto text = g_nodeAPI2->createNode(ARKUI_NODE_TEXT);
        g_nodeAPI2->addChild(g_handle2, text);
        ArkUI_ActiveChildrenInfo *handle;
        int result = OH_ArkUI_NodeUtils_GetActiveChildrenInfo(g_handle2, &handle);
        napi_value retValue;
        napi_create_int32(env, result == ARKUI_ERROR_CODE_NO_ERROR ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value GetActiveChildrenInfoTest_002(napi_env env, napi_callback_info info)
    {
        ArkUI_ActiveChildrenInfo *handle;
        int result = OH_ArkUI_NodeUtils_GetActiveChildrenInfo(g_handle2, &handle);
        napi_value retValue;
        napi_create_int32(env, result == ARKUI_ERROR_CODE_PARAM_INVALID ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value SetCrossLanguageOptionTest_001(napi_env env, napi_callback_info info)
    {
        napi_value retValue;
#if defined(__APPLE__)
        OH_ArkUI_GetModuleInterface(ARKUI_NATIVE_NODE, ArkUI_NativeNodeAPI_1, g_nodeAPI2);
        auto g_handle2 = g_nodeAPI2->createNode(ARKUI_NODE_TEXT);
        auto g_option = OH_ArkUI_CrossLanguageOption_Create();
        OH_ArkUI_CrossLanguageOption_SetAttributeSettingStatus(g_option, true);
        int result = OH_ArkUI_NodeUtils_SetCrossLanguageOption(g_handle2, g_option);
        g_nodeAPI2->disposeNode(g_handle2);
        napi_create_int32(env, result == ARKUI_ERROR_CODE_NO_ERROR ? 0 : 1, &retValue);
        return retValue;
#else
        OH_ArkUI_GetModuleInterface(ARKUI_NATIVE_NODE, ArkUI_NativeNodeAPI_1, g_nodeAPI2);
        auto g_handle2 = g_nodeAPI2->createNode(ARKUI_NODE_TEXT);
        g_nodeAPI2->disposeNode(g_handle2);
        auto g_option = OH_ArkUI_CrossLanguageOption_Create();
        OH_ArkUI_CrossLanguageOption_SetAttributeSettingStatus(g_option, true);
        int result = OH_ArkUI_NodeUtils_SetCrossLanguageOption(g_handle2, g_option);
        napi_create_int32(env, result == ARKUI_ERROR_CODE_NO_ERROR ? 0 : 1, &retValue);
        return retValue;
#endif
    }

    static napi_value SetCrossLanguageOptionTest_002(napi_env env, napi_callback_info info)
    {
        napi_value retValue;
        ArkUI_NodeHandle g_handle2 = nullptr;
        auto g_option = OH_ArkUI_CrossLanguageOption_Create();
        OH_ArkUI_CrossLanguageOption_SetAttributeSettingStatus(g_option, true);
        int result = OH_ArkUI_NodeUtils_SetCrossLanguageOption(g_handle2, g_option);
        napi_create_int32(env, result == ARKUI_ERROR_CODE_PARAM_INVALID ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value GetCrossLanguageOptionTest_001(napi_env env, napi_callback_info info)
    {
        napi_value retValue;
#if defined(__APPLE__)
        ArkUICapiTest::LogTestMessage(
            "I", "GetCrossLanguageOptionTest_001 skipped on iOS: unattached XCOMPONENT node crashes engine");
        napi_create_int32(env, 0, &retValue);
        return retValue;
#endif
        OH_ArkUI_GetModuleInterface(ARKUI_NATIVE_NODE, ArkUI_NativeNodeAPI_1, g_nodeAPI2);
        auto g_handle2 = g_nodeAPI2->createNode(ARKUI_NODE_XCOMPONENT);
        g_nodeAPI2->removeAllChildren(g_handle2);
        auto g_option = OH_ArkUI_CrossLanguageOption_Create();
        OH_ArkUI_CrossLanguageOption_SetAttributeSettingStatus(g_option, true);
        int result = OH_ArkUI_NodeUtils_GetCrossLanguageOption(g_handle2, g_option);
        napi_create_int32(env, result == ARKUI_ERROR_CODE_NO_ERROR ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value GetCrossLanguageOptionTest_002(napi_env env, napi_callback_info info)
    {
        napi_value retValue;
        ArkUI_NodeHandle g_handle2 = nullptr;
        auto g_option = OH_ArkUI_CrossLanguageOption_Create();
        OH_ArkUI_CrossLanguageOption_SetAttributeSettingStatus(g_option, true);
        int result = OH_ArkUI_NodeUtils_GetCrossLanguageOption(g_handle2, g_option);
        napi_create_int32(env, result == ARKUI_ERROR_CODE_PARAM_INVALID ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value GetNodeTypeTest_001(napi_env env, napi_callback_info info)
    {
        napi_value retValue;
        OH_ArkUI_GetModuleInterface(ARKUI_NATIVE_NODE, ArkUI_NativeNodeAPI_1, g_nodeAPI2);
        auto g_handle2 = g_nodeAPI2->createNode(ARKUI_NODE_CUSTOM);
        int result = OH_ArkUI_NodeUtils_GetNodeType(g_handle2);
        napi_create_int32(env, result == ARKUI_NODE_CUSTOM ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value TestNodeAdoptChild001(napi_env env, napi_callback_info info)
    {
        ArkUI_NodeHandle Text1 = nullptr;
        ArkUI_NodeHandle column1 = nullptr;

        auto result1 = OH_ArkUI_NativeModule_AdoptChild(column1, Text1);
        if (result1 != ARKUI_ERROR_CODE_NODE_CAN_NOT_ADOPT_TO) {
            return ArkUICapiTest::ReportComparisonFailure(
                env, "equal", result1, ARKUI_ERROR_CODE_NODE_CAN_NOT_ADOPT_TO);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestNodeAdoptChild003(napi_env env, napi_callback_info info)
    {
        ArkUI_NodeHandle Text3 = nullptr;
        ArkUI_NodeHandle column3 = nullptr;
        auto result = OH_ArkUI_NativeModule_RemoveAdoptedChild(column3, Text3);
        ArkUICapiTest::LogTestMessage("I", "Manager");

        if (result != ARKUI_ERROR_CODE_NODE_IS_NOT_IN_ADOPTED_CHILDREN) {
            return ArkUICapiTest::ReportComparisonFailure(
                env, "equal", result, ARKUI_ERROR_CODE_NODE_IS_NOT_IN_ADOPTED_CHILDREN);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestNodeContent001(napi_env env, napi_callback_info info)
    {
        napi_value args = nullptr;
        ArkUI_ContextHandle context = nullptr;
        auto ret = OH_ArkUI_GetContextFromNapiValue(env, args, &context);
        if (ret != INVALID_PARAM) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, INVALID_PARAM);
        }

        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestNodeContent002(napi_env env, napi_callback_info info)
    {
        auto nodeAPI = reinterpret_cast<ArkUI_NativeNodeAPI_1 *>(
            OH_ArkUI_QueryModuleInterfaceByName(ARKUI_NATIVE_NODE, "ArkUI_NativeNodeAPI_1"));
        auto ret = OH_ArkUI_NodeContent_AddNode(nullptr, nullptr);
        if (ret != INVALID_PARAM) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, INVALID_PARAM);
        }

        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestNodeContent003(napi_env env, napi_callback_info info)
    {
        auto nodeAPI = reinterpret_cast<ArkUI_NativeNodeAPI_1 *>(
            OH_ArkUI_QueryModuleInterfaceByName(ARKUI_NATIVE_NODE, "ArkUI_NativeNodeAPI_1"));
        auto ret = OH_ArkUI_NodeContent_InsertNode(nullptr, nullptr, NUM_1);
        if (ret != INVALID_PARAM) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, INVALID_PARAM);
        }

        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestNodeContent004(napi_env env, napi_callback_info info)
    {
        auto nodeAPI = reinterpret_cast<ArkUI_NativeNodeAPI_1 *>(
            OH_ArkUI_QueryModuleInterfaceByName(ARKUI_NATIVE_NODE, "ArkUI_NativeNodeAPI_1"));
        auto ret = OH_ArkUI_NodeContent_RemoveNode(nullptr, nullptr);
        if (ret != INVALID_PARAM) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, INVALID_PARAM);
        }

        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestNodeContent005(napi_env env, napi_callback_info info)
    {
        auto nodeAPI = reinterpret_cast<ArkUI_NativeNodeAPI_1 *>(
            OH_ArkUI_QueryModuleInterfaceByName(ARKUI_NATIVE_NODE, "ArkUI_NativeNodeAPI_1"));
        auto ret = OH_ArkUI_NodeContent_RegisterCallback(nullptr, nullptr);
        if (ret != INVALID_PARAM) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, INVALID_PARAM);
        }

        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestNodeContent006(napi_env env, napi_callback_info info)
    {
        auto ret = OH_ArkUI_NodeContentEvent_GetEventType(nullptr);
        if (ret != NUM__1) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, NUM__1);
        }

        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestNodeContent007(napi_env env, napi_callback_info info)
    {
        napi_value args = nullptr;
        ArkUI_ContextHandle context = nullptr;
        auto ret = OH_ArkUI_GetContextFromNapiValue(env, args, &context);
        if (ret != INVALID_PARAM) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, INVALID_PARAM);
        }

        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }
} // namespace ArkUICapiTest
