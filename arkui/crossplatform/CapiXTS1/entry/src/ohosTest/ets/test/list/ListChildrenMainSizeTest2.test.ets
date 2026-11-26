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

export default function ListSwipeChildMinSizeTest2()
{

  describe('ListSwipeChildMinSizeTest2', () =>
  {

    beforeEach(async (done: Function) =>
    {
      let driver = Driver.create()
      await driver.delayMs(500);
      done();
    });

    it('GetCustomPropertyTest_001', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetCustomPropertyTest_001()).assertEqual(0)
      done();
    })

    it('GetActiveChildrenInfoTest_001', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetActiveChildrenInfoTest_001()).assertEqual(0)
      done();
    })

    it('GetActiveChildrenInfoTest_002', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetActiveChildrenInfoTest_002()).assertEqual(0)
      done();
    })

    // it('MoveToTest_001', Level.LEVEL1, async (done: Function) => {
    //   expect(capiNode.MoveToTest_001()).assertEqual(0)
    //   done();
    // })

    it('SetCrossLanguageOptionTest_001', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.SetCrossLanguageOptionTest_001()).assertEqual(0)
      done();
    })

    it('SetCrossLanguageOptionTest_002', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.SetCrossLanguageOptionTest_002()).assertEqual(0)
      done();
    })

    it('GetCrossLanguageOptionTest_001', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetCrossLanguageOptionTest_001()).assertEqual(0)
      done();
    })

    it('GetCrossLanguageOptionTest_002', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetCrossLanguageOptionTest_002()).assertEqual(0)
      done();
    })

    it('GetNodeTypeTest_001', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetNodeTypeTest_001()).assertEqual(0)
      done();
    })

    /**
     * @tc.name   NodeAdoptChildTest_001
     * @tc.number NodeAdoptChildTest_001
     * @tc.desc   NodeAdoptChildTest_001
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('NodeAdoptChildTest_001', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.TestNodeAdoptChild001()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   NodeAdoptChildTest_003
     * @tc.number NodeAdoptChildTest_003
     * @tc.desc   NodeAdoptChildTest_003
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('NodeAdoptChildTest_003', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.TestNodeAdoptChild003()).assertEqual(0)
      done()
    })


    /**
     * @tc.name   testNodeContent001
     * @tc.number SUB_ARKUI_CAPI_NODE_CONTENT_0100
     * @tc.desc   testing align for button with normal value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testNodeContent001', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.testNodeContent001()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testNodeContent002
     * @tc.number SUB_ARKUI_CAPI_NODE_CONTENT_0200
     * @tc.desc   testing align for button with normal value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testNodeContent002', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.testNodeContent002()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testNodeContent003
     * @tc.number SUB_ARKUI_CAPI_NODE_CONTENT_0300
     * @tc.desc   testing align for button with normal value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testNodeContent003', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.testNodeContent003()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testNodeContent004
     * @tc.number SUB_ARKUI_CAPI_NODE_CONTENT_0400
     * @tc.desc   testing align for button with normal value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testNodeContent004', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.testNodeContent004()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testNodeContent005
     * @tc.number SUB_ARKUI_CAPI_NODE_CONTENT_0500
     * @tc.desc   testing align for button with normal value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testNodeContent005', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.testNodeContent005()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testNodeContent006
     * @tc.number SUB_ARKUI_CAPI_NODE_CONTENT_0600
     * @tc.desc   testing align for button with normal value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testNodeContent006', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.testNodeContent006()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testNodeContent007
     * @tc.number SUB_ARKUI_CAPI_NODE_CONTENT_0700
     * @tc.desc   testing align for button with normal value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testNodeContent007', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.testNodeContent007()).assertEqual(0)
      done()
    })
  })
}