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

    static napi_value TestLazyForEachSetTotalNodeCount001(napi_env env, napi_callback_info info)
    {
        ArkUI_NodeAdapterHandle adapter = OH_ArkUI_NodeAdapter_Create();
        auto ret = OH_ArkUI_NodeAdapter_SetTotalNodeCount(adapter, PARAM_1);
        if (ret != SUCCESS) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, SUCCESS);
        }
        if (OH_ArkUI_NodeAdapter_GetTotalNodeCount(adapter) != PARAM_1) {
            return ArkUICapiTest::ReportComparisonFailure(
                env, "equal", OH_ArkUI_NodeAdapter_GetTotalNodeCount(adapter), PARAM_1);
        }
        OH_ArkUI_NodeAdapter_Dispose(adapter);
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestLazyForEachSetTotalNodeCount002(napi_env env, napi_callback_info info)
    {
        ArkUI_NodeAdapterHandle adapter = OH_ArkUI_NodeAdapter_Create();
        auto ret = OH_ArkUI_NodeAdapter_SetTotalNodeCount(nullptr, PARAM_1);
        if (ret != INVALID_PARAM) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, INVALID_PARAM);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestLazyForEachSetTotalNodeCount003(napi_env env, napi_callback_info info)
    {
        ArkUI_NodeAdapterHandle adapter = OH_ArkUI_NodeAdapter_Create();
        auto ret = OH_ArkUI_NodeAdapter_SetTotalNodeCount(adapter, PARAM_NEGATIVE_1);
        if (ret != SUCCESS) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, SUCCESS);
        }
        OH_ArkUI_NodeAdapter_Dispose(adapter);
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

} // namespace ArkUICapiTest