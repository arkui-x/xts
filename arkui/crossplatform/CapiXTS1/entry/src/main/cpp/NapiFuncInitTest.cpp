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
#include "common/common.h"

#include "lazyforeach/lazyforeach_create_test.cpp"
#include "lazyforeach/lazyforeach_dispose_test.cpp"
#include "lazyforeach/lazyforeach_getallitems_test.cpp"
#include "lazyforeach/lazyforeach_gethostnode_test.cpp"
#include "lazyforeach/lazyforeach_getitemindex_test.cpp"
#include "lazyforeach/lazyforeach_getremovednode_test.cpp"
#include "lazyforeach/lazyforeach_gettotalnodecount_test.cpp"
#include "lazyforeach/lazyforeach_gettype_test.cpp"
#include "lazyforeach/lazyforeach_getuserdata_test.cpp"
#include "lazyforeach/lazyforeach_insertitem_test.cpp"
#include "lazyforeach/lazyforeach_moveitem_test.cpp"
#include "lazyforeach/lazyforeach_registereventreceiver_test.cpp"
#include "lazyforeach/lazyforeach_reloadallitems_test.cpp"
#include "lazyforeach/lazyforeach_reloaditem_test.cpp"
#include "lazyforeach/lazyforeach_removeitem_test.cpp"
#include "lazyforeach/lazyforeach_setitem_test.cpp"
#include "lazyforeach/lazyforeach_setnodeid_test.cpp"
#include "lazyforeach/lazyforeach_settotalnodecount_test.cpp"
#include "lazyforeach/lazyforeach_setuserdata_test.cpp"
#include "lazyforeach/lazyforeach_unregistereventreceiver_test.cpp"
#include "list/list_childMainSize_test.cpp"
#include "list/list_childMainSize_test1.cpp"
#include "list/list_childMainSize_test2.cpp"
#include "arkApi/arkUIApi.cpp"
#include "arkApi/IsInRenderStateReturn.cpp"

#include "manager/PluginManagerTest.h"

namespace ArkUICapiTest {
    constexpr napi_property_descriptor NAPI_TEST_PROPERTIES[] = {
        {"testLazyForEachCreate001", nullptr, TestLazyForEachCreate001, nullptr, nullptr, nullptr, napi_default,
         nullptr},
        {"testLazyForEachDispose001", nullptr, TestLazyForEachDispose001, nullptr, nullptr, nullptr, napi_default,
         nullptr},
        {"testLazyForEachDispose002", nullptr, TestLazyForEachDispose002, nullptr, nullptr, nullptr, napi_default,
         nullptr},
        {"testLazyForEachGetAllItems002", nullptr, TestLazyForEachGetAllItems002, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"testLazyForEachGetAllItems003", nullptr, TestLazyForEachGetAllItems003, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"testLazyForEachGetHostNode002", nullptr, TestLazyForEachGetHostNode002, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"testLazyForEachGetItemIndex002", nullptr, TestLazyForEachGetItemIndex002, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"testLazyForEachGetRemovedNode002", nullptr, TestLazyForEachGetRemovedNode002, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"testLazyForEachGetTotalNodeCount001", nullptr, TestLazyForEachGetTotalNodeCount001, nullptr, nullptr,
         nullptr, napi_default, nullptr},
        {"testLazyForEachGetType002", nullptr, TestLazyForEachGetType002, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"testLazyForEachGetUserData002", nullptr, TestLazyForEachGetUserData002, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"testLazyForEachInsertItem002", nullptr, TestLazyForEachInsertItem002, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"testLazyForEachMoveItem002", nullptr, TestLazyForEachMoveItem002, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"testLazyForEachRegisterEventReceiver001", nullptr, TestLazyForEachRegisterEventReceiver001, nullptr,
         nullptr, nullptr, napi_default, nullptr},
        {"testLazyForEachRegisterEventReceiver002", nullptr, TestLazyForEachRegisterEventReceiver002, nullptr,
         nullptr, nullptr, napi_default, nullptr},
        {"testLazyForEachRegisterEventReceiver003", nullptr, TestLazyForEachRegisterEventReceiver003, nullptr,
         nullptr, nullptr, napi_default, nullptr},
        {"testLazyForEachRegisterEventReceiver004", nullptr, TestLazyForEachRegisterEventReceiver004, nullptr,
         nullptr, nullptr, napi_default, nullptr},
        {"testLazyForEachReloadAllItems002", nullptr, TestLazyForEachReloadAllItems002, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"testLazyForEachReloadItem002", nullptr, TestLazyForEachReloadItem002, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"testLazyForEachRemoveItem002", nullptr, TestLazyForEachRemoveItem002, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"testLazyForEachSetItem002", nullptr, TestLazyForEachSetItem002, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"testLazyForEachSetNodeId002", nullptr, TestLazyForEachSetNodeId002, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"testLazyForEachSetTotalNodeCount001", nullptr, TestLazyForEachSetTotalNodeCount001, nullptr, nullptr,
         nullptr, napi_default, nullptr},
        {"testLazyForEachSetTotalNodeCount002", nullptr, TestLazyForEachSetTotalNodeCount002, nullptr, nullptr,
         nullptr, napi_default, nullptr},
        {"testLazyForEachSetTotalNodeCount003", nullptr, TestLazyForEachSetTotalNodeCount003, nullptr, nullptr,
         nullptr, napi_default, nullptr},
        {"testLazyForEachSetUserData001", nullptr, TestLazyForEachSetUserData001, nullptr, nullptr,
         nullptr, napi_default, nullptr},
        {"testLazyForEachSetUserData002", nullptr, TestLazyForEachSetUserData002, nullptr, nullptr,
         nullptr, napi_default, nullptr},
        {"testLazyForEachSetUserData003", nullptr, TestLazyForEachSetUserData003, nullptr, nullptr,
         nullptr, napi_default, nullptr},
        {"testLazyForEachUnregisterEventReceiver001", nullptr, TestLazyForEachUnregisterEventReceiver001, nullptr,
         nullptr, nullptr, napi_default, nullptr},
        {"testLazyForEachUnregisterEventReceiver002", nullptr, TestLazyForEachUnregisterEventReceiver002, nullptr,
         nullptr, nullptr, napi_default, nullptr},
        {"testLazyForEachUnregisterEventReceiver003", nullptr, TestLazyForEachUnregisterEventReceiver003, nullptr,
         nullptr, nullptr, napi_default, nullptr},
        {"testNodeUtils010", nullptr, TestNodeUtils010, nullptr, nullptr, nullptr, napi_default,
         nullptr},
        {"testNodeUtils020", nullptr, TestNodeUtils020, nullptr, nullptr, nullptr, napi_default,
         nullptr},
        {"testNodeUtils030", nullptr, TestNodeUtils030, nullptr, nullptr, nullptr, napi_default,
         nullptr},
        {"testNodeUtils040", nullptr, TestNodeUtils040, nullptr, nullptr, nullptr, napi_default,
         nullptr},
        {"testNodeUtils050", nullptr, TestNodeUtils050, nullptr, nullptr, nullptr, napi_default,
         nullptr},
        {"testNodeUtils060", nullptr, TestNodeUtils060, nullptr, nullptr, nullptr, napi_default,
         nullptr},
        {"TestMethodReturnValue003", nullptr, TestMethodReturnValue003, nullptr, nullptr, nullptr, napi_default,
         nullptr},
        {"TestMethodReturnValue001", nullptr, TestMethodReturnValue001, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"TestMethodReturnValue002", nullptr, TestMethodReturnValue002, nullptr, nullptr, nullptr,
         napi_default, nullptr},

        {"GetLayoutSizeTest_001", nullptr, GetLayoutSizeTest_001, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"GetLayoutSizeTest_002", nullptr, GetLayoutSizeTest_002, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"GetLayoutPositionTest_001", nullptr, GetLayoutPositionTest_001, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"GetLayoutPositionTest_002", nullptr, TestLazyForEachSetNodeId002, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"GetLayoutPositionInWindowTest_001", nullptr, GetLayoutPositionInWindowTest_001, nullptr, nullptr,
         nullptr, napi_default, nullptr},
        {"GetLayoutPositionInWindowTest_002", nullptr, GetLayoutPositionInWindowTest_002, nullptr, nullptr,
         nullptr, napi_default, nullptr},
        {"GetLayoutPositionInScreenTest_001", nullptr, GetLayoutPositionInScreenTest_001, nullptr, nullptr,
         nullptr, napi_default, nullptr},
        {"GetLayoutPositionInScreenTest_002", nullptr, GetLayoutPositionInScreenTest_002, nullptr, nullptr,
         nullptr, napi_default, nullptr},
        {"GetLayoutPositionInGlobalDisplayTest_001", nullptr, GetLayoutPositionInGlobalDisplayTest_001, nullptr,
         nullptr, nullptr, napi_default, nullptr},
        {"GetLayoutPositionInGlobalDisplayTest_002", nullptr, GetLayoutPositionInGlobalDisplayTest_002, nullptr,
         nullptr, nullptr, napi_default, nullptr},
        {"GetPositionWithTranslateInWindowTest_001", nullptr, GetPositionWithTranslateInWindowTest_001, nullptr,
         nullptr, nullptr, napi_default, nullptr},
        {"GetPositionWithTranslateInWindowTest_002", nullptr, GetPositionWithTranslateInWindowTest_002, nullptr,
         nullptr, nullptr, napi_default, nullptr},
        {"GetPositionWithTranslateInScreenTest_001", nullptr, GetPositionWithTranslateInScreenTest_001, nullptr,
         nullptr, nullptr, napi_default, nullptr},
        {"GetPositionWithTranslateInScreenTest_002", nullptr, GetPositionWithTranslateInScreenTest_002, nullptr,
         nullptr, nullptr, napi_default, nullptr},
        {"GetCustomPropertyTest_001", nullptr, GetCustomPropertyTest_001, nullptr, nullptr, nullptr, napi_default,
         nullptr},
        {"GetActiveChildrenInfoTest_001", nullptr, GetActiveChildrenInfoTest_001, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"GetActiveChildrenInfoTest_002", nullptr, GetActiveChildrenInfoTest_002, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"SetCrossLanguageOptionTest_001", nullptr, SetCrossLanguageOptionTest_001, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"SetCrossLanguageOptionTest_002", nullptr, SetCrossLanguageOptionTest_002, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"GetCrossLanguageOptionTest_001", nullptr, GetCrossLanguageOptionTest_001, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"GetCrossLanguageOptionTest_002", nullptr, GetCrossLanguageOptionTest_002, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"GetNodeTypeTest_001", nullptr, GetNodeTypeTest_001, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"TestNodeAdoptChild001", nullptr, TestNodeAdoptChild001, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"TestNodeAdoptChild003", nullptr, TestNodeAdoptChild003, nullptr, nullptr, nullptr,
         napi_default, nullptr},

        {"testNodeContent001", nullptr, TestNodeContent001, nullptr, nullptr, nullptr, napi_default, nullptr},
        {"testNodeContent002", nullptr, TestNodeContent002, nullptr, nullptr, nullptr, napi_default, nullptr},
        {"testNodeContent003", nullptr, TestNodeContent003, nullptr, nullptr, nullptr, napi_default, nullptr},
        {"testNodeContent004", nullptr, TestNodeContent004, nullptr, nullptr, nullptr, napi_default, nullptr},
        {"testNodeContent005", nullptr, TestNodeContent005, nullptr, nullptr, nullptr, napi_default, nullptr},
        {"testNodeContent006", nullptr, TestNodeContent006, nullptr, nullptr, nullptr, napi_default, nullptr},
        {"testNodeContent007", nullptr, TestNodeContent007, nullptr, nullptr, nullptr, napi_default, nullptr},
        {"testArkUI009", nullptr, testArkUI009, nullptr, nullptr, nullptr, napi_default, nullptr},
        {"testArkUI010", nullptr, testArkUI010, nullptr, nullptr, nullptr, napi_default, nullptr},
        {"testArkUI011", nullptr, testArkUI011, nullptr, nullptr, nullptr, napi_default, nullptr},
        {"testArkUI016", nullptr, testArkUI016, nullptr, nullptr, nullptr, napi_default, nullptr},
        {"testArkUI017", nullptr, testArkUI017, nullptr, nullptr, nullptr, napi_default, nullptr},
        {"testArkUI018", nullptr, testArkUI018, nullptr, nullptr, nullptr, napi_default, nullptr},
        {"CustomComponentEventNull001", nullptr, CustomComponentEventNull001, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"TestNodeContentTest003", nullptr, TestNodeContentTest003, nullptr, nullptr, nullptr, napi_default,
         nullptr},
        {"TestIsInRenderStateReturnValue001", nullptr, TestIsInRenderStateReturnValue001, nullptr, nullptr,
         nullptr, napi_default, nullptr},
        {"TestIsInRenderStateReturnValue002", nullptr, TestIsInRenderStateReturnValue002, nullptr, nullptr,
         nullptr, napi_default, nullptr},
        {"GetNodeUniqueIdTest_001", nullptr, GetNodeUniqueIdTest_001, nullptr, nullptr, nullptr, napi_default,
         nullptr},
        {"GetNodeUniqueIdTest_002", nullptr, GetNodeUniqueIdTest_002, nullptr, nullptr, nullptr, napi_default,
         nullptr},
        {"TestArkUICapi_058", nullptr, TestArkUICapi_058, nullptr, nullptr, nullptr, napi_default, nullptr},
        {"TestInvalidateAttributes", nullptr, TestInvalidateAttributes, nullptr, nullptr, nullptr, napi_default,
         nullptr},
        {"InitModuleForArkTSEnvTest_001", nullptr, InitModuleForArkTSEnvTest_001, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"InitModuleForArkTSEnvTest_002", nullptr, InitModuleForArkTSEnvTest_002, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"NotifyArkTSEnvDestroyTest_001", nullptr, NotifyArkTSEnvDestroyTest_001, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"GetNodeHandleFromNapiValueTest_002", nullptr, GetNodeHandleFromNapiValueTest_002, nullptr, nullptr,
         nullptr, napi_default,
         nullptr},
        {"TestMethodReturnValue004", nullptr, TestMethodReturnValue004, nullptr, nullptr, nullptr, napi_default,
         nullptr},
        {"RunTaskInScopeTest_001", nullptr, RunTaskInScopeTest_001, nullptr, nullptr, nullptr, napi_default,
         nullptr},
        {"RunTaskInScopeTest_002", nullptr, RunTaskInScopeTest_002, nullptr, nullptr, nullptr, napi_default,
         nullptr},
        {"RunTaskInScopeTest_003", nullptr, RunTaskInScopeTest_003, nullptr, nullptr, nullptr, napi_default,
         nullptr},

        {"getContext", nullptr, PluginManager::GetContext, nullptr, nullptr, nullptr, napi_default, nullptr},

        {"PostUITask_001", nullptr, PostUITask_001, nullptr, nullptr, nullptr, napi_default, nullptr},
        {"RegisterCallbackTest_002", nullptr, RegisterCallbackTest_002, nullptr, nullptr, nullptr, napi_default,
         nullptr},
        {"CustomPropertyTest_002", nullptr, CustomPropertyTest_002, nullptr, nullptr, nullptr, napi_default,
         nullptr},
        {"GetNumberValueTest_003", nullptr, GetNumberValueTest_003, nullptr, nullptr, nullptr, napi_default,
         nullptr},
        {"SetReturnNumberValueTest_003", nullptr, SetReturnNumberValueTest_003, nullptr, nullptr, nullptr,
         napi_default, nullptr},
        {"GetStringValueTest_003", nullptr, GetStringValueTest_003, nullptr, nullptr, nullptr, napi_default,
         nullptr},
    };

    EXTERN_C_START
    static napi_value Init(napi_env env, napi_value exports)
    {
        if (env == nullptr || exports == nullptr) {
            LogTestMessage("E", "Init");
            return nullptr;
        }

        constexpr size_t propertyCount = sizeof(NAPI_TEST_PROPERTIES) / sizeof(NAPI_TEST_PROPERTIES[0]);
        if (napi_define_properties(env, exports, propertyCount, NAPI_TEST_PROPERTIES) != napi_ok) {
            LogTestMessage("E", "Init");
            return nullptr;
        }
        return exports;
    }
    EXTERN_C_END

    static napi_module g_module = {.nm_version = 1,
                                   .nm_flags = 0,
                                   .nm_filename = nullptr,
                                   .nm_register_func = Init,
                                   .nm_modname = "entry",
                                   .nm_priv = ((void *)0),
                                   .reserved = {0}};

    extern "C" __attribute__((constructor)) void RegisterModule(void) { napi_module_register(&g_module); }
} // namespace ArkUICapiTest