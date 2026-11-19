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

#ifndef NAPI_INIT_OHDRAWING_TYPOGRAPHY_TEST_H
#define NAPI_INIT_OHDRAWING_TYPOGRAPHY_TEST_H

#include <string>

#include <native_drawing/drawing_bitmap.h>
#include <native_drawing/drawing_canvas.h>
#include <native_drawing/drawing_font_collection.h>
#include <native_drawing/drawing_rect.h>
#include <native_drawing/drawing_register_font.h>
#include <native_drawing/drawing_text_typography.h>

#include "ohos_common_test.h"

// drawing_text_line.h is not exposed by the arkui-x SDK. The text line APIs it
// declares (available on OpenHarmony since API 18) are forward declared here so
// the interface test still compiles and links against libnative_drawing.so.
#if !defined(__APPLE__) && !defined(__ANDROID__)
extern "C" {
OH_Drawing_Array* OH_Drawing_TypographyGetTextLines(OH_Drawing_Typography* typography);
void OH_Drawing_DestroyTextLines(OH_Drawing_Array* lines);
OH_Drawing_TextLine* OH_Drawing_GetTextLineByIndex(OH_Drawing_Array* lines, size_t index);
typedef bool (*Drawing_CaretOffsetsCallback)(double offset, int32_t index, bool leadingEdge);
void OH_Drawing_TextLineEnumerateCaretOffsets(OH_Drawing_TextLine* line, Drawing_CaretOffsetsCallback callback);
}
#endif // __APPLE__

namespace OHOS {
namespace Rosen {
namespace Drawing {

// OHDrawingTypographyTest functions (001-086, 102-105, WithIndent)
int OHDrawingTypographyTest001();
int OHDrawingTypographyTest002();
int OHDrawingTypographyTest003();
int OHDrawingTypographyTest004();
int OHDrawingTypographyTest005();
int OHDrawingTypographyTest006();
int OHDrawingTypographyTest007();
int OHDrawingTypographyTest008();
int OHDrawingTypographyTest009();
int OHDrawingTypographyTest010();
int OHDrawingTypographyTest012();
int OHDrawingTypographyTest013();
int OHDrawingTypographyTest014();
int OHDrawingTypographyTest015();
int OHDrawingTypographyTest016();
int OHDrawingTypographyTest017();
int OHDrawingTypographyTest018();
int OHDrawingTypographyTest019();
int OHDrawingTypographyTest020();
int OHDrawingTypographyTest021();
int OHDrawingTypographyTest022();
int OHDrawingTypographyTest023();
int OHDrawingTypographyTest024();
int OHDrawingTypographyTest025();
int OHDrawingTypographyTest026();
int OHDrawingTypographyTest027();
int OHDrawingTypographyTest028();
int OHDrawingTypographyTest029();
int OHDrawingTypographyTest030();
int OHDrawingTypographyTest031();
int OHDrawingTypographyTest032();
int OHDrawingTypographyTest033();
int OHDrawingTypographyTest034();
int OHDrawingTypographyTest035();
int OHDrawingTypographyTest036();
int OHDrawingTypographyTest037();
int OHDrawingTypographyTest038();
int OHDrawingTypographyTest039();
int OHDrawingTypographyTest040();
int OHDrawingTypographyTest041();
int OHDrawingTypographyTest042();
int OHDrawingTypographyTest043();
int OHDrawingTypographyTest044();
int OHDrawingTypographyTest045();
int OHDrawingTypographyTest046();
int OHDrawingTypographyTest047();
int OHDrawingTypographyTest048();
int OHDrawingTypographyTest049();
int OHDrawingTypographyTest050();
int OHDrawingTypographyTest051();
int OHDrawingTypographyTest053();
int OHDrawingTypographyTest054();
int OHDrawingTypographyTest055();
int OHDrawingTypographyTest056();
int OHDrawingTypographyTest057();
int OHDrawingTypographyTest058();
int OHDrawingTypographyTest059();
int OHDrawingTypographyTest060();
int OHDrawingTypographyTest061();
int OHDrawingTypographyTest062();
int OHDrawingTypographyTest063();
int OHDrawingTypographyTest064();
int OHDrawingTypographyTest065();
int OHDrawingTypographyTest066();
int OHDrawingTypographyTest067();
int OHDrawingTypographyTest068();
int OHDrawingTypographyTest069();
int OHDrawingTypographyTest070();
int OHDrawingTypographyTest071();
int OHDrawingTypographyTest072();
int OHDrawingTypographyTest073();
int OHDrawingTypographyTest074();
int OHDrawingTypographyTest075();
int OHDrawingTypographyTest077();
int OHDrawingTypographyTest078();
int OHDrawingTypographyTest080();
int OHDrawingTypographyTest081();
int OHDrawingTypographyTest082();
int OHDrawingTypographyTest083();
int OHDrawingTypographyTest084();
int OHDrawingTypographyTest085();
int OHDrawingTypographyTest086();
int OHDrawingTypographyTest102();
int OHDrawingTypographyTest103();
int OHDrawingTypographyTest104();
int OHDrawingTypographyTest105();
int OHDrawingTypographyTestWithIndent();
// Other functions
int OHDrawingAddTextStyleDecoration001();
int OHDrawingTextLineEnumerateCaretOffsets001();
int TestOHDrawingUnregisterFont001();
int TestOHDrawingUnregisterFont002();

// drawing_text_typography.h API extension test functions (full coverage port)
int OHDrawingTextStyleSetPlaceholder001();
int OHDrawingSetTextShadow001();
int OHDrawingSetTextStyleDecorationColor001();
int OHDrawingSetTextStyleBadgeType001();
int OHDrawingTextStyleAddFontVariation001();
int OHDrawingTypographyStyleSetHintsEnabled001();
int OHDrawingSetTypographyTextAutoSpace001();
int OHDrawingSetTypographyTextTrailingSpaceOptimized001();
int OHDrawingSetTypographyVerticalAlignment001();
int OHDrawingTypographyUpdate001();
int OHDrawingTypographyUpdate002();
int OHDrawingSetTypographyTextTab001();
int OHDrawingTypographyHandlerAddEncodedText001();
int OHDrawingTypographyDestroyTextBox001();
int OHDrawingDestroyPositionAndAffinity001();
int OHDrawingDestroyFontDescriptor001();
int OHDrawingSetTextStyleAttributeInt001();
int OHDrawingSetTextStyleAttributeDouble001();
int OHDrawingSetTypographyStyleAttributeInt001();
int OHDrawingSetTypographyStyleAttributeDouble001();
int OHDrawingSetTypographyStyleAttributeBool001();
int OHDrawingSetTypographyStyleAttributeDoubleArray001();
int OHDrawingSetTypographyAttributeBool001();
int OHDrawingTypographyLayoutWithConstraintsWithBuffer001();
int OHDrawingReleaseRangeBuffer001();
int OHDrawingCopyTextStyle001();
int OHDrawingCreateFontDescriptor001();
int OHDrawingTypographyBufferApi001();
int OHDrawingGetRangeByArrayIndex001();
struct OHDrawingTypographyTestContext {
    OH_Drawing_TypographyStyle *typoStyle_ { nullptr };
    OH_Drawing_TextStyle *txtStyle_ { nullptr };
    OH_Drawing_FontCollection *fontCollection_ { nullptr };
    OH_Drawing_TypographyCreate *handler_ { nullptr };
    OH_Drawing_Typography *typography_ { nullptr };
    OH_Drawing_Bitmap *cBitmap_ { nullptr };
    OH_Drawing_Canvas *canvas_ { nullptr };

    OHDrawingTypographyTestContext() {}

    ~OHDrawingTypographyTestContext();

    void PrepareCreateTextLine(const std::string &text);
};

// drawing_register_font.h test functions
int NativeDrawingRegisterFontTest001();
int NativeDrawingRegisterFontTest002();
// drawing_register_font.h API 23 test functions (ported from nativeFontNdk/NativeFontNdk5Test.cpp)
int OHDrawingIsFontSupportedFromPath001();
int OHDrawingIsFontSupportedFromPath002();
int OHDrawingIsFontSupportedFromPath003();
int OHDrawingIsFontSupportedFromPath004();
int OHDrawingIsFontSupportedFromBuffer001();
int OHDrawingIsFontSupportedFromBuffer002();
int OHDrawingIsFontSupportedFromBuffer003();
int OHDrawingIsFontSupportedFromBuffer004();
int OHDrawingIsFontSupportedFromBuffer005();
int OHDrawingIsFontSupportedFromBuffer006();
int OHDrawingIsFontSupportedFromBuffer007();
int OHDrawingIsFontSupportedFromBuffer008();
int OHDrawingRegisterFontByIndex001();
int OHDrawingRegisterFontByIndex002();
int OHDrawingRegisterFontByIndex003();
int OHDrawingRegisterFontByIndex004();
int OHDrawingRegisterFontByIndex005();
int OHDrawingRegisterFontByIndex006();
int OHDrawingRegisterFontByIndex007();
int OHDrawingRegisterFontByIndex008();
int OHDrawingRegisterFontByIndex009();
int OHDrawingRegisterFontByIndex010();
int OHDrawingRegisterFontBufferByIndex001();
int OHDrawingRegisterFontBufferByIndex002();
int OHDrawingRegisterFontBufferByIndex003();
int OHDrawingRegisterFontBufferByIndex004();
int OHDrawingRegisterFontBufferByIndex005();
int OHDrawingRegisterFontBufferByIndex006();
int OHDrawingRegisterFontBufferByIndex007();
int OHDrawingRegisterFontBufferByIndex008();
int OHDrawingRegisterFontBufferByIndex009();
int OHDrawingRegisterFontBufferByIndex010();

} // namespace Drawing
} // namespace Rosen
} // namespace OHOS

#endif // NAPI_INIT_OHDRAWING_TYPOGRAPHY_TEST_H

