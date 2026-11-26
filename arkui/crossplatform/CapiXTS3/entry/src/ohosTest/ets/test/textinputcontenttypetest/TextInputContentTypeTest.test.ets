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

export default function TextInputContentTypeTest() {
  describe('TextInputContentTypeTest', () => {

    /**
     * @tc.name   testARKUI_BLUR_STYLE_ACTIVE_POLICY_FOLLOWS_WINDOW_ACTIVE_STATE0100
     * @tc.number SUB_ArkUI_ACE_ENGINE_ARKUI_BLUR_STYLE_ACTIVE_POLICY_FOLLOWS_WINDOW_ACTIVE_STATE_0100
     * @tc.desc   testing ARKUI_BLUR_STYLE_ACTIVE_POLICY_FOLLOWS_WINDOW_ACTIVE_STATE interface
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testARKUI_BLUR_STYLE_ACTIVE_POLICY_FOLLOWS_WINDOW_ACTIVE_STATE0100', Level.LEVEL1, async (done: Function) => {
        try {
          console.info("====>testARKUI_BLUR_STYLE_ACTIVE_POLICY_FOLLOWS_WINDOW_ACTIVE_STATE0100 start====");
          let result: number = capiNode.BlurStyleActivePolicyTest_001();
          console.info(`====>testARKUI_BLUR_STYLE_ACTIVE_POLICY_FOLLOWS_WINDOW_ACTIVE_STATE0100 result====${result}`);
          expect(result).assertEqual(ARKUI_ERROR_CODE_NO_ERROR);
          done();
        } catch (err) {
          console.error("====>testARKUI_BLUR_STYLE_ACTIVE_POLICY_FOLLOWS_WINDOW_ACTIVE_STATE0100 err: " + err);
          expect(false).assertEqual(ARKUI_ERROR_CODE_ERROR);
          done();
        }
      })

    /**
     * @tc.name   testARKUI_BLUR_STYLE_ACTIVE_POLICY_ALWAYS_INACTIVE0100
     * @tc.number SUB_ArkUI_ACE_ENGINE_ARKUI_BLUR_STYLE_ACTIVE_POLICY_ALWAYS_INACTIVE_0100
     * @tc.desc   testing ARKUI_BLUR_STYLE_ACTIVE_POLICY_ALWAYS_INACTIVE interface
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('testARKUI_BLUR_STYLE_ACTIVE_POLICY_ALWAYS_INACTIVE0100', Level.LEVEL1, async (done: Function) => {
        try {
        console.info("====>testARKUI_BLUR_STYLE_ACTIVE_POLICY_ALWAYS_INACTIVE0100 start====");
        let result: number = capiNode.BlurStyleActivePolicyTest_002();
        console.info(`====>testARKUI_BLUR_STYLE_ACTIVE_POLICY_ALWAYS_INACTIVE0100 result====${result}`);
        expect(result).assertEqual(ARKUI_ERROR_CODE_NO_ERROR);
        done();
      } catch (err) {
        console.error("====>testARKUI_BLUR_STYLE_ACTIVE_POLICY_ALWAYS_INACTIVE0100 err: " + err);
        expect(false).assertEqual(ARKUI_ERROR_CODE_ERROR);
        done();
      }
      })

    /**
     * @tc.name   getStateErrorCode_002
     * @tc.number getStateErrorCode_002
     * @tc.desc   test the return value of OH_ArkUI_CustomDialog_GetState
     * @tc.type   FUNCTION
     * @tc.size   MEDIUMTEST
     * @tc.level  LEVEL1
     */
    it('getStateErrorCode_002', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.dialogGetStateErrorCode_002()).assertEqual(0)
      done();
    })
  })
}
