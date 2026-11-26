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

const ARKUI_ERROR_CODE_NO_ERROR = 0;
const ARKUI_ERROR_CODE_ERROR = 1;

export default function testArkUI()
{

  describe('testArkUI', () =>
  {

    beforeEach(async (done: Function) =>
    {
      let driver = Driver.create()
      await driver.delayMs(500);
      done();
    });

    // it('testArkUI009', Level.LEVEL1, async (done: Function) => {
    //   expect(capiNode.testArkUI009()).assertEqual(0)
    //   done()
    // })
    //
    // /**
    //  * @tc.name   testArkUI010
    //  * @tc.number SUB_ARKUI_CAPI_TESTARKUI_0600
    //  * @tc.desc   testing OH_ArkUI_NodeCustomEvent_GetPositionInLayout
    //  * @tc.type   FUNCTION
    //  * @tc.size   MEDIUMTEST
    //  * @tc.level  LEVEL1
    //  */
    // it('testArkUI010', Level.LEVEL1, async (done: Function) => {
    //   expect(capiNode.testArkUI010()).assertEqual(0)
    //   done()
    // })
    // /**
    //  * @tc.name   testArkUI011
    //  * @tc.number SUB_ARKUI_CAPI_TESTARKUI_0600
    //  * @tc.desc   testing OH_ArkUI_NodeCustomEvent_GetDrawContextInDraw
    //  * @tc.type   FUNCTION
    //  * @tc.size   MEDIUMTEST
    //  * @tc.level  LEVEL1
    //  */
    // it('testArkUI011', Level.LEVEL1, async (done: Function) => {
    //   expect(capiNode.testArkUI011()).assertEqual(0)
    //   done()
    // })
    // /**
    //  * @tc.name   testArkUI016
    //  * @tc.number SUB_ARKUI_CAPI_TESTARKUI_0600
    //  * @tc.desc   testing OH_ArkUI_GuidelineOption_SetPositionEnd OH_ArkUI_GuidelineOption_GetPositionEnd OH_ArkUI_GuidelineOption_Dispose
    //  * @tc.type   FUNCTION
    //  * @tc.size   MEDIUMTEST
    //  * @tc.level  LEVEL1
    //  */
    // it('testArkUI016', Level.LEVEL1, async (done: Function) => {
    //   expect(capiNode.testArkUI016()).assertEqual(0)
    //   done()
    // })
    // /**
    //  * @tc.name   testArkUI017
    //  * @tc.number SUB_ARKUI_CAPI_TESTARKUI_0600
    //  * @tc.desc   testing OH_ArkUI_GuidelineOption_SetPositionEnd OH_ArkUI_GuidelineOption_GetPositionEnd OH_ArkUI_GuidelineOption_Dispose
    //  * @tc.type   FUNCTION
    //  * @tc.size   MEDIUMTEST
    //  * @tc.level  LEVEL1
    //  */
    // it('testArkUI017', Level.LEVEL1, async (done: Function) => {
    //   expect(capiNode.testArkUI017()).assertEqual(0)
    //   done()
    // })
    // /**
    //  * @tc.name   testArkUI018
    //  * @tc.number SUB_ARKUI_CAPI_TESTARKUI_0600
    //  * @tc.desc   testing OH_ArkUI_GuidelineOption_SetPositionEnd OH_ArkUI_GuidelineOption_GetPositionEnd OH_ArkUI_GuidelineOption_Dispose
    //  * @tc.type   FUNCTION
    //  * @tc.size   MEDIUMTEST
    //  * @tc.level  LEVEL1
    //  */
    // it('testArkUI018', Level.LEVEL1, async (done: Function) => {
    //   expect(capiNode.testArkUI018()).assertEqual(0)
    //   done()
    // })
    //
    // it('CustomComponentEventNull001', Level.LEVEL1, async (done: Function) => {
    //   expect(capiNode.CustomComponentEventNull001()).assertEqual(0)
    //   done()
    // })
    //
    //
    // it('TestNodeContentTest003', Level.LEVEL1, async (done: Function) => {
    //   expect(capiNode.TestNodeContentTest003()).assertEqual(0)
    //   done()
    // })
    //
    // //123123
    // it('RunTaskInScopeTest_001', Level.LEVEL1, async (done: Function) => {
    //   expect(capiNode.RunTaskInScopeTest_001()).assertEqual(0)
    //   done()
    // })
    //
    // it('RunTaskInScopeTest_002', Level.LEVEL1, async (done: Function) => {
    //   expect(capiNode.RunTaskInScopeTest_002()).assertEqual(0)
    //   done()
    // })
    //
    // it('RunTaskInScopeTest_003', Level.LEVEL1, async (done: Function) => {
    //   expect(capiNode.RunTaskInScopeTest_003()).assertEqual(0)
    //   done()
    // })

    // it('PostUITask_001', Level.LEVEL1, async (done: Function) => {
    //   expect(capiNode.PostUITask_001()).assertEqual(0)
    //   done()
    // })

    // it('RegisterCallbackTest_002', Level.LEVEL1, async (done: Function) => {
    //   expect(capiNode.RegisterCallbackTest_002()).assertEqual(0)
    //   done()
    // })

    // it('CustomPropertyTest_002', Level.LEVEL1, async (done: Function) => {
    //   expect(capiNode.CustomPropertyTest_002()).assertEqual(0)
    //   done()
    // })

    it('GetNumberValueTest_003', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetNumberValueTest_003()).assertEqual(0)
      done()
    })

    it('SetReturnNumberValueTest_003', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.SetReturnNumberValueTest_003()).assertEqual(0)
      done()
    })

    it('GetStringValueTest_003', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetStringValueTest_003()).assertEqual(0)
      done()
    })
  })
}