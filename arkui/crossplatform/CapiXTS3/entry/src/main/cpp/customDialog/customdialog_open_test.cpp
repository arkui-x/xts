/*
 * Copyright (c) 2026 Huawei Device Co., Ltd.
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 * http://www.apache.org/licenses/LICENSE-2.0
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
void LogPrintCustomDialogOpen(const char* level, const char* fmt, ...)
{
    char message[2048] = { 0 };
    va_list args;
    va_start(args, fmt);
    std::vsnprintf(message, sizeof(message), fmt, args);
    va_end(args);

    std::fprintf(stderr, "%s/%s: %s\n", level, "NativeCapiNode2", message);
    std::fflush(stderr);
}

#define CAPI_NODE_LOGI(...) LogPrintCustomDialogOpen("I", __VA_ARGS__)
#define CAPI_NODE_LOGE(...) LogPrintCustomDialogOpen("E", __VA_ARGS__)

static napi_value TestCustomDialogOpen001(napi_env env, napi_callback_info info)
{
    const auto dialogAPI = reinterpret_cast<ArkUI_NativeDialogAPI_1 *>(
        OH_ArkUI_QueryModuleInterfaceByName(ARKUI_NATIVE_DIALOG, "ArkUI_NativeDialogAPI_1"));
    NAPI_START(column, ARKUI_NODE_COLUMN);
    auto customDialog = dialogAPI->create();
    dialogAPI->setContent(customDialog, column);
    auto ret = dialogAPI->show(customDialog, true);
    ASSERT_EQ(ret, SUCCESS);
    dialogAPI->close(customDialog);

    NAPI_END;
}
static napi_value TestCustomDialogOpen002(napi_env env, napi_callback_info)
{
    const auto dialogAPI = reinterpret_cast<ArkUI_NativeDialogAPI_1 *>(
        OH_ArkUI_QueryModuleInterfaceByName(ARKUI_NATIVE_DIALOG, "ArkUI_NativeDialogAPI_1"));
    auto ret = dialogAPI->show(nullptr, true);
    ASSERT_EQ(ret, INVALID_PARAM);
    NAPI_END;
}
} // namespace ArkUICapiTest
