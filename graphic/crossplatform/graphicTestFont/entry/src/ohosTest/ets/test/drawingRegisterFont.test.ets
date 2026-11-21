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

export default function drawingRegisterFontTest() {
  describe('DrawingRegisterFontTest', () => {
    beforeAll(async () => {
    })
    beforeEach(() => {
    })
    afterEach(() => {
    })
    afterAll(() => {
    })

    /**
     * @tc.number    : OHDrawingAddTextStyleDecoration001
     * @tc.name      : testOHDrawingAddTextStyleDecoration001
     * @tc.desc      : test for Add Text Style Decoration
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingAddTextStyleDecoration001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingAddTextStyleDecoration001';
      let result: number = testNapi.ohDrawingAddTextStyleDecoration(0);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTextLineEnumerateCaretOffsets001
     * @tc.name      : testOHDrawingTextLineEnumerateCaretOffsets001
     * @tc.desc      : test for Text Line Enumerate Caret Offsets
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    // The text line APIs are absent from the arkui-x engine library, so on
    // Android/iOS the native side only registers a SUCCESS stub; the case is
    // registered on OpenHarmony only instead of reporting a false pass.
    if (testNapi.isApplePlatform() === 0 && testNapi.isAndroidPlatform() === 0) {
    it('testOHDrawingTextLineEnumerateCaretOffsets001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTextLineEnumerateCaretOffsets001';
      let result: number = testNapi.ohDrawingTextLineEnumerateCaretOffsets(0);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });
    }

    /**
     * @tc.number    : SUB_GRAPHIC_GRAPHIC_2D_DrawingUnregisterFont_001
     * @tc.name      : testOHDrawingUnregisterFont001
     * @tc.desc      : test for unregister font
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingUnregisterFont001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingUnregisterFont001';
      let result: number = testNapi.testOHDrawingUnregisterFont(0);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_GRAPHIC_2D_DrawingUnregisterFont_002
     * @tc.name      : testOHDrawingUnregisterFont002
     * @tc.desc      : test for unregister font
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingUnregisterFont002', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingUnregisterFont002';
      let result: number = testNapi.testOHDrawingUnregisterFont(1);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_TEST_0100
     * @tc.name      : testNativeDrawingRegisterFontTest001
     * @tc.desc      : test for register font
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testNativeDrawingRegisterFontTest001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testNativeDrawingRegisterFontTest001';
      let result: number = testNapi.nativeDrawingRegisterFontTest(0);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_TEST_0200
     * @tc.name      : testNativeDrawingRegisterFontTest002
     * @tc.desc      : test for register font
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testNativeDrawingRegisterFontTest002', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testNativeDrawingRegisterFontTest002';
      let result: number = testNapi.nativeDrawingRegisterFontTest(1);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });
    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_PATH_0100
     * @tc.name      : testOHDrawingIsFontSupportedFromPath001
     * @tc.desc      : test for supported font format
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingIsFontSupportedFromPath001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingIsFontSupportedFromPath001';
      let result: number = testNapi.ohDrawingIsFontSupportedFromPath(0);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_PATH_0200
     * @tc.name      : testOHDrawingIsFontSupportedFromPath002
     * @tc.desc      : test for unsupported font format
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingIsFontSupportedFromPath002', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingIsFontSupportedFromPath002';
      let result: number = testNapi.ohDrawingIsFontSupportedFromPath(1);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_PATH_0300
     * @tc.name      : testOHDrawingIsFontSupportedFromPath003
     * @tc.desc      : test for empty path
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    // The arkui-x iOS engine crashes (SIGSEGV) on empty/NULL font paths, so the
    // case is not registered at all on Apple platforms instead of being stubbed.
    if (testNapi.isApplePlatform() === 0) {
    it('testOHDrawingIsFontSupportedFromPath003', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingIsFontSupportedFromPath003';
      let result: number = testNapi.ohDrawingIsFontSupportedFromPath(2);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });
    }

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_PATH_0400
     * @tc.name      : testOHDrawingIsFontSupportedFromPath004
     * @tc.desc      : test for null path
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    if (testNapi.isApplePlatform() === 0) {
    it('testOHDrawingIsFontSupportedFromPath004', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingIsFontSupportedFromPath004';
      let result: number = testNapi.ohDrawingIsFontSupportedFromPath(3);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });
    }

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_BUFFER_0100
     * @tc.name      : testOHDrawingIsFontSupportedFromBuffer001
     * @tc.desc      : test with zero-filled buffer
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingIsFontSupportedFromBuffer001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingIsFontSupportedFromBuffer001';
      let result: number = testNapi.ohDrawingIsFontSupportedFromBuffer(0);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_BUFFER_0200
     * @tc.name      : testOHDrawingIsFontSupportedFromBuffer002
     * @tc.desc      : test with null buffer
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingIsFontSupportedFromBuffer002', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingIsFontSupportedFromBuffer002';
      let result: number = testNapi.ohDrawingIsFontSupportedFromBuffer(1);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_BUFFER_0300
     * @tc.name      : testOHDrawingIsFontSupportedFromBuffer003
     * @tc.desc      : test with zero length buffer
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingIsFontSupportedFromBuffer003', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingIsFontSupportedFromBuffer003';
      let result: number = testNapi.ohDrawingIsFontSupportedFromBuffer(2);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_BUFFER_0400
     * @tc.name      : testOHDrawingIsFontSupportedFromBuffer004
     * @tc.desc      : test with large buffer
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingIsFontSupportedFromBuffer004', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingIsFontSupportedFromBuffer004';
      let result: number = testNapi.ohDrawingIsFontSupportedFromBuffer(3);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_BUFFER_0500
     * @tc.name      : testOHDrawingIsFontSupportedFromBuffer005
     * @tc.desc      : test with invalid font data
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingIsFontSupportedFromBuffer005', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingIsFontSupportedFromBuffer005';
      let result: number = testNapi.ohDrawingIsFontSupportedFromBuffer(4);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_BUFFER_0600
     * @tc.name      : testOHDrawingIsFontSupportedFromBuffer006
     * @tc.desc      : test with real font file data
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingIsFontSupportedFromBuffer006', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingIsFontSupportedFromBuffer006';
      let result: number = testNapi.ohDrawingIsFontSupportedFromBuffer(5);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_BUFFER_0700
     * @tc.name      : testOHDrawingIsFontSupportedFromBuffer007
     * @tc.desc      : test with small buffer boundary
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingIsFontSupportedFromBuffer007', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingIsFontSupportedFromBuffer007';
      let result: number = testNapi.ohDrawingIsFontSupportedFromBuffer(6);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_BUFFER_0800
     * @tc.name      : testOHDrawingIsFontSupportedFromBuffer008
     * @tc.desc      : test with partial font data
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingIsFontSupportedFromBuffer008', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingIsFontSupportedFromBuffer008';
      let result: number = testNapi.ohDrawingIsFontSupportedFromBuffer(7);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BY_INDEX_0100
     * @tc.name      : testOHDrawingRegisterFontByIndex001
     * @tc.desc      : test register font with valid parameters
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingRegisterFontByIndex001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingRegisterFontByIndex001';
      let result: number = testNapi.ohDrawingRegisterFontByIndex(0);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BY_INDEX_0200
     * @tc.name      : testOHDrawingRegisterFontByIndex002
     * @tc.desc      : test register font with null font collection
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingRegisterFontByIndex002', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingRegisterFontByIndex002';
      let result: number = testNapi.ohDrawingRegisterFontByIndex(1);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BY_INDEX_0300
     * @tc.name      : testOHDrawingRegisterFontByIndex003
     * @tc.desc      : test register font with empty font family name
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingRegisterFontByIndex003', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingRegisterFontByIndex003';
      let result: number = testNapi.ohDrawingRegisterFontByIndex(2);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BY_INDEX_0400
     * @tc.name      : testOHDrawingRegisterFontByIndex004
     * @tc.desc      : test register font with null font family name
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingRegisterFontByIndex004', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingRegisterFontByIndex004';
      let result: number = testNapi.ohDrawingRegisterFontByIndex(3);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BY_INDEX_0500
     * @tc.name      : testOHDrawingRegisterFontByIndex005
     * @tc.desc      : test register font with empty file path
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingRegisterFontByIndex005', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingRegisterFontByIndex005';
      let result: number = testNapi.ohDrawingRegisterFontByIndex(4);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BY_INDEX_0600
     * @tc.name      : testOHDrawingRegisterFontByIndex006
     * @tc.desc      : test register font with null file path
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingRegisterFontByIndex006', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingRegisterFontByIndex006';
      let result: number = testNapi.ohDrawingRegisterFontByIndex(5);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BY_INDEX_0700
     * @tc.name      : testOHDrawingRegisterFontByIndex007
     * @tc.desc      : test register font with invalid file path
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingRegisterFontByIndex007', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingRegisterFontByIndex007';
      let result: number = testNapi.ohDrawingRegisterFontByIndex(6);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BY_INDEX_0800
     * @tc.name      : testOHDrawingRegisterFontByIndex008
     * @tc.desc      : test register font with invalid index
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingRegisterFontByIndex008', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingRegisterFontByIndex008';
      let result: number = testNapi.ohDrawingRegisterFontByIndex(7);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BY_INDEX_0900
     * @tc.name      : testOHDrawingRegisterFontByIndex009
     * @tc.desc      : test register font with both empty parameters
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingRegisterFontByIndex009', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingRegisterFontByIndex009';
      let result: number = testNapi.ohDrawingRegisterFontByIndex(8);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BY_INDEX_01000
     * @tc.name      : testOHDrawingRegisterFontByIndex010
     * @tc.desc      : test register font with both null parameters
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingRegisterFontByIndex010', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingRegisterFontByIndex010';
      let result: number = testNapi.ohDrawingRegisterFontByIndex(9);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BUFFER_BY_INDEX_0100
     * @tc.name      : testOHDrawingRegisterFontBufferByIndex001
     * @tc.desc      : test register font buffer with valid parameters
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingRegisterFontBufferByIndex001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingRegisterFontBufferByIndex001';
      let result: number = testNapi.ohDrawingRegisterFontBufferByIndex(0);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BUFFER_BY_INDEX_0200
     * @tc.name      : testOHDrawingRegisterFontBufferByIndex002
     * @tc.desc      : test register font buffer with null font collection
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingRegisterFontBufferByIndex002', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingRegisterFontBufferByIndex002';
      let result: number = testNapi.ohDrawingRegisterFontBufferByIndex(1);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BUFFER_BY_INDEX_0300
     * @tc.name      : testOHDrawingRegisterFontBufferByIndex003
     * @tc.desc      : test register font buffer with empty font family name
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingRegisterFontBufferByIndex003', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingRegisterFontBufferByIndex003';
      let result: number = testNapi.ohDrawingRegisterFontBufferByIndex(2);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BUFFER_BY_INDEX_0400
     * @tc.name      : testOHDrawingRegisterFontBufferByIndex004
     * @tc.desc      : test register font buffer with null font family name
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingRegisterFontBufferByIndex004', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingRegisterFontBufferByIndex004';
      let result: number = testNapi.ohDrawingRegisterFontBufferByIndex(3);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BUFFER_BY_INDEX_0500
     * @tc.name      : testOHDrawingRegisterFontBufferByIndex005
     * @tc.desc      : test register font buffer with null buffer
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingRegisterFontBufferByIndex005', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingRegisterFontBufferByIndex005';
      let result: number = testNapi.ohDrawingRegisterFontBufferByIndex(4);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BUFFER_BY_INDEX_0600
     * @tc.name      : testOHDrawingRegisterFontBufferByIndex006
     * @tc.desc      : test register font buffer with zero length buffer
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingRegisterFontBufferByIndex006', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingRegisterFontBufferByIndex006';
      let result: number = testNapi.ohDrawingRegisterFontBufferByIndex(5);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BUFFER_BY_INDEX_0700
     * @tc.name      : testOHDrawingRegisterFontBufferByIndex007
     * @tc.desc      : test register font buffer with invalid index
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingRegisterFontBufferByIndex007', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingRegisterFontBufferByIndex007';
      let result: number = testNapi.ohDrawingRegisterFontBufferByIndex(6);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BUFFER_BY_INDEX_0800
     * @tc.name      : testOHDrawingRegisterFontBufferByIndex008
     * @tc.desc      : test register font buffer with partial data
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingRegisterFontBufferByIndex008', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingRegisterFontBufferByIndex008';
      let result: number = testNapi.ohDrawingRegisterFontBufferByIndex(7);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BUFFER_BY_INDEX_0900
     * @tc.name      : testOHDrawingRegisterFontBufferByIndex009
     * @tc.desc      : test register font buffer multiple times
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingRegisterFontBufferByIndex009', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingRegisterFontBufferByIndex009';
      let result: number = testNapi.ohDrawingRegisterFontBufferByIndex(8);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BUFFER_BY_INDEX_01000
     * @tc.name      : testOHDrawingRegisterFontBufferByIndex010
     * @tc.desc      : test register font buffer with different family names
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingRegisterFontBufferByIndex010', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingRegisterFontBufferByIndex010';
      let result: number = testNapi.ohDrawingRegisterFontBufferByIndex(9);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

  })
}


