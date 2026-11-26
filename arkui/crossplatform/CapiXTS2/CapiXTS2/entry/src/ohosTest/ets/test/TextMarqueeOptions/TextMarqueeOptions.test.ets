/*
 * Copyright (c) 2025 Huawei Device Co., Ltd.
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

export default function TextMarqueeOptionsTest(){

  describe('TextMarqueeOptionsTest', () => {
    beforeEach(async (done: Function) => {
      let driver = Driver.create()
      await driver.delayMs(5000);
      done();
    })

    /**
     * @tc.number      SUB_ARKUI_CAPI_TextMarqueeOptionsTest
     * @tc.name        TextMarqueeOptionsTest
     * @tc.desc        testing TextMarqueeOptions 
     * @tc.size        MediumTest
     * @tc.type        Function
     * @tc.level       Level 1
     */
    it('TextMarqueeOptionsTest', Level.LEVEL1, async (done: Function) => {
      expect(capiNode.TextMarqueeOptionsTest()).assertEqual(0)
      done();
    });
  })
}