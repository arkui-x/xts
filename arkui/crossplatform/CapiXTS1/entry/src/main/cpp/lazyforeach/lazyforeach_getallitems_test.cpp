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

    static napi_value TestLazyForEachGetAllItems002(napi_env env, napi_callback_info info)
    {
        ArkUI_NodeHandle **items = nullptr;
        uint32_t size;
        auto ret = OH_ArkUI_NodeAdapter_GetAllItems(nullptr, items, &size);
        if (ret != INVALID_PARAM) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, INVALID_PARAM);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestLazyForEachGetAllItems003(napi_env env, napi_callback_info info)
    {
        auto nodeAPI = ArkUICapiTest::GetNativeNodeAPI();
        auto grid = nodeAPI->createNode(ARKUI_NODE_GRID);
        if (env == nullptr || info == nullptr) {
            return nullptr;
        }
        ArkUI_NodeAdapterHandle adapter = OH_ArkUI_NodeAdapter_Create();
        ArkUI_AttributeItem adapterItem{.object = adapter};
        nodeAPI->setAttribute(grid, NODE_GRID_NODE_ADAPTER, &adapterItem);
        auto gridItem = nodeAPI->createNode(ARKUI_NODE_GRID_ITEM);
        nodeAPI->addChild(grid, gridItem);
        uint32_t size;
        auto ret = OH_ArkUI_NodeAdapter_GetAllItems(adapter, nullptr, &size);
        if (ret != SUCCESS) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, SUCCESS);
        }
        OH_ArkUI_NodeAdapter_Dispose(adapter);
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

} // namespace ArkUICapiTest