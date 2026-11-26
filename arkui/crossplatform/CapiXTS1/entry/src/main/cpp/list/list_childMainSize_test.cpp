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

static ArkUI_NodeHandle g_handle = nullptr;
static int32_t g_nodeutilsresult1 = 2;
static int32_t g_nodeutilsresult2 = 2;
static int32_t g_nodeutilsresult3 = 2;
static ArkUI_NodeCustomEvent *g_customevent;
static ArkUI_NativeNodeAPI_1 *g_nodeAPI = nullptr;

namespace {    static napi_value TestNodeUtils010(napi_env env, napi_callback_info info)
    {
        ArkUI_IntSize layoutSize = {0, 0};
        auto nodeAPI = reinterpret_cast<ArkUI_NativeNodeAPI_1 *>(
            OH_ArkUI_QueryModuleInterfaceByName(ARKUI_NATIVE_NODE, "ArkUI_NativeNodeAPI_1"));
        ArkUI_NodeHandle nodeHandle = nodeAPI->createNode(ARKUI_NODE_COLUMN);
        auto ret = OH_ArkUI_NodeUtils_GetLayoutSize(nodeHandle, &layoutSize);
        if (ret != SUCCESS) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, SUCCESS);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestNodeUtils020(napi_env env, napi_callback_info info)
    {
        ArkUI_IntOffset localoffset = {0, 0};
        auto nodeAPI = reinterpret_cast<ArkUI_NativeNodeAPI_1 *>(
            OH_ArkUI_QueryModuleInterfaceByName(ARKUI_NATIVE_NODE, "ArkUI_NativeNodeAPI_1"));
        ArkUI_NodeHandle nodeHandle = nodeAPI->createNode(ARKUI_NODE_COLUMN);

        auto ret = OH_ArkUI_NodeUtils_GetLayoutPosition(nodeHandle, &localoffset);
        if (ret != SUCCESS) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, SUCCESS);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestNodeUtils030(napi_env env, napi_callback_info info)
    {
        ArkUI_IntOffset globaloffset = {0, 0};
        auto nodeAPI = reinterpret_cast<ArkUI_NativeNodeAPI_1 *>(
            OH_ArkUI_QueryModuleInterfaceByName(ARKUI_NATIVE_NODE, "ArkUI_NativeNodeAPI_1"));
        ArkUI_NodeHandle nodeHandle = nodeAPI->createNode(ARKUI_NODE_COLUMN);

        auto ret = OH_ArkUI_NodeUtils_GetLayoutPositionInWindow(nodeHandle, &globaloffset);
        if (ret != SUCCESS) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, SUCCESS);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestNodeUtils040(napi_env env, napi_callback_info info)
    {
        ArkUI_IntOffset screenoffset = {0, 0};
        auto nodeAPI = reinterpret_cast<ArkUI_NativeNodeAPI_1 *>(
            OH_ArkUI_QueryModuleInterfaceByName(ARKUI_NATIVE_NODE, "ArkUI_NativeNodeAPI_1"));
        ArkUI_NodeHandle nodeHandle = nodeAPI->createNode(ARKUI_NODE_COLUMN);

        auto ret = OH_ArkUI_NodeUtils_GetLayoutPositionInScreen(nodeHandle, &screenoffset);
        if (ret != SUCCESS) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, SUCCESS);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestNodeUtils050(napi_env env, napi_callback_info info)
    {
        ArkUI_IntOffset screenoffset = {0, 0};
        auto nodeAPI = reinterpret_cast<ArkUI_NativeNodeAPI_1 *>(
            OH_ArkUI_QueryModuleInterfaceByName(ARKUI_NATIVE_NODE, "ArkUI_NativeNodeAPI_1"));
        ArkUI_NodeHandle nodeHandle = nodeAPI->createNode(ARKUI_NODE_COLUMN);

        auto ret = OH_ArkUI_NodeUtils_GetPositionWithTranslateInScreen(nodeHandle, &screenoffset);
        if (ret != SUCCESS) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, SUCCESS);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestNodeUtils060(napi_env env, napi_callback_info info)
    {
        ArkUI_IntOffset translateOffset = {0, 0};
        auto nodeAPI = reinterpret_cast<ArkUI_NativeNodeAPI_1 *>(
            OH_ArkUI_QueryModuleInterfaceByName(ARKUI_NATIVE_NODE, "ArkUI_NativeNodeAPI_1"));
        ArkUI_NodeHandle nodeHandle = nodeAPI->createNode(ARKUI_NODE_COLUMN);

        auto ret = OH_ArkUI_NodeUtils_GetPositionWithTranslateInWindow(nodeHandle, &translateOffset);
        if (ret != SUCCESS) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, SUCCESS);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestMethodReturnValue003(napi_env env, napi_callback_info info)
    {
        auto nodeAPI = ArkUICapiTest::GetNativeNodeAPI();
        auto column = nodeAPI->createNode(ARKUI_NODE_COLUMN);
        if (env == nullptr || info == nullptr) {
            return nullptr;
        }
        ArkUI_NodeHandle pageNode = OH_ArkUI_NodeUtils_GetCurrentPageRootNode(nullptr);
        if (pageNode != nullptr) {
            return nullptr;
        }

        ArkUI_NodeHandle parent = OH_ArkUI_NodeUtils_GetParentInPageTree(nullptr);
        if (parent != nullptr) {
            return nullptr;
        }

        ArkUI_ActiveChildrenInfo *activeChildrenInfo;
        OH_ArkUI_NodeUtils_GetActiveChildrenInfo(column, &activeChildrenInfo);
        ArkUI_NodeHandle childNode = OH_ArkUI_ActiveChildrenInfo_GetNodeByIndex(activeChildrenInfo, 1000);
        if (childNode != nullptr) {
            return nullptr;
        }

        bool ret1 = OH_ArkUI_NodeUtils_IsCreatedByNDK(column);
        if (ret1 != true) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret1, true);
        }
        bool ret2 = OH_ArkUI_NodeUtils_IsCreatedByNDK(nullptr);
        if (ret2 != false) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret2, false);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestMethodReturnValue001(napi_env env, napi_callback_info info)
    {
        auto uniqueId = 0;
        ArkUI_NodeHandle node = nullptr;
        auto ret20 = OH_ArkUI_NodeUtils_GetNodeHandleByUniqueId(uniqueId, &node);
        ArkUICapiTest::LogTestMessage("I", "Manager");
        if (ret20 != ARKUI_ERROR_CODE_PARAM_INVALID) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret20, ARKUI_ERROR_CODE_PARAM_INVALID);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestMethodReturnValue002(napi_env env, napi_callback_info info)
    {
        OH_ArkUI_GetModuleInterface(ARKUI_NATIVE_NODE, ArkUI_NativeNodeAPI_1, g_nodeAPI);
        auto text2 = g_nodeAPI->createNode(ARKUI_NODE_TEXT);
        auto result1 = OH_ArkUI_NodeUtils_GetNodeHandleByUniqueId(1000000, &text2);
        ArkUICapiTest::LogTestMessage("I", "Manager");
        auto result2 = OH_ArkUI_NodeUtils_GetNodeHandleByUniqueId(1000001, &text2);
        ArkUICapiTest::LogTestMessage("I", "Manager");

        if (result1 != ARKUI_ERROR_CODE_PARAM_INVALID) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", result1, ARKUI_ERROR_CODE_PARAM_INVALID);
        }
        if (result2 != ARKUI_ERROR_CODE_PARAM_INVALID) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", result2, ARKUI_ERROR_CODE_PARAM_INVALID);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }
} // namespace ArkUICapiTest
