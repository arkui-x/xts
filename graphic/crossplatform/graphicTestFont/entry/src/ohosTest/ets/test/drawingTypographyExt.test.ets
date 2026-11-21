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

export default function drawingTypographyExtTest() {
  describe('DrawingTypographyExtTest', () => {
    beforeAll(async () => {
    })
    beforeEach(() => {
    })
    afterEach(() => {
    })
    afterAll(() => {
    })

    /**
     * @tc.number    : SUB_GRAPHIC_2D_TextStyleSetPlaceholder_0100
     * @tc.name      : testOHDrawingTextStyleSetPlaceholder001
     * @tc.desc      : test for setting placeholder and checking result
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTextStyleSetPlaceholder001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTextStyleSetPlaceholder001';
      let result: number = testNapi.ohDrawingTypographyExtTest(0);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_SetTextShadow_0100
     * @tc.name      : testOHDrawingSetTextShadow001
     * @tc.desc      : test for setting text shadow properties
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingSetTextShadow001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingSetTextShadow001';
      let result: number = testNapi.ohDrawingTypographyExtTest(1);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_SetTextStyleDecorationColor_0100
     * @tc.name      : testOHDrawingSetTextStyleDecorationColor001
     * @tc.desc      : test for setting decoration color
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingSetTextStyleDecorationColor001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingSetTextStyleDecorationColor001';
      let result: number = testNapi.ohDrawingTypographyExtTest(2);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_SetTextStyleBadgeType_0100
     * @tc.name      : testOHDrawingSetTextStyleBadgeType001
     * @tc.desc      : test for setting text badge type
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingSetTextStyleBadgeType001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingSetTextStyleBadgeType001';
      let result: number = testNapi.ohDrawingTypographyExtTest(3);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_TextStyleAddFontVariation_0100
     * @tc.name      : testOHDrawingTextStyleAddFontVariation001
     * @tc.desc      : test for adding font variation
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTextStyleAddFontVariation001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTextStyleAddFontVariation001';
      let result: number = testNapi.ohDrawingTypographyExtTest(4);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_TypographyStyleSetHintsEnabled_0100
     * @tc.name      : testOHDrawingTypographyStyleSetHintsEnabled001
     * @tc.desc      : test for setting hints enabled
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyStyleSetHintsEnabled001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyStyleSetHintsEnabled001';
      let result: number = testNapi.ohDrawingTypographyExtTest(5);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_SetTypographyTextAutoSpace_0100
     * @tc.name      : testOHDrawingSetTypographyTextAutoSpace001
     * @tc.desc      : test for enabling/disabling auto space
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingSetTypographyTextAutoSpace001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingSetTypographyTextAutoSpace001';
      let result: number = testNapi.ohDrawingTypographyExtTest(6);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_SetTypographyTextTrailingSpaceOptimized_0100
     * @tc.name      : testOHDrawingSetTypographyTextTrailingSpaceOptimized001
     * @tc.desc      : test for setting trailing space optimized
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingSetTypographyTextTrailingSpaceOptimized001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingSetTypographyTextTrailingSpaceOptimized001';
      let result: number = testNapi.ohDrawingTypographyExtTest(7);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_GRAPHIC_2D_SetTypographyVerticalAlignment_001
     * @tc.name      : testOHDrawingSetTypographyVerticalAlignment001
     * @tc.desc      : test for vertical alignment valid params
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingSetTypographyVerticalAlignment001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingSetTypographyVerticalAlignment001';
      let result: number = testNapi.ohDrawingTypographyExtTest(8);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyUpdate001
     * @tc.name      : testOHDrawingTypographyUpdate001
     * @tc.desc      : test the nullptr input value for updating the paint attribute
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyUpdate001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyUpdate001';
      let result: number = testNapi.ohDrawingTypographyExtTest(9);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyUpdate002
     * @tc.name      : testOHDrawingTypographyUpdate002
     * @tc.desc      : test updating paint attributes on a valid typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyUpdate002', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyUpdate002';
      let result: number = testNapi.ohDrawingTypographyExtTest(10);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_SetTypographyTextTab_0100
     * @tc.name      : testOHDrawingSetTypographyTextTab001
     * @tc.desc      : test for setting text tab
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingSetTypographyTextTab001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingSetTypographyTextTab001';
      let result: number = testNapi.ohDrawingTypographyExtTest(11);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_TypographyHandlerAddEncodedText_0100
     * @tc.name      : testOHDrawingTypographyHandlerAddEncodedText001
     * @tc.desc      : test for adding encoded text
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyHandlerAddEncodedText001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyHandlerAddEncodedText001';
      let result: number = testNapi.ohDrawingTypographyExtTest(12);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_TypographyDestroyTextBox_0100
     * @tc.name      : testOHDrawingTypographyDestroyTextBox001
     * @tc.desc      : test for destroying text box
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyDestroyTextBox001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyDestroyTextBox001';
      let result: number = testNapi.ohDrawingTypographyExtTest(13);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_DestroyPositionAndAffinity_0100
     * @tc.name      : testOHDrawingDestroyPositionAndAffinity001
     * @tc.desc      : test for destroying position and affinity
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingDestroyPositionAndAffinity001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingDestroyPositionAndAffinity001';
      let result: number = testNapi.ohDrawingTypographyExtTest(14);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_DestroyFontDescriptor_0100
     * @tc.name      : testOHDrawingDestroyFontDescriptor001
     * @tc.desc      : test for destroying font descriptor
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingDestroyFontDescriptor001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingDestroyFontDescriptor001';
      let result: number = testNapi.ohDrawingTypographyExtTest(15);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_SetTextStyleAttributeInt_0100
     * @tc.name      : testOHDrawingSetTextStyleAttributeInt001
     * @tc.desc      : test for set/get text style attribute int round-trip
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingSetTextStyleAttributeInt001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingSetTextStyleAttributeInt001';
      let result: number = testNapi.ohDrawingTypographyExtTest(16);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_SetTextStyleAttributeDouble_0100
     * @tc.name      : testOHDrawingSetTextStyleAttributeDouble001
     * @tc.desc      : test for set/get text style attribute double round-trip
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingSetTextStyleAttributeDouble001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingSetTextStyleAttributeDouble001';
      let result: number = testNapi.ohDrawingTypographyExtTest(17);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_SetTypographyStyleAttributeInt_0100
     * @tc.name      : testOHDrawingSetTypographyStyleAttributeInt001
     * @tc.desc      : test for set/get typography style attribute int round-trip
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingSetTypographyStyleAttributeInt001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingSetTypographyStyleAttributeInt001';
      let result: number = testNapi.ohDrawingTypographyExtTest(18);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_SetTypographyStyleAttributeDouble_0100
     * @tc.name      : testOHDrawingSetTypographyStyleAttributeDouble001
     * @tc.desc      : test for set/get typography style attribute double round-trip
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingSetTypographyStyleAttributeDouble001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingSetTypographyStyleAttributeDouble001';
      let result: number = testNapi.ohDrawingTypographyExtTest(19);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_SetTypographyStyleAttributeBool_0100
     * @tc.name      : testOHDrawingSetTypographyStyleAttributeBool001
     * @tc.desc      : test for set/get typography style attribute bool round-trip
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingSetTypographyStyleAttributeBool001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingSetTypographyStyleAttributeBool001';
      let result: number = testNapi.ohDrawingTypographyExtTest(20);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_SetTypographyStyleAttributeDoubleArray_0100
     * @tc.name      : testOHDrawingSetTypographyStyleAttributeDoubleArray001
     * @tc.desc      : test for set/get typography style attribute double array
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingSetTypographyStyleAttributeDoubleArray001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingSetTypographyStyleAttributeDoubleArray001';
      let result: number = testNapi.ohDrawingTypographyExtTest(21);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_SetTypographyAttributeBool_0100
     * @tc.name      : testOHDrawingSetTypographyAttributeBool001
     * @tc.desc      : test for set/get typography attribute bool
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingSetTypographyAttributeBool001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingSetTypographyAttributeBool001';
      let result: number = testNapi.ohDrawingTypographyExtTest(22);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_TypographyLayoutWithConstraintsWithBuffer_0100
     * @tc.name      : testOHDrawingTypographyLayoutWithConstraintsWithBuffer001
     * @tc.desc      : test for layout with constraints and buffer
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyLayoutWithConstraintsWithBuffer001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyLayoutWithConstraintsWithBuffer001';
      let result: number = testNapi.ohDrawingTypographyExtTest(23);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_ReleaseRangeBuffer_0100
     * @tc.name      : testOHDrawingReleaseRangeBuffer001
     * @tc.desc      : test for releasing range buffer
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingReleaseRangeBuffer001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingReleaseRangeBuffer001';
      let result: number = testNapi.ohDrawingTypographyExtTest(24);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_CopyTextStyle_0100
     * @tc.name      : testOHDrawingCopyTextStyle001
     * @tc.desc      : test for copying text style, text shadow, typography style
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingCopyTextStyle001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingCopyTextStyle001';
      let result: number = testNapi.ohDrawingTypographyExtTest(25);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_CreateFontDescriptor_0100
     * @tc.name      : testOHDrawingCreateFontDescriptor001
     * @tc.desc      : test for creating and destroying font descriptor
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingCreateFontDescriptor001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingCreateFontDescriptor001';
      let result: number = testNapi.ohDrawingTypographyExtTest(26);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_TypographyBufferApi_0100
     * @tc.name      : testOHDrawingTypographyBufferApi001
     * @tc.desc      : test for buffer-based position/range query APIs
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyBufferApi001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyBufferApi001';
      let result: number = testNapi.ohDrawingTypographyExtTest(27);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : SUB_GRAPHIC_2D_GetRangeByArrayIndex_0100
     * @tc.name      : testOHDrawingGetRangeByArrayIndex001
     * @tc.desc      : test for getting range by array index
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingGetRangeByArrayIndex001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingGetRangeByArrayIndex001';
      let result: number = testNapi.ohDrawingTypographyExtTest(28);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });
  })
}

