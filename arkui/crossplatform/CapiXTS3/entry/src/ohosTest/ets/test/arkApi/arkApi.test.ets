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

import { expect, describe, it, beforeEach, Level } from '@ohos/hypium';
import { Driver, ON } from '@ohos.UiTest'
import capiNode from 'libentry.so'

export default function TestArkUIAddApi() {

  describe('TestArkUIAddApi', () => {

    beforeEach(async (done: Function) => {
      let driver = Driver.create()
      await driver.delayMs(500);
      done();
    });

    /**
     * @tc.name   TestArkUIAddApi015
     * @tc.number SUB_ARKUI_CAPI_UIInputEvent_1500
     * @tc.desc   testing OH_ArkUI Api
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('TestArkUIAddApi015', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.TestArkUIAddApi015()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   TestArkUIAddApi016
     * @tc.number SUB_ARKUI_CAPI_UIInputEvent_1600
     * @tc.desc   testing OH_ArkUI Api
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('TestArkUIAddApi016', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.TestArkUIAddApi016()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   TestArkUIAddApi017
     * @tc.number SUB_ARKUI_CAPI_UIInputEvent_1700
     * @tc.desc   testing OH_ArkUI Api
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('TestArkUIAddApi017', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.TestArkUIAddApi017()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   TestArkUIAddApi018
     * @tc.number SUB_ARKUI_CAPI_UIInputEvent_1800
     * @tc.desc   testing OH_ArkUI Api
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('TestArkUIAddApi018', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.TestArkUIAddApi018()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   TestArkUIAddApi019
     * @tc.number SUB_ARKUI_CAPI_UIInputEvent_1800
     * @tc.desc   testing OH_ArkUI Api
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('TestArkUIAddApi018', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.TestArkUIAddApi019()).assertEqual(0)
      done()
    })

    it('TestImageContentTransitionEffect001', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.TestImageContentTransitionEffect001()).assertEqual(0)
      done()
    })

    it('TestImageContentTransitionEffect002', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.TestImageContentTransitionEffect002()).assertEqual(0)
      done()
    })

    it('ArkUIRegisterOnWillDismissWithUserData', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.ArkUIRegisterOnWillDismissWithUserData()).assertEqual(0)
      done()
    })
  })
}
