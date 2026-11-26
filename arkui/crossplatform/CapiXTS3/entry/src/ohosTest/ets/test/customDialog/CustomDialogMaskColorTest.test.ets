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

export default function customDialogMaskColorTest() {

  describe('CustomDialogMaskColorTest', () => {

    beforeEach(async (done: Function) => {
      let driver = Driver.create()
      await driver.delayMs(500);
      done();
    });

    /**
     * @tc.name   testCustomDialogMaskColor001
     * @tc.number SUB_ARKUI_CAPI_CUSTOMDIALOG_MASKCOLOR_0100
     * @tc.desc   testing maskColor for customDialog with normal
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testCustomDialogMaskColor001', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testCustomDialogMaskColor001()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testCustomDialogMaskColor002
     * @tc.number SUB_ARKUI_CAPI_CUSTOMDIALOG_MASKCOLOR_0200
     * @tc.desc   testing maskColor for customDialog with normal
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testCustomDialogMaskColor002', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testCustomDialogMaskColor002()).assertEqual(0)
      done()
    })
  })
}
