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

void LogPrintTextPicker(const char* level, const char* fmt, ...)
{
    char message[2048] = { 0 };
    va_list args;
    va_start(args, fmt);
    std::vsnprintf(message, sizeof(message), fmt, args);
    va_end(args);

    std::fprintf(stderr, "%s/%s: %s\n", level, "NativeCapiNode2", message);
    std::fflush(stderr);
}

#define CAPI_NODE_LOGI(...) LogPrintTextPicker("I", __VA_ARGS__)
#define CAPI_NODE_LOGE(...) LogPrintTextPicker("E", __VA_ARGS__)
static napi_value TextPickerCascadeTest_a(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("TextPickerCascadeTest_a", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    int len = 5;
    auto array = OH_ArkUI_TextPickerRangeContentArray_Create(len);
    int check = ((array == nullptr) ? ARKUI_ERROR_CODE_PARAM_INVALID : ARKUI_ERROR_CODE_NO_ERROR);
    CAPI_NODE_LOGI("TextPickerCascadeTest_a", "check %{public}d", check);
    ASSERT_EQ(check, ARKUI_ERROR_CODE_NO_ERROR);

    OH_ArkUI_TextPickerRangeContentArray_Destroy(array);
    CAPI_NODE_LOGI("TextPickerCascadeTest_a", "Destroy ret void");
    NAPI_END;
}

static napi_value TextPickerCascadeTest_a1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("TextPickerCascadeTest_a1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    int len = -5;
    auto array = OH_ArkUI_TextPickerRangeContentArray_Create(len);
    int check = ((array == nullptr) ? ARKUI_ERROR_CODE_PARAM_INVALID : ARKUI_ERROR_CODE_NO_ERROR);
    CAPI_NODE_LOGI("TextPickerCascadeTest_a1", "check %{public}d", check);
    ASSERT_EQ(check, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}

static napi_value TextPickerCascadeTest_a2(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("TextPickerCascadeTest_a2", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    int len = -5;
    auto array = OH_ArkUI_TextPickerRangeContentArray_Create(len);
    ASSERT_OBJ(array, nullptr);
    NAPI_END;
}

typedef const char* ArkUI_CharPtr;
typedef struct RangeContent {
    ArkUI_CharPtr icon;
    ArkUI_CharPtr text;
} RangeContent;

typedef struct ArkUiTextPickerRangeContentArray {
    RangeContent* rangeContent;
    int32_t rangeContentArraySize;
}ArkUiTextPickerRangeContentArray;
static napi_value TextPickerCascadeTest_b(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("TextPickerCascadeTest_b", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    int len = 5;
    char data[12] = "test data";
    char expect[12] = {0};
    auto array = OH_ArkUI_TextPickerRangeContentArray_Create(len);
    OH_ArkUI_TextPickerRangeContentArray_SetIconAtIndex(array, data, 0);
    CAPI_NODE_LOGI("TextPickerCascadeTest_b", "SetIconAtIndex ret void,check: %{public}s",
    ((((ArkUiTextPickerRangeContentArray*)array)->rangeContent[0])).icon);
    snprintf(expect, sizeof(expect), "%s", ((((ArkUiTextPickerRangeContentArray*)array)->rangeContent[0])).icon);
    ASSERT_STREQ(data, expect);
    NAPI_END;
}

static napi_value TextPickerCascadeTest_b1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("TextPickerCascadeTest_b1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    int len = 5;
    char data[12] = "test data";
    int check = 1;
    auto array = OH_ArkUI_TextPickerRangeContentArray_Create(len);
    OH_ArkUI_TextPickerRangeContentArray_SetIconAtIndex(array, data, -1);
    if (((((ArkUiTextPickerRangeContentArray*)array)->rangeContent[0])).icon == nullptr) {
        check = 0;
        CAPI_NODE_LOGI("TextPickerCascadeTest_b1", "SetIconAtIndex ret nullptr");
    }
    ASSERT_EQ(check, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value TextPickerCascadeTest_b2(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("TextPickerCascadeTest_b2", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    int len = 5;
    char data[] = "";
    int check = 1;
    auto array = OH_ArkUI_TextPickerRangeContentArray_Create(len);
    OH_ArkUI_TextPickerRangeContentArray_SetIconAtIndex(array, data, 0);
    CAPI_NODE_LOGI("TextPickerCascadeTest_b2", "SetIconAtIndex ret1 %{public}s",
        ((((ArkUiTextPickerRangeContentArray*)array)->rangeContent[0])).icon);
    char expect[] = {0};
    snprintf(expect, sizeof(expect), "%s", ((((ArkUiTextPickerRangeContentArray*)array)->rangeContent[0])).icon);
    ASSERT_STREQ(data, expect);
    NAPI_END;
}

static napi_value TextPickerCascadeTest_c(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("TextPickerCascadeTest_c", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    int len = 5;
    char data[12] = "test data";
    auto array = OH_ArkUI_TextPickerRangeContentArray_Create(len);
    OH_ArkUI_TextPickerRangeContentArray_SetTextAtIndex(array, data, 0);
    CAPI_NODE_LOGI("TextPickerCascadeTest_c", "SetTextAtIndex ret void,check: %{public}s",
    ((((ArkUiTextPickerRangeContentArray*)array)->rangeContent[0])).text);
    char expect[12] = {0};
    snprintf(expect, sizeof(expect), "%s", ((((ArkUiTextPickerRangeContentArray*)array)->rangeContent[0])).text);
    ASSERT_STREQ(data, expect);
    NAPI_END;
}


static napi_value TextPickerCascadeTest_c1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("TextPickerCascadeTest_c1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    int len = 5;
    char data[12] = "test data";
    int check = 1;
    auto array = OH_ArkUI_TextPickerRangeContentArray_Create(len);
    OH_ArkUI_TextPickerRangeContentArray_SetTextAtIndex(array, data, -1);
    if (((((ArkUiTextPickerRangeContentArray*)array)->rangeContent[0])).text == nullptr) {
        check = 0;
        CAPI_NODE_LOGI("TextPickerCascadeTest_c1", "SetTextAtIndex ret nullptr");
    }
    ASSERT_EQ(check, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value TextPickerCascadeTest_c2(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("TextPickerCascadeTest_c2", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    int len = 5;
    char data[] = "";
    int check = 1;
    auto array = OH_ArkUI_TextPickerRangeContentArray_Create(len);
    OH_ArkUI_TextPickerRangeContentArray_SetTextAtIndex(array, data, 0);
    CAPI_NODE_LOGI("TextPickerCascadeTest_c2", "SetTextAtIndex ret1 %{public}s",
        ((((ArkUiTextPickerRangeContentArray*)array)->rangeContent[0])).text);
    char expect[] = {0};
    snprintf(expect, sizeof(expect), "%s", ((((ArkUiTextPickerRangeContentArray*)array)->rangeContent[0])).text);
    ASSERT_STREQ(data, expect);
    NAPI_END;
}

static napi_value TextPickerCascadeTest_d(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("TextPickerCascadeTest_d", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    int len = 6;
    auto ret = OH_ArkUI_TextCascadePickerRangeContentArray_Create(len);
    int check = ((ret == nullptr) ? ARKUI_ERROR_CODE_PARAM_INVALID : ARKUI_ERROR_CODE_NO_ERROR);
    CAPI_NODE_LOGI("TextPickerCascadeTest_d", "check %{public}d", check);
    ASSERT_EQ(check, ARKUI_ERROR_CODE_NO_ERROR);

    OH_ArkUI_TextCascadePickerRangeContentArray_Destroy(ret);
    CAPI_NODE_LOGI("TextPickerCascadeTest_d", "Destroy ret void");
    NAPI_END;
}

static napi_value TextPickerCascadeTest_d1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("TextPickerCascadeTest_d1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    int len = 0;
    auto ret = OH_ArkUI_TextCascadePickerRangeContentArray_Create(len);
    int check = ((ret == nullptr) ? ARKUI_ERROR_CODE_PARAM_INVALID : ARKUI_ERROR_CODE_NO_ERROR);
    CAPI_NODE_LOGI("TextPickerCascadeTest_d1", "check %{public}d", check);
    ASSERT_EQ(check, ARKUI_ERROR_CODE_PARAM_INVALID);
    NAPI_END;
}

static napi_value TextPickerCascadeTest_d2(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("TextPickerCascadeTest_d2", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    int len = 0;
    auto ret = OH_ArkUI_TextCascadePickerRangeContentArray_Create(len);
    ASSERT_OBJ(ret, nullptr);
    NAPI_END;
}

typedef int ArkUI_Int32;
typedef struct ArkUiTextCascadePickerRangeContentArray {
    ArkUI_CharPtr text;
    ArkUI_Int32 rangeContentArraySize;
    ArkUiTextCascadePickerRangeContentArray* children;
}ArkUiTextCascadePickerRangeContentArray;

static napi_value TextPickerCascadeTest_e(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("TextPickerCascadeTest_e", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    int len = 6;
    char data[12] = "test data";
    auto array = OH_ArkUI_TextCascadePickerRangeContentArray_Create(len);
    OH_ArkUI_TextCascadePickerRangeContentArray_SetTextAtIndex(array, data, 0);

    CAPI_NODE_LOGI("TextPickerCascadeTest_e", "SetTextAtIndex check %{public}s",
                (((ArkUiTextCascadePickerRangeContentArray*)array)[0]).text);
    char expect[12] = {0};
    snprintf(expect, sizeof(expect), "%s", (((ArkUiTextCascadePickerRangeContentArray*)array)[0]).text);
    ASSERT_STREQ(data, expect);
    NAPI_END;
}


static napi_value TextPickerCascadeTest_e1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("TextPickerCascadeTest_e1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    int len = 6;
    char data[12] = "test data";
    auto array = OH_ArkUI_TextCascadePickerRangeContentArray_Create(len);
    OH_ArkUI_TextCascadePickerRangeContentArray_SetTextAtIndex(array, data, -1);

    CAPI_NODE_LOGI("TextPickerCascadeTest_e1", "SetTextAtIndex ret void");
    int check = 1;
    if ((((ArkUiTextCascadePickerRangeContentArray*)array)[0]).text == nullptr) {
        check = 0;
        CAPI_NODE_LOGI("TextPickerCascadeTest_e1", "SetTextAtIndex ret nullptr");
    }
    ASSERT_EQ(check, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value TextPickerCascadeTest_e2(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("TextPickerCascadeTest_e2", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    int len = 6;
    char data[] = "";
    auto array = OH_ArkUI_TextCascadePickerRangeContentArray_Create(len);
    OH_ArkUI_TextCascadePickerRangeContentArray_SetTextAtIndex(array, data, 0);
    CAPI_NODE_LOGI("TextPickerCascadeTest_e2", "SetTextAtIndex check %{public}s",
        (((ArkUiTextCascadePickerRangeContentArray*)array)[0]).text);
    char expect[] = {0};
    snprintf(expect, sizeof(expect), "%s", (((ArkUiTextCascadePickerRangeContentArray*)array)[0]).text);
    ASSERT_STREQ(data, expect);
    NAPI_END;
}

static napi_value TextPickerCascadeTest_f(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("TextPickerCascadeTest_f", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    int len = 6;
    char data[12] = "test data";
    auto array = OH_ArkUI_TextCascadePickerRangeContentArray_Create(len);
    auto child = OH_ArkUI_TextCascadePickerRangeContentArray_Create(1);

    OH_ArkUI_TextCascadePickerRangeContentArray_SetTextAtIndex(child, data, 0);
    OH_ArkUI_TextCascadePickerRangeContentArray_SetChildAtIndex(array, child, 0);
    CAPI_NODE_LOGI("TextPickerCascadeTest_f", "SetChildAtIndex chiled %{public}s",
                 (((ArkUiTextCascadePickerRangeContentArray*)array)[0]).children->text);
    char expect[12] = {0};
    snprintf(expect, sizeof(expect), "%s", (((ArkUiTextCascadePickerRangeContentArray*)array)[0]).children->text);
    ASSERT_STREQ(data, expect);
    NAPI_END;
}

static napi_value TextPickerCascadeTest_f1(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("TextPickerCascadeTest_f1", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    int len = 6;
    char data[12] = "test data";
    auto array = OH_ArkUI_TextCascadePickerRangeContentArray_Create(len);
    auto child = OH_ArkUI_TextCascadePickerRangeContentArray_Create(1);

    OH_ArkUI_TextCascadePickerRangeContentArray_SetTextAtIndex(child, data, -1);
    OH_ArkUI_TextCascadePickerRangeContentArray_SetChildAtIndex(array, child, -1);
    int check = 1;
    if ((((ArkUiTextCascadePickerRangeContentArray*)array)[0]).children == nullptr ||
       (((ArkUiTextCascadePickerRangeContentArray*)array)[0]).children->text == nullptr) {
        check = 0;
        CAPI_NODE_LOGI("TextPickerCascadeTest_f1", "SetTextAtIndex ret nullptr");
    }
    ASSERT_EQ(check, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value TextPickerCascadeTest_f2(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("TextPickerCascadeTest_f2", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    int len = INT32_MAX;
    char data[12] = "test data";
    auto array = OH_ArkUI_TextCascadePickerRangeContentArray_Create(10);
    auto child = OH_ArkUI_TextCascadePickerRangeContentArray_Create(1);

    OH_ArkUI_TextCascadePickerRangeContentArray_SetTextAtIndex(child, data, len);
    OH_ArkUI_TextCascadePickerRangeContentArray_SetChildAtIndex(array, child, len);

    int check = 1;
    if ((((ArkUiTextCascadePickerRangeContentArray*)array)[0]).children == nullptr ||
       (((ArkUiTextCascadePickerRangeContentArray*)array)[0]).children->text == nullptr) {
        check = 0;
        CAPI_NODE_LOGI("TextPickerCascadeTest_f2", "SetTextAtIndex ret nullptr");
    }
    ASSERT_EQ(check, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}

static napi_value TextPickerCascadeTest_f3(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("TextPickerCascadeTest_f3", "CreateNativeNode");
    NAPI_START(customSpan, ARKUI_NODE_CUSTOM_SPAN);
    int len = INT32_MAX - 1;
    char data[12] = "test data";
    auto array = OH_ArkUI_TextCascadePickerRangeContentArray_Create(10);
    auto child = OH_ArkUI_TextCascadePickerRangeContentArray_Create(1);

    OH_ArkUI_TextCascadePickerRangeContentArray_SetTextAtIndex(child, data, len);
    OH_ArkUI_TextCascadePickerRangeContentArray_SetChildAtIndex(array, child, len);

    int check = 1;
    if ((((ArkUiTextCascadePickerRangeContentArray*)array)[0]).children == nullptr ||
       (((ArkUiTextCascadePickerRangeContentArray*)array)[0]).children->text == nullptr) {
        check = 0;
        CAPI_NODE_LOGI("TextPickerCascadeTest_f3", "SetTextAtIndex ret nullptr");
    }
    ASSERT_EQ(check, ARKUI_ERROR_CODE_NO_ERROR);
    NAPI_END;
}
} // namespace ArkUICapiTest