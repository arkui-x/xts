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
import abilityTest from './Ability.test'
import lazyForEachCreateTest from "./lazyforeach/LazyForEachCreateTest.test"
import lazyForEachDisposeTest from "./lazyforeach/LazyForEachDisposeTest.test"
import lazyForEachGetAllItemsTest from "./lazyforeach/LazyForEachGetAllItemsTest.test"
import lazyForEachGetHostNodeTest from "./lazyforeach/LazyForEachGetHostNodeTest.test"
import lazyForEachGetItemIndexTest from "./lazyforeach/LazyForEachGetItemIndexTest.test"
import lazyForEachGetRemovedNodeTest from "./lazyforeach/LazyForEachGetRemovedNodeTest.test"
import lazyForEachGetTotalNodeCountTest from "./lazyforeach/LazyForEachGetTotalNodeCountTest.test"
import lazyForEachGetTypeTest from "./lazyforeach/LazyForEachGetTypeTest.test"
import lazyForEachGetUserDataTest from "./lazyforeach/LazyForEachGetUserDataTest.test"
import lazyForEachInsertItemTest from "./lazyforeach/LazyForEachInsertItemTest.test"
import lazyForEachMoveItemTest from "./lazyforeach/LazyForEachMoveItemTest.test"
import lazyForEachRegisterEventReceiverTest from "./lazyforeach/LazyForEachRegisterEventReceiverTest.test"
import lazyForEachReloadAllItemsTest from "./lazyforeach/LazyForEachReloadAllItemsTest.test"
import lazyForEachReloadItemTest from "./lazyforeach/LazyForEachReloadItemTest.test"
import lazyForEachRemoveItemTest from "./lazyforeach/LazyForEachRemoveItemTest.test"
import lazyForEachSetItemTest from "./lazyforeach/LazyForEachSetItemTest.test"
import lazyForEachSetNodeIdTest from "./lazyforeach/LazyForEachSetNodeIdTest.test"
import lazyForEachSetTotalNodeCountTest from "./lazyforeach/LazyForEachSetTotalNodeCountTest.test"
import lazyForEachSetUserDataTest from "./lazyforeach/LazyForEachSetUserDataTest.test"
import lazyForEachUnregisterEventReceiverTest from "./lazyforeach/LazyForEachUnregisterEventReceiverTest.test"
import ListSwipeChildMinSizeTest from './list/ListChildrenMainSizeTest.test'
import ListSwipeChildMinSizeTest1 from './list/ListChildrenMainSizeTest1.test'
import ListSwipeChildMinSizeTest2 from './list/ListChildrenMainSizeTest2.test'
import testArkUI from './arkApi/arkUIApiTest.test'
import IsInRenderStateReturnValueTest from './arkApi/IsInRenderStateReturn.test'

export default function testsuite()
{
  // abilityTest();
  lazyForEachCreateTest()
  lazyForEachSetUserDataTest()
  lazyForEachDisposeTest()
  lazyForEachSetTotalNodeCountTest()
  lazyForEachGetTotalNodeCountTest()
  lazyForEachRegisterEventReceiverTest()
  lazyForEachUnregisterEventReceiverTest()
  lazyForEachReloadAllItemsTest()
  lazyForEachReloadItemTest()
  lazyForEachRemoveItemTest()
  lazyForEachInsertItemTest()
  lazyForEachMoveItemTest()
  lazyForEachGetAllItemsTest()
  lazyForEachGetUserDataTest()
  lazyForEachGetTypeTest()
  lazyForEachGetRemovedNodeTest()
  lazyForEachGetItemIndexTest()
  lazyForEachGetHostNodeTest()
  lazyForEachSetItemTest()
  lazyForEachSetNodeIdTest()

  ListSwipeChildMinSizeTest()
  ListSwipeChildMinSizeTest1()
  ListSwipeChildMinSizeTest2()

  testArkUI()
  IsInRenderStateReturnValueTest()
}