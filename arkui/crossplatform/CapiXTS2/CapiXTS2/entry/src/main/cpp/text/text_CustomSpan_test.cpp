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

static napi_value textCustomSpanTest001(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto customSpan = nodeAPI->createNode(ARKUI_NODE_CUSTOM_SPAN);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_CustomSpanDrawInfo *customSpanDrawInfo = OH_ArkUI_CustomSpanDrawInfo_Create();
    auto Baseline = OH_ArkUI_CustomSpanDrawInfo_GetBaseline(customSpanDrawInfo);
    if (const auto check = ArkUICapiTest::CheckEqual(env, Baseline, 0.0f)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value textCustomSpanTest002(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto customSpan = nodeAPI->createNode(ARKUI_NODE_CUSTOM_SPAN);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_CustomSpanMeasureInfo *measureInfo = OH_ArkUI_CustomSpanMeasureInfo_Create();
    OH_ArkUI_NodeCustomEvent_GetCustomSpanMeasureInfo(nullptr, measureInfo);
    float fontSize = OH_ArkUI_CustomSpanMeasureInfo_GetFontSize(measureInfo);
    if (const auto check = ArkUICapiTest::CheckEqual(env, fontSize, 0.0f)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value textCustomSpanTest003(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto customSpan = nodeAPI->createNode(ARKUI_NODE_CUSTOM_SPAN);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_CustomSpanMeasureInfo *measureInfo = OH_ArkUI_CustomSpanMeasureInfo_Create();
    if ((measureInfo) == (nullptr)) {
        return nullptr;
    }
    float fontSize = OH_ArkUI_CustomSpanMeasureInfo_GetFontSize(measureInfo);
    OH_ArkUI_CustomSpanMeasureInfo_Dispose(measureInfo);
    if (const auto check = ArkUICapiTest::CheckEqual(env, fontSize, 0.0f)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value textCustomSpanTest004(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto customSpan = nodeAPI->createNode(ARKUI_NODE_CUSTOM_SPAN);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_CustomSpanMetrics *customSpanMetrics = OH_ArkUI_CustomSpanMetrics_Create();
    if ((customSpanMetrics) == (nullptr)) {
        return nullptr;
    }
    auto ret = OH_ArkUI_CustomSpanMetrics_SetWidth(customSpanMetrics, 60.0f);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ret, SUCCESS)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value textCustomSpanTest005(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto customSpan = nodeAPI->createNode(ARKUI_NODE_CUSTOM_SPAN);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_CustomSpanMetrics *customSpanMetrics = OH_ArkUI_CustomSpanMetrics_Create();
    auto ret = OH_ArkUI_CustomSpanMetrics_SetHeight(customSpanMetrics, 50.0f);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ret, SUCCESS)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value textCustomSpanTest006(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto customSpan = nodeAPI->createNode(ARKUI_NODE_CUSTOM_SPAN);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_CustomSpanMetrics *customSpanMetrics = OH_ArkUI_CustomSpanMetrics_Create();
    OH_ArkUI_NodeCustomEvent_SetCustomSpanMetrics(nullptr, customSpanMetrics);
    auto ret = OH_ArkUI_CustomSpanMetrics_SetWidth(customSpanMetrics, 50.0f);
    OH_ArkUI_CustomSpanMetrics_Dispose(customSpanMetrics);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ret, SUCCESS)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value textCustomSpanTest007(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto customSpan = nodeAPI->createNode(ARKUI_NODE_CUSTOM_SPAN);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_CustomSpanDrawInfo *customSpanDrawInfo = OH_ArkUI_CustomSpanDrawInfo_Create();
    if ((customSpanDrawInfo) == (nullptr)) {
        return nullptr;
    }

    auto LineTop = OH_ArkUI_CustomSpanDrawInfo_GetLineTop(customSpanDrawInfo);
    if (const auto check = ArkUICapiTest::CheckEqual(env, LineTop, 0.0f)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value textCustomSpanTest008(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto customSpan = nodeAPI->createNode(ARKUI_NODE_CUSTOM_SPAN);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_CustomSpanDrawInfo *customSpanDrawInfo = OH_ArkUI_CustomSpanDrawInfo_Create();
    OH_ArkUI_NodeCustomEvent_GetCustomSpanDrawInfo(nullptr, customSpanDrawInfo);
    auto LineBottom = OH_ArkUI_CustomSpanDrawInfo_GetLineBottom(customSpanDrawInfo);
    if (const auto check = ArkUICapiTest::CheckEqual(env, LineBottom, 0.0f)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value textCustomSpanTest009(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto customSpan = nodeAPI->createNode(ARKUI_NODE_CUSTOM_SPAN);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_CustomSpanDrawInfo *customSpanDrawInfo = OH_ArkUI_CustomSpanDrawInfo_Create();
    auto xOffset = OH_ArkUI_CustomSpanDrawInfo_GetXOffset(customSpanDrawInfo);
    OH_ArkUI_CustomSpanDrawInfo_Dispose(customSpanDrawInfo);
    if (const auto check = ArkUICapiTest::CheckEqual(env, xOffset, 0.0f)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}
}