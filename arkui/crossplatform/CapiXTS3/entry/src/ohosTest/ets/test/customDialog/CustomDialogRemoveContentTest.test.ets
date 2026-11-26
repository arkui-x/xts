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

export default function customDialogRemoveContentTest() {

  describe('CustomDialogRemoveContentTest', () => {

    beforeEach(async (done: Function) => {
      let driver = Driver.create()
      await driver.delayMs(500);
      done();
    });

    /**
     * @tc.name   testCustomDialogRemoveContent001
     * @tc.number SUB_ARKUI_CAPI_CUSTOMDIALOG_REMOVECONTENT_0100
     * @tc.desc   testing removetContent for customDialog with valid value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testCustomDialogRemoveContent001', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testCustomDialogRemoveContent001()).assertEqual(0)
      done()
    })

    /**
     * @tc.name   testCustomDialogRemoveContent002
     * @tc.number SUB_ARKUI_CAPI_CUSTOMDIALOG_REMOVECONTENT_0200
     * @tc.desc   testing removetContent for customDialog with valid value
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testCustomDialogRemoveContent002', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.testCustomDialogRemoveContent002()).assertEqual(0)
      done()
    })

  })
}