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
void LogPrintSystem(const char* level, const char* fmt, ...)
{
    char message[2048] = { 0 };
    va_list args;
    va_start(args, fmt);
    std::vsnprintf(message, sizeof(message), fmt, args);
    va_end(args);

    std::fprintf(stderr, "%s/%s: %s\n", level, "NativeCapiNode2", message);
    std::fflush(stderr);
}

#define CAPI_NODE_LOGI(...) LogPrintSystem("I", __VA_ARGS__)
#define CAPI_NODE_LOGE(...) LogPrintSystem("E", __VA_ARGS__)

static napi_value testRegisterSystemFontStyleChangeEvent_003(napi_env env, napi_callback_info info)
{
    ArkUI_NativeNodeAPI_1 *nodeAPI = nullptr;
    OH_ArkUI_GetModuleInterface(ARKUI_NATIVE_NODE, ArkUI_NativeNodeAPI_1, nodeAPI);

    ArkUI_NodeHandle column = nodeAPI -> createNode(ARKUI_NODE_COLUMN);
    ArkUI_NumberValue value[] = {480};
    ArkUI_AttributeItem item = {value, 1};
    nodeAPI -> setAttribute(column, NODE_WIDTH, &item);
    ArkUI_NumberValue value2[] = {720};
    ArkUI_AttributeItem item2 = {value2, 1};
    nodeAPI -> setAttribute(column, NODE_HEIGHT, &item2);

    ArkUI_NodeHandle text = nodeAPI -> createNode(ARKUI_NODE_TEXT);
    ArkUI_NumberValue value1[] = {100};
    ArkUI_AttributeItem item1 = {value1, 1};
    nodeAPI -> setAttribute(text, NODE_WIDTH, &item1);
    ArkUI_NumberValue value3[] = {30};
    ArkUI_AttributeItem item3 = {value3, 1};
    nodeAPI -> setAttribute(text, NODE_HEIGHT, &item3);
    ArkUI_AttributeItem itemString = {nullptr, 0, "人生得意须尽欢"};
    nodeAPI -> setAttribute(text, NODE_TEXT_CONTENT, &itemString);
    nodeAPI -> addChild(column, text);

    auto onFontChange = [](ArkUI_SystemFontStyleEvent *fontStyle, void *userData)->void {
        CAPI_NODE_LOGI("Manager", "kkk onFontChange fontChange");
        auto *nodeAPI = reinterpret_cast<ArkUI_NativeNodeAPI_1*>(OH_ArkUI_QueryModuleInterfaceByName(ARKUI_NATIVE_NODE,
            "ArkUI_NativeNodeAPI_1"));
        auto node = (ArkUI_NodeHandle)userData;

        CAPI_NODE_LOGI("Manager", "kkk onFontChange %{public}f",
            nodeAPI -> getAttribute(node, NODE_HEIGHT) -> value[0].f32);
    };

    auto ref = OH_ArkUI_RegisterSystemFontStyleChangeEvent(text, text, onFontChange);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ref, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value testUnregisterSystemFontStyleChangeEvent_004(napi_env env, napi_callback_info info)
{
    ArkUI_NativeNodeAPI_1 *nodeAPI = nullptr;
    OH_ArkUI_GetModuleInterface(ARKUI_NATIVE_NODE, ArkUI_NativeNodeAPI_1, nodeAPI);

    ArkUI_NodeHandle column = nodeAPI -> createNode(ARKUI_NODE_COLUMN);
    ArkUI_NumberValue value[] = {480};
    ArkUI_AttributeItem item = {value, 1};
    nodeAPI -> setAttribute(column, NODE_WIDTH, &item);
    ArkUI_NumberValue value2[] = {720};
    ArkUI_AttributeItem item2 = {value2, 1};
    nodeAPI -> setAttribute(column, NODE_HEIGHT, &item2);

    ArkUI_NodeHandle text = nodeAPI -> createNode(ARKUI_NODE_TEXT);
    ArkUI_NumberValue value1[] = {100};
    ArkUI_AttributeItem item1 = {value1, 1};
    nodeAPI -> setAttribute(text, NODE_WIDTH, &item1);
    ArkUI_NumberValue value3[] = {30};
    ArkUI_AttributeItem item3 = {value3, 1};
    nodeAPI -> setAttribute(text, NODE_HEIGHT, &item3);
    ArkUI_AttributeItem itemString = {nullptr, 0, "人生得意须尽欢"};
    nodeAPI -> setAttribute(text, NODE_TEXT_CONTENT, &itemString);
    nodeAPI -> addChild(column, text);

    auto onFontChange = [](ArkUI_SystemFontStyleEvent *fontStyle, void *userData) -> void {
        CAPI_NODE_LOGI("Manager", "kkk onFontChange fontChange");
        auto *nodeAPI = reinterpret_cast<ArkUI_NativeNodeAPI_1*>(OH_ArkUI_QueryModuleInterfaceByName(ARKUI_NATIVE_NODE,
            "ArkUI_NativeNodeAPI_1"));

        auto node = (ArkUI_NodeHandle)userData;

        CAPI_NODE_LOGI("Manager", "kkk onFontChange %{public}f",
            nodeAPI->getAttribute(node, NODE_HEIGHT)->value[0].f32);
    };

    auto ref = OH_ArkUI_RegisterSystemFontStyleChangeEvent(text, text, onFontChange);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ref, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    OH_ArkUI_UnregisterSystemFontStyleChangeEvent(text);
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value testSystemFontStyleEvent_GetFontSizeScale_005(napi_env env, napi_callback_info info)
{
    ArkUI_NativeNodeAPI_1 *nodeAPI = nullptr;
    OH_ArkUI_GetModuleInterface(ARKUI_NATIVE_NODE, ArkUI_NativeNodeAPI_1, nodeAPI);

    ArkUI_NodeHandle column = nodeAPI -> createNode(ARKUI_NODE_COLUMN);
    ArkUI_NumberValue value[] = {480};
    ArkUI_AttributeItem item = {value, 1};
    nodeAPI -> setAttribute(column, NODE_WIDTH, &item);
    ArkUI_NumberValue value2[] = {720};
    ArkUI_AttributeItem item2 = {value2, 1};
    nodeAPI -> setAttribute(column, NODE_HEIGHT, &item2);

    ArkUI_NodeHandle text = nodeAPI -> createNode(ARKUI_NODE_TEXT);
    ArkUI_NumberValue value1[] = {100};
    ArkUI_AttributeItem item1 = {value1, 1};
    nodeAPI -> setAttribute(text, NODE_WIDTH, &item1);
    ArkUI_NumberValue value3[] = {30};
    ArkUI_AttributeItem item3 = {value3, 1};
    nodeAPI -> setAttribute(text, NODE_HEIGHT, &item3);
    ArkUI_AttributeItem itemString = {nullptr, 0, "人生得意须尽欢"};
    nodeAPI -> setAttribute(text, NODE_TEXT_CONTENT, &itemString);
    nodeAPI -> addChild(column, text);

    auto onFontChange = [](ArkUI_SystemFontStyleEvent *fontStyle, void *userData) -> void {
        auto fontSize = OH_ArkUI_SystemFontStyleEvent_GetFontSizeScale(fontStyle);
        CAPI_NODE_LOGI("Manager",
            "kkk onFontChange fontSize = %{public}f", fontSize);
    };

    auto ref = OH_ArkUI_RegisterSystemFontStyleChangeEvent(text, text, onFontChange);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ref, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value testSystemFontStyleEvent_GetFontWeightScale_006(napi_env env, napi_callback_info info)
{
    static napi_env env1 = env;
    ArkUI_NativeNodeAPI_1 *nodeAPI = nullptr;
    OH_ArkUI_GetModuleInterface(ARKUI_NATIVE_NODE, ArkUI_NativeNodeAPI_1, nodeAPI);

    ArkUI_NodeHandle column = nodeAPI -> createNode(ARKUI_NODE_COLUMN);
    ArkUI_NumberValue value[] = {480};
    ArkUI_AttributeItem item = {value, 1};
    nodeAPI -> setAttribute(column, NODE_WIDTH, &item);
    ArkUI_NumberValue value2[] = {720};
    ArkUI_AttributeItem item2 = {value2, 1};
    nodeAPI -> setAttribute(column, NODE_HEIGHT, &item2);

    ArkUI_NodeHandle text = nodeAPI -> createNode(ARKUI_NODE_TEXT);
    ArkUI_NumberValue value1[] = {100};
    ArkUI_AttributeItem item1 = {value1, 1};
    nodeAPI -> setAttribute(text, NODE_WIDTH, &item1);
    ArkUI_NumberValue value3[] = {30};
    ArkUI_AttributeItem item3 = {value3, 1};
    nodeAPI -> setAttribute(text, NODE_HEIGHT, &item3);
    ArkUI_AttributeItem itemString = {nullptr, 0, "人生得意须尽欢"};
    nodeAPI -> setAttribute(text, NODE_TEXT_CONTENT, &itemString);
    nodeAPI -> addChild(column, text);

    auto onFontChange = [](ArkUI_SystemFontStyleEvent *fontStyle, void *userData)->void {
        CAPI_NODE_LOGI("SystemFontStyleEvenTest", "OnEventReceive");
        if (fontStyle == nullptr) {
            napi_throw_error((env1), nullptr,
                "assertion ( fontStyle != nullptr ) failed: Failed to produce error condition");
        }

        auto fontWeight = OH_ArkUI_SystemFontStyleEvent_GetFontWeightScale(fontStyle);
        CAPI_NODE_LOGI("Manager",
            "kkk onFontChange fontWeight = %{public}f", fontWeight);
    };

    auto ref = OH_ArkUI_RegisterSystemFontStyleChangeEvent(text, text, onFontChange);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ref, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}
}