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

export default function drawingTypographyTest2() {
  describe('DrawingTypographyTest2', () => {
    beforeAll(async () => {
    })
    beforeEach(() => {
    })
    afterEach(() => {
    })
    afterAll(() => {
    })

    /**
     * @tc.number    : OHDrawingTypographyTest046
     * @tc.name      : testOHDrawingTypographyTest046
     * @tc.desc      : test for background pen for textstyle
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest046', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest046';
      let result: number = testNapi.ohDrawingTypographyTest(44);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest047
     * @tc.name      : testOHDrawingTypographyTest047
     * @tc.desc      : test for foreground pen for textstyle
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest047', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest047';
      let result: number = testNapi.ohDrawingTypographyTest(45);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest048
     * @tc.name      : testOHDrawingTypographyTest048
     * @tc.desc      : test for font weight for text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest048', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest048';
      let result: number = testNapi.ohDrawingTypographyTest(46);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest049
     * @tc.name      : testOHDrawingTypographyTest049
     * @tc.desc      : test for halfleading, uselinestyle linestyleonly of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest049', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest049';
      let result: number = testNapi.ohDrawingTypographyTest(47);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest050
     * @tc.name      : testOHDrawingTypographyTest050
     * @tc.desc      : test for getting numbers for textstyle
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest050', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest050';
      let result: number = testNapi.ohDrawingTypographyTest(48);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest051
     * @tc.name      : testOHDrawingTypographyTest051
     * @tc.desc      : test for getting line info for text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest051', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest051';
      let result: number = testNapi.ohDrawingTypographyTest(49);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest053
     * @tc.name      : testOHDrawingTypographyTest053
     * @tc.desc      : test for getting the mode of leading over and under text
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest053', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest053';
      let result: number = testNapi.ohDrawingTypographyTest(50);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest054
     * @tc.name      : testOHDrawingTypographyTest054
     * @tc.desc      : test for halfleading, uselinestyle linestyleonly of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest054', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest054';
      let result: number = testNapi.ohDrawingTypographyTest(51);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest055
     * @tc.name      : testOHDrawingTypographyTest055
     * @tc.desc      : test for halfleading, uselinestyle linestyleonly of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest055', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest055';
      let result: number = testNapi.ohDrawingTypographyTest(52);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest056
     * @tc.name      : testOHDrawingTypographyTest056
     * @tc.desc      : test for halfleading, uselinestyle linestyleonly of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest056', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest056';
      let result: number = testNapi.ohDrawingTypographyTest(53);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest057
     * @tc.name      : testOHDrawingTypographyTest057
     * @tc.desc      : test for halfleading, uselinestyle linestyleonly of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest057', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest057';
      let result: number = testNapi.ohDrawingTypographyTest(54);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest058
     * @tc.name      : testOHDrawingTypographyTest058
     * @tc.desc      : test for halfleading, uselinestyle linestyleonly of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest058', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest058';
      let result: number = testNapi.ohDrawingTypographyTest(55);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest059
     * @tc.name      : testOHDrawingTypographyTest059
     * @tc.desc      : test for halfleading, uselinestyle linestyleonly of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest059', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest059';
      let result: number = testNapi.ohDrawingTypographyTest(56);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest060
     * @tc.name      : testOHDrawingTypographyTest060
     * @tc.desc      : test for halfleading, uselinestyle linestyleonly of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest060', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest060';
      let result: number = testNapi.ohDrawingTypographyTest(57);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest061
     * @tc.name      : testOHDrawingTypographyTest061
     * @tc.desc      : test for halfleading, uselinestyle linestyleonly of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest061', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest061';
      let result: number = testNapi.ohDrawingTypographyTest(58);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest062
     * @tc.name      : testOHDrawingTypographyTest062
     * @tc.desc      : test for halfleading, uselinestyle linestyleonly of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest062', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest062';
      let result: number = testNapi.ohDrawingTypographyTest(59);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest063
     * @tc.name      : testOHDrawingTypographyTest063
     * @tc.desc      : test for halfleading, uselinestyle linestyleonly of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest063', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest063';
      let result: number = testNapi.ohDrawingTypographyTest(60);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest064
     * @tc.name      : testOHDrawingTypographyTest064
     * @tc.desc      : test for halfleading, uselinestyle linestyleonly of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest064', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest064';
      let result: number = testNapi.ohDrawingTypographyTest(61);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest065
     * @tc.name      : testOHDrawingTypographyTest065
     * @tc.desc      : test for halfleading, uselinestyle linestyleonly of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest065', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest065';
      let result: number = testNapi.ohDrawingTypographyTest(62);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest066
     * @tc.name      : testOHDrawingTypographyTest066
     * @tc.desc      : test for halfleading, uselinestyle linestyleonly of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest066', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest066';
      let result: number = testNapi.ohDrawingTypographyTest(63);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest067
     * @tc.name      : testOHDrawingTypographyTest067
     * @tc.desc      : test for halfleading, uselinestyle linestyleonly of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest067', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest067';
      let result: number = testNapi.ohDrawingTypographyTest(64);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest068
     * @tc.name      : testOHDrawingTypographyTest068
     * @tc.desc      : test for halfleading, uselinestyle linestyleonly of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest068', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest068';
      let result: number = testNapi.ohDrawingTypographyTest(65);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest069
     * @tc.name      : testOHDrawingTypographyTest069
     * @tc.desc      : test for halfleading, uselinestyle linestyleonly of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest069', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest069';
      let result: number = testNapi.ohDrawingTypographyTest(66);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest070
     * @tc.name      : testOHDrawingTypographyTest070
     * @tc.desc      : test for halfleading, uselinestyle linestyleonly of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest070', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest070';
      let result: number = testNapi.ohDrawingTypographyTest(67);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest071
     * @tc.name      : testOHDrawingTypographyTest071
     * @tc.desc      : test for halfleading, uselinestyle linestyleonly of text typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest071', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest071';
      let result: number = testNapi.ohDrawingTypographyTest(68);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest072
     * @tc.name      : testOHDrawingTypographyTest072
     * @tc.desc      : test for create and releases the memory occupied by system font configuration information
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest072', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest072';
      let result: number = testNapi.ohDrawingTypographyTest(69);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest073
     * @tc.name      : testOHDrawingTypographyTest073
     * @tc.desc      : test for getting all font metrics array from current line
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest073', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest073';
      let result: number = testNapi.ohDrawingTypographyTest(70);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest074
     * @tc.name      : testOHDrawingTypographyTest074
     * @tc.desc      : test for getting and setting strut style
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest074', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest074';
      let result: number = testNapi.ohDrawingTypographyTest(71);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest075
     * @tc.name      : testOHDrawingTypographyTest075
     * @tc.desc      : test for the two TextStyle objects have matching properties
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest075', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest075';
      let result: number = testNapi.ohDrawingTypographyTest(72);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest077
     * @tc.name      : testOHDrawingTypographyTest077
     * @tc.desc      : test for gets the typoStyle alignment mode and whether to enable text prompts
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest077', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest077';
      let result: number = testNapi.ohDrawingTypographyTest(73);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest078
     * @tc.name      : testOHDrawingTypographyTest078
     * @tc.desc      : test for strutstyle equals
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest078', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest078';
      let result: number = testNapi.ohDrawingTypographyTest(74);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest080
     * @tc.name      : testOHDrawingTypographyTest080
     * @tc.desc      : test for whether two TextStyle objects are equal
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest080', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest080';
      let result: number = testNapi.ohDrawingTypographyTest(75);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest081
     * @tc.name      : testOHDrawingTypographyTest081
     * @tc.desc      : test for getting and setting text style
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest081', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest081';
      let result: number = testNapi.ohDrawingTypographyTest(76);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest082
     * @tc.name      : testOHDrawingTypographyTest082
     * @tc.desc      : test for getting and setting typography style
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest082', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest082';
      let result: number = testNapi.ohDrawingTypographyTest(77);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest083
     * @tc.name      : testOHDrawingTypographyTest083
     * @tc.desc      : test for the font properties of two TextStyle objects are equal
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest083', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest083';
      let result: number = testNapi.ohDrawingTypographyTest(78);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest084
     * @tc.name      : testOHDrawingTypographyTest084
     * @tc.desc      : test for BREAK_STRATEGY_GREEDY
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest084', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest084';
      let result: number = testNapi.ohDrawingTypographyTest(79);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest085
     * @tc.name      : testOHDrawingTypographyTest085
     * @tc.desc      : test for BREAK_STRATEGY_BALANCED
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest085', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest085';
      let result: number = testNapi.ohDrawingTypographyTest(80);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest086
     * @tc.name      : testOHDrawingTypographyTest086
     * @tc.desc      : test for BREAK_STRATEGY_HIGH_QUALITY
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest086', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest086';
      let result: number = testNapi.ohDrawingTypographyTest(81);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest102
     * @tc.name      : testOHDrawingTypographyTest102
     * @tc.desc      : test for the font parser
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest102', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest102';
      let result: number = testNapi.ohDrawingTypographyTest(82);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTest103
     * @tc.name      : testOHDrawingTypographyTest103
     * @tc.desc      : test arc text drawing
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    // The Path APIs exercised by cases 103/104 are not part of the arkui-x
    // engine library, so on Android/iOS the native side stubs them to SUCCESS;
    // the cases are registered on OpenHarmony only instead of false passes.
    if (testNapi.isApplePlatform() === 0 && testNapi.isAndroidPlatform() === 0) {
    it('testOHDrawingTypographyTest103', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest103';
      let result: number = testNapi.ohDrawingTypographyTest(83);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });
    }

    /**
     * @tc.number    : OHDrawingTypographyTest104
     * @tc.name      : testOHDrawingTypographyTest104
     * @tc.desc      : test arc text offset
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    if (testNapi.isApplePlatform() === 0 && testNapi.isAndroidPlatform() === 0) {
    it('testOHDrawingTypographyTest104', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest104';
      let result: number = testNapi.ohDrawingTypographyTest(84);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });
    }

    /**
     * @tc.number    : OHDrawingTypographyTest105
     * @tc.name      : testOHDrawingTypographyTest105
     * @tc.desc      : test for the text box
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTest105', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTest105';
      let result: number = testNapi.ohDrawingTypographyTest(85);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });

    /**
     * @tc.number    : OHDrawingTypographyTestWithIndent
     * @tc.name      : testOHDrawingTypographyTestWithIndent
     * @tc.desc      : test for typography
     * @tc.size      : MediumTest
     * @tc.type      : Function
     * @tc.level     : Level 1
     */
    it('testOHDrawingTypographyTestWithIndent', TestType.FUNCTION | Size.MEDIUMTEST | Level.LEVEL1,
      async (done: Function) => {
      let msg = 'testOHDrawingTypographyTestWithIndent';
      let result: number = testNapi.ohDrawingTypographyTest(86);
      logResult(msg + ' result=' + result);
      expect(result).assertEqual(0);
      logResult(msg + ' : finished');
      done();
    });
  })
}

