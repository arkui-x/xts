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

    static napi_value TestLazyForEachSetUserData001(napi_env env, napi_callback_info info)
    {
        auto nodeAPI = ArkUICapiTest::GetNativeNodeAPI();
        auto list = nodeAPI->createNode(ARKUI_NODE_LIST);
        if (env == nullptr || info == nullptr) {
            return nullptr;
        }
        int32_t value = 0;
        auto ret = nodeAPI->setUserData(list, &value);
        if (ret != SUCCESS) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, SUCCESS);
        }
        if (*static_cast<int32_t *>(nodeAPI->getUserData(list)) != value) {
            return ArkUICapiTest::ReportComparisonFailure(
                env, "equal", *static_cast<int32_t *>(nodeAPI->getUserData(list)), value);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestLazyForEachSetUserData002(napi_env env, napi_callback_info info)
    {
        auto nodeAPI = ArkUICapiTest::GetNativeNodeAPI();
        auto list = nodeAPI->createNode(ARKUI_NODE_LIST);
        if (env == nullptr || info == nullptr) {
            return nullptr;
        }
        int32_t value = 0;
        auto ret = nodeAPI->setUserData(nullptr, &value);
        if (ret != INVALID_PARAM) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, INVALID_PARAM);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

    static napi_value TestLazyForEachSetUserData003(napi_env env, napi_callback_info info)
    {
        auto nodeAPI = ArkUICapiTest::GetNativeNodeAPI();
        auto list = nodeAPI->createNode(ARKUI_NODE_LIST);
        if (env == nullptr || info == nullptr) {
            return nullptr;
        }
        auto ret = nodeAPI->setUserData(list, nullptr);
        if (ret != INVALID_PARAM) {
            return ArkUICapiTest::ReportComparisonFailure(env, "equal", ret, INVALID_PARAM);
        }
        return ArkUICapiTest::NapiReturnSuccessInt32(env);
    }

} // namespace ArkUICapiTest