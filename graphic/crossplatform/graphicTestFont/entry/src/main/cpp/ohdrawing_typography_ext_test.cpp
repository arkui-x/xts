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

#include "ohdrawing_typography_test.h"
#include <native_drawing/drawing_point.h>
#include <cstring>

namespace OHOS {
namespace Rosen {
namespace Drawing {

namespace {
constexpr uint8_t COLOR_FF = 0xFF;
constexpr double ATTR_DOUBLE_VALUE = 30.0;
// OH_Drawing_LineHeightStyle only allows 0 (BY_FONT_SIZE) / 1 (BY_FONT_HEIGHT);
// use 1 so the set/get round trip stays valid and within the documented range.
constexpr int ATTR_INT_VALUE = 1;
constexpr double DECORATION_THICKNESS = 2.0;
constexpr float FONT_VARIATION_VALUE = 1.0f;
constexpr float TEXT_TAB_LOCATION = 150.0f;
constexpr size_t ENCODED_TEXT_LENGTH = 12;
constexpr double SHADOW_BLUR_RADIUS = 2.5;
constexpr double ATTR_DOUBLE_ARRAY_VALUE_1 = 1.0;
constexpr double ATTR_DOUBLE_ARRAY_VALUE_2 = 2.0;
constexpr double ATTR_DOUBLE_ARRAY_VALUE_3 = 3.0;
constexpr size_t ATTR_DOUBLE_ARRAY_SIZE = 3;
constexpr double CONSTRAINT_SIZE = 500.0;
constexpr double LAYOUT_MAX_WIDTH = 800.0;
constexpr double COORDINATE_X = 10.0;
constexpr double COORDINATE_Y = 5.0;
constexpr size_t RANGE_INDEX_START = 0;
constexpr size_t RANGE_INDEX_END = 5;
} // namespace

/**
 * @tc.name   OHDrawingTextStyleSetPlaceholder001
 * @tc.number SUB_GRAPHIC_2D_TextStyleSetPlaceholder_0100
 * @tc.desc   test for setting placeholder and checking result
 */
int OHDrawingTextStyleSetPlaceholder001()
{
    OH_Drawing_TextStyle* txtStyle = OH_Drawing_CreateTextStyle();
    EXPECT_NE(txtStyle, nullptr);
    EXPECT_EQ(OH_Drawing_TextStyleIsPlaceholder(txtStyle), false);
    OH_Drawing_TextStyleSetPlaceholder(txtStyle);
    EXPECT_EQ(OH_Drawing_TextStyleIsPlaceholder(txtStyle), true);
    OH_Drawing_TextStyleSetPlaceholder(nullptr);
    EXPECT_EQ(OH_Drawing_TextStyleIsPlaceholder(nullptr), false);
    OH_Drawing_DestroyTextStyle(txtStyle);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingSetTextShadow001
 * @tc.number SUB_GRAPHIC_2D_SetTextShadow_0100
 * @tc.desc   test for setting text shadow properties
 */
int OHDrawingSetTextShadow001()
{
    OH_Drawing_TextShadow* shadow = OH_Drawing_CreateTextShadow();
    EXPECT_NE(shadow, nullptr);
    OH_Drawing_Point* offset = OH_Drawing_PointCreate(1.0f, 2.0f);
    EXPECT_NE(offset, nullptr);
    OH_Drawing_SetTextShadow(shadow, OH_Drawing_ColorSetArgb(COLOR_FF, 0, 0, 0), offset, SHADOW_BLUR_RADIUS);
    OH_Drawing_SetTextShadow(nullptr, 0, nullptr, 0);
    OH_Drawing_PointDestroy(offset);
    OH_Drawing_DestroyTextShadow(shadow);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingSetTextStyleDecorationColor001
 * @tc.number SUB_GRAPHIC_2D_SetTextStyleDecorationColor_0100
 * @tc.desc   test for setting decoration color
 */
int OHDrawingSetTextStyleDecorationColor001()
{
    OH_Drawing_TextStyle* txtStyle = OH_Drawing_CreateTextStyle();
    EXPECT_NE(txtStyle, nullptr);
    OH_Drawing_SetTextStyleDecoration(txtStyle, TEXT_DECORATION_UNDERLINE);
    OH_Drawing_SetTextStyleDecorationColor(txtStyle, OH_Drawing_ColorSetArgb(COLOR_FF, COLOR_FF, 0, 0));
    OH_Drawing_SetTextStyleDecorationColor(nullptr, 0);
    OH_Drawing_DestroyTextStyle(txtStyle);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingSetTextStyleBadgeType001
 * @tc.number SUB_GRAPHIC_2D_SetTextStyleBadgeType_0100
 * @tc.desc   test for setting text badge type
 */
int OHDrawingSetTextStyleBadgeType001()
{
    OH_Drawing_TextStyle* txtStyle = OH_Drawing_CreateTextStyle();
    EXPECT_NE(txtStyle, nullptr);
    OH_Drawing_SetTextStyleBadgeType(txtStyle, TEXT_SUPERSCRIPT);
    OH_Drawing_SetTextStyleBadgeType(nullptr, TEXT_SUPERSCRIPT);
    OH_Drawing_DestroyTextStyle(txtStyle);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingTextStyleAddFontVariation001
 * @tc.number SUB_GRAPHIC_2D_TextStyleAddFontVariation_0100
 * @tc.desc   test for adding font variation
 */
int OHDrawingTextStyleAddFontVariation001()
{
    OH_Drawing_TextStyle* txtStyle = OH_Drawing_CreateTextStyle();
    EXPECT_NE(txtStyle, nullptr);
    OH_Drawing_TextStyleAddFontVariation(txtStyle, "wght", FONT_VARIATION_VALUE);
    OH_Drawing_TextStyleAddFontVariation(txtStyle, "ital", FONT_VARIATION_VALUE);
    OH_Drawing_TextStyleAddFontVariation(nullptr, "wght", FONT_VARIATION_VALUE);
    OH_Drawing_TextStyleAddFontVariationWithNormalization(txtStyle, "wght", FONT_VARIATION_VALUE);
    OH_Drawing_TextStyleAddFontVariationWithNormalization(nullptr, "wght", FONT_VARIATION_VALUE);
    OH_Drawing_DestroyTextStyle(txtStyle);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingTypographyStyleSetHintsEnabled001
 * @tc.number SUB_GRAPHIC_2D_TypographyStyleSetHintsEnabled_0100
 * @tc.desc   test for setting hints enabled
 */
int OHDrawingTypographyStyleSetHintsEnabled001()
{
    OH_Drawing_TypographyStyle* typoStyle = OH_Drawing_CreateTypographyStyle();
    EXPECT_NE(typoStyle, nullptr);
    OH_Drawing_TypographyStyleSetHintsEnabled(typoStyle, true);
    OH_Drawing_TypographyStyleSetHintsEnabled(typoStyle, false);
    OH_Drawing_TypographyStyleSetHintsEnabled(nullptr, true);
    EXPECT_EQ(OH_Drawing_TypographyStyleIsHintEnabled(typoStyle), false);
    OH_Drawing_DestroyTypographyStyle(typoStyle);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingSetTypographyTextAutoSpace001
 * @tc.number SUB_GRAPHIC_2D_SetTypographyTextAutoSpace_0100
 * @tc.desc   test for enabling/disabling auto space
 */
int OHDrawingSetTypographyTextAutoSpace001()
{
    OH_Drawing_TypographyStyle* typoStyle = OH_Drawing_CreateTypographyStyle();
    EXPECT_NE(typoStyle, nullptr);
    OH_Drawing_SetTypographyTextAutoSpace(typoStyle, true);
    OH_Drawing_SetTypographyTextAutoSpace(typoStyle, false);
    OH_Drawing_SetTypographyTextAutoSpace(nullptr, true);
    OH_Drawing_DestroyTypographyStyle(typoStyle);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingSetTypographyTextTrailingSpaceOptimized001
 * @tc.number SUB_GRAPHIC_2D_SetTypographyTextTrailingSpaceOptimized_0100
 * @tc.desc   test for setting trailing space optimized
 */
int OHDrawingSetTypographyTextTrailingSpaceOptimized001()
{
    OH_Drawing_TypographyStyle* typoStyle = OH_Drawing_CreateTypographyStyle();
    EXPECT_NE(typoStyle, nullptr);
    OH_Drawing_SetTypographyTextTrailingSpaceOptimized(typoStyle, true);
    OH_Drawing_SetTypographyTextTrailingSpaceOptimized(typoStyle, false);
    OH_Drawing_SetTypographyTextTrailingSpaceOptimized(nullptr, true);
    OH_Drawing_DestroyTypographyStyle(typoStyle);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingSetTypographyVerticalAlignment001
 * @tc.number SUB_GRAPHIC_GRAPHIC_2D_SetTypographyVerticalAlignment_001
 * @tc.desc   test for vertical alignment valid params
 */
int OHDrawingSetTypographyVerticalAlignment001()
{
    OH_Drawing_SetTypographyVerticalAlignment(nullptr, TEXT_VERTICAL_ALIGNMENT_BOTTOM);
    OH_Drawing_TypographyStyle* typoStyle = OH_Drawing_CreateTypographyStyle();
    EXPECT_NE(typoStyle, nullptr);
    OH_Drawing_SetTypographyVerticalAlignment(typoStyle, TEXT_VERTICAL_ALIGNMENT_BOTTOM);
    OH_Drawing_SetTypographyVerticalAlignment(typoStyle, TEXT_VERTICAL_ALIGNMENT_CENTER);
    OH_Drawing_SetTypographyVerticalAlignment(typoStyle, TEXT_VERTICAL_ALIGNMENT_TOP);
    OH_Drawing_DestroyTypographyStyle(typoStyle);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingTypographyUpdate001
 * @tc.number OHDrawingTypographyUpdate001
 * @tc.desc   test the nullptr input value for updating the paint attribute
 */
int OHDrawingTypographyUpdate001()
{
    OH_Drawing_TypographyUpdateFontColor(nullptr, OH_Drawing_ColorSetArgb(COLOR_FF, 0, COLOR_FF, COLOR_FF));
    OH_Drawing_TypographyUpdateDecoration(nullptr, TEXT_DECORATION_LINE_THROUGH);
    OH_Drawing_TypographyUpdateDecorationThicknessScale(nullptr, DECORATION_THICKNESS);
    OH_Drawing_TypographyUpdateDecorationStyle(nullptr, TEXT_DECORATION_STYLE_DOTTED);
    OH_Drawing_TypographyUpdateDecorationColor(nullptr, 0);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingTypographyUpdate002
 * @tc.number OHDrawingTypographyUpdate002
 * @tc.desc   test updating paint attributes on a valid typography
 */
int OHDrawingTypographyUpdate002()
{
    OH_Drawing_TypographyStyle* typoStyle = OH_Drawing_CreateTypographyStyle();
    OH_Drawing_TextStyle* txtStyle = OH_Drawing_CreateTextStyle();
    OH_Drawing_FontCollection* fc = OH_Drawing_CreateFontCollection();
    OH_Drawing_TypographyCreate* handler = OH_Drawing_CreateTypographyHandler(typoStyle, fc);
    EXPECT_NE(handler, nullptr);
    OH_Drawing_TypographyHandlerPushTextStyle(handler, txtStyle);
    OH_Drawing_TypographyHandlerAddText(handler, "test");
    OH_Drawing_TypographyHandlerPopTextStyle(handler);
    OH_Drawing_Typography* typography = OH_Drawing_CreateTypography(handler);
    EXPECT_NE(typography, nullptr);
    OH_Drawing_TypographyUpdateFontColor(typography, OH_Drawing_ColorSetArgb(COLOR_FF, 0, COLOR_FF, COLOR_FF));
    OH_Drawing_TypographyUpdateDecoration(typography, TEXT_DECORATION_UNDERLINE);
    OH_Drawing_TypographyUpdateDecorationThicknessScale(typography, DECORATION_THICKNESS);
    OH_Drawing_TypographyUpdateDecorationStyle(typography, TEXT_DECORATION_STYLE_DOTTED);
    OH_Drawing_TypographyUpdateDecorationColor(typography, OH_Drawing_ColorSetArgb(COLOR_FF, COLOR_FF, 0, 0));
    OH_Drawing_DestroyTypography(typography);
    OH_Drawing_DestroyTypographyHandler(handler);
    OH_Drawing_DestroyTextStyle(txtStyle);
    OH_Drawing_DestroyTypographyStyle(typoStyle);
    OH_Drawing_DestroyFontCollection(fc);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingSetTypographyTextTab001
 * @tc.number SUB_GRAPHIC_2D_SetTypographyTextTab_0100
 * @tc.desc   test for setting text tab
 */
int OHDrawingSetTypographyTextTab001()
{
    OH_Drawing_TypographyStyle* typoStyle = OH_Drawing_CreateTypographyStyle();
    EXPECT_NE(typoStyle, nullptr);
    OH_Drawing_TextTab* tab = OH_Drawing_CreateTextTab(TEXT_ALIGN_LEFT, TEXT_TAB_LOCATION);
    EXPECT_NE(tab, nullptr);
    OH_Drawing_SetTypographyTextTab(typoStyle, tab);
    OH_Drawing_SetTypographyTextTab(nullptr, tab);
    OH_Drawing_SetTypographyTextTab(typoStyle, nullptr);
    EXPECT_EQ(OH_Drawing_GetTextTabAlignment(tab), TEXT_ALIGN_LEFT);
    EXPECT_EQ(OH_Drawing_GetTextTabLocation(tab), TEXT_TAB_LOCATION);
    OH_Drawing_DestroyTextTab(tab);
    OH_Drawing_DestroyTextTab(nullptr);
    OH_Drawing_DestroyTypographyStyle(typoStyle);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingTypographyHandlerAddEncodedText001
 * @tc.number SUB_GRAPHIC_2D_TypographyHandlerAddEncodedText_0100
 * @tc.desc   test for adding encoded text
 */
int OHDrawingTypographyHandlerAddEncodedText001()
{
    OH_Drawing_TypographyStyle* typoStyle = OH_Drawing_CreateTypographyStyle();
    OH_Drawing_FontCollection* fc = OH_Drawing_CreateFontCollection();
    OH_Drawing_TypographyCreate* handler = OH_Drawing_CreateTypographyHandler(typoStyle, fc);
    EXPECT_NE(handler, nullptr);
    const char* text = "Hello";
    OH_Drawing_TypographyHandlerAddEncodedText(handler, text, strlen(text), TEXT_ENCODING_UTF8);
    OH_Drawing_TypographyHandlerAddEncodedText(handler, nullptr, 0, TEXT_ENCODING_UTF8);
    OH_Drawing_TypographyHandlerAddEncodedText(nullptr, text, strlen(text), TEXT_ENCODING_UTF8);
    OH_Drawing_DestroyTypographyHandler(handler);
    OH_Drawing_DestroyTypographyStyle(typoStyle);
    OH_Drawing_DestroyFontCollection(fc);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingTypographyDestroyTextBox001
 * @tc.number SUB_GRAPHIC_2D_TypographyDestroyTextBox_0100
 * @tc.desc   test for destroying text box
 */
int OHDrawingTypographyDestroyTextBox001()
{
    OH_Drawing_TypographyStyle* typoStyle = OH_Drawing_CreateTypographyStyle();
    OH_Drawing_FontCollection* fc = OH_Drawing_CreateFontCollection();
    OH_Drawing_TypographyCreate* handler = OH_Drawing_CreateTypographyHandler(typoStyle, fc);
    OH_Drawing_Typography* typography = OH_Drawing_CreateTypography(handler);
    EXPECT_NE(typography, nullptr);
    OH_Drawing_TextBox* textBox = OH_Drawing_TypographyGetRectsForPlaceholders(typography);
    OH_Drawing_TypographyDestroyTextBox(textBox);
    OH_Drawing_TypographyDestroyTextBox(nullptr);
    OH_Drawing_DestroyTypography(typography);
    OH_Drawing_DestroyTypographyHandler(handler);
    OH_Drawing_DestroyTypographyStyle(typoStyle);
    OH_Drawing_DestroyFontCollection(fc);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingDestroyPositionAndAffinity001
 * @tc.number SUB_GRAPHIC_2D_DestroyPositionAndAffinity_0100
 * @tc.desc   test for destroying position and affinity
 */
int OHDrawingDestroyPositionAndAffinity001()
{
    OH_Drawing_TypographyStyle* typoStyle = OH_Drawing_CreateTypographyStyle();
    OH_Drawing_FontCollection* fc = OH_Drawing_CreateFontCollection();
    OH_Drawing_TypographyCreate* handler = OH_Drawing_CreateTypographyHandler(typoStyle, fc);
    OH_Drawing_Typography* typography = OH_Drawing_CreateTypography(handler);
    EXPECT_NE(typography, nullptr);
    OH_Drawing_PositionAndAffinity* pos = OH_Drawing_TypographyGetGlyphPositionAtCoordinate(typography, 1, 1);
    OH_Drawing_DestroyPositionAndAffinity(pos);
    OH_Drawing_DestroyPositionAndAffinity(nullptr);
    OH_Drawing_DestroyTypography(typography);
    OH_Drawing_DestroyTypographyHandler(handler);
    OH_Drawing_DestroyTypographyStyle(typoStyle);
    OH_Drawing_DestroyFontCollection(fc);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingDestroyFontDescriptor001
 * @tc.number SUB_GRAPHIC_2D_DestroyFontDescriptor_0100
 * @tc.desc   test for destroying font descriptor
 */
int OHDrawingDestroyFontDescriptor001()
{
    OH_Drawing_FontParser* parser = OH_Drawing_CreateFontParser();
    EXPECT_NE(parser, nullptr);
    size_t fontNum = 0;
    char** list = OH_Drawing_FontParserGetSystemFontList(parser, &fontNum);
    if (list != nullptr && fontNum > 0) {
        OH_Drawing_FontDescriptor* desc = OH_Drawing_FontParserGetFontByName(parser, list[0]);
        if (desc != nullptr) {
            OH_Drawing_DestroyFontDescriptor(desc);
        }
    }
    OH_Drawing_DestroyFontDescriptor(nullptr);
    OH_Drawing_DestroySystemFontList(list, fontNum);
    OH_Drawing_DestroyFontParser(parser);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingSetTextStyleAttributeInt001
 * @tc.number SUB_GRAPHIC_2D_SetTextStyleAttributeInt_0100
 * @tc.desc   test for set/get text style attribute int round-trip
 */
int OHDrawingSetTextStyleAttributeInt001()
{
    OH_Drawing_TextStyle* txtStyle = OH_Drawing_CreateTextStyle();
    EXPECT_NE(txtStyle, nullptr);
    OH_Drawing_ErrorCode err = OH_Drawing_SetTextStyleAttributeInt(txtStyle, TEXT_STYLE_ATTR_I_LINE_HEIGHT_STYLE,
        ATTR_INT_VALUE);
    EXPECT_EQ(err, OH_DRAWING_SUCCESS);
    int getValue = 0;
    err = OH_Drawing_GetTextStyleAttributeInt(txtStyle, TEXT_STYLE_ATTR_I_LINE_HEIGHT_STYLE, &getValue);
    EXPECT_EQ(err, OH_DRAWING_SUCCESS);
    EXPECT_EQ(getValue, ATTR_INT_VALUE);
    OH_Drawing_SetTextStyleAttributeInt(nullptr, TEXT_STYLE_ATTR_I_LINE_HEIGHT_STYLE, ATTR_INT_VALUE);
    OH_Drawing_GetTextStyleAttributeInt(nullptr, TEXT_STYLE_ATTR_I_LINE_HEIGHT_STYLE, &getValue);
    OH_Drawing_DestroyTextStyle(txtStyle);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingSetTextStyleAttributeDouble001
 * @tc.number SUB_GRAPHIC_2D_SetTextStyleAttributeDouble_0100
 * @tc.desc   test for set/get text style attribute double round-trip
 */
int OHDrawingSetTextStyleAttributeDouble001()
{
    OH_Drawing_TextStyle* txtStyle = OH_Drawing_CreateTextStyle();
    EXPECT_NE(txtStyle, nullptr);
    OH_Drawing_ErrorCode err = OH_Drawing_SetTextStyleAttributeDouble(txtStyle,
        TEXT_STYLE_ATTR_D_LINE_HEIGHT_MAXIMUM, ATTR_DOUBLE_VALUE);
    EXPECT_EQ(err, OH_DRAWING_SUCCESS);
    double getValue = 0.0;
    err = OH_Drawing_GetTextStyleAttributeDouble(txtStyle, TEXT_STYLE_ATTR_D_LINE_HEIGHT_MAXIMUM, &getValue);
    EXPECT_EQ(err, OH_DRAWING_SUCCESS);
    EXPECT_EQ(getValue, ATTR_DOUBLE_VALUE);
    OH_Drawing_SetTextStyleAttributeDouble(nullptr, TEXT_STYLE_ATTR_D_LINE_HEIGHT_MAXIMUM, ATTR_DOUBLE_VALUE);
    OH_Drawing_GetTextStyleAttributeDouble(nullptr, TEXT_STYLE_ATTR_D_LINE_HEIGHT_MAXIMUM, &getValue);
    OH_Drawing_DestroyTextStyle(txtStyle);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingSetTypographyStyleAttributeInt001
 * @tc.number SUB_GRAPHIC_2D_SetTypographyStyleAttributeInt_0100
 * @tc.desc   test for set/get typography style attribute int round-trip
 */
int OHDrawingSetTypographyStyleAttributeInt001()
{
    OH_Drawing_TypographyStyle* typoStyle = OH_Drawing_CreateTypographyStyle();
    EXPECT_NE(typoStyle, nullptr);
    OH_Drawing_ErrorCode err = OH_Drawing_SetTypographyStyleAttributeInt(typoStyle,
        TYPOGRAPHY_STYLE_ATTR_I_LINE_HEIGHT_STYLE, ATTR_INT_VALUE);
    EXPECT_EQ(err, OH_DRAWING_SUCCESS);
    int getValue = 0;
    err = OH_Drawing_GetTypographyStyleAttributeInt(typoStyle, TYPOGRAPHY_STYLE_ATTR_I_LINE_HEIGHT_STYLE, &getValue);
    EXPECT_EQ(err, OH_DRAWING_SUCCESS);
    EXPECT_EQ(getValue, ATTR_INT_VALUE);
    OH_Drawing_SetTypographyStyleAttributeInt(nullptr, TYPOGRAPHY_STYLE_ATTR_I_LINE_HEIGHT_STYLE, ATTR_INT_VALUE);
    OH_Drawing_GetTypographyStyleAttributeInt(nullptr, TYPOGRAPHY_STYLE_ATTR_I_LINE_HEIGHT_STYLE, &getValue);
    OH_Drawing_DestroyTypographyStyle(typoStyle);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingSetTypographyStyleAttributeDouble001
 * @tc.number SUB_GRAPHIC_2D_SetTypographyStyleAttributeDouble_0100
 * @tc.desc   test for set/get typography style attribute double round-trip
 */
int OHDrawingSetTypographyStyleAttributeDouble001()
{
    OH_Drawing_TypographyStyle* typoStyle = OH_Drawing_CreateTypographyStyle();
    EXPECT_NE(typoStyle, nullptr);
    OH_Drawing_ErrorCode err = OH_Drawing_SetTypographyStyleAttributeDouble(typoStyle,
        TYPOGRAPHY_STYLE_ATTR_D_LINE_SPACING, ATTR_DOUBLE_VALUE);
    EXPECT_EQ(err, OH_DRAWING_SUCCESS);
    double getValue = 0.0;
    err = OH_Drawing_GetTypographyStyleAttributeDouble(typoStyle, TYPOGRAPHY_STYLE_ATTR_D_LINE_SPACING, &getValue);
    EXPECT_EQ(err, OH_DRAWING_SUCCESS);
    EXPECT_EQ(getValue, ATTR_DOUBLE_VALUE);
    OH_Drawing_SetTypographyStyleAttributeDouble(nullptr, TYPOGRAPHY_STYLE_ATTR_D_LINE_SPACING, ATTR_DOUBLE_VALUE);
    OH_Drawing_GetTypographyStyleAttributeDouble(nullptr, TYPOGRAPHY_STYLE_ATTR_D_LINE_SPACING, &getValue);
    OH_Drawing_DestroyTypographyStyle(typoStyle);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingSetTypographyStyleAttributeBool001
 * @tc.number SUB_GRAPHIC_2D_SetTypographyStyleAttributeBool_0100
 * @tc.desc   test for set/get typography style attribute bool round-trip
 */
int OHDrawingSetTypographyStyleAttributeBool001()
{
    OH_Drawing_TypographyStyle* typoStyle = OH_Drawing_CreateTypographyStyle();
    EXPECT_NE(typoStyle, nullptr);
    OH_Drawing_ErrorCode err = OH_Drawing_SetTypographyStyleAttributeBool(typoStyle,
        TYPOGRAPHY_STYLE_ATTR_B_COMPRESS_HEAD_PUNCTUATION, true);
    EXPECT_EQ(err, OH_DRAWING_SUCCESS);
    bool getValue = false;
    err = OH_Drawing_GetTypographyStyleAttributeBool(typoStyle,
        TYPOGRAPHY_STYLE_ATTR_B_COMPRESS_HEAD_PUNCTUATION, &getValue);
    EXPECT_EQ(err, OH_DRAWING_SUCCESS);
    EXPECT_EQ(getValue, true);
    OH_Drawing_SetTypographyStyleAttributeBool(nullptr, TYPOGRAPHY_STYLE_ATTR_B_COMPRESS_HEAD_PUNCTUATION, true);
    OH_Drawing_GetTypographyStyleAttributeBool(nullptr, TYPOGRAPHY_STYLE_ATTR_B_COMPRESS_HEAD_PUNCTUATION, &getValue);
    OH_Drawing_DestroyTypographyStyle(typoStyle);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingSetTypographyStyleAttributeDoubleArray001
 * @tc.number SUB_GRAPHIC_2D_SetTypographyStyleAttributeDoubleArray_0100
 * @tc.desc   test for set/get typography style attribute double array
 */
int OHDrawingSetTypographyStyleAttributeDoubleArray001()
{
    OH_Drawing_TypographyStyle* typoStyle = OH_Drawing_CreateTypographyStyle();
    EXPECT_NE(typoStyle, nullptr);
    double values[] = { ATTR_DOUBLE_ARRAY_VALUE_1, ATTR_DOUBLE_ARRAY_VALUE_2, ATTR_DOUBLE_ARRAY_VALUE_3 };
    OH_Drawing_ErrorCode err = OH_Drawing_SetTypographyStyleAttributeDoubleArray(typoStyle,
        TYPOGRAPHY_STYLE_ATTR_DA_LINE_HEAD_INDENT, values, ATTR_DOUBLE_ARRAY_SIZE);
    EXPECT_EQ(err, OH_DRAWING_SUCCESS);
    double* getValues = nullptr;
    size_t getLen = 0;
    err = OH_Drawing_GetTypographyStyleAttributeDoubleArray(typoStyle,
        TYPOGRAPHY_STYLE_ATTR_DA_LINE_HEAD_INDENT, &getValues, &getLen);
    EXPECT_EQ(err, OH_DRAWING_SUCCESS);
    if (getLen > 0 && getValues != nullptr) {
        EXPECT_EQ(getLen, ATTR_DOUBLE_ARRAY_SIZE);
        EXPECT_EQ(getValues[0], ATTR_DOUBLE_ARRAY_VALUE_1);
    }
    OH_Drawing_SetTypographyStyleAttributeDoubleArray(nullptr, TYPOGRAPHY_STYLE_ATTR_DA_LINE_HEAD_INDENT, values,
        ATTR_DOUBLE_ARRAY_SIZE);
    OH_Drawing_GetTypographyStyleAttributeDoubleArray(nullptr, TYPOGRAPHY_STYLE_ATTR_DA_LINE_HEAD_INDENT,
        &getValues, &getLen);
    OH_Drawing_DestroyTypographyStyle(typoStyle);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingSetTypographyAttributeBool001
 * @tc.number SUB_GRAPHIC_2D_SetTypographyAttributeBool_0100
 * @tc.desc   test for set/get typography attribute bool
 */
int OHDrawingSetTypographyAttributeBool001()
{
    OH_Drawing_TypographyStyle* typoStyle = OH_Drawing_CreateTypographyStyle();
    OH_Drawing_FontCollection* fc = OH_Drawing_CreateFontCollection();
    OH_Drawing_TypographyCreate* handler = OH_Drawing_CreateTypographyHandler(typoStyle, fc);
    OH_Drawing_Typography* typography = OH_Drawing_CreateTypography(handler);
    EXPECT_NE(typography, nullptr);
    OH_Drawing_ErrorCode err = OH_Drawing_SetTypographyAttributeBool(typography,
        TYPOGRAPHY_ATTR_B_FORCE_REUSE_RASTER_RESULT, true);
    EXPECT_EQ(err, OH_DRAWING_SUCCESS);
    bool getValue = false;
    err = OH_Drawing_GetTypographyAttributeBool(typography, TYPOGRAPHY_ATTR_B_FORCE_REUSE_RASTER_RESULT, &getValue);
    EXPECT_EQ(err, OH_DRAWING_SUCCESS);
    OH_Drawing_SetTypographyAttributeBool(nullptr, TYPOGRAPHY_ATTR_B_FORCE_REUSE_RASTER_RESULT, true);
    OH_Drawing_GetTypographyAttributeBool(nullptr, TYPOGRAPHY_ATTR_B_FORCE_REUSE_RASTER_RESULT, &getValue);
    OH_Drawing_DestroyTypography(typography);
    OH_Drawing_DestroyTypographyHandler(handler);
    OH_Drawing_DestroyTypographyStyle(typoStyle);
    OH_Drawing_DestroyFontCollection(fc);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingTypographyLayoutWithConstraintsWithBuffer001
 * @tc.number SUB_GRAPHIC_2D_TypographyLayoutWithConstraintsWithBuffer_0100
 * @tc.desc   test for layout with constraints and buffer
 */
int OHDrawingTypographyLayoutWithConstraintsWithBuffer001()
{
    OH_Drawing_TypographyStyle* typoStyle = OH_Drawing_CreateTypographyStyle();
    OH_Drawing_TextStyle* txtStyle = OH_Drawing_CreateTextStyle();
    OH_Drawing_FontCollection* fc = OH_Drawing_CreateFontCollection();
    OH_Drawing_TypographyCreate* handler = OH_Drawing_CreateTypographyHandler(typoStyle, fc);
    EXPECT_NE(handler, nullptr);
    OH_Drawing_TypographyHandlerPushTextStyle(handler, txtStyle);
    OH_Drawing_TypographyHandlerAddText(handler, "test layout");
    OH_Drawing_TypographyHandlerPopTextStyle(handler);
    OH_Drawing_Typography* typography = OH_Drawing_CreateTypography(handler);
    EXPECT_NE(typography, nullptr);
    OH_Drawing_RectSize constraints{ CONSTRAINT_SIZE, CONSTRAINT_SIZE };
    OH_Drawing_Array* fitStrRangeArr = nullptr;
    size_t fitStrRangeArrayLen = 0;
    OH_Drawing_RectSize result = OH_Drawing_TypographyLayoutWithConstraintsWithBuffer(typography, constraints,
        &fitStrRangeArr, &fitStrRangeArrayLen);
    if (fitStrRangeArr != nullptr) {
        OH_Drawing_ReleaseArrayBuffer(fitStrRangeArr);
    }
    OH_Drawing_ReleaseArrayBuffer(nullptr);
    OH_Drawing_DestroyTypography(typography);
    OH_Drawing_DestroyTypographyHandler(handler);
    OH_Drawing_DestroyTextStyle(txtStyle);
    OH_Drawing_DestroyTypographyStyle(typoStyle);
    OH_Drawing_DestroyFontCollection(fc);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingReleaseRangeBuffer001
 * @tc.number SUB_GRAPHIC_2D_ReleaseRangeBuffer_0100
 * @tc.desc   test for releasing range buffer
 */
int OHDrawingReleaseRangeBuffer001()
{
    OH_Drawing_Range* range = nullptr;
    OH_Drawing_ReleaseRangeBuffer(nullptr);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingCopyTextStyle001
 * @tc.number SUB_GRAPHIC_2D_CopyTextStyle_0100
 * @tc.desc   test for copying text style, text shadow, typography style
 */
int OHDrawingCopyTextStyle001()
{
    OH_Drawing_TextStyle* src = OH_Drawing_CreateTextStyle();
    EXPECT_NE(src, nullptr);
    OH_Drawing_TextStyle* dst = OH_Drawing_CopyTextStyle(src);
    EXPECT_NE(dst, nullptr);
    OH_Drawing_DestroyTextStyle(dst);
    EXPECT_EQ(OH_Drawing_CopyTextStyle(nullptr), nullptr);
    OH_Drawing_DestroyTextStyle(src);

    OH_Drawing_TextShadow* shadow = OH_Drawing_CreateTextShadow();
    EXPECT_NE(shadow, nullptr);
    OH_Drawing_TextShadow* shadowCopy = OH_Drawing_CopyTextShadow(shadow);
    EXPECT_NE(shadowCopy, nullptr);
    OH_Drawing_DestroyTextShadow(shadowCopy);
    EXPECT_EQ(OH_Drawing_CopyTextShadow(nullptr), nullptr);
    OH_Drawing_DestroyTextShadow(shadow);

    OH_Drawing_TypographyStyle* typoStyle = OH_Drawing_CreateTypographyStyle();
    EXPECT_NE(typoStyle, nullptr);
    OH_Drawing_TypographyStyle* typoCopy = OH_Drawing_CopyTypographyStyle(typoStyle);
    EXPECT_NE(typoCopy, nullptr);
    OH_Drawing_DestroyTypographyStyle(typoCopy);
    EXPECT_EQ(OH_Drawing_CopyTypographyStyle(nullptr), nullptr);
    OH_Drawing_DestroyTypographyStyle(typoStyle);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingCreateFontDescriptor001
 * @tc.number SUB_GRAPHIC_2D_CreateFontDescriptor_0100
 * @tc.desc   test for creating and destroying font descriptor
 */
int OHDrawingCreateFontDescriptor001()
{
    OH_Drawing_FontDescriptor* desc = OH_Drawing_CreateFontDescriptor();
    EXPECT_NE(desc, nullptr);
    OH_Drawing_DestroyFontDescriptor(desc);
    OH_Drawing_FontDescriptor* desc2 = OH_Drawing_CreateFontDescriptor();
    EXPECT_EQ(desc2 != nullptr, true);
    OH_Drawing_DestroyFontDescriptor(desc2);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingTypographyBufferApi001
 * @tc.number SUB_GRAPHIC_2D_TypographyBufferApi_0100
 * @tc.desc   test for buffer-based position/range query APIs
 */
int OHDrawingTypographyBufferApi001()
{
    OH_Drawing_TypographyStyle* typoStyle = OH_Drawing_CreateTypographyStyle();
    OH_Drawing_TextStyle* txtStyle = OH_Drawing_CreateTextStyle();
    OH_Drawing_FontCollection* fc = OH_Drawing_CreateFontCollection();
    OH_Drawing_TypographyCreate* handler = OH_Drawing_CreateTypographyHandler(typoStyle, fc);
    EXPECT_NE(handler, nullptr);
    OH_Drawing_TypographyHandlerPushTextStyle(handler, txtStyle);
    OH_Drawing_TypographyHandlerAddText(handler, "OpenHarmony");
    OH_Drawing_TypographyHandlerPopTextStyle(handler);
    OH_Drawing_Typography* typography = OH_Drawing_CreateTypography(handler);
    EXPECT_NE(typography, nullptr);
    OH_Drawing_TypographyLayout(typography, LAYOUT_MAX_WIDTH);

    OH_Drawing_PositionAndAffinity* pos =
        OH_Drawing_TypographyGetCharacterPositionAtCoordinateWithBuffer(typography, COORDINATE_X, COORDINATE_Y,
            TEXT_ENCODING_UTF8);
    if (pos != nullptr) {
        OH_Drawing_DestroyPositionAndAffinity(pos);
    }

    OH_Drawing_Range* actualGlyphRange = nullptr;
    OH_Drawing_Range* charRange = OH_Drawing_TypographyGetCharacterRangeForGlyphRangeWithBuffer(
        typography, RANGE_INDEX_START, RANGE_INDEX_END, &actualGlyphRange, TEXT_ENCODING_UTF8);
    if (charRange != nullptr) {
        OH_Drawing_ReleaseRangeBuffer(charRange);
    }
    if (actualGlyphRange != nullptr) {
        OH_Drawing_ReleaseRangeBuffer(actualGlyphRange);
    }

    OH_Drawing_Range* actualCharRange = nullptr;
    OH_Drawing_Range* glyphRange = OH_Drawing_TypographyGetGlyphRangeForCharacterRangeWithBuffer(
        typography, RANGE_INDEX_START, RANGE_INDEX_END, &actualCharRange, TEXT_ENCODING_UTF8);
    if (glyphRange != nullptr) {
        OH_Drawing_ReleaseRangeBuffer(glyphRange);
    }
    if (actualCharRange != nullptr) {
        OH_Drawing_ReleaseRangeBuffer(actualCharRange);
    }

    OH_Drawing_DestroyTypography(typography);
    OH_Drawing_DestroyTypographyHandler(handler);
    OH_Drawing_DestroyTextStyle(txtStyle);
    OH_Drawing_DestroyTypographyStyle(typoStyle);
    OH_Drawing_DestroyFontCollection(fc);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingGetRangeByArrayIndex001
 * @tc.number SUB_GRAPHIC_2D_GetRangeByArrayIndex_0100
 * @tc.desc   test for getting range by array index
 */
int OHDrawingGetRangeByArrayIndex001()
{
    OH_Drawing_Range* range = OH_Drawing_GetRangeByArrayIndex(nullptr, 0);
    EXPECT_EQ(range, nullptr);
    return TEST_SUCCESS_CODE;
}

} // namespace Drawing
} // namespace Rosen
} // namespace OHOS
