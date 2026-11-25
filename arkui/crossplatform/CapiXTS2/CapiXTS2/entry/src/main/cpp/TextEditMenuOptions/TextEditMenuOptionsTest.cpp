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

static napi_value Test_OH_ArkUI_TextEditMenuOptions01(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextEditMenuOptions *editMenuOptions = OH_ArkUI_TextEditMenuOptions_Create();
    if (const auto check = ArkUICapiTest::CheckEqual(env, editMenuOptions == nullptr, false)) {
        return check.value;
    }
    ArkUI_AttributeItem menuOptionItem = {.object = editMenuOptions};
    nodeAPI->setAttribute(text, NODE_TEXT_EDIT_MENU_OPTIONS, &menuOptionItem);
    OH_ArkUI_TextEditMenuOptions_Dispose(editMenuOptions);
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value Test_OH_ArkUI_TextEditMenuOptions02(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextEditMenuOptions *editMenuOptions = OH_ArkUI_TextEditMenuOptions_Create();
    char *onCreateUserData = "onCreateUserData";
    auto result = OH_ArkUI_TextEditMenuOptions_RegisterOnCreateMenuCallback(
        editMenuOptions, reinterpret_cast<void *>(onCreateUserData),
        [](ArkUI_TextMenuItemArray *items, void *userData) {
        });
    if (const auto check = ArkUICapiTest::CheckEqual(env, result, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    OH_ArkUI_TextEditMenuOptions_Dispose(editMenuOptions);
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value Test_OH_ArkUI_TextEditMenuOptions03(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    char *onCreateUserData = "onCreateUserData";
    auto result = OH_ArkUI_TextEditMenuOptions_RegisterOnCreateMenuCallback(
        {}, reinterpret_cast<void *>(onCreateUserData),
        [](ArkUI_TextMenuItemArray *items, void *userData) {
        });
    if (const auto check = ArkUICapiTest::CheckEqual(env, result, ARKUI_ERROR_CODE_PARAM_INVALID)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value Test_OH_ArkUI_TextEditMenuOptions04(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    char *onPrepareUserData = "onPrepareUserData";
    ArkUI_TextEditMenuOptions *editMenuOptions = OH_ArkUI_TextEditMenuOptions_Create();
    auto result = OH_ArkUI_TextEditMenuOptions_RegisterOnPrepareMenuCallback(
        editMenuOptions, reinterpret_cast<void *>(onPrepareUserData),
        [](ArkUI_TextMenuItemArray *items, void *userData) {
        });
    if (const auto check = ArkUICapiTest::CheckEqual(env, result, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    OH_ArkUI_TextEditMenuOptions_Dispose(editMenuOptions);
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value Test_OH_ArkUI_TextEditMenuOptions05(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    char *onPrepareUserData = "onPrepareUserData";
    auto result = OH_ArkUI_TextEditMenuOptions_RegisterOnPrepareMenuCallback(
        {}, reinterpret_cast<void *>(onPrepareUserData),
        [](ArkUI_TextMenuItemArray *items, void *userData) {
        });
    if (const auto check = ArkUICapiTest::CheckEqual(env, result, ARKUI_ERROR_CODE_PARAM_INVALID)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value Test_OH_ArkUI_TextEditMenuOptions06(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextEditMenuOptions *editMenuOptions = OH_ArkUI_TextEditMenuOptions_Create();
    char *onItemClickUserData = "onItemClickUserData";
    auto result = OH_ArkUI_TextEditMenuOptions_RegisterOnMenuItemClickCallback(
        editMenuOptions, reinterpret_cast<void *>(onItemClickUserData),
        [](const ArkUI_TextMenuItem *item, int32_t start, int32_t end, void *userData) {
            return false;
        });
    if (const auto check = ArkUICapiTest::CheckEqual(env, result, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    OH_ArkUI_TextEditMenuOptions_Dispose(editMenuOptions);
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value Test_OH_ArkUI_TextEditMenuOptions07(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    char *onItemClickUserData = "onItemClickUserData";
    auto result = OH_ArkUI_TextEditMenuOptions_RegisterOnMenuItemClickCallback(
        {}, reinterpret_cast<void *>(onItemClickUserData),
        [](const ArkUI_TextMenuItem *item, int32_t start, int32_t end, void *userData) {
            return false;
        });
    if (const auto check = ArkUICapiTest::CheckEqual(env, result, ARKUI_ERROR_CODE_PARAM_INVALID)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}
}