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

static napi_value TestArkUIAddApi015(napi_env env, napi_callback_info info)
{
    char *content = "C textStyle Test";
    auto ret = OH_ArkUI_ImageAnimatorFrameInfo_CreateFromString(content);
    OH_ArkUI_ImageAnimatorFrameInfo_SetHeight(ret, VALUE_0);
    auto value = OH_ArkUI_ImageAnimatorFrameInfo_GetHeight(ret);
    ASSERT_EQ(value, VALUE_0);
    NAPI_END;
}

static napi_value TestArkUIAddApi016(napi_env env, napi_callback_info info)
{
    char *content = "C textStyle Test";
    auto ret = OH_ArkUI_ImageAnimatorFrameInfo_CreateFromString(content);
    OH_ArkUI_ImageAnimatorFrameInfo_SetTop(ret, VALUE_0);
    auto value = OH_ArkUI_ImageAnimatorFrameInfo_GetTop(ret);
    ASSERT_EQ(value, VALUE_0);
    NAPI_END;
}

static napi_value TestArkUIAddApi017(napi_env env, napi_callback_info info)
{
    char *content = "C textStyle Test";
    auto ret = OH_ArkUI_ImageAnimatorFrameInfo_CreateFromString(content);
    OH_ArkUI_ImageAnimatorFrameInfo_SetLeft(ret, VALUE_0);
    auto value = OH_ArkUI_ImageAnimatorFrameInfo_GetLeft(ret);
    ASSERT_EQ(value, VALUE_0);
    NAPI_END;
}

static napi_value TestArkUIAddApi018(napi_env env, napi_callback_info info)
{
    char *content = "C textStyle Test";
    auto ret = OH_ArkUI_ImageAnimatorFrameInfo_CreateFromString(content);
    OH_ArkUI_ImageAnimatorFrameInfo_SetDuration(ret, VALUE_0);
    auto value = OH_ArkUI_ImageAnimatorFrameInfo_GetDuration(ret);
    ASSERT_EQ(value, VALUE_0);
    NAPI_END;
}

static napi_value TestArkUIAddApi019(napi_env env, napi_callback_info info)
{
    char *content = "C textStyle Test";
    auto ret = OH_ArkUI_ImageAnimatorFrameInfo_CreateFromString(content);
    OH_ArkUI_ImageAnimatorFrameInfo_SetWidth(ret, VALUE_0);
    auto value = OH_ArkUI_ImageAnimatorFrameInfo_GetWidth(ret);
    ASSERT_EQ(value, VALUE_0);
    OH_ArkUI_ImageAnimatorFrameInfo_Dispose(ret);
    NAPI_END;
}

static napi_value TestImageContentTransitionEffect001(napi_env env, napi_callback_info info)
{
    NAPI_START(image, ARKUI_NODE_IMAGE);
    ArkUI_ContentTransitionEffect* contentTransitionEffect = OH_ArkUI_ContentTransitionEffect_Create(1);
    ArkUI_AttributeItem ContentTransitionTypeItem = {.object = contentTransitionEffect};
    auto ret = nodeAPI->setAttribute(image, NODE_IMAGE_CONTENT_TRANSITION, &ContentTransitionTypeItem);
    ASSERT_EQ(ret, SUCCESS);
    ASSERT_EQ(nodeAPI->getAttribute(image, NODE_IMAGE_CONTENT_TRANSITION)->value[PARAM_0].i32, 1);
    NAPI_END;
}

static napi_value TestImageContentTransitionEffect002(napi_env env, napi_callback_info info)
{
    NAPI_START(image, ARKUI_NODE_IMAGE);
    ArkUI_ContentTransitionEffect* contentTransitionEffect = OH_ArkUI_ContentTransitionEffect_Create(0);
    ArkUI_AttributeItem ContentTransitionTypeItem = {.object = contentTransitionEffect};
    auto ret = nodeAPI->setAttribute(image, NODE_IMAGE_CONTENT_TRANSITION, &ContentTransitionTypeItem);
    ASSERT_EQ(ret, SUCCESS);
    ASSERT_EQ(nodeAPI->getAttribute(image, NODE_IMAGE_CONTENT_TRANSITION)->value[PARAM_0].i32, 0);
    NAPI_END;
}

static napi_value ArkUIRegisterOnWillDismissWithUserData(napi_env env, napi_callback_info info)
{
    int32_t retValue = -1;
    const auto nativeDialogAPI = reinterpret_cast<ArkUI_NativeDialogAPI_1 *>(
        OH_ArkUI_QueryModuleInterfaceByName(ARKUI_NATIVE_DIALOG, "ArkUI_NativeDialogAPI_1"));

    ArkUI_NativeDialogHandle handle = nativeDialogAPI->create();
    char *userData = "userData";
    retValue = nativeDialogAPI->registerOnWillDismissWithUserData(handle, userData,
                                                                  [](ArkUI_DialogDismissEvent* event) {});
    nativeDialogAPI->dispose(handle);
    napi_value result;
    napi_create_int32(env, retValue, &result);
    return result;
}
}
