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

export default function ListSwipeChildMinSizeTest1()
{

  describe('ListSwipeChildMinSizeTest1', () =>
  {

    beforeEach(async (done: Function) =>
    {
      let driver = Driver.create()
      await driver.delayMs(500);
      done();
    });





    it('GetLayoutSizeTest_001', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetLayoutSizeTest_001()).assertEqual(0)
      done();
    })

    it('GetLayoutSizeTest_002', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetLayoutSizeTest_002()).assertEqual(0)
      done();
    })

    it('GetLayoutPositionTest_001', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetLayoutPositionTest_001()).assertEqual(0)
      done();
    })

    it('GetLayoutPositionTest_002', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetLayoutPositionTest_002()).assertEqual(0)
      done();
    })

    it('GetLayoutPositionInWindowTest_001', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetLayoutPositionInWindowTest_001()).assertEqual(0)
      done();
    })

    it('GetLayoutPositionInWindowTest_002', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetLayoutPositionInWindowTest_002()).assertEqual(0)
      done();
    })

    it('GetLayoutPositionInScreenTest_001', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetLayoutPositionInScreenTest_001()).assertEqual(0)
      done();
    })

    it('GetLayoutPositionInScreenTest_002', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetLayoutPositionInScreenTest_002()).assertEqual(0)
      done();
    })

    it('GetLayoutPositionInGlobalDisplayTest_001', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetLayoutPositionInGlobalDisplayTest_001()).assertEqual(0)
      done();
    })

    it('GetLayoutPositionInGlobalDisplayTest_002', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetLayoutPositionInGlobalDisplayTest_002()).assertEqual(0)
      done();
    })

    it('GetPositionWithTranslateInWindowTest_001', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetPositionWithTranslateInWindowTest_001()).assertEqual(0)
      done();
    })

    it('GetPositionWithTranslateInWindowTest_002', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetPositionWithTranslateInWindowTest_002()).assertEqual(0)
      done();
    })

    it('GetPositionWithTranslateInScreenTest_001', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetPositionWithTranslateInScreenTest_001()).assertEqual(0)
      done();
    })

    it('GetPositionWithTranslateInScreenTest_002', Level.LEVEL1, async (done: Function) =>
    {
      expect(capiNode.GetPositionWithTranslateInScreenTest_002()).assertEqual(0)
      done();
    })


  })
}