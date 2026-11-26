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
#include <cstdarg>
#include <cstdio>
#include <string>

#include "arkui/native_animate.h"
#include "arkui/native_interface.h"
#include "arkui/native_node.h"
#include "arkui/native_node_napi.h"
#include "arkui/drag_and_drop.h"

#include "napi/native_api.h"
static ArkUI_NativeNodeAPI_1 *g_nodeAPI_1 = nullptr;

namespace {
    static napi_value TestIsInRenderStateReturnValue001(napi_env env, napi_callback_info info)
    {
        ArkUI_NodeHandle textNode = nullptr;
        bool isOnRenderTree = false;
        auto result = OH_ArkUI_NativeModule_IsInRenderState(textNode, &isOnRenderTree);
        if (result != ARKUI_ERROR_CODE_PARAM_INVALID) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", result, ARKUI_ERROR_CODE_PARAM_INVALID);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestIsInRenderStateReturnValue002(napi_env env, napi_callback_info info)
    {
        auto nodeAPI = ArkUICapiTest::GetNativeNodeAPI();
        auto text = nodeAPI->createNode(ARKUI_NODE_TEXT);
        if (env == nullptr || info == nullptr) {
            return nullptr;
        }

        bool isOnRenderTree = false;
        auto result = OH_ArkUI_NativeModule_IsInRenderState(text, &isOnRenderTree);
        if (result != ARKUI_ERROR_CODE_NO_ERROR) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", result, ARKUI_ERROR_CODE_NO_ERROR);
        }
        if (isOnRenderTree != false) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", isOnRenderTree, false);
        }

        auto result1 = OH_ArkUI_NativeModule_IsInRenderState(nullptr, &isOnRenderTree);
        if (result1 != ARKUI_ERROR_CODE_PARAM_INVALID) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", result1, ARKUI_ERROR_CODE_PARAM_INVALID);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    napi_value GetNodeUniqueIdTest_001(napi_env env, napi_callback_info info)
    {
        OH_ArkUI_GetModuleInterface(ARKUI_NATIVE_NODE, ArkUI_NativeNodeAPI_1, g_nodeAPI_1);
        auto column = g_nodeAPI_1->createNode(ARKUI_NODE_COLUMN);
        auto text2 = g_nodeAPI_1->createNode(ARKUI_NODE_TEXT);
        ArkUI_AttributeItem text2_item = {.string = "GetNodeUniqueId 节点指针置空"};
        g_nodeAPI_1->setAttribute(text2, NODE_TEXT_CONTENT, &text2_item);
        ArkUI_AttributeItem text2_id = {.string = "text2_id"};
        g_nodeAPI_1->setAttribute(text2, NODE_ID, &text2_id);
        auto uniqueId = 0;
        int result = OH_ArkUI_NodeUtils_GetNodeUniqueId(column, &uniqueId);
        napi_value retValue;
        napi_create_int32(env, result == ARKUI_ERROR_CODE_NO_ERROR ? 0 : 1, &retValue);
        return retValue;
    }

    napi_value GetNodeUniqueIdTest_002(napi_env env, napi_callback_info info)
    {
        auto uniqueId = 0;
        int result = OH_ArkUI_NodeUtils_GetNodeUniqueId(nullptr, &uniqueId);
        napi_value retValue;
        napi_create_int32(env, result == ARKUI_ERROR_CODE_PARAM_INVALID ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value TestArkUICapi_058(napi_env env, napi_callback_info info)
    {
        (void)env;
        (void)info;
        ArkUI_NodeHandle root = nullptr;
        auto rc = OH_ArkUI_NativeModule_GetPageRootNodeHandleByContext(
            static_cast<ArkUI_ContextHandle>(nullptr), &root);
        {
            napi_value napiAssertErr = ::ArkUICapiTest::TrueFailed(env, (rc == ARKUI_ERROR_CODE_PARAM_INVALID ||
                                                                         rc == ARKUI_ERROR_CODE_UI_CONTEXT_INVALID ||
                                                                         rc == ARKUI_ERROR_CODE_CAPI_INIT_ERROR));
            if (napiAssertErr != nullptr) {
                return napiAssertErr;
            }
        }

        if (((root)) != ((nullptr))) {
            return nullptr;
        }

        return ::ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestInvalidateAttributes(napi_env env, napi_callback_info info)
    {
        auto nodeAPI = ArkUICapiTest::GetNativeNodeAPI();
        auto column = nodeAPI->createNode(ARKUI_NODE_COLUMN);
        if (env == nullptr || info == nullptr) {
            return nullptr;
        }
        auto ret1 = OH_ArkUI_NativeModule_InvalidateAttributes(column);
        if (ret1 != ARKUI_ERROR_CODE_NO_ERROR) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret1, ARKUI_ERROR_CODE_NO_ERROR);
        }
        auto ret2 = OH_ArkUI_NativeModule_InvalidateAttributes(nullptr);
        if (ret2 != ARKUI_ERROR_CODE_PARAM_INVALID) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret2, ARKUI_ERROR_CODE_PARAM_INVALID);
        }

        ArkUI_CrossLanguageOption *option = OH_ArkUI_CrossLanguageOption_Create();
        if (option == nullptr) {
            return nullptr;
        }

        OH_ArkUI_CrossLanguageOption_SetAttributeSettingStatus(option, true);
        bool crossLanguageAttributeSettingTrue = OH_ArkUI_CrossLanguageOption_GetAttributeSettingStatus(option);
        if (crossLanguageAttributeSettingTrue != true) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", crossLanguageAttributeSettingTrue, true);
        }
        bool crossLanguageAttributeSettingFalse = OH_ArkUI_CrossLanguageOption_GetAttributeSettingStatus(nullptr);
        if (crossLanguageAttributeSettingFalse != false) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", crossLanguageAttributeSettingFalse, false);
        }

        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    napi_value InitModuleForArkTSEnvTest_001(napi_env env, napi_callback_info info)
    {
        napi_value retValue;
        int result = OH_ArkUI_InitModuleForArkTSEnv(env);
        napi_create_int32(env, result, &retValue);
        return retValue;
    }

    napi_value InitModuleForArkTSEnvTest_002(napi_env env, napi_callback_info info)
    {
        napi_env newEnv2 = nullptr;
        napi_value retValue;
        auto result = OH_ArkUI_InitModuleForArkTSEnv(newEnv2);
        napi_create_int32(env, result == ARKUI_ERROR_CODE_PARAM_INVALID ? 0 : 1, &retValue);
        return retValue;
    }

    napi_value NotifyArkTSEnvDestroyTest_001(napi_env env, napi_callback_info info)
    {
        napi_env newEnv2 = nullptr;
        napi_value retValue;
        OH_ArkUI_InitModuleForArkTSEnv(newEnv2);
        OH_ArkUI_NotifyArkTSEnvDestroy(newEnv2);
        int32_t result = 0;
        napi_create_int32(env, result == ARKUI_ERROR_CODE_NO_ERROR ? 0 : 1, &retValue);
        return retValue;
    }

    napi_value GetNodeHandleFromNapiValueTest_002(napi_env env, napi_callback_info info)
    {
        napi_value result = nullptr;
        ArkUI_NodeHandle rowHandle = nullptr;
        int result1 = OH_ArkUI_GetNodeHandleFromNapiValue(env, result, &rowHandle);
        napi_value retValue;
        napi_create_int32(env, result1 == ARKUI_ERROR_CODE_PARAM_INVALID ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value TestMethodReturnValue004(napi_env env, napi_callback_info info)
    {
        auto nodeAPI = ArkUICapiTest::GetNativeNodeAPI();
        auto column = nodeAPI->createNode(ARKUI_NODE_COLUMN);
        if (env == nullptr || info == nullptr) {
            return nullptr;
        }
        auto *canvas1 = OH_ArkUI_DrawContext_GetCanvas(nullptr);
        if (canvas1 != nullptr) {
            return nullptr;
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }
} // namespace
