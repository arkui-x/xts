/*
 * Copyright (c) 2024 Huawei Device Co., Ltd.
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

import { expect, describe, it, beforeEach, Level } from '@ohos/hypium';
import { Driver, ON } from '@ohos.UiTest'
import capiNode from 'libentry1.so'


export default function systemColorFontChangeTest() {
  describe('systemColorFontChangeTest', () => {
    beforeEach(async (done: Function) => {
      let driver = Driver.create()
      await driver.delayMs(500);
      done();
    });

    /**
     * @tc.name   testRegisterSystemFontStyleChangeEvent_003
     * @tc.number SUB_ARKUI_CAPI_RegisterSystemFontStyleChangeEvent_0300
     * @tc.desc   testing RegisterSystemFontStyleChangeEvent
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testRegisterSystemFontStyleChangeEvent_003', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testRegisterSystemFontStyleChangeEvent_003()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testUnregisterSystemFontStyleChangeEvent_004
     * @tc.number SUB_ARKUI_CAPI_UnregisterSystemFontStyleChangeEvent_0400
     * @tc.desc   testing UnregisterSystemFontStyleChangeEvent
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testUnregisterSystemFontStyleChangeEvent_004', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testUnregisterSystemFontStyleChangeEvent_004()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testSystemFontStyleEvent_GetFontSizeScale_005
     * @tc.number SUB_ARKUI_SystemFontStyleEvent_GetFontSizeScale_0500
     * @tc.desc   testing SystemFontStyleEvent GetFontSizeScale
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testSystemFontStyleEvent_GetFontSizeScale_005', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testSystemFontStyleEvent_GetFontSizeScale_005()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testSystemFontStyleEvent_GetFontWeightScale_006
     * @tc.number SUB_ARKUI_CAPI_SystemFontStyleEvent_GetFontWeightScale_0600
     * @tc.desc   testing SystemFontStyleEvent GetFontWeightScale
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testSystemFontStyleEvent_GetFontWeightScale_006', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testSystemFontStyleEvent_GetFontWeightScale_006()).assertEqual(0)
      done()
    })
  })
}