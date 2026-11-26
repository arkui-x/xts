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

namespace {

    static void OnEventRegisterEvent(ArkUI_NodeAdapterEvent *event)
    {
        OH_ArkUI_NodeAdapterEvent_GetUserData(event);
    }

    static napi_value TestLazyForEachRegisterEventReceiver001(napi_env env, napi_callback_info info)
    {
        auto nodeAPI = reinterpret_cast<ArkUI_NativeNodeAPI_1 *>(
            OH_ArkUI_QueryModuleInterfaceByName(ARKUI_NATIVE_NODE, "ArkUI_NativeNodeAPI_1"));
        ArkUI_NodeAdapterHandle adapter = OH_ArkUI_NodeAdapter_Create();
        auto ret = OH_ArkUI_NodeAdapter_RegisterEventReceiver(adapter, nodeAPI, &OnEventRegisterEvent);
        if (ret != SUCCESS) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, SUCCESS);
        }
        OH_ArkUI_NodeAdapter_Dispose(adapter);
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestLazyForEachRegisterEventReceiver002(napi_env env, napi_callback_info info)
    {
        auto nodeAPI = reinterpret_cast<ArkUI_NativeNodeAPI_1 *>(
            OH_ArkUI_QueryModuleInterfaceByName(ARKUI_NATIVE_NODE, "ArkUI_NativeNodeAPI_1"));
        ArkUI_NodeAdapterHandle adapter = OH_ArkUI_NodeAdapter_Create();
        auto ret = OH_ArkUI_NodeAdapter_RegisterEventReceiver(nullptr, nodeAPI, &OnEventRegisterEvent);
        if (ret != INVALID_PARAM) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, INVALID_PARAM);
        }
        OH_ArkUI_NodeAdapter_Dispose(adapter);
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestLazyForEachRegisterEventReceiver003(napi_env env, napi_callback_info info)
    {
        ArkUI_NodeAdapterHandle adapter = OH_ArkUI_NodeAdapter_Create();
        auto ret = OH_ArkUI_NodeAdapter_RegisterEventReceiver(adapter, nullptr, &OnEventRegisterEvent);
        if (ret != SUCCESS) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, SUCCESS);
        }
        OH_ArkUI_NodeAdapter_Dispose(adapter);
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestLazyForEachRegisterEventReceiver004(napi_env env, napi_callback_info info)
    {
        auto nodeAPI = reinterpret_cast<ArkUI_NativeNodeAPI_1 *>(
            OH_ArkUI_QueryModuleInterfaceByName(ARKUI_NATIVE_NODE, "ArkUI_NativeNodeAPI_1"));
        ArkUI_NodeAdapterHandle adapter = OH_ArkUI_NodeAdapter_Create();
        auto ret = OH_ArkUI_NodeAdapter_RegisterEventReceiver(adapter, nodeAPI, nullptr);
        if (ret != SUCCESS) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, SUCCESS);
        }
        OH_ArkUI_NodeAdapter_Dispose(adapter);
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

} // namespace ArkUICapiTest