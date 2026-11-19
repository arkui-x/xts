/*
 * Copyright (C) 2026 Huawei Device Co., Ltd.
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

import { describe, beforeAll, beforeEach, afterEach, afterAll, it, expect, TestType, Level, Size } from '@ohos/hypium';
import testNapi from 'libentry.so';

const TRACE_PATH = '/data/data/com.arkuiX.myapplication.font/files/test_trace.log';
function logResult(msg: string): void {
  try { testNapi.writeTestLog(TRACE_PATH, msg); } catch (e) { }
}

export default function drawingFontCollectionTest() {
  describe('DrawingFontCollectionTest', () => {
    beforeAll(async () => {
    })
    beforeEach(() => {
      // Presets an action, which is performed before each unit test case starts.
      // The number of execution times is the same as the number of test cases defined by **it**.
      // This API supports only one parameter: preset action function.
    })
    afterEach(() => {
      // Presets a clear action, which is performed after each unit test case ends.
      // The number of execution times is the same as the number of test cases defined by **it**.
      // This API supports only one parameter: clear action function.
    })
    afterAll(() => {
      // Presets a clear action, which is performed after all test cases of the test suite end.
      // This API supports only one parameter: clear action function.
    })

    /**
     * @tc.number    : SUB_GRAPHIC_GRAPHIC_2D_Font_OHDrawingCreateFontCollection_0100
     * @tc.name      : testOHDrawingCreateFontCollection0100
     * @tc.desc      : test OH_Drawing_CreateFontCollection with normal scenario
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 0
     */
    it('testOHDrawingCreateFontCollection0100', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL0,
      async (done: Function) => {
      let msg = 'testOHDrawingCreateFontCollection0100';
      let result: number = testNapi.oHDrawingCreateFontCollection0100();
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_GRAPHIC_2D_Font_OHDrawingDestroyFontCollection_0100
     * @tc.name      : testOHDrawingDestroyFontCollection0100
     * @tc.desc      : test OH_Drawing_DestroyFontCollection after creating a font collection
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 0
     */
    it('testOHDrawingDestroyFontCollection0100', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL0,
      async (done: Function) => {
      let msg = 'testOHDrawingDestroyFontCollection0100';
      let result: number = testNapi.oHDrawingDestroyFontCollection0100();
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_GRAPHIC_2D_Font_OHDrawingDisableFontCollectionFallback_0100
     * @tc.name      : testOHDrawingDisableFontCollectionFallback0100
     * @tc.desc      : test OH_Drawing_DisableFontCollectionFallback with a valid font collection
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 0
     */
    it('testOHDrawingDisableFontCollectionFallback0100', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL0,
      async (done: Function) => {
      let msg = 'testOHDrawingDisableFontCollectionFallback0100';
      let result: number = testNapi.oHDrawingDisableFontCollectionFallback0100();
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_GRAPHIC_2D_Font_OHDrawingDisableFontCollectionFallback_0200
     * @tc.name      : testOHDrawingDisableFontCollectionFallback0200
     * @tc.desc      : test OH_Drawing_DisableFontCollectionFallback with nullptr for robustness
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingDisableFontCollectionFallback0200', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingDisableFontCollectionFallback0200';
      let result: number = testNapi.oHDrawingDisableFontCollectionFallback0200();
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_GRAPHIC_2D_Font_OHDrawingDisableFontCollectionSystemFont_0100
     * @tc.name      : testOHDrawingDisableFontCollectionSystemFont0100
     * @tc.desc      : test OH_Drawing_DisableFontCollectionSystemFont with a valid font collection
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 0
     */
    it('testOHDrawingDisableFontCollectionSystemFont0100', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL0,
      async (done: Function) => {
      let msg = 'testOHDrawingDisableFontCollectionSystemFont0100';
      let result: number = testNapi.oHDrawingDisableFontCollectionSystemFont0100();
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_GRAPHIC_2D_Font_OHDrawingCreateSharedFontCollection_0100
     * @tc.name      : testOHDrawingCreateSharedFontCollection0100
     * @tc.desc      : test OH_Drawing_CreateSharedFontCollection and register a valid custom font
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 0
     */
    it('testOHDrawingCreateSharedFontCollection0100', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL0,
      async (done: Function) => {
      let msg = 'testOHDrawingCreateSharedFontCollection0100';
      let result: Array<number> = testNapi.oHDrawingCreateSharedFontCollection0100();
      expect(result[0]).assertEqual(0);
      expect(result[1]).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_GRAPHIC_2D_Font_OHDrawingCreateSharedFontCollection_0200
     * @tc.name      : testOHDrawingCreateSharedFontCollection0200
     * @tc.desc      : test OH_Drawing_CreateSharedFontCollection and register an invalid font path
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingCreateSharedFontCollection0200', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingCreateSharedFontCollection0200';
      let result: number = testNapi.oHDrawingCreateSharedFontCollection0200();
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_GRAPHIC_2D_Font_OHDrawingClearFontCaches_0100
     * @tc.name      : testOHDrawingClearFontCaches0100
     * @tc.desc      : test OH_Drawing_ClearFontCaches with a font collection
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 0
     */
    it('testOHDrawingClearFontCaches0100', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL0,
      async (done: Function) => {
      let msg = 'testOHDrawingClearFontCaches0100';
      let result: number = testNapi.oHDrawingClearFontCaches0100();
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_GRAPHIC_2D_Font_OHDrawingGetFontCollectionGlobalInstance_0100
     * @tc.name      : testOHDrawingGetFontCollectionGlobalInstance0100
     * @tc.desc      : test OH_Drawing_GetFontCollectionGlobalInstance with normal scenario
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 0
     */
    it('testOHDrawingGetFontCollectionGlobalInstance0100', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL0,
      async (done: Function) => {
      let msg = 'testOHDrawingGetFontCollectionGlobalInstance0100';
      let result: number = testNapi.oHDrawingGetFontCollectionGlobalInstance0100();
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });
  })
}



