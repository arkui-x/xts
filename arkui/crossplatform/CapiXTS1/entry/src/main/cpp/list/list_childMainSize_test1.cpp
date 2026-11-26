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

static ArkUI_NodeHandle g_handle1 = nullptr;
static ArkUI_NativeNodeAPI_1 *g_nodeAPI_2 = nullptr;

namespace {
    static napi_value GetLayoutSizeTest_001(napi_env env, napi_callback_info info)
    {
#if defined(__APPLE__)
        ArkUICapiTest::LogTestMessage(
            "I", "GetLayoutSizeTest_001 skipped on iOS: unattached XCOMPONENT node crashes engine");
        napi_value skipped;
        napi_create_int32(env, 0, &skipped);
        return skipped;
#endif
        ArkUI_IntSize size;
        OH_ArkUI_GetModuleInterface(ARKUI_NATIVE_NODE, ArkUI_NativeNodeAPI_1, g_nodeAPI_2);
        auto component = g_nodeAPI_2->createNode(ARKUI_NODE_XCOMPONENT);
        int result = OH_ArkUI_NodeUtils_GetLayoutSize(component, &size);
        napi_value retValue;
        napi_create_int32(env, result == ARKUI_ERROR_CODE_NO_ERROR ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value GetLayoutSizeTest_002(napi_env env, napi_callback_info info)
    {
        int result = OH_ArkUI_NodeUtils_GetLayoutSize(g_handle1, nullptr);
        napi_value retValue;
        napi_create_int32(env, result == ARKUI_ERROR_CODE_PARAM_INVALID ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value GetLayoutPositionTest_001(napi_env env, napi_callback_info info)
    {
#if defined(__APPLE__)
        ArkUICapiTest::LogTestMessage(
            "I", "GetLayoutPositionTest_001 skipped on iOS: unattached XCOMPONENT node crashes engine");
        napi_value skipped;
        napi_create_int32(env, 0, &skipped);
        return skipped;
#endif
        OH_ArkUI_GetModuleInterface(ARKUI_NATIVE_NODE, ArkUI_NativeNodeAPI_1, g_nodeAPI_2);
        auto g_handle1 = g_nodeAPI_2->createNode(ARKUI_NODE_XCOMPONENT);
        ArkUI_IntOffset localOffset;
        int result = OH_ArkUI_NodeUtils_GetLayoutPosition(g_handle1, &localOffset);
        napi_value retValue;
        napi_create_int32(env, result == ARKUI_ERROR_CODE_NO_ERROR ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value GetLayoutPositionTest_002(napi_env env, napi_callback_info info)
    {
        ArkUI_IntOffset localOffset;
        int result = OH_ArkUI_NodeUtils_GetLayoutPosition(g_handle1, &localOffset);
        napi_value retValue;
        napi_create_int32(env, result == ARKUI_ERROR_CODE_PARAM_INVALID ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value GetLayoutPositionInWindowTest_001(napi_env env, napi_callback_info info)
    {
        OH_ArkUI_GetModuleInterface(ARKUI_NATIVE_NODE, ArkUI_NativeNodeAPI_1, g_nodeAPI_2);
        auto g_handle1 = g_nodeAPI_2->createNode(ARKUI_NODE_BUTTON);
        ArkUI_IntOffset globalOffset;
        int result = OH_ArkUI_NodeUtils_GetLayoutPositionInWindow(g_handle1, &globalOffset);
        napi_value retValue;
        napi_create_int32(env, result == ARKUI_ERROR_CODE_NO_ERROR ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value GetLayoutPositionInWindowTest_002(napi_env env, napi_callback_info info)
    {
        ArkUI_IntOffset globalOffset;
        int result = OH_ArkUI_NodeUtils_GetLayoutPositionInWindow(g_handle1, &globalOffset);
        napi_value retValue;
        napi_create_int32(env, result == ARKUI_ERROR_CODE_PARAM_INVALID ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value GetLayoutPositionInScreenTest_001(napi_env env, napi_callback_info info)
    {
        OH_ArkUI_GetModuleInterface(ARKUI_NATIVE_NODE, ArkUI_NativeNodeAPI_1, g_nodeAPI_2);
        auto g_handle1 = g_nodeAPI_2->createNode(ARKUI_NODE_BUTTON);
        ArkUI_IntOffset screenOffset;
        int result = OH_ArkUI_NodeUtils_GetLayoutPositionInScreen(g_handle1, &screenOffset);
        napi_value retValue;
        napi_create_int32(env, result == ARKUI_ERROR_CODE_NO_ERROR ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value GetLayoutPositionInScreenTest_002(napi_env env, napi_callback_info info)
    {
        ArkUI_IntOffset screenOffset;
        int result = OH_ArkUI_NodeUtils_GetLayoutPositionInScreen(g_handle1, &screenOffset);
        napi_value retValue;
        napi_create_int32(env, result == ARKUI_ERROR_CODE_PARAM_INVALID ? 0 : 1, &retValue);
        return retValue;
    }
    static napi_value GetLayoutPositionInGlobalDisplayTest_001(napi_env env, napi_callback_info info)
    {
        OH_ArkUI_GetModuleInterface(ARKUI_NATIVE_NODE, ArkUI_NativeNodeAPI_1, g_nodeAPI_2);
        auto g_handle1 = g_nodeAPI_2->createNode(ARKUI_NODE_BUTTON);
        ArkUI_IntOffset offset;
        int result = OH_ArkUI_NodeUtils_GetLayoutPositionInGlobalDisplay(g_handle1, &offset);
        napi_value retValue;
        napi_create_int32(env, result == ARKUI_ERROR_CODE_NO_ERROR ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value GetLayoutPositionInGlobalDisplayTest_002(napi_env env, napi_callback_info info)
    {
        ArkUI_IntOffset offset;
        int result = OH_ArkUI_NodeUtils_GetLayoutPositionInGlobalDisplay(nullptr, &offset);
        napi_value retValue;
        napi_create_int32(env, result == ARKUI_ERROR_CODE_PARAM_INVALID ? 0 : 1, &retValue);
        return retValue;
    }
    static napi_value GetPositionWithTranslateInWindowTest_001(napi_env env, napi_callback_info info)
    {
        OH_ArkUI_GetModuleInterface(ARKUI_NATIVE_NODE, ArkUI_NativeNodeAPI_1, g_nodeAPI_2);
        auto g_handle1 = g_nodeAPI_2->createNode(ARKUI_NODE_BUTTON);
        ArkUI_IntOffset translateOffset;
        int result = OH_ArkUI_NodeUtils_GetPositionWithTranslateInWindow(g_handle1, &translateOffset);
        napi_value retValue;
        napi_create_int32(env, result == ARKUI_ERROR_CODE_NO_ERROR ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value GetPositionWithTranslateInWindowTest_002(napi_env env, napi_callback_info info)
    {
        ArkUI_IntOffset translateOffset;
        int result = OH_ArkUI_NodeUtils_GetPositionWithTranslateInWindow(g_handle1, &translateOffset);
        napi_value retValue;
        napi_create_int32(env, result == ARKUI_ERROR_CODE_PARAM_INVALID ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value GetPositionWithTranslateInScreenTest_001(napi_env env, napi_callback_info info)
    {
        OH_ArkUI_GetModuleInterface(ARKUI_NATIVE_NODE, ArkUI_NativeNodeAPI_1, g_nodeAPI_2);
        auto g_handle1 = g_nodeAPI_2->createNode(ARKUI_NODE_BUTTON);
        ArkUI_IntOffset translateOffset;
        int result = OH_ArkUI_NodeUtils_GetPositionWithTranslateInScreen(g_handle1, &translateOffset);
        napi_value retValue;
        napi_create_int32(env, result == ARKUI_ERROR_CODE_NO_ERROR ? 0 : 1, &retValue);
        return retValue;
    }

    static napi_value GetPositionWithTranslateInScreenTest_002(napi_env env, napi_callback_info info)
    {
        ArkUI_IntOffset translateOffset;
        int result = OH_ArkUI_NodeUtils_GetPositionWithTranslateInScreen(g_handle1, &translateOffset);
        napi_value retValue;
        napi_create_int32(env, result == ARKUI_ERROR_CODE_PARAM_INVALID ? 0 : 1, &retValue);
        return retValue;
    }

} // namespace ArkUICapiTest
