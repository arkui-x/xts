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

#include <cstdarg>
#include <cstdio>
#include <string>

#include "arkui/native_animate.h"
#include "arkui/native_interface.h"
#include "arkui/native_node.h"
#include "arkui/native_node_napi.h"
#include "arkui/drag_and_drop.h"
#include "napi/native_api.h"
#define PARAM_0 0
#define PARAM_1 1
#define PARAM_2 2
#define PARAM_3 3
#define PARAM_NEGATIVE_3 (-3)
#define PARAM_4 4
#define PARAM_5 5
#define PARAM_6 6
#define PARAM_7 7
#define PARAM_8 8
#define PARAM_9 9
#define PARAM_10 10
#define PARAM_11 11
#define PARAM_12 12
#define PARAM_13 13
#define PARAM_14 14
#define PARAM_15 15
#define PARAM_16 16
#define PARAM_17 17
#define PARAM_18 18
#define PARAM_19 19
#define PARAM_20 20
#define PARAM_80 80
namespace {
constexpr char LOG_TAG[] = "NativeCapiNode2";
static ArkUI_NumberValue showCounterArray[] = {{.i32 = true},
                                               {.f32 = 50.0f},
                                               {.i32 = true}};

void LogPrint(const char* level, const char* fmt, ...)
{
    char message[2048] = { 0 };
    va_list args;
    va_start(args, fmt);
    std::vsnprintf(message, sizeof(message), fmt, args);
    va_end(args);

    std::fprintf(stderr, "%s/%s: %s\n", level, LOG_TAG, message);
    std::fflush(stderr);
}

#define CAPI_NODE_LOGI(...) LogPrint("I", __VA_ARGS__)
#define CAPI_NODE_LOGE(...) LogPrint("E", __VA_ARGS__)

ArkUI_NodeHandle g_rootNode = nullptr;
ArkUI_NodeHandle g_textNode1 = nullptr;
ArkUI_NodeHandle g_textNode2 = nullptr;
ArkUI_NodeContentHandle g_contentHandle = nullptr;
std::string g_lastError = "OK";
bool g_animationStarted = false;
bool g_nodeAdded = false;
bool g_pendingAddOnAttach = false;

struct AnimationContext {
    ArkUI_NativeNodeAPI_1* nodeApi = nullptr;
    ArkUI_NativeAnimateAPI_1* animateApi = nullptr;
    ArkUI_ContextHandle context = nullptr;
    ArkUI_NodeHandle targetNode = nullptr;
};

AnimationContext g_animationContext;

napi_value CreateString(napi_env env, const std::string& text)
{
    napi_value result = nullptr;
    napi_create_string_utf8(env, text.c_str(), NAPI_AUTO_LENGTH, &result);
    return result;
}

int32_t SetNumberAttribute(ArkUI_NativeNodeAPI_1* nodeApi, ArkUI_NodeHandle node, const char* attrName,
    ArkUI_NodeAttributeType type, const ArkUI_NumberValue* values, int32_t size)
{
    ArkUI_AttributeItem item;
    item.value = values;
    item.size = size;
    item.string = nullptr;
    item.object = nullptr;
    int32_t ret = nodeApi->setAttribute(node, type, &item);
    CAPI_NODE_LOGI("    setAttribute %s(type=%d) ret=%d node=%p", attrName, static_cast<int32_t>(type), ret,
        static_cast<void*>(node));
    return ret;
}

int32_t SetStringAttribute(ArkUI_NativeNodeAPI_1* nodeApi, ArkUI_NodeHandle node, const char* attrName,
    ArkUI_NodeAttributeType type, const char* value)
{
    ArkUI_AttributeItem item;
    item.value = nullptr;
    item.size = 0;
    item.string = value;
    item.object = nullptr;
    int32_t ret = nodeApi->setAttribute(node, type, &item);
    CAPI_NODE_LOGI("    setAttribute %s(type=%d) ret=%d node=%p", attrName, static_cast<int32_t>(type), ret,
        static_cast<void*>(node));
    return ret;
}

int32_t AddRootNodeToContent(const char* reason)
{
    if (g_contentHandle == nullptr || g_rootNode == nullptr) {
        CAPI_NODE_LOGE("    AddRootNodeToContent skipped(%s): content=%p root=%p", reason,
            static_cast<void*>(g_contentHandle), static_cast<void*>(g_rootNode));
        return ARKUI_ERROR_CODE_PARAM_INVALID;
    }
    if (g_nodeAdded) {
        CAPI_NODE_LOGI("    AddRootNodeToContent skipped(%s): already added", reason);
        return ARKUI_ERROR_CODE_NO_ERROR;
    }
    int32_t ret = OH_ArkUI_NodeContent_AddNode(g_contentHandle, g_rootNode);
    CAPI_NODE_LOGI("    NodeContent_AddNode reason=%s ret=%d content=%p root=%p", reason, ret,
        static_cast<void*>(g_contentHandle), static_cast<void*>(g_rootNode));
    if (ret == ARKUI_ERROR_CODE_NO_ERROR) {
        g_nodeAdded = true;
        g_pendingAddOnAttach = false;
    }
    return ret;
}

void DestroyCurrentNodes(ArkUI_NativeNodeAPI_1* nodeApi)
{
    if (g_contentHandle != nullptr && g_rootNode != nullptr) {
        int32_t removeRet = OH_ArkUI_NodeContent_RemoveNode(g_contentHandle, g_rootNode);
        CAPI_NODE_LOGI("    NodeContent_RemoveNode ret=%d content=%p root=%p", removeRet,
            static_cast<void*>(g_contentHandle), static_cast<void*>(g_rootNode));
    }

    if (nodeApi != nullptr) {
        if (g_rootNode != nullptr && g_textNode1 != nullptr && nodeApi->removeChild != nullptr) {
            int32_t removeChildRet = nodeApi->removeChild(g_rootNode, g_textNode1);
            CAPI_NODE_LOGI("    removeChild(root,text) ret=%d root=%p text=%p", removeChildRet,
                static_cast<void*>(g_rootNode), static_cast<void*>(g_textNode1));
        }
        if (g_textNode1 != nullptr && nodeApi->disposeNode != nullptr) {
            nodeApi->disposeNode(g_textNode1);
        }
        if (g_rootNode != nullptr && nodeApi->disposeNode != nullptr) {
            nodeApi->disposeNode(g_rootNode);
        }
    }

    g_rootNode = nullptr;
    g_textNode1 = nullptr;
    g_textNode2 = nullptr;
    g_contentHandle = nullptr;
    g_animationContext = {};
    g_animationStarted = false;
    g_nodeAdded = false;
    g_pendingAddOnAttach = false;
}

std::string PrepareApis(napi_env env, napi_callback_info info, ArkUI_NodeContentHandle& contentHandle,
    ArkUI_NativeNodeAPI_1*& nodeApi)
{
    size_t argc = 1;
    napi_value args[1] = { nullptr };
    if (napi_get_cb_info(env, info, &argc, args, nullptr, nullptr) != napi_ok || argc < 1) {
        CAPI_NODE_LOGE("    createNativeLayout called without NodeContent");
        return "createNativeLayout(rootSlot) requires one NodeContent parameter.";
    }

    if (OH_ArkUI_GetNodeContentFromNapiValue(env, args[0], &contentHandle) != 0 || contentHandle == nullptr) {
        CAPI_NODE_LOGE("    OH_ArkUI_GetNodeContentFromNapiValue failed");
        return "Failed to unwrap NodeContent from ArkTS parameter.";
    }

    OH_ArkUI_GetModuleInterface(ARKUI_NATIVE_NODE, ArkUI_NativeNodeAPI_1, nodeApi);
    if (nodeApi == nullptr) {
        CAPI_NODE_LOGE("    nodeApi == nullptr: nodeApi=%p", nodeApi);
        return "nodeApi == nullptr";
    }
    if (nodeApi->createNode == nullptr) {
        CAPI_NODE_LOGE("    nodeApi->createNode == nullptr: nodeApi=%p", nodeApi);
        return "nodeApi->createNode == nullptr.";
    }
    if (nodeApi->addChild == nullptr) {
        CAPI_NODE_LOGE("    nodeApi->addChild == nullptr: nodeApi=%p", nodeApi);
        return "nodeApi->addChild == nullptr.";
    }
    if (nodeApi->setAttribute == nullptr) {
        CAPI_NODE_LOGE("    nodeApi->setAttribute == nullptr: nodeApi=%p", nodeApi);
        return "nodeApi->setAttribute == nullptr.";
    }
    if (nodeApi->disposeNode == nullptr) {
        CAPI_NODE_LOGE("    nodeApi->disposeNode == nullptr: nodeApi=%p", nodeApi);
        return "nodeApi->disposeNode == nullptr.";
    }

    return "";
}

ArkUI_NodeHandle CreateLayoutColumn(ArkUI_NativeNodeAPI_1* nodeAPI)
{
    auto startDrag = nodeAPI->createNode(ARKUI_NODE_COLUMN);
    ArkUI_NumberValue WidthPercentValue[] = {1 };
    ArkUI_AttributeItem WidthItemPercent = {WidthPercentValue, PARAM_1};
    ArkUI_NumberValue HeightPercentValue[] = {PARAM_1};
    ArkUI_AttributeItem HeightPercentItem = {HeightPercentValue, PARAM_1};
    nodeAPI->setAttribute(startDrag, NODE_WIDTH_PERCENT, &WidthItemPercent);
    nodeAPI->setAttribute(startDrag, NODE_HEIGHT_PERCENT, &HeightPercentItem);
    return startDrag;
}

ArkUI_NodeHandle CreateFirstTextInput(ArkUI_NativeNodeAPI_1* nodeAPI, const ArkUI_AttributeItem& marginItem,
    const ArkUI_AttributeItem& maxLengthItem1, uint32_t& getColorTextInput)
{
    auto textInput = nodeAPI->createNode(ARKUI_NODE_TEXT_INPUT);
    ArkUI_AttributeItem input_Item = {.string = "TEXT_INPUT测试"};
    nodeAPI->setAttribute(textInput, NODE_TEXT_INPUT_TEXT, &input_Item);
    nodeAPI->setAttribute(textInput, NODE_MARGIN, &marginItem);
    nodeAPI->registerNodeEvent(textInput, NODE_ON_DRAG_START, PARAM_2, nullptr);
    ArkUI_SelectedDragPreviewStyle *textInput_options = OH_ArkUI_SelectedDragPreviewStyle_Create();
    OH_ArkUI_SelectedDragPreviewStyle_SetColor(textInput_options, 0xFFFFFF00);
    getColorTextInput = OH_ArkUI_SelectedDragPreviewStyle_GetColor(textInput_options);
    nodeAPI->setAttribute(textInput, NODE_TEXT_INPUT_MAX_LENGTH, &maxLengthItem1);

    auto options1 = OH_ArkUI_ShowCounterConfig_Create();
    OH_ArkUI_ShowCounterConfig_SetCounterTextColor(options1, 0xFF0000FF);
    OH_ArkUI_ShowCounterConfig_SetCounterTextOverflowColor(options1, 0xFFFFFF00);
    ArkUI_AttributeItem LABEL_Item1 = {.value = showCounterArray, .size = 3, .object =options1};
    nodeAPI->setAttribute(textInput, NODE_TEXT_INPUT_SHOW_COUNTER, &LABEL_Item1);

    ArkUI_AttributeItem textInputColorItem = {.size = PARAM_1, .object = textInput_options};
    nodeAPI->setAttribute(textInput, NODE_TEXT_INPUT_SELECTED_DRAG_PREVIEW_STYLE, &textInputColorItem);
    ArkUI_AttributeItem textInput_test_id_item = {};
    textInput_test_id_item.string = "textInput_test_capi";
    nodeAPI->setAttribute(textInput, NODE_ID, &textInput_test_id_item);
    return textInput;
}

ArkUI_NodeHandle CreateSecondTextInput(ArkUI_NativeNodeAPI_1* nodeAPI, const ArkUI_AttributeItem& marginItem,
    const ArkUI_AttributeItem& maxLengthItem1, uint32_t& getColorTextInput2)
{
    auto textInput2 = nodeAPI->createNode(ARKUI_NODE_TEXT_INPUT);
    ArkUI_AttributeItem input_Item2 = {.string = "TEXT_INPUT测试"};
    nodeAPI->setAttribute(textInput2, NODE_TEXT_INPUT_TEXT, &input_Item2);
    nodeAPI->setAttribute(textInput2, NODE_MARGIN, &marginItem);
    nodeAPI->registerNodeEvent(textInput2, NODE_ON_DRAG_START, PARAM_2, nullptr);
    nodeAPI->setAttribute(textInput2, NODE_TEXT_INPUT_MAX_LENGTH, &maxLengthItem1);

    auto options2 = OH_ArkUI_ShowCounterConfig_Create();
    OH_ArkUI_ShowCounterConfig_SetCounterTextColor(options2, 0xFFFFFF00);
    OH_ArkUI_ShowCounterConfig_SetCounterTextOverflowColor(options2, 0xFF0000FF);
    ArkUI_AttributeItem ShowCounterConfig_Item2 = {.value = showCounterArray, .size = 3, .object =options2};
    nodeAPI->setAttribute(textInput2, NODE_TEXT_INPUT_SHOW_COUNTER, &ShowCounterConfig_Item2);

    ArkUI_SelectedDragPreviewStyle *textInput_options2 = OH_ArkUI_SelectedDragPreviewStyle_Create();
    OH_ArkUI_SelectedDragPreviewStyle_SetColor(textInput_options2, 0xFFFF75FF);
    getColorTextInput2 = OH_ArkUI_SelectedDragPreviewStyle_GetColor(textInput_options2);
    ArkUI_AttributeItem textInputColorItem2 = {.size = PARAM_1, .object = textInput_options2};
    nodeAPI->setAttribute(textInput2, NODE_TEXT_INPUT_SELECTED_DRAG_PREVIEW_STYLE, &textInputColorItem2);
    return textInput2;
}

ArkUI_NodeHandle CreatePreviewColorText(ArkUI_NativeNodeAPI_1* nodeAPI, const std::string& contentText,
    const ArkUI_AttributeItem& marginItem)
{
    auto text = nodeAPI->createNode(ARKUI_NODE_TEXT);
    ArkUI_AttributeItem LABEL_Item = {.string = contentText.c_str()};
    ArkUI_NumberValue fontSize[] = {PARAM_20};
    ArkUI_AttributeItem Font_Item = {fontSize, PARAM_1};
    nodeAPI->setAttribute(text, NODE_TEXT_CONTENT, &LABEL_Item);
    nodeAPI->setAttribute(text, NODE_TEXT_FONT, &Font_Item);
    nodeAPI->setAttribute(text, NODE_MARGIN, &marginItem);
    nodeAPI->registerNodeEvent(text, NODE_ON_PRE_DRAG, PARAM_1, nullptr);
    return text;
}

bool AddLayoutChildren(ArkUI_NativeNodeAPI_1* nodeAPI, ArkUI_NodeHandle startDrag, ArkUI_NodeHandle text,
    ArkUI_NodeHandle textInput, ArkUI_NodeHandle text2, ArkUI_NodeHandle textInput2)
{
    int32_t addChildRet1 = nodeAPI->addChild(startDrag, text);
    int32_t addChildRet3 = nodeAPI->addChild(startDrag, textInput);
    int32_t addChildRet2 = nodeAPI->addChild(startDrag, text2);
    int32_t addChildRet4 = nodeAPI->addChild(startDrag, textInput2);
    CAPI_NODE_LOGI("    addChild(column, text) ret=%d column=%p text=%p", addChildRet1,
        static_cast<void*>(startDrag), static_cast<void*>(text));
    CAPI_NODE_LOGI("    addChild(column, text) ret=%d column=%p text=%p", addChildRet2,
        static_cast<void*>(startDrag), static_cast<void*>(text2));
    CAPI_NODE_LOGI("    addChild(column, text) ret=%d column=%p text=%p", addChildRet3,
        static_cast<void*>(startDrag), static_cast<void*>(textInput));
    if (addChildRet1 != ARKUI_ERROR_CODE_NO_ERROR || addChildRet2 != ARKUI_ERROR_CODE_NO_ERROR) {
        nodeAPI->disposeNode(text);
        nodeAPI->disposeNode(text2);
        nodeAPI->disposeNode(startDrag);
        g_lastError = "addChild(column, text) failed.";
        CAPI_NODE_LOGE("    %s", g_lastError.c_str());
        return false;
    }
    return true;
}

void MountLayout(ArkUI_NodeContentHandle contentHandle, ArkUI_NodeHandle startDrag,
    ArkUI_NodeHandle text, ArkUI_NodeHandle text2)
{
    g_rootNode = startDrag;
    g_textNode1 = text;
    g_textNode2 = text2;
    g_contentHandle = contentHandle;
    g_nodeAdded = false;
    g_pendingAddOnAttach = false;

    int32_t addNodeRet = AddRootNodeToContent("create");
    if (addNodeRet != ARKUI_ERROR_CODE_NO_ERROR) {
        CAPI_NODE_LOGE("    Initial AddNode failed ret=%d, wait attach event for retry", addNodeRet);
        g_pendingAddOnAttach = true;
    }
}

} // namespace

static napi_value CreateNativeLayout(napi_env env, napi_callback_info info)
{
    CAPI_NODE_LOGI("    CreateNativeLayout start");
    ArkUI_NodeContentHandle contentHandle = nullptr;
    ArkUI_NativeNodeAPI_1* nodeAPI = nullptr;
    std::string error = PrepareApis(env, info, contentHandle, nodeAPI);
    if (!error.empty()) {
        g_lastError = error;
        CAPI_NODE_LOGE("    PrepareApis failed: %s", g_lastError.c_str());
        return CreateString(env, g_lastError);
    }

    DestroyCurrentNodes(nodeAPI);

    auto startDrag = CreateLayoutColumn(nodeAPI);
    ArkUI_NumberValue marginValue[] = {PARAM_5};
    ArkUI_AttributeItem marginItem = {marginValue, PARAM_1};
    ArkUI_NumberValue maxLengthValue1[] = {{.i32 = 5}};
    ArkUI_AttributeItem maxLengthItem1 = {maxLengthValue1, 1};
    uint32_t getColorTextInput;
    auto textInput = CreateFirstTextInput(nodeAPI, marginItem, maxLengthItem1, getColorTextInput);
    uint32_t getColorTextInput2;
    auto textInput2 = CreateSecondTextInput(nodeAPI, marginItem, maxLengthItem1, getColorTextInput2);

    std::string contentTextStr2 = std::to_string(getColorTextInput);
    std::string contentTextStr3 = std::to_string(getColorTextInput2);
    auto text = CreatePreviewColorText(nodeAPI, contentTextStr2, marginItem);
    auto text2 = CreatePreviewColorText(nodeAPI, contentTextStr3, marginItem);
    if (!AddLayoutChildren(nodeAPI, startDrag, text, textInput, text2, textInput2)) {
        return CreateString(env, g_lastError);
    }

    napi_value result;
    napi_create_uint32(env, getColorTextInput, &result);
    MountLayout(contentHandle, startDrag, text, text2);

    g_lastError = "OK";
    CAPI_NODE_LOGI("    CreateNativeLayout success");
    return CreateString(env, g_lastError);
}

static napi_value DestroyNativeLayout(napi_env env, napi_callback_info info)
{
    (void)env;
    (void)info;
    auto nodeApi = reinterpret_cast<ArkUI_NativeNodeAPI_1*>(
        OH_ArkUI_QueryModuleInterfaceByName(ARKUI_NATIVE_NODE, "ArkUI_NativeNodeAPI_1"));
    DestroyCurrentNodes(nodeApi);
    g_lastError = "OK";
    return nullptr;
}

static napi_value GetLastError(napi_env env, napi_callback_info info)
{
    (void)info;
    return CreateString(env, g_lastError);
}

EXTERN_C_START
static napi_value Init(napi_env env, napi_value exports)
{
    CAPI_NODE_LOGI("    Init called");
    napi_property_descriptor desc[] = {
        {
            .utf8name = "createNativeLayout",
            .method = CreateNativeLayout,
            .getter = nullptr,
            .setter = nullptr,
            .value = nullptr,
            .attributes = napi_default,
            .data = nullptr
        },
        {
            .utf8name = "destroyNativeLayout",
            .method = DestroyNativeLayout,
            .getter = nullptr,
            .setter = nullptr,
            .value = nullptr,
            .attributes = napi_default,
            .data = nullptr
        },
        {
            .utf8name = "getLastError",
            .method = GetLastError,
            .getter = nullptr,
            .setter = nullptr,
            .value = nullptr,
            .attributes = napi_default,
            .data = nullptr
        },
    };
    napi_define_properties(env, exports, sizeof(desc) / sizeof(desc[0]), desc);
    return exports;
}
EXTERN_C_END

static napi_module g_module = {
    .nm_version = 1,
    .nm_flags = 0,
    .nm_filename = nullptr,
    .nm_register_func = Init,
    .nm_modname = "entry2",
    .nm_priv = nullptr,
    .reserved = { 0 },
};

extern "C" __attribute__((constructor)) void RegisterEntry2Module(void)
{
    CAPI_NODE_LOGI("    RegisterEntryModule called");
    napi_module_register(&g_module);
}
