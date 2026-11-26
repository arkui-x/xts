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

void LogPrint2(const char* level, const char* fmt, ...)
{
    char message[2048] = { 0 };
    va_list args;
    va_start(args, fmt);
    std::vsnprintf(message, sizeof(message), fmt, args);
    va_end(args);

    std::fprintf(stderr, "%s/%s: %s\n", level, "NativeCapiNode2", message);
    std::fflush(stderr);
}

#define CAPI_NODE_LOGI(...) LogPrint2("I", __VA_ARGS__)
#define CAPI_NODE_LOGE(...) LogPrint2("E", __VA_ARGS__)

static ArkUICapiTest::AssertionResult CheckMarqueePlayback(napi_env env, ArkUI_TextMarqueeOptions* marqueeOptions)
{
    OH_ArkUI_TextMarqueeOptions_SetStart(marqueeOptions, true);
    auto marqueeOptionsStart1 = OH_ArkUI_TextMarqueeOptions_GetStart(marqueeOptions);
    CAPI_NODE_LOGI("Manager", "TextMarqueeOptions  Start  %d ", marqueeOptionsStart1);
    if (const auto check = ArkUICapiTest::CheckEqual(env, marqueeOptionsStart1, PARAM_1)) {
        return check;
    }
    OH_ArkUI_TextMarqueeOptions_SetStart(marqueeOptions, false);
    auto marqueeOptionsStart2 = OH_ArkUI_TextMarqueeOptions_GetStart(marqueeOptions);
    CAPI_NODE_LOGI("Manager", "TextMarqueeOptions  Start  %d ", marqueeOptionsStart2);
    if (const auto check = ArkUICapiTest::CheckEqual(env, marqueeOptionsStart2, PARAM_0)) {
        return check;
    }
    OH_ArkUI_TextMarqueeOptions_SetStep(marqueeOptions, FLOAT_STEP);
    auto marqueeOptionsStep = OH_ArkUI_TextMarqueeOptions_GetStep(marqueeOptions);
    CAPI_NODE_LOGI("Manager", "TextMarqueeOptions  Step %{public}.2f ", marqueeOptionsStep);
    if (const auto check = ArkUICapiTest::CheckEqual(env, marqueeOptionsStep, FLOAT_STEP)) {
        return check;
    }
    OH_ArkUI_TextMarqueeOptions_SetSpacing(marqueeOptions, FLOAT_SPACING);
    auto marqueeOptionsSpacing = OH_ArkUI_TextMarqueeOptions_GetSpacing(marqueeOptions);
    CAPI_NODE_LOGI("Manager", "TextMarqueeOptions  Spacing %{public}.2f ", marqueeOptionsSpacing);
    if (const auto check = ArkUICapiTest::CheckEqual(env, marqueeOptionsSpacing, FLOAT_SPACING)) {
        return check;
    }
    OH_ArkUI_TextMarqueeOptions_SetLoop(marqueeOptions, PARAM_5);
    auto marqueeOptionsLoop = OH_ArkUI_TextMarqueeOptions_GetLoop(marqueeOptions);
    CAPI_NODE_LOGI("Manager", "TextMarqueeOptions  Loop  %d ", marqueeOptionsLoop);
    if (const auto check = ArkUICapiTest::CheckEqual(env, marqueeOptionsLoop, PARAM_5)) {
        return check;
    }
    return {false, nullptr};
}

static ArkUICapiTest::AssertionResult CheckMarqueeTiming(napi_env env, ArkUI_TextMarqueeOptions* marqueeOptions)
{
    OH_ArkUI_TextMarqueeOptions_SetFromStart(marqueeOptions, true);
    auto marqueeOptionsFromStart1 = OH_ArkUI_TextMarqueeOptions_GetFromStart(marqueeOptions);
    CAPI_NODE_LOGI("Manager", "TextMarqueeOptions  FromStart  %d ", marqueeOptionsFromStart1);
    if (const auto check = ArkUICapiTest::CheckEqual(env, marqueeOptionsFromStart1, PARAM_1)) {
        return check;
    }
    OH_ArkUI_TextMarqueeOptions_SetFromStart(marqueeOptions, false);
    auto marqueeOptionsFromStart2 = OH_ArkUI_TextMarqueeOptions_GetFromStart(marqueeOptions);
    CAPI_NODE_LOGI("Manager", "TextMarqueeOptions  FromStart  %d ", marqueeOptionsFromStart2);
    if (const auto check = ArkUICapiTest::CheckEqual(env, marqueeOptionsFromStart2, PARAM_0)) {
        return check;
    }
    OH_ArkUI_TextMarqueeOptions_SetDelay(marqueeOptions, PARAM_6);
    auto marqueeOptionsDelay = OH_ArkUI_TextMarqueeOptions_GetDelay(marqueeOptions);
    CAPI_NODE_LOGI("Manager", "TextMarqueeOptions  Delay  %d ", marqueeOptionsDelay);
    if (const auto check = ArkUICapiTest::CheckEqual(env, marqueeOptionsDelay, PARAM_6)) {
        return check;
    }
    OH_ArkUI_TextMarqueeOptions_SetFadeout(marqueeOptions, true);
    auto marqueeOptionsFadeout1 = OH_ArkUI_TextMarqueeOptions_GetFadeout(marqueeOptions);
    CAPI_NODE_LOGI("Manager", "TextMarqueeOptions  Fadeout  %d ", marqueeOptionsFadeout1);
    if (const auto check = ArkUICapiTest::CheckEqual(env, marqueeOptionsFadeout1, PARAM_1)) {
        return check;
    }
    OH_ArkUI_TextMarqueeOptions_SetFadeout(marqueeOptions, false);
    auto marqueeOptionsFadeout2 = OH_ArkUI_TextMarqueeOptions_GetFadeout(marqueeOptions);
    CAPI_NODE_LOGI("Manager", "TextMarqueeOptions  Fadeout  %d ", marqueeOptionsFadeout2);
    if (const auto check = ArkUICapiTest::CheckEqual(env, marqueeOptionsFadeout2, PARAM_0)) {
        return check;
    }
    return {false, nullptr};
}

static ArkUICapiTest::AssertionResult CheckMarqueePolicies(napi_env env, ArkUI_TextMarqueeOptions* marqueeOptions)
{
    OH_ArkUI_TextMarqueeOptions_SetStartPolicy(marqueeOptions, ARKUI_MARQUEESTARTPOLICY_DEFAULT);
    auto marqueeOptionsStartPolicy1 = OH_ArkUI_TextMarqueeOptions_GetStartPolicy(marqueeOptions);
    CAPI_NODE_LOGI("Manager", "TextMarqueeOptions  StartPolicy  %d ", marqueeOptionsStartPolicy1);
    if (const auto check = ArkUICapiTest::CheckEqual(env, marqueeOptionsStartPolicy1, PARAM_0)) {
        return check;
    }
    OH_ArkUI_TextMarqueeOptions_SetStartPolicy(marqueeOptions, ARKUI_MARQUEESTARTPOLICY_ONFOCUS);
    auto marqueeOptionsStartPolicy2 = OH_ArkUI_TextMarqueeOptions_GetStartPolicy(marqueeOptions);
    CAPI_NODE_LOGI("Manager", "TextMarqueeOptions  StartPolicy  %d ", marqueeOptionsStartPolicy2);
    if (const auto check = ArkUICapiTest::CheckEqual(env, marqueeOptionsStartPolicy2, PARAM_1)) {
        return check;
    }
    OH_ArkUI_TextMarqueeOptions_SetUpdatePolicy(marqueeOptions, ARKUI_MARQUEEUPDATEPOLICY_DEFAULT);
    auto marqueeOptionsUpdatePolicy1 = OH_ArkUI_TextMarqueeOptions_GetUpdatePolicy(marqueeOptions);
    CAPI_NODE_LOGI("Manager", "TextMarqueeOptions  UpdatePolicy  %d ", marqueeOptionsUpdatePolicy1);
    if (const auto check = ArkUICapiTest::CheckEqual(env, marqueeOptionsUpdatePolicy1, PARAM_0)) {
        return check;
    }
    OH_ArkUI_TextMarqueeOptions_SetUpdatePolicy(marqueeOptions, ARKUI_MARQUEEUPDATEPOLICY_PRESERVEPOSITION);
    auto marqueeOptionsUpdatePolicy2 = OH_ArkUI_TextMarqueeOptions_GetUpdatePolicy(marqueeOptions);
    CAPI_NODE_LOGI("Manager", "TextMarqueeOptions  UpdatePolicy  %d ", marqueeOptionsUpdatePolicy2);
    if (const auto check = ArkUICapiTest::CheckEqual(env, marqueeOptionsUpdatePolicy2, PARAM_1)) {
        return check;
    }
    return {false, nullptr};
}

static napi_value TextMarqueeOptionsTest(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("TextMarqueeOptionsTest", "TextMarqueeOptionsTest start");
    auto marqueeOptions = OH_ArkUI_TextMarqueeOptions_Create();
    CAPI_NODE_LOGI("Manager", "TextMarqueeOptions  Create success ");
    if ((marqueeOptions) == nullptr) {
        return nullptr;
    }
    if (marqueeOptions) {
        if (const auto check = CheckMarqueePlayback(env, marqueeOptions)) {
            return check.value;
        }
        if (const auto check = CheckMarqueeTiming(env, marqueeOptions)) {
            return check.value;
        }
        if (const auto check = CheckMarqueePolicies(env, marqueeOptions)) {
            return check.value;
        }
        OH_ArkUI_TextMarqueeOptions_Dispose(marqueeOptions);
        CAPI_NODE_LOGI("Manager", "TextMarqueeOptions  Dispose success ");
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}
}