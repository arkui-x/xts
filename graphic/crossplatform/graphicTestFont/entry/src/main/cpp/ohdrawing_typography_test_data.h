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

#ifndef OHDRAWING_TYPOGRAPHY_TEST_DATA_H
#define OHDRAWING_TYPOGRAPHY_TEST_DATA_H

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include <native_drawing/drawing_text_typography.h>

namespace OHOS {
namespace Rosen {
namespace Drawing {

// Font size constants
constexpr double DEFAULT_FONT_SIZE = 30.0;
constexpr double FONT_SIZE_40 = 40.0;
constexpr double FONT_SIZE_60 = 60.0;
constexpr double FONT_SIZE_80 = 80.0;

// Width and height constants
constexpr double DEFAULT_MAX_WIDTH = 800.0;
constexpr uint32_t BITMAP_WIDTH = 20;
constexpr uint32_t BITMAP_HEIGHT = 40;
constexpr double PLACEHOLDER_WIDTH = 20.0;
constexpr double PLACEHOLDER_HEIGHT = 40.0;

// Position constants
constexpr double POSITION_X = 10.0;
constexpr double POSITION_Y = 15.0;
constexpr double ARC_FONT_SIZE = 30.0;
constexpr double MAX_WIDTH = 800.0;
constexpr double RADIAN_TER = 180.0;
constexpr double LEFT_POS = 50.0;
constexpr double RIGHT_POS = 150.0;

// Spacing constants
constexpr double SPACING_10 = 10.0;
constexpr double SPACING_20 = 20.0;
constexpr double SPACING_80 = 80.0;
constexpr double SPACING_0 = 0.0;
constexpr double SPACING_1 = 1.0;
constexpr double SPACING_2 = 2.0;

// Indent constants
constexpr float INDENT_1_2 = 1.2f;
constexpr float INDENT_3_4 = 3.4f;

// Line count constants
constexpr int MAX_LINES_100 = 100;
constexpr int MAX_LINES_200 = 200;

// Invalid value constants
constexpr int INVALID_VALUE = -1;

// Index constants
constexpr int INDEX_0 = 0;
constexpr int INDEX_1 = 1;
constexpr int INDEX_2 = 2;

// Array size constants
constexpr int ARRAY_SIZE_1 = 1;
constexpr int ARRAY_SIZE_2 = 2;

// Color constants
constexpr uint8_t COLOR_ALPHA_FF = 0xFF;
constexpr uint8_t COLOR_RGB_00 = 0x00;
constexpr uint8_t ALPHA_64 = 64;
constexpr uint8_t ALPHA_128 = 128;

// Large number constants for boundary testing
constexpr int LARGE_INDEX = 10000000;

// Pen width constants
constexpr float PEN_WIDTH_10 = 10.0f;
constexpr float PEN_WIDTH_20 = 20.0f;

// Other constants
constexpr double ZERO = 0.0;
constexpr int LINE_NUM_0 = 0;
constexpr size_t FROM_10 = 10;
constexpr double BREAK_STRATEGY_MAX_WIDTH = 300.0;
constexpr double PREPARE_MAX_WIDTH = 500.0;

constexpr const char *OHOS_THEME_FONT = "OhosThemeFont";

enum class FontWeight {
    W100, // thin
    W200,
    W300,
    W400, // normal
    W500,
    W600,
    W700, // bold
    W800,
    W900,
};

enum class FontWidth {
    ULTRA_CONDENSED = 1,
    EXTRA_CONDENSED = 2,
    CONDENSED = 3,
    SEMI_CONDENSED = 4,
    NORMAL = 5,
    SEMI_EXPANDED = 6,
    EXPANDED = 7,
    EXTRA_EXPANDED = 8,
    ULTRA_EXPANDED = 9,
};

enum class FontStyle {
    NORMAL,
    ITALIC,
    OBLIQUE,
};

enum class TextAlign {
    LEFT,
    RIGHT,
    CENTER,
    JUSTIFY,
    START,
    END,
};

enum class TextDirection {
    RTL,
    LTR,
};

enum class BreakStrategy { GREEDY = 0, HIGH_QUALITY = 1, BALANCED = 2 };

enum class WordBreakType { NORMAL = 0, BREAK_ALL = 1, BREAK_WORD = 2, BREAK_HYPHEN = 3 };

enum class EllipsisModal {
    HEAD = 0,
    MIDDLE = 1,
    TAIL = 2,
};

enum class TextBaseline {
    ALPHABETIC,
    IDEOGRAPHIC,
};

enum TextDecoration {
    NONE = 0x0,
    UNDERLINE = 0x1,
    OVERLINE = 0x2,
    LINE_THROUGH = 0x4,
};

enum class TextDecorationStyle {
    SOLID,
    DOUBLE,
    DOTTED,
    DASHED,
    WAVY,
};

enum class TextVerticalAlign { BASELINE = 0, BOTTOM = 1, CENTER = 2, TOP = 3 };

struct TextStyle {
    char colorPad[30];
    TextDecoration decoration;
    char decorationColor[30];

    TextDecorationStyle decorationStyle;
    double decorationThicknessScale = 1.0;
    FontWeight fontWeight;
    FontWidth fontWidth;
    FontStyle fontStyle;
    TextBaseline baseline;
    std::vector<std::string> fontFamilies;
    double fontSize;
    double letterSpacing = 0.0;
    double wordSpacing = 0.0;
    double heightScale = 1.0;
    bool halfLeading = false;
    bool heightOnly = false;
    std::u16string ellipsis;
    EllipsisModal ellipsisModal = EllipsisModal::TAIL;
    std::string locale;
    char pad3[99];
    char pad4[99];
    char pad5[99];
    char pad6[99];
    char pad7[24];
    char pad8[33];

    // if Pen and SkPaint are setting, use pen first
    int styleId = 0;
    bool operator==(const TextStyle& rhs) const;
    bool EqualByFonts(const TextStyle& rhs) const;
    // symbol glyph
    bool isSymbolGlyph = false;
    double baseLineShift = 0.0;
    bool isPlaceholder;
};

enum TextHeightBehavior {
    ALL = 0x0,
    DISABLE_FIRST_ASCENT = 0x1,
    DISABLE_LAST_ASCENT = 0x2,
    DISABLE_ALL = (0x1 | 0x2),
};

struct TypographyStyle {
    FontWeight fontWeight;
    FontWeight fontWidth;
    FontStyle fontStyle;

    std::string fontFamily;

    double fontSize;
    double heightScale;

    bool halfLeading;
    bool heightOnly;
    bool useLineStyle;

    FontWeight lineStyleFontWeight;
    FontWidth lineStyleFontWidth;
    FontStyle lineStyleFontStyle;

    std::vector<std::string> lineStyleFontFamilies;

    double lineStyleFontSize;
    double lineStyleHeightScale;

    bool lineStyleHeightOnlyInit;
    bool lineStyleHeightOnly;
    bool lineStyleHalfLeading;

    double lineStyleSpacingScale;
    bool lineStyleOnly;

    TextAlign textAlign;
    TextDirection textDirection;

    size_t maxLines;

    std::u16string ellipsis;

    std::string locale;

    BreakStrategy breakStrategy;
    WordBreakType wordBreakType;
    EllipsisModal ellipsisModal;

    float textSplitRatio;
    float paragraphSpacing;

    bool isEndAddParagraphSpacing;
    bool isTrailingSpaceOptimized;
    bool compressHeadPunctuation;
    bool enableAutoSpace;

    TextVerticalAlign verticalAlignment;

    char insideTextStyleBlob[35];

    bool customTextStyle;

    TextHeightBehavior textHeightBehavior;
    bool hintingIsOn;
    char pad5[7];

    char tabBlob[32];

    char relayoutChangeBitmapBlob[32]; // Depends on template parameters

    size_t defaultTextStyleUid;

    double maxLineHeight;
    double minLineHeight;
    double lineSpacing;

    uint32_t lineHeightStyle;

    bool includeFontPadding;
    bool fallbackLineSpacing;
    char pad6[6];
};

inline TypographyStyle* ConvertToOriginalText(OH_Drawing_TypographyStyle* style)
{
    return reinterpret_cast<TypographyStyle*>(style);
}

inline TextStyle* ConvertToOriginalText(OH_Drawing_TextStyle* style)
{
    return reinterpret_cast<TextStyle*>(style);
}

} // namespace Drawing
} // namespace Rosen
} // namespace OHOS

#endif // OHDRAWING_TYPOGRAPHY_TEST_DATA_H
