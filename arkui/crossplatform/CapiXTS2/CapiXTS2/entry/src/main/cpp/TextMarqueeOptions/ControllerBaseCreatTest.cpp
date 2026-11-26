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
void LogPrintMarquee(const char* level, const char* fmt, ...)
{
    char message[2048] = { 0 };
    va_list args;
    va_start(args, fmt);
    std::vsnprintf(message, sizeof(message), fmt, args);
    va_end(args);

    std::fprintf(stderr, "%s/%s: %s\n", level, "NativeCapiNode1", message);
    std::fflush(stderr);
}

#define CAPI_NODE_LOGI(...) LogPrintMarquee("I", __VA_ARGS__)
#define CAPI_NODE_LOGE(...) LogPrintMarquee("E", __VA_ARGS__)

static napi_value ControllerBaseCreatTest(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGE("ControllerBaseCreatTest", "ControllerBaseCreatTest start");

    auto TextSelectionOptions = OH_ArkUI_SelectionOptions_Create();
    CAPI_NODE_LOGE("Manager", "TextSelectionOptions  Create success ");
    if ((TextSelectionOptions) == nullptr) {
        return nullptr;
    }
    OH_ArkUI_SelectionOptions_Dispose(TextSelectionOptions);

    auto TextContentBaseController = OH_ArkUI_TextContentBaseController_Create();
    CAPI_NODE_LOGE("Manager", "TextContentBaseController  Create success ");
    if ((TextContentBaseController) == nullptr) {
        return nullptr;
    }
    OH_ArkUI_TextContentBaseController_Dispose(TextContentBaseController);

    auto TextSelectionDragPreviewStyle = OH_ArkUI_SelectedDragPreviewStyle_Create();
    CAPI_NODE_LOGE("Manager", "TextSelectionDragPreviewStyle  Create success ");
    if ((TextSelectionDragPreviewStyle) == nullptr) {
        return nullptr;
    }
    OH_ArkUI_SelectedDragPreviewStyle_Dispose(TextSelectionDragPreviewStyle);

    return ArkUICapiTest::CreateSuccessResult(env);
}
}