/*
 * Copyright (c) 2025 Huawei Device Co., Ltd.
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
#include "common/common.h"
#include "TextMarqueeOptions/TextMarqueeOptionsTest.cpp"
#include "TextMarqueeOptions/ControllerBaseCreatTest.cpp"
#include "BindSelectionMenu/BindSelectionMenuTest.cpp"
#include "TextEditMenuOptions/TextEditMenuOptionsTest.cpp"
#include "text/text_CustomSpan_test.cpp"
#include "text/TextMenuItemIdTest.cpp"
#include "system/system_ColorFontChange_test.cpp"

namespace ArkUICapiTest {

const napi_property_descriptor TEST_DESCRIPTORS[] = {
    {"TextMarqueeOptionsTest", nullptr, TextMarqueeOptionsTest, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"ControllerBaseCreatTest", nullptr, ControllerBaseCreatTest, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"Test_OH_ArkUI_TextSelectionMenuOptions01", nullptr, Test_OH_ArkUI_TextSelectionMenuOptions01,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"Test_OH_ArkUI_TextSelectionMenuOptions02", nullptr, Test_OH_ArkUI_TextSelectionMenuOptions02,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"Test_OH_ArkUI_TextSelectionMenuOptions03", nullptr, Test_OH_ArkUI_TextSelectionMenuOptions03,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"Test_OH_ArkUI_TextSelectionMenuOptions04", nullptr, Test_OH_ArkUI_TextSelectionMenuOptions04,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"Test_OH_ArkUI_TextSelectionMenuOptions05", nullptr, Test_OH_ArkUI_TextSelectionMenuOptions05,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"Test_OH_ArkUI_TextSelectionMenuOptions06", nullptr, Test_OH_ArkUI_TextSelectionMenuOptions06,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"Test_OH_ArkUI_TextSelectionMenuOptions07", nullptr, Test_OH_ArkUI_TextSelectionMenuOptions07,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"Test_OH_ArkUI_TextSelectionMenuOptions08", nullptr, Test_OH_ArkUI_TextSelectionMenuOptions08,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"Test_OH_ArkUI_TextSelectionMenuOptions09", nullptr, Test_OH_ArkUI_TextSelectionMenuOptions09,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"Test_OH_ArkUI_TextSelectionMenuOptions10", nullptr, Test_OH_ArkUI_TextSelectionMenuOptions10,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"Test_OH_ArkUI_TextSelectionMenuOptions11", nullptr, Test_OH_ArkUI_TextSelectionMenuOptions11,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"Test_OH_ArkUI_TextSelectionMenuOptions12", nullptr, Test_OH_ArkUI_TextSelectionMenuOptions12,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"Test_OH_ArkUI_TextSelectionMenuOptions13", nullptr, Test_OH_ArkUI_TextSelectionMenuOptions13,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"Test_OH_ArkUI_TextSelectionMenuOptions14", nullptr, Test_OH_ArkUI_TextSelectionMenuOptions14,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"Test_OH_ArkUI_TextSelectionMenuOptions15", nullptr, Test_OH_ArkUI_TextSelectionMenuOptions15,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"Test_OH_ArkUI_TextSelectionMenuOptions16", nullptr, Test_OH_ArkUI_TextSelectionMenuOptions16,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"Test_OH_ArkUI_TextSelectionMenuOptions17", nullptr, Test_OH_ArkUI_TextSelectionMenuOptions17,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"Test_OH_ArkUI_TextEditMenuOptions01", nullptr, Test_OH_ArkUI_TextEditMenuOptions01,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"Test_OH_ArkUI_TextEditMenuOptions02", nullptr, Test_OH_ArkUI_TextEditMenuOptions02,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"Test_OH_ArkUI_TextEditMenuOptions03", nullptr, Test_OH_ArkUI_TextEditMenuOptions03,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"Test_OH_ArkUI_TextEditMenuOptions04", nullptr, Test_OH_ArkUI_TextEditMenuOptions04,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"Test_OH_ArkUI_TextEditMenuOptions05", nullptr, Test_OH_ArkUI_TextEditMenuOptions05,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"Test_OH_ArkUI_TextEditMenuOptions06", nullptr, Test_OH_ArkUI_TextEditMenuOptions06,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"Test_OH_ArkUI_TextEditMenuOptions07", nullptr, Test_OH_ArkUI_TextEditMenuOptions07,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"textCustomSpanTest001", nullptr, textCustomSpanTest001, nullptr, nullptr, nullptr, napi_default, nullptr},
    {"textCustomSpanTest002", nullptr, textCustomSpanTest002, nullptr, nullptr, nullptr, napi_default, nullptr},
    {"textCustomSpanTest003", nullptr, textCustomSpanTest003, nullptr, nullptr, nullptr, napi_default, nullptr},
    {"textCustomSpanTest004", nullptr, textCustomSpanTest004, nullptr, nullptr, nullptr, napi_default, nullptr},
    {"textCustomSpanTest005", nullptr, textCustomSpanTest005, nullptr, nullptr, nullptr, napi_default, nullptr},
    {"textCustomSpanTest006", nullptr, textCustomSpanTest006, nullptr, nullptr, nullptr, napi_default, nullptr},
    {"textCustomSpanTest007", nullptr, textCustomSpanTest007, nullptr, nullptr, nullptr, napi_default, nullptr},
    {"textCustomSpanTest008", nullptr, textCustomSpanTest008, nullptr, nullptr, nullptr, napi_default, nullptr},
    {"textCustomSpanTest009", nullptr, textCustomSpanTest009, nullptr, nullptr, nullptr, napi_default, nullptr},
    {"TextMenuItemId_001", nullptr, TextMenuItemId_001, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_002", nullptr, TextMenuItemId_002, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_003", nullptr, TextMenuItemId_003, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_004", nullptr, TextMenuItemId_004, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_005", nullptr, TextMenuItemId_005, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_006", nullptr, TextMenuItemId_006, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_007", nullptr, TextMenuItemId_007, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_008", nullptr, TextMenuItemId_008, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_009", nullptr, TextMenuItemId_009, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_010", nullptr, TextMenuItemId_010, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_011", nullptr, TextMenuItemId_011, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_012", nullptr, TextMenuItemId_012, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_013", nullptr, TextMenuItemId_013, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_014", nullptr, TextMenuItemId_014, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_015", nullptr, TextMenuItemId_015, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_016", nullptr, TextMenuItemId_016, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_017", nullptr, TextMenuItemId_017, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_018", nullptr, TextMenuItemId_018, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_035", nullptr, TextMenuItemId_035, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_036", nullptr, TextMenuItemId_036, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_037", nullptr, TextMenuItemId_037, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_038", nullptr, TextMenuItemId_038, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_039", nullptr, TextMenuItemId_039, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_040", nullptr, TextMenuItemId_040, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_041", nullptr, TextMenuItemId_041, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_042", nullptr, TextMenuItemId_042, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_043", nullptr, TextMenuItemId_043, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_044", nullptr, TextMenuItemId_044, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_045", nullptr, TextMenuItemId_045, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_046", nullptr, TextMenuItemId_046, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_047", nullptr, TextMenuItemId_047, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_048", nullptr, TextMenuItemId_048, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_049", nullptr, TextMenuItemId_049, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_050", nullptr, TextMenuItemId_050, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_051", nullptr, TextMenuItemId_051, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_052", nullptr, TextMenuItemId_052, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_053", nullptr, TextMenuItemId_053, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_054", nullptr, TextMenuItemId_054, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_055", nullptr, TextMenuItemId_055, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_056", nullptr, TextMenuItemId_056, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_057", nullptr, TextMenuItemId_057, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_058", nullptr, TextMenuItemId_058, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_059", nullptr, TextMenuItemId_059, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"TextMenuItemId_060", nullptr, TextMenuItemId_060, nullptr, nullptr, nullptr,
        napi_default, nullptr},
    {"testRegisterSystemFontStyleChangeEvent_003", nullptr, testRegisterSystemFontStyleChangeEvent_003,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"testUnregisterSystemFontStyleChangeEvent_004", nullptr, testUnregisterSystemFontStyleChangeEvent_004,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"testSystemFontStyleEvent_GetFontSizeScale_005", nullptr, testSystemFontStyleEvent_GetFontSizeScale_005,
        nullptr, nullptr, nullptr, napi_default, nullptr},
    {"testSystemFontStyleEvent_GetFontWeightScale_006", nullptr, testSystemFontStyleEvent_GetFontWeightScale_006,
        nullptr, nullptr, nullptr,
        napi_default, nullptr},
};

EXTERN_C_START
static napi_value Init(napi_env env, napi_value exports)
{
    if ((env == nullptr) || (exports == nullptr)) {
        CAPI_NODE_LOGE("Init", "env or exports is null");
        return nullptr;
    }

    if (napi_define_properties(env, exports, sizeof(TEST_DESCRIPTORS) / sizeof(TEST_DESCRIPTORS[0]),
        TEST_DESCRIPTORS) != napi_ok) {
        CAPI_NODE_LOGE("Init", "napi_define_properties failed");
        return nullptr;
    }
    return exports;
}
EXTERN_C_END

static napi_module g_module = {
    .nm_version = 1,
    .nm_flags = 0,
    .nm_filename = nullptr,
    .nm_register_func = Init,
    .nm_modname = "entry1",
    .nm_priv = ((void *)0),
    .reserved = {0}
};

extern "C" __attribute__((constructor)) void RegisterModule(void)
{
    napi_module_register(&g_module);
}
} // namespace ArkUICapiTest
