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

void LogPrintMenuItem(const char* level, const char* fmt, ...)
{
    char message[2048] = { 0 };
    va_list args;
    va_start(args, fmt);
    std::vsnprintf(message, sizeof(message), fmt, args);
    va_end(args);

    std::fprintf(stderr, "%s/%s: %s\n", level, "NativeCapiNode1", message);
    std::fflush(stderr);
}

#define CAPI_NODE_LOGI(...) LogPrintMenuItem("I", __VA_ARGS__)
#define CAPI_NODE_LOGE(...) LogPrintMenuItem("E", __VA_ARGS__)

static napi_value TextMenuItemId_001(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    auto newMenuItem = OH_ArkUI_TextMenuItem_Create();
    if (const auto check = ArkUICapiTest::CheckEqual(env, newMenuItem == nullptr, false)) {
        return check.value;
    }
    auto result1_1 = OH_ArkUI_TextMenuItem_SetId(newMenuItem, ARKUI_TEXT_MENU_ITEM_ID_CUT);
    CAPI_NODE_LOGI("Manager",
        "TextMenuItemId_001 result= %d", result1_1);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_TEXT_MENU_ITEM_ID_CUT, PARAM_0)) {
        return check.value;
    }
    OH_ArkUI_TextMenuItem_Dispose(newMenuItem);
    if (const auto check = ArkUICapiTest::CheckEqual(env, result1_1, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_002(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    auto newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto result2_1 = OH_ArkUI_TextMenuItem_SetId(newMenuItem, ARKUI_TEXT_MENU_ITEM_ID_COPY);
    CAPI_NODE_LOGI("Manager",
        "TextMenuItemId_002 result= %d", result2_1);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_TEXT_MENU_ITEM_ID_COPY, PARAM_1)) {
        return check.value;
    }
    OH_ArkUI_TextMenuItem_Dispose(newMenuItem);
    if (const auto check = ArkUICapiTest::CheckEqual(env, result2_1, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_003(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    auto newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto result3_1 = OH_ArkUI_TextMenuItem_SetId(newMenuItem, ARKUI_TEXT_MENU_ITEM_ID_PASTE);
    CAPI_NODE_LOGI("Manager",
        "TextMenuItemId_003 result= %d", result3_1);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_TEXT_MENU_ITEM_ID_PASTE, PARAM_2)) {
        return check.value;
    }
    OH_ArkUI_TextMenuItem_Dispose(newMenuItem);
    if (const auto check = ArkUICapiTest::CheckEqual(env, result3_1, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_004(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    auto newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto result4_1 = OH_ArkUI_TextMenuItem_SetId(newMenuItem, ARKUI_TEXT_MENU_ITEM_ID_SELECT_ALL);
    CAPI_NODE_LOGI("Manager",
        "TextMenuItemId_004 result= %d", result4_1);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_TEXT_MENU_ITEM_ID_SELECT_ALL, PARAM_3)) {
        return check.value;
    }
    OH_ArkUI_TextMenuItem_Dispose(newMenuItem);
    if (const auto check = ArkUICapiTest::CheckEqual(env, result4_1, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_005(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    auto newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto result5_1 = OH_ArkUI_TextMenuItem_SetId(newMenuItem, ARKUI_TEXT_MENU_ITEM_ID_COLLABORATION_SERVICE);
    CAPI_NODE_LOGI("Manager",
        "TextMenuItemId_005 result= %d", result5_1);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_TEXT_MENU_ITEM_ID_COLLABORATION_SERVICE, PARAM_4)) {
        return check.value;
    }
    OH_ArkUI_TextMenuItem_Dispose(newMenuItem);
    if (const auto check = ArkUICapiTest::CheckEqual(env, result5_1, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_006(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    auto newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto result6_1 = OH_ArkUI_TextMenuItem_SetId(newMenuItem, ARKUI_TEXT_MENU_ITEM_ID_CAMERA_INPUT);
    CAPI_NODE_LOGI("Manager",
        "TextMenuItemId_006 result= %d", result6_1);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_TEXT_MENU_ITEM_ID_CAMERA_INPUT, PARAM_5)) {
        return check.value;
    }
    OH_ArkUI_TextMenuItem_Dispose(newMenuItem);
    if (const auto check = ArkUICapiTest::CheckEqual(env, result6_1, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_007(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    auto newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto result7_1 = OH_ArkUI_TextMenuItem_SetId(newMenuItem, ARKUI_TEXT_MENU_ITEM_ID_AI_WRITER);
    CAPI_NODE_LOGI("Manager",
        "TextMenuItemId_007 result= %d", result7_1);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_TEXT_MENU_ITEM_ID_AI_WRITER, PARAM_6)) {
        return check.value;
    }
    OH_ArkUI_TextMenuItem_Dispose(newMenuItem);
    if (const auto check = ArkUICapiTest::CheckEqual(env, result7_1, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_008(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    auto newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto result8_1 = OH_ArkUI_TextMenuItem_SetId(newMenuItem, ARKUI_TEXT_MENU_ITEM_ID_TRANSLATE);
    CAPI_NODE_LOGI("Manager",
        "TextMenuItemId_008 result= %d", result8_1);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_TEXT_MENU_ITEM_ID_TRANSLATE, PARAM_7)) {
        return check.value;
    }
    OH_ArkUI_TextMenuItem_Dispose(newMenuItem);
    if (const auto check = ArkUICapiTest::CheckEqual(env, result8_1, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_009(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    auto newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto result9_1 = OH_ArkUI_TextMenuItem_SetId(newMenuItem, ARKUI_TEXT_MENU_ITEM_ID_SEARCH);
    CAPI_NODE_LOGI("Manager",
        "TextMenuItemId_009 result= %d", result9_1);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_TEXT_MENU_ITEM_ID_SEARCH, PARAM_8)) {
        return check.value;
    }
    OH_ArkUI_TextMenuItem_Dispose(newMenuItem);
    if (const auto check = ArkUICapiTest::CheckEqual(env, result9_1, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_010(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    auto newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto result10_1 = OH_ArkUI_TextMenuItem_SetId(newMenuItem, ARKUI_TEXT_MENU_ITEM_ID_SHARE);
    CAPI_NODE_LOGI("Manager",
        "TextMenuItemId_010 result= %d", result10_1);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_TEXT_MENU_ITEM_ID_SHARE, PARAM_9)) {
        return check.value;
    }
    OH_ArkUI_TextMenuItem_Dispose(newMenuItem);
    if (const auto check = ArkUICapiTest::CheckEqual(env, result10_1, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_011(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    auto newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto result11_1 = OH_ArkUI_TextMenuItem_SetId(newMenuItem, ARKUI_TEXT_MENU_ITEM_ID_URL);
    CAPI_NODE_LOGI("Manager",
        "TextMenuItemId_011 result= %d", result11_1);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_TEXT_MENU_ITEM_ID_URL, PARAM_10)) {
        return check.value;
    }
    OH_ArkUI_TextMenuItem_Dispose(newMenuItem);
    if (const auto check = ArkUICapiTest::CheckEqual(env, result11_1, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_012(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    auto newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto result12_1 = OH_ArkUI_TextMenuItem_SetId(newMenuItem, ARKUI_TEXT_MENU_ITEM_ID_EMAIL);
    CAPI_NODE_LOGI("Manager",
        "TextMenuItemId_012 result= %d", result12_1);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_TEXT_MENU_ITEM_ID_EMAIL, PARAM_11)) {
        return check.value;
    }
    OH_ArkUI_TextMenuItem_Dispose(newMenuItem);
    if (const auto check = ArkUICapiTest::CheckEqual(env, result12_1, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_013(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    auto newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto result13_1 = OH_ArkUI_TextMenuItem_SetId(newMenuItem, ARKUI_TEXT_MENU_ITEM_ID_PHONE_NUMBER);
    CAPI_NODE_LOGI("Manager",
        "TextMenuItemId_013 result= %d", result13_1);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_TEXT_MENU_ITEM_ID_PHONE_NUMBER, PARAM_12)) {
        return check.value;
    }
    OH_ArkUI_TextMenuItem_Dispose(newMenuItem);
    if (const auto check = ArkUICapiTest::CheckEqual(env, result13_1, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_014(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    auto newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto result14_1 = OH_ArkUI_TextMenuItem_SetId(newMenuItem, ARKUI_TEXT_MENU_ITEM_ID_ADDRESS);
    CAPI_NODE_LOGI("Manager",
        "TextMenuItemId_014 result= %d", result14_1);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_TEXT_MENU_ITEM_ID_ADDRESS, PARAM_13)) {
        return check.value;
    }
    OH_ArkUI_TextMenuItem_Dispose(newMenuItem);
    if (const auto check = ArkUICapiTest::CheckEqual(env, result14_1, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_015(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    auto newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto result15_1 = OH_ArkUI_TextMenuItem_SetId(newMenuItem, ARKUI_TEXT_MENU_ITEM_ID_DATA_TIME);
    CAPI_NODE_LOGI("Manager",
        "TextMenuItemId_015 result= %d", result15_1);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_TEXT_MENU_ITEM_ID_DATA_TIME, PARAM_14)) {
        return check.value;
    }
    OH_ArkUI_TextMenuItem_Dispose(newMenuItem);
    if (const auto check = ArkUICapiTest::CheckEqual(env, result15_1, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_016(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    auto newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto result16_1 = OH_ArkUI_TextMenuItem_SetId(newMenuItem, ARKUI_TEXT_MENU_ITEM_ID_ASK_AI);
    CAPI_NODE_LOGI("Manager",
        "TextMenuItemId_001 result= %d", result16_1);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_TEXT_MENU_ITEM_ID_ASK_AI, PARAM_15)) {
        return check.value;
    }
    OH_ArkUI_TextMenuItem_Dispose(newMenuItem);
    if (const auto check = ArkUICapiTest::CheckEqual(env, result16_1, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_017(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    auto newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto result17_1 = OH_ArkUI_TextMenuItem_SetId(newMenuItem, ARKUI_TEXT_MENU_ITEM_ID_APP_RESERVED_BEGIN);
    CAPI_NODE_LOGI("Manager",
        "TextMenuItemId_017 result= %d", result17_1);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_TEXT_MENU_ITEM_ID_APP_RESERVED_BEGIN, PARAM_10000)) {
        return check.value;
    }
    OH_ArkUI_TextMenuItem_Dispose(newMenuItem);
    if (const auto check = ArkUICapiTest::CheckEqual(env, result17_1, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_018(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    auto newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto result18_1 = OH_ArkUI_TextMenuItem_SetId(newMenuItem, ARKUI_TEXT_MENU_ITEM_ID_APP_RESERVED_END);
    CAPI_NODE_LOGI("Manager",
        "TextMenuItemId_018 result= %d", result18_1);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_TEXT_MENU_ITEM_ID_APP_RESERVED_END, PARAM_20000)) {
        return check.value;
    }
    OH_ArkUI_TextMenuItem_Dispose(newMenuItem);
    if (const auto check = ArkUICapiTest::CheckEqual(env, result18_1, ARKUI_ERROR_CODE_NO_ERROR)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_035(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem *newMenuItem = OH_ArkUI_TextMenuItem_Create();
    std::string contents = "CAPI创建的菜单";
    auto ret = OH_ArkUI_TextMenuItem_SetContent(newMenuItem, contents.c_str());
    CAPI_NODE_LOGI("Manager",
        "TextMenuItemId_035 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_NO_ERROR, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_036(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem *newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto ret = OH_ArkUI_TextMenuItem_SetContent(newMenuItem, nullptr);
    CAPI_NODE_LOGI("Manager",
        "TextMenuItemId_036 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_PARAM_INVALID, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_037(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem *newMenuItem = OH_ArkUI_TextMenuItem_Create();
    char *buffer = new char[SIZE_20];
    int writeLength = -1;
    std::string contents = "CAPI创建的菜单";
    auto ret = OH_ArkUI_TextMenuItem_SetContent(newMenuItem, contents.c_str());
    ret = OH_ArkUI_TextMenuItem_GetContent(newMenuItem, buffer, SIZE_20, &writeLength);
    CAPI_NODE_LOGI("Manager",
        "TextMenuItemId_037 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_NO_ERROR, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_038(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem *newMenuItem = OH_ArkUI_TextMenuItem_Create();
    int writeLength = SIZE_20;
    auto ret = OH_ArkUI_TextMenuItem_GetContent(newMenuItem, nullptr, writeLength, nullptr);
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_038 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_PARAM_INVALID, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_039(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem *newMenuItem = OH_ArkUI_TextMenuItem_Create();
    constexpr int BUFFER_CAPACITY = 2;
    char *buffer = new char[BUFFER_CAPACITY];
    int writeLength = -1;
    std::string contents = "CAPI创建的菜单";
    auto ret = OH_ArkUI_TextMenuItem_SetContent(newMenuItem, contents.c_str());
    ret = OH_ArkUI_TextMenuItem_GetContent(newMenuItem, buffer, BUFFER_CAPACITY, &writeLength);
    CAPI_NODE_LOGI("Manager",
        "TextMenuItemId_037 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_BUFFER_SIZE_ERROR, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_040(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem *newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto ret = OH_ArkUI_TextMenuItem_SetIcon(newMenuItem, "common/icon.png");
    CAPI_NODE_LOGI("Manager",
        "TextMenuItemId_039 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_NO_ERROR, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_041(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem *newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto ret = OH_ArkUI_TextMenuItem_SetIcon(newMenuItem, nullptr);
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_041 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_PARAM_INVALID, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_042(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem *newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto ret = OH_ArkUI_TextMenuItem_SetIcon(newMenuItem, "common/icon.png");
    int32_t bufferSize = 1024;
    int32_t writeLength = -1;
    char *iconBuffer = new char[bufferSize];
    ret = OH_ArkUI_TextMenuItem_GetIcon(newMenuItem, iconBuffer, bufferSize, &writeLength);
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_042 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_NO_ERROR, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_043(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem *newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto ret = OH_ArkUI_TextMenuItem_SetIcon(newMenuItem, "common/icon.png");
    int32_t bufferSize = 1;
    int32_t writeLength = -1;
    char *iconBuffer = new char[bufferSize];
    ret = OH_ArkUI_TextMenuItem_GetIcon(newMenuItem, iconBuffer, bufferSize, &writeLength);
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_043 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_BUFFER_SIZE_ERROR, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_044(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem *newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto ret = OH_ArkUI_TextMenuItem_SetIcon(newMenuItem, "common/icon.png");
    int32_t bufferSize = 1;
    int32_t writeLength = -1;
    char *iconBuffer = new char[bufferSize];
    ret = OH_ArkUI_TextMenuItem_GetIcon(nullptr, iconBuffer, bufferSize, &writeLength);
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_044 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_PARAM_INVALID, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_045(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    auto ret = OH_ArkUI_TextMenuItem_SetLabelInfo(nullptr, "ctrl+P");
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_045 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_PARAM_INVALID, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_046(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem *newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto ret = OH_ArkUI_TextMenuItem_SetLabelInfo(newMenuItem, "ctrl+P");
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_046 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_NO_ERROR, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_047(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem *newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto ret = OH_ArkUI_TextMenuItem_SetLabelInfo(newMenuItem, "ctrl+P");
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_047 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_NO_ERROR, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_048(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem *newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto ret = OH_ArkUI_TextMenuItem_SetLabelInfo(newMenuItem, "ctrl+P");
    int bufferSize = 1024;
    int writeLength = -1;
    char *labelInfo = new char[bufferSize];
    ret =  OH_ArkUI_TextMenuItem_GetLabelInfo(newMenuItem, labelInfo, bufferSize, &writeLength);
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_048 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_NO_ERROR, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_049(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem *newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto ret = OH_ArkUI_TextMenuItem_SetLabelInfo(newMenuItem, "ctrl+P");
    int bufferSize = 1024;
    int writeLength = -1;
    char *labelInfo = nullptr;
    ret =  OH_ArkUI_TextMenuItem_GetLabelInfo(newMenuItem, labelInfo, bufferSize, &writeLength);
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_049 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_PARAM_INVALID, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_050(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem *newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto ret = OH_ArkUI_TextMenuItem_SetLabelInfo(newMenuItem, "ctrl+P");
    int bufferSize = 1;
    int writeLength = -1;
    char *labelInfo =  new char[bufferSize];
    ret =  OH_ArkUI_TextMenuItem_GetLabelInfo(newMenuItem, labelInfo, bufferSize, &writeLength);
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_050 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_BUFFER_SIZE_ERROR, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_051(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem *newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto ret = OH_ArkUI_TextMenuItem_SetId(newMenuItem, 111);
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_051 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_NO_ERROR, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_052(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    auto ret = OH_ArkUI_TextMenuItem_SetId(nullptr, 111);
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_052 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_PARAM_INVALID, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_053(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem *newMenuItem = OH_ArkUI_TextMenuItem_Create();
    auto ret = OH_ArkUI_TextMenuItem_SetId(newMenuItem, 111);
    int id = -1;
    ret = OH_ArkUI_TextMenuItem_GetId(newMenuItem, &id);
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_053 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_NO_ERROR, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_054(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    int id = -1;
    auto ret = OH_ArkUI_TextMenuItem_GetId(nullptr, &id);
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_054 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_PARAM_INVALID, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_055(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    int id = -1;
    auto ret = OH_ArkUI_TextMenuItemArray_GetSize(nullptr, &id);
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_055 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_PARAM_INVALID, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_056(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem* arr[5] = {0};
    for (int i = 0; i < PARAM_5; i++) {
        arr[i] = OH_ArkUI_TextMenuItem_Create();
    }
    int size = -1;
    auto ret = OH_ArkUI_TextMenuItemArray_GetSize((ArkUI_TextMenuItemArray*)arr, &size);
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_056 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_NO_ERROR, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_057(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem *item = nullptr;
    auto ret = OH_ArkUI_TextMenuItemArray_GetItem(nullptr, 2, &item);
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_057 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_PARAM_INVALID, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_058(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    auto ret = OH_ArkUI_TextMenuItemArray_Erase(nullptr, 1);
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_058 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_PARAM_INVALID, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_059(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    auto ret = OH_ArkUI_TextMenuItemArray_Clear(nullptr);
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_059 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_PARAM_INVALID, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_060(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem* arr[5] = {0};
    for (int i = 0; i < PARAM_5; i++) {
        arr[i] = OH_ArkUI_TextMenuItem_Create();
    }
    int size = -1;
    OH_ArkUI_TextMenuItemArray_GetSize((ArkUI_TextMenuItemArray*)arr, &size);
    ArkUI_TextMenuItem *item = nullptr;
    auto ret2 = OH_ArkUI_TextMenuItemArray_Insert((ArkUI_TextMenuItemArray*)arr, item, size);
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_060 result= %d", ret2);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_PARAM_INVALID, ret2)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_061(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem* arr[5] = {0};
    for (int i = 0; i < PARAM_5; i++) {
        arr[i] = OH_ArkUI_TextMenuItem_Create();
    }
    auto ret = OH_ArkUI_TextMenuItemArray_Erase((ArkUI_TextMenuItemArray*)arr, 1);
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_061 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_NO_ERROR, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_062(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem* arr[5] = {0};
    for (int i = 0; i < PARAM_5; i++) {
        arr[i] = OH_ArkUI_TextMenuItem_Create();
    }
    ArkUI_TextMenuItem *item = OH_ArkUI_TextMenuItem_Create();
    auto ret = OH_ArkUI_TextMenuItemArray_GetItem((ArkUI_TextMenuItemArray*)arr, 2, &item);
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_062 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_NO_ERROR, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_063(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem* arr[5] = {0};
    for (int i = 0; i < PARAM_5; i++) {
        arr[i] = OH_ArkUI_TextMenuItem_Create();
    }
    ArkUI_TextMenuItem *item = OH_ArkUI_TextMenuItem_Create();
    auto ret2 = OH_ArkUI_TextMenuItemArray_Insert((ArkUI_TextMenuItemArray*)arr, item, 1);
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_063 result= %d", ret2);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_NO_ERROR, ret2)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}

static napi_value TextMenuItemId_064(napi_env env, napi_callback_info info)
{
    auto nodeAPI = ArkUICapiTest::GetNativeNodeApi();
    auto Text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    if ((env == nullptr) || (info == nullptr)) {
        return nullptr;
    }
    ArkUI_TextMenuItem* arr[5] = {0};
    for (int i = 0; i < PARAM_5; i++) {
        arr[i] = OH_ArkUI_TextMenuItem_Create();
    }
    auto ret = OH_ArkUI_TextMenuItemArray_Clear((ArkUI_TextMenuItemArray*)arr);
    CAPI_NODE_LOGI("Manager",
                "TextMenuItemId_064 result= %d", ret);
    if (const auto check = ArkUICapiTest::CheckEqual(env, ARKUI_ERROR_CODE_NO_ERROR, ret)) {
        return check.value;
    }
    return ArkUICapiTest::CreateSuccessResult(env);
}
}