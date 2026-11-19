import drawingFontCollectionTest from './drawingFontCollection.test';
import drawingTypographyTest1 from './drawingTypography1.test';
import drawingTypographyTest2 from './drawingTypography2.test';
import drawingRegisterFontTest from './drawingRegisterFont.test';
import drawingTypographyExtTest from './drawingTypographyExt.test';

export default function testsuite() {
  drawingFontCollectionTest();
  drawingRegisterFontTest();
  drawingTypographyTest1();
  drawingTypographyTest2();
  drawingTypographyExtTest();
}
