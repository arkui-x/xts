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

export default function customDialogSetBackgroundColorTest() {

  describe('CustomDialogSetBackgroundColorTest', () => {

    beforeEach(async (done: Function) => {
      let driver = Driver.create()
      await driver.delayMs(500);
      done();
    });

    /**
     * @tc.name   testCustomDialogSetBackgroundColor001
     * @tc.number SUB_ARKUI_CAPI_CUSTOMDIALOG_SETBACKGROUNDCOLOR_0100
     * @tc.desc   testing setBackgroundColor for customDialog with valid value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testCustomDialogSetBackgroundColor001', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testCustomDialogSetBackgroundColor001()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testCustomDialogSetBackgroundColor002
     * @tc.number SUB_ARKUI_CAPI_CUSTOMDIALOG_SETBACKGROUNDCOLOR_0200
     * @tc.desc   testing setBackgroundColor for customDialog with valid value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testCustomDialogSetBackgroundColor002', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testCustomDialogSetBackgroundColor002()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testCustomDialogSetBackgroundColor003
     * @tc.number SUB_ARKUI_CAPI_CUSTOMDIALOG_SETBACKGROUNDCOLOR_0300
     * @tc.desc   testing setBackgroundColor for customDialog with valid value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testCustomDialogSetBackgroundColor003', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testCustomDialogSetBackgroundColor003()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testCustomDialogSetBackgroundColor004
     * @tc.number SUB_ARKUI_CAPI_CUSTOMDIALOG_SETBACKGROUNDCOLOR_0400
     * @tc.desc   testing setBackgroundColor for customDialog with valid value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testCustomDialogSetBackgroundColor004', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testCustomDialogSetBackgroundColor004()).assertEqual(0)
      done()
    })

  })
}