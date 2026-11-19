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

export default function drawingTypographyTest1() {
  describe('DrawingTypographyTest1', () => {
    beforeAll(async () => {
    })
    beforeEach(() => {
    })
    afterEach(() => {
    })
    afterAll(() => {
    })

    /**
     * @tc.number    : OHDrawingTypographyTest001
     * @tc.name      : testOHDrawingTypographyTest001
     * @tc.desc      : test for creating TypographyStyle
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest001', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest001';
      let result: number = testNapi.ohDrawingTypographyTest(0);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest002
     * @tc.name      : testOHDrawingTypographyTest002
     * @tc.desc      : test for text direction
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest002', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest002';
      let result: number = testNapi.ohDrawingTypographyTest(1);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest003
     * @tc.name      : testOHDrawingTypographyTest003
     * @tc.desc      : test for text alignment
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest003', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest003';
      let result: number = testNapi.ohDrawingTypographyTest(2);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest004
     * @tc.name      : testOHDrawingTypographyTest004
     * @tc.desc      : test for max lines
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest004', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest004';
      let result: number = testNapi.ohDrawingTypographyTest(3);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest005
     * @tc.name      : testOHDrawingTypographyTest005
     * @tc.desc      : test for creating text style
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest005', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest005';
      let result: number = testNapi.ohDrawingTypographyTest(4);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest006
     * @tc.name      : testOHDrawingTypographyTest006
     * @tc.desc      : test for text color
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest006', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest006';
      let result: number = testNapi.ohDrawingTypographyTest(5);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest007
     * @tc.name      : testOHDrawingTypographyTest007
     * @tc.desc      : test for font size
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest007', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest007';
      let result: number = testNapi.ohDrawingTypographyTest(6);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest008
     * @tc.name      : testOHDrawingTypographyTest008
     * @tc.desc      : test for font weight
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest008', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest008';
      let result: number = testNapi.ohDrawingTypographyTest(7);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest009
     * @tc.name      : testOHDrawingTypographyTest009
     * @tc.desc      : test for baseline location
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest009', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest009';
      let result: number = testNapi.ohDrawingTypographyTest(8);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest010
     * @tc.name      : testOHDrawingTypographyTest010
     * @tc.desc      : test for text decoration
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest010', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest010';
      let result: number = testNapi.ohDrawingTypographyTest(9);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest012
     * @tc.name      : testOHDrawingTypographyTest012
     * @tc.desc      : test for font height
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest012', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest012';
      let result: number = testNapi.ohDrawingTypographyTest(10);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest013
     * @tc.name      : testOHDrawingTypographyTest013
     * @tc.desc      : test for font families
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest013', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest013';
      let result: number = testNapi.ohDrawingTypographyTest(11);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest014
     * @tc.name      : testOHDrawingTypographyTest014
     * @tc.desc      : test for font italic
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest014', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest014';
      let result: number = testNapi.ohDrawingTypographyTest(12);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest015
     * @tc.name      : testOHDrawingTypographyTest015
     * @tc.desc      : test for font locale
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest015', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest015';
      let result: number = testNapi.ohDrawingTypographyTest(13);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest016
     * @tc.name      : testOHDrawingTypographyTest016
     * @tc.desc      : test for typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest016', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest016';
      let result: number = testNapi.ohDrawingTypographyTest(14);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest017
     * @tc.name      : testOHDrawingTypographyTest017
     * @tc.desc      : test for break strategy
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest017', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest017';
      let result: number = testNapi.ohDrawingTypographyTest(15);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest018
     * @tc.name      : testOHDrawingTypographyTest018
     * @tc.desc      : test for word break type
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest018', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest018';
      let result: number = testNapi.ohDrawingTypographyTest(16);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest019
     * @tc.name      : testOHDrawingTypographyTest019
     * @tc.desc      : test for ellipsis modal
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest019', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest019';
      let result: number = testNapi.ohDrawingTypographyTest(17);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest020
     * @tc.name      : testOHDrawingTypographyTest020
     * @tc.desc      : test for decoration style
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest020', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest020';
      let result: number = testNapi.ohDrawingTypographyTest(18);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest021
     * @tc.name      : testOHDrawingTypographyTest021
     * @tc.desc      : test for decoration thickness scale
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest021', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest021';
      let result: number = testNapi.ohDrawingTypographyTest(19);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest022
     * @tc.name      : testOHDrawingTypographyTest022
     * @tc.desc      : test for letter spacing
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest022', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest022';
      let result: number = testNapi.ohDrawingTypographyTest(20);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest023
     * @tc.name      : testOHDrawingTypographyTest023
     * @tc.desc      : test for word spacing
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest023', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest023';
      let result: number = testNapi.ohDrawingTypographyTest(21);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest024
     * @tc.name      : testOHDrawingTypographyTest024
     * @tc.desc      : test for ellipsis modal
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest024', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest024';
      let result: number = testNapi.ohDrawingTypographyTest(22);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest025
     * @tc.name      : testOHDrawingTypographyTest025
     * @tc.desc      : test for set ellipsis
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest025', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest025';
      let result: number = testNapi.ohDrawingTypographyTest(23);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest026
     * @tc.name      : testOHDrawingTypographyTest026
     * @tc.desc      : test for typography and txtStyle
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest026', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest026';
      let result: number = testNapi.ohDrawingTypographyTest(24);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest027
     * @tc.name      : testOHDrawingTypographyTest027
     * @tc.desc      : test for getting line info for text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest027', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest027';
      let result: number = testNapi.ohDrawingTypographyTest(25);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest028
     * @tc.name      : testOHDrawingTypographyTest028
     * @tc.desc      : test for getting line info for text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest028', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest028';
      let result: number = testNapi.ohDrawingTypographyTest(26);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest029
     * @tc.name      : testOHDrawingTypographyTest029
     * @tc.desc      : test for font weight of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest029', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest029';
      let result: number = testNapi.ohDrawingTypographyTest(27);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest030
     * @tc.name      : testOHDrawingTypographyTest030
     * @tc.desc      : test for font style of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest030', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest030';
      let result: number = testNapi.ohDrawingTypographyTest(28);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest031
     * @tc.name      : testOHDrawingTypographyTest031
     * @tc.desc      : test for font family of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest031', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest031';
      let result: number = testNapi.ohDrawingTypographyTest(29);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest032
     * @tc.name      : testOHDrawingTypographyTest032
     * @tc.desc      : test for font size of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest032', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest032';
      let result: number = testNapi.ohDrawingTypographyTest(30);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest033
     * @tc.name      : testOHDrawingTypographyTest033
     * @tc.desc      : test for font height of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest033', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest033';
      let result: number = testNapi.ohDrawingTypographyTest(31);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest034
     * @tc.name      : testOHDrawingTypographyTest034
     * @tc.desc      : test for font weight of line style for text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest034', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest034';
      let result: number = testNapi.ohDrawingTypographyTest(32);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest035
     * @tc.name      : testOHDrawingTypographyTest035
     * @tc.desc      : test for font style of line style for text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest035', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest035';
      let result: number = testNapi.ohDrawingTypographyTest(33);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest036
     * @tc.name      : testOHDrawingTypographyTest036
     * @tc.desc      : test for font families of line style for text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest036', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest036';
      let result: number = testNapi.ohDrawingTypographyTest(34);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest037
     * @tc.name      : testOHDrawingTypographyTest037
     * @tc.desc      : test for font size of line style for text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest037', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest037';
      let result: number = testNapi.ohDrawingTypographyTest(35);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest038
     * @tc.name      : testOHDrawingTypographyTest038
     * @tc.desc      : test for font height of line style for text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest038', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest038';
      let result: number = testNapi.ohDrawingTypographyTest(36);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest039
     * @tc.name      : testOHDrawingTypographyTest039
     * @tc.desc      : test for spacing scale of line style for text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest039', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest039';
      let result: number = testNapi.ohDrawingTypographyTest(37);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest040
     * @tc.name      : testOHDrawingTypographyTest040
     * @tc.desc      : test for line metrics for text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest040', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest040';
      let result: number = testNapi.ohDrawingTypographyTest(38);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest041
     * @tc.name      : testOHDrawingTypographyTest041
     * @tc.desc      : test for font weight of line style for text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest041', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest041';
      let result: number = testNapi.ohDrawingTypographyTest(39);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest042
     * @tc.name      : testOHDrawingTypographyTest042
     * @tc.desc      : test for text shadow for textstyle
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest042', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest042';
      let result: number = testNapi.ohDrawingTypographyTest(40);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest043
     * @tc.name      : testOHDrawingTypographyTest043
     * @tc.desc      : test for effectiveAlignment, isLineUnlimited, isEllipsized for text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest043', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest043';
      let result: number = testNapi.ohDrawingTypographyTest(41);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest044
     * @tc.name      : testOHDrawingTypographyTest044
     * @tc.desc      : test for foreground brush for textstyle
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest044', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest044';
      let result: number = testNapi.ohDrawingTypographyTest(42);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest045
     * @tc.name      : testOHDrawingTypographyTest045
     * @tc.desc      : test for background brush for textstyle
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest045', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest045';
      let result: number = testNapi.ohDrawingTypographyTest(43);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });
  })
}

