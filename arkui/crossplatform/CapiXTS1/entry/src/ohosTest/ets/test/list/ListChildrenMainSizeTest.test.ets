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

import { expect, describe, it, beforeEach, afterEach, Level } from '@ohos/hypium';
import { Driver, ON } from '@ohos.UiTest'
import capiNode from 'libentry.so'

export default function ListSwipeChildMinSizeTest()
{

  describe('ListSwipeChildMinSizeTest', () =>
  {

    beforeEach(async (done: Function) =>
    {
      let driver = Driver.create()
      await driver.delayMs(500);
      done();
    });

    /**
     * @tc.name   testNodeUtils010
     * @tc.number SUB_ARKUI_CAPI_NodeUtils_010
     * @tc.desc   testing NodeUtils interface
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testNodeUtils010', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.testNodeUtils010()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testNodeUtils020
     * @tc.number SUB_ARKUI_CAPI_NodeUtils_020
     * @tc.desc   testing NodeUtils interface
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testNodeUtils020', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.testNodeUtils020()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testNodeUtils030
     * @tc.number SUB_ARKUI_CAPI_NodeUtils_030
     * @tc.desc   testing NodeUtils interface
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testNodeUtils030', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.testNodeUtils030()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testNodeUtils040
     * @tc.number SUB_ARKUI_CAPI_NodeUtils_040
     * @tc.desc   testing NodeUtils interface
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testNodeUtils040', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.testNodeUtils040()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testNodeUtils050
     * @tc.number SUB_ARKUI_CAPI_NodeUtils_050
     * @tc.desc   testing NodeUtils interface
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testNodeUtils050', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.testNodeUtils050()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testNodeUtils060
     * @tc.number SUB_ARKUI_CAPI_NodeUtils_060
     * @tc.desc   testing NodeUtils interface
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testNodeUtils060', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.testNodeUtils060()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   NodeUtilsMethodTest_003
     * @tc.number SUB_ARKUI_CAPI_NodeUtilsMethodTest_003
     * @tc.desc   Test Custom Property Return Value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('NodeUtilsMethodTest_003', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.TestMethodReturnValue003()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   TestMethodReturnValue_001
     * @tc.number SUB_ARKUI_CAPI_TestMethodReturnValue_001
     * @tc.desc   Test nodeUtils method
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('TestMethodReturnValue_001', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.TestMethodReturnValue001()).assertEqual(0)
      done();
    })

    /**
     * @tc.name   TestMethodReturnValue_002
     * @tc.number SUB_ARKUI_CAPI_TestMethodReturnValue_002
     * @tc.desc   Test nodeUtils method
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('TestMethodReturnValue_002', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.TestMethodReturnValue002()).assertEqual(0)
      done();
    })
  })
}