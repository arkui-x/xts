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

export default function customDialogSetContentAlignmentTest() {

  describe('CustomDialogSetContentAlignmentTest', () => {

    beforeEach(async (done: Function) => {
      let driver = Driver.create()
      await driver.delayMs(500);
      done();
    });

    /**
     * @tc.name   testCustomDialogSetContentAlignment001
     * @tc.number SUB_ARKUI_CAPI_CUSTOMDIALOG_SETCONTENTALIGNMENT_0100
     * @tc.desc   testing setContentAlignment for customDialog with valid value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testCustomDialogSetContentAlignment001', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testCustomDialogSetContentAlignment001()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testCustomDialogSetContentAlignment002
     * @tc.number SUB_ARKUI_CAPI_CUSTOMDIALOG_SETCONTENTALIGNMENT_0200
     * @tc.desc   testing setContentAlignment for customDialog with valid value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testCustomDialogSetContentAlignment002', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testCustomDialogSetContentAlignment002()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testCustomDialogSetContentAlignment003
     * @tc.number SUB_ARKUI_CAPI_CUSTOMDIALOG_SETCONTENTALIGNMENT_0300
     * @tc.desc   testing setContentAlignment for customDialog with valid value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testCustomDialogSetContentAlignment003', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testCustomDialogSetContentAlignment003()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testCustomDialogSetContentAlignment004
     * @tc.number SUB_ARKUI_CAPI_CUSTOMDIALOG_SETCONTENTALIGNMENT_0400
     * @tc.desc   testing setContentAlignment for customDialog with valid value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testCustomDialogSetContentAlignment004', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testCustomDialogSetContentAlignment004()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testCustomDialogSetContentAlignment005
     * @tc.number SUB_ARKUI_CAPI_CUSTOMDIALOG_SETCONTENTALIGNMENT_0500
     * @tc.desc   testing setContentAlignment for customDialog with valid value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testCustomDialogSetContentAlignment005', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testCustomDialogSetContentAlignment005()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testCustomDialogSetContentAlignment006
     * @tc.number SUB_ARKUI_CAPI_CUSTOMDIALOG_SETCONTENTALIGNMENT_0600
     * @tc.desc   testing setContentAlignment for customDialog with valid value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testCustomDialogSetContentAlignment006', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testCustomDialogSetContentAlignment006()).assertEqual(0)
      done()
    })

  })
}

