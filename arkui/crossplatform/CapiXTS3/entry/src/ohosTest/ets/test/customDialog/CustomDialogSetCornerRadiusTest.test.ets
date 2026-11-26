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

export default function customDialogSetCornerRadiusTest() {

  describe('CustomDialogSetCornerRadiusTest', () => {

    beforeEach(async (done: Function) => {
      let driver = Driver.create()
      await driver.delayMs(500);
      done();
    });

    /**
     * @tc.name   testCustomDialogSetCornerRadius001
     * @tc.number SUB_ARKUI_CAPI_CUSTOMDIALOG_SETCORNERRADIUS_0100
     * @tc.desc   testing setCornerRadius for customDialog with valid value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testCustomDialogSetCornerRadius001', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testCustomDialogSetCornerRadius001()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testCustomDialogSetCornerRadius002
     * @tc.number SUB_ARKUI_CAPI_CUSTOMDIALOG_SETCORNERRADIUS_0200
     * @tc.desc   testing setCornerRadius for customDialog with valid value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testCustomDialogSetCornerRadius002', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testCustomDialogSetCornerRadius002()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testCustomDialogSetCornerRadius003
     * @tc.number SUB_ARKUI_CAPI_CUSTOMDIALOG_SETCORNERRADIUS_0300
     * @tc.desc   testing setCornerRadius for customDialog with valid value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testCustomDialogSetCornerRadius003', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testCustomDialogSetCornerRadius003()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testCustomDialogSetCornerRadius004
     * @tc.number SUB_ARKUI_CAPI_CUSTOMDIALOG_SETCORNERRADIUS_0400
     * @tc.desc   testing setCornerRadius for customDialog with valid value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testCustomDialogSetCornerRadius004', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testCustomDialogSetCornerRadius004()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testCustomDialogSetCornerRadius005
     * @tc.number SUB_ARKUI_CAPI_CUSTOMDIALOG_SETCORNERRADIUS_0500
     * @tc.desc   testing setCornerRadius for customDialog with valid value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testCustomDialogSetCornerRadius005', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testCustomDialogSetCornerRadius005()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testCustomDialogSetCornerRadius006
     * @tc.number SUB_ARKUI_CAPI_CUSTOMDIALOG_SETCORNERRADIUS_0600
     * @tc.desc   testing setCornerRadius for customDialog with valid value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testCustomDialogSetCornerRadius006', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testCustomDialogSetCornerRadius006()).assertEqual(0)
      done()
    })
 
  })
}

    
