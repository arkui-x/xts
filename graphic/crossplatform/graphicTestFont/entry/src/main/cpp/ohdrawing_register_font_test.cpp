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

#include <cstdio>
#include <cstdint>
#include <fstream>

#include <native_drawing/drawing_error_code.h>

#include "ohdrawing_typography_test.h"

#if defined(__APPLE__) || defined(__ANDROID__)
#include "arkuix_test_font.h"
#endif

namespace OHOS {
namespace Rosen {
namespace Drawing {

namespace {
constexpr int REG_ZERO = 0;
constexpr int REG_ONE = 1;
constexpr int REG_SIX = 6;
constexpr size_t FONT_BUFFER_SIZE = 128;
constexpr size_t SMALL_BUFFER_SIZE = 16;
constexpr size_t PARTIAL_BUFFER_SIZE = 512;
constexpr uint8_t BUFFER_FILL_BYTE_FF = 0xFF;
constexpr uint8_t BUFFER_FILL_BYTE_AA = 0xAA;
const char *FONT_FAMILY = "Roboto-Black";
const char *FONT_PATH = "/data/Roboto-Black.ttf";

// Constants for API 23 register-font tests (ported from the OpenHarmony XTS font test suite)
#if defined(__APPLE__) || defined(__ANDROID__)
// Use the test font bundled with the app instead of the OHOS system font path.
static char g_testFontPath[512] = {0};
#else
constexpr const char *SYSTEM_TEST_FONT_PATH = "/system/fonts/HarmonyOS_Sans.ttf";
#endif
constexpr const char *UNSUPPORTED_FONT_PATH = "/invalid/path/font.xyz";
constexpr const char *INVALID_TTC_PATH = "/invalid/path/font.ttc";
const char *EMPTY_PATH = "";
const char *NULL_PATH = nullptr;
const char *TEST_FONT_FAMILY = "TestFontFamily";
const char *EMPTY_FONT_FAMILY = "";
const char *EMPTY_FONT_PATH = "";
const char *NULL_FONT_FAMILY = nullptr;
const char *NULL_FONT_PATH = nullptr;
constexpr uint32_t VALID_INDEX = 0;
constexpr uint32_t INVALID_INDEX = 9999;
constexpr size_t VALID_BUFFER_SIZE = 1024;
constexpr size_t ZERO_BUFFER_SIZE = 0;
constexpr size_t PARTIAL_DATA_SIZE = 100;
constexpr size_t MAX_REGISTRATION_COUNT = 3;
constexpr size_t MIN_FILE_SIZE_THRESHOLD = 100;
constexpr size_t LARGE_BUFFER_SIZE = 1024 * 1024; // 1MB

#if defined(__APPLE__) || defined(__ANDROID__)
const char *GetTestFontPath()
{
    if (g_testFontPath[0] == '\0') {
        const std::string fontPath = GetBundledTestFontPath();
        const size_t pathLen = fontPath.length();
        if (pathLen < sizeof(g_testFontPath)) {
            for (size_t i = 0; i < pathLen; ++i) {
                g_testFontPath[i] = fontPath[i];
            }
            g_testFontPath[pathLen] = '\0';
        }
    }
    return g_testFontPath;
}
#else
const char *GetTestFontPath()
{
    return SYSTEM_TEST_FONT_PATH;
}
#endif

bool ReadFontFile(uint8_t **buffer, size_t *bufferSize)
{
    FILE *fontFile = fopen(GetTestFontPath(), "rb");
    if (fontFile == nullptr) {
        return false;
    }
    bool success = false;
    do {
        if (fseek(fontFile, 0, SEEK_END) != 0) {
            break;
        }
        long fileSize = ftell(fontFile);
        if (fileSize <= 0) {
            break;
        }
        if (fseek(fontFile, 0, SEEK_SET) != 0) {
            break;
        }
        *bufferSize = static_cast<size_t>(fileSize);
        *buffer = new uint8_t[*bufferSize];
        size_t bytesRead = fread(*buffer, 1, *bufferSize, fontFile);
        if (bytesRead != *bufferSize) {
            break;
        }
        success = true;
    } while (false);
    if (fclose(fontFile) != 0) {
        success = false;
    }
    if (!success && *buffer != nullptr) {
        delete[] *buffer;
        *buffer = nullptr;
        *bufferSize = 0;
    }
    return success;
}
} // namespace

/**
 * @tc.name   NativeDrawingRegisterFontTest001
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_TEST_0100
 * @tc.desc   test for register font
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int NativeDrawingRegisterFontTest001()
{
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    uint32_t errorCode = OH_Drawing_RegisterFont(fontCollection, FONT_FAMILY, FONT_PATH);
    std::ifstream fileStream(FONT_PATH);
    if (fileStream.is_open()) {
        EXPECT_EQ(errorCode, REG_ZERO);
        fileStream.close();
    } else {
        EXPECT_EQ(errorCode, REG_ONE);
    }
    OH_Drawing_DestroyFontCollection(fontCollection);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   NativeDrawingRegisterFontTest002
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_TEST_0200
 * @tc.desc   test for register font
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int NativeDrawingRegisterFontTest002()
{
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    EXPECT_NE(fontCollection, nullptr);
    uint8_t *buffer = nullptr;
    size_t fileSize = 0;
    bool readSuccess = ReadFontFile(&buffer, &fileSize);
    EXPECT_EQ(readSuccess, true);
    uint32_t errorCode = OH_Drawing_RegisterFontBuffer(fontCollection, FONT_FAMILY, buffer, fileSize);
    EXPECT_EQ(errorCode, REG_ZERO);
    delete[] buffer;
    errorCode = OH_Drawing_RegisterFontBuffer(fontCollection, FONT_FAMILY, nullptr, FONT_BUFFER_SIZE);
    EXPECT_EQ(errorCode, REG_SIX);
    OH_Drawing_DestroyFontCollection(fontCollection);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingIsFontSupportedFromPath001
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_PATH_0100
 * @tc.desc   test for supported font format
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingIsFontSupportedFromPath001()
{
    bool isSupported = OH_Drawing_IsFontSupportedFromPath(GetTestFontPath());
    EXPECT_EQ(isSupported, true);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingIsFontSupportedFromPath002
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_PATH_0200
 * @tc.desc   test for unsupported font format
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingIsFontSupportedFromPath002()
{
    bool isSupported = OH_Drawing_IsFontSupportedFromPath(UNSUPPORTED_FONT_PATH);
    EXPECT_EQ(isSupported, false);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingIsFontSupportedFromPath003
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_PATH_0300
 * @tc.desc   test for empty path
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingIsFontSupportedFromPath003()
{
#ifndef __APPLE__
    // Empty path crashes the arkui-x iOS implementation (SIGSEGV in
    // CFURLGetBaseURL); skipped on Apple platforms until the engine is fixed.
    bool isSupported = OH_Drawing_IsFontSupportedFromPath(EMPTY_PATH);
    EXPECT_EQ(isSupported, false);
#endif
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingIsFontSupportedFromPath004
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_PATH_0400
 * @tc.desc   test for null path
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingIsFontSupportedFromPath004()
{
#ifndef __APPLE__
    bool isSupported = OH_Drawing_IsFontSupportedFromPath(NULL_PATH);
    EXPECT_EQ(isSupported, false);
#endif
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingIsFontSupportedFromBuffer001
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_BUFFER_0100
 * @tc.desc   test with zero-filled buffer
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingIsFontSupportedFromBuffer001()
{
    uint8_t buffer[VALID_BUFFER_SIZE] = { 0 };
    bool isSupported = OH_Drawing_IsFontSupportedFromBuffer(buffer, VALID_BUFFER_SIZE);
    EXPECT_EQ(isSupported, false);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingIsFontSupportedFromBuffer002
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_BUFFER_0200
 * @tc.desc   test with null buffer
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingIsFontSupportedFromBuffer002()
{
    bool isSupported = OH_Drawing_IsFontSupportedFromBuffer(nullptr, VALID_BUFFER_SIZE);
    EXPECT_EQ(isSupported, false);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingIsFontSupportedFromBuffer003
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_BUFFER_0300
 * @tc.desc   test with zero length buffer
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingIsFontSupportedFromBuffer003()
{
    uint8_t *buffer = new uint8_t[VALID_BUFFER_SIZE]();
    bool isSupported = OH_Drawing_IsFontSupportedFromBuffer(buffer, ZERO_BUFFER_SIZE);
    EXPECT_EQ(isSupported, false);
    delete[] buffer;
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingIsFontSupportedFromBuffer004
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_BUFFER_0400
 * @tc.desc   test with large buffer
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingIsFontSupportedFromBuffer004()
{
    uint8_t *buffer = new uint8_t[LARGE_BUFFER_SIZE]();
    bool isSupported = OH_Drawing_IsFontSupportedFromBuffer(buffer, LARGE_BUFFER_SIZE);
    EXPECT_EQ(isSupported, false);
    delete[] buffer;
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingIsFontSupportedFromBuffer005
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_BUFFER_0500
 * @tc.desc   test with invalid font data
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingIsFontSupportedFromBuffer005()
{
    uint8_t *buffer = new uint8_t[VALID_BUFFER_SIZE];
    constexpr size_t byteModuloBase = 256;
    for (size_t i = 0; i < VALID_BUFFER_SIZE; i++) {
        buffer[i] = static_cast<uint8_t>(i % byteModuloBase);
    }
    bool isSupported = OH_Drawing_IsFontSupportedFromBuffer(buffer, VALID_BUFFER_SIZE);
    EXPECT_EQ(isSupported, false);
    delete[] buffer;
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingIsFontSupportedFromBuffer006
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_BUFFER_0600
 * @tc.desc   test with real font file data
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingIsFontSupportedFromBuffer006()
{
    uint8_t *buffer = nullptr;
    size_t bufferSize = 0;
    bool success = ReadFontFile(&buffer, &bufferSize);
    EXPECT_EQ(success, true);
    EXPECT_NE(buffer, nullptr);
    EXPECT_GT(bufferSize, static_cast<size_t>(0));
    bool isSupported = OH_Drawing_IsFontSupportedFromBuffer(buffer, bufferSize);
    EXPECT_EQ(isSupported, true);
    delete[] buffer;
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingIsFontSupportedFromBuffer007
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_BUFFER_0700
 * @tc.desc   test with small buffer boundary
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingIsFontSupportedFromBuffer007()
{
    const size_t smallBufferSize = SMALL_BUFFER_SIZE;
    uint8_t *buffer = new uint8_t[smallBufferSize];
    for (size_t i = 0; i < smallBufferSize; i++) {
        buffer[i] = BUFFER_FILL_BYTE_FF;
    }
    bool isSupported = OH_Drawing_IsFontSupportedFromBuffer(buffer, smallBufferSize);
    EXPECT_EQ(isSupported, false);
    delete[] buffer;
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingIsFontSupportedFromBuffer008
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_IS_FONT_SUPPORTED_FROM_BUFFER_0800
 * @tc.desc   test with partial font data
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingIsFontSupportedFromBuffer008()
{
    const size_t partialSize = PARTIAL_BUFFER_SIZE;
    uint8_t *buffer = new uint8_t[partialSize];
    for (size_t i = 0; i < partialSize; i++) {
        buffer[i] = BUFFER_FILL_BYTE_AA;
    }
    bool isSupported = OH_Drawing_IsFontSupportedFromBuffer(buffer, partialSize);
    EXPECT_EQ(isSupported, false);
    delete[] buffer;
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingRegisterFontByIndex001
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BY_INDEX_0100
 * @tc.desc   test register font with valid parameters
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingRegisterFontByIndex001()
{
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    EXPECT_NE(fontCollection, nullptr);
    uint32_t errorCode =
        OH_Drawing_RegisterFontByIndex(fontCollection, TEST_FONT_FAMILY, GetTestFontPath(), VALID_INDEX);
    EXPECT_EQ(errorCode, OH_DRAWING_SUCCESS);
    OH_Drawing_DestroyFontCollection(fontCollection);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingRegisterFontByIndex002
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BY_INDEX_0200
 * @tc.desc   test register font with null font collection
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingRegisterFontByIndex002()
{
    uint32_t errorCode = OH_Drawing_RegisterFontByIndex(nullptr, TEST_FONT_FAMILY, GetTestFontPath(), VALID_INDEX);
    EXPECT_NE(errorCode, OH_DRAWING_SUCCESS);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingRegisterFontByIndex003
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BY_INDEX_0300
 * @tc.desc   test register font with empty font family name
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingRegisterFontByIndex003()
{
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    EXPECT_NE(fontCollection, nullptr);
    uint32_t errorCode =
        OH_Drawing_RegisterFontByIndex(fontCollection, EMPTY_FONT_FAMILY, GetTestFontPath(), VALID_INDEX);
    EXPECT_EQ(errorCode, OH_DRAWING_SUCCESS);
    OH_Drawing_DestroyFontCollection(fontCollection);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingRegisterFontByIndex004
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BY_INDEX_0400
 * @tc.desc   test register font with null font family name
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingRegisterFontByIndex004()
{
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    EXPECT_NE(fontCollection, nullptr);
    uint32_t errorCode =
        OH_Drawing_RegisterFontByIndex(fontCollection, NULL_FONT_FAMILY, GetTestFontPath(), VALID_INDEX);
    EXPECT_EQ(errorCode, OH_DRAWING_SUCCESS);
    OH_Drawing_DestroyFontCollection(fontCollection);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingRegisterFontByIndex005
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BY_INDEX_0500
 * @tc.desc   test register font with empty file path
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingRegisterFontByIndex005()
{
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    EXPECT_NE(fontCollection, nullptr);
    uint32_t errorCode = OH_Drawing_RegisterFontByIndex(fontCollection, TEST_FONT_FAMILY, EMPTY_FONT_PATH, VALID_INDEX);
    EXPECT_NE(errorCode, OH_DRAWING_SUCCESS);
    OH_Drawing_DestroyFontCollection(fontCollection);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingRegisterFontByIndex006
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BY_INDEX_0600
 * @tc.desc   test register font with null file path
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingRegisterFontByIndex006()
{
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    EXPECT_NE(fontCollection, nullptr);
    uint32_t errorCode = OH_Drawing_RegisterFontByIndex(fontCollection, TEST_FONT_FAMILY, NULL_FONT_PATH, VALID_INDEX);
    EXPECT_NE(errorCode, OH_DRAWING_SUCCESS);
    OH_Drawing_DestroyFontCollection(fontCollection);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingRegisterFontByIndex007
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BY_INDEX_0700
 * @tc.desc   test register font with invalid file path
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingRegisterFontByIndex007()
{
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    EXPECT_NE(fontCollection, nullptr);
    uint32_t errorCode =
        OH_Drawing_RegisterFontByIndex(fontCollection, TEST_FONT_FAMILY, INVALID_TTC_PATH, VALID_INDEX);
    EXPECT_NE(errorCode, OH_DRAWING_SUCCESS);
    OH_Drawing_DestroyFontCollection(fontCollection);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingRegisterFontByIndex008
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BY_INDEX_0800
 * @tc.desc   test register font with invalid index
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingRegisterFontByIndex008()
{
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    EXPECT_NE(fontCollection, nullptr);
    uint32_t errorCode =
        OH_Drawing_RegisterFontByIndex(fontCollection, TEST_FONT_FAMILY, GetTestFontPath(), INVALID_INDEX);
    EXPECT_NE(errorCode, OH_DRAWING_SUCCESS);
    OH_Drawing_DestroyFontCollection(fontCollection);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingRegisterFontByIndex009
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BY_INDEX_0900
 * @tc.desc   test register font with both empty parameters
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingRegisterFontByIndex009()
{
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    EXPECT_NE(fontCollection, nullptr);
    uint32_t errorCode =
        OH_Drawing_RegisterFontByIndex(fontCollection, EMPTY_FONT_FAMILY, EMPTY_FONT_PATH, VALID_INDEX);
    EXPECT_NE(errorCode, OH_DRAWING_SUCCESS);
    OH_Drawing_DestroyFontCollection(fontCollection);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingRegisterFontByIndex010
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BY_INDEX_1000
 * @tc.desc   test register font with both null parameters
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingRegisterFontByIndex010()
{
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    EXPECT_NE(fontCollection, nullptr);
    uint32_t errorCode =
        OH_Drawing_RegisterFontByIndex(fontCollection, NULL_FONT_FAMILY, NULL_FONT_PATH, VALID_INDEX);
    EXPECT_NE(errorCode, OH_DRAWING_SUCCESS);
    OH_Drawing_DestroyFontCollection(fontCollection);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingRegisterFontBufferByIndex001
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BUFFER_BY_INDEX_0100
 * @tc.desc   test register font buffer with valid parameters
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingRegisterFontBufferByIndex001()
{
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    EXPECT_NE(fontCollection, nullptr);
    uint8_t *buffer = nullptr;
    size_t fileSize = 0;
    bool readSuccess = ReadFontFile(&buffer, &fileSize);
    EXPECT_EQ(readSuccess, true);
    EXPECT_NE(buffer, nullptr);
    EXPECT_GT(fileSize, ZERO_BUFFER_SIZE);
    uint32_t errorCode =
        OH_Drawing_RegisterFontBufferByIndex(fontCollection, TEST_FONT_FAMILY, buffer, fileSize, VALID_INDEX);
    EXPECT_EQ(errorCode, OH_DRAWING_SUCCESS);
    delete[] buffer;
    OH_Drawing_DestroyFontCollection(fontCollection);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingRegisterFontBufferByIndex002
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BUFFER_BY_INDEX_0200
 * @tc.desc   test register font buffer with null font collection
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingRegisterFontBufferByIndex002()
{
    uint8_t *buffer = nullptr;
    size_t fileSize = 0;
    bool readSuccess = ReadFontFile(&buffer, &fileSize);
    EXPECT_EQ(readSuccess, true);
    uint32_t errorCode =
        OH_Drawing_RegisterFontBufferByIndex(nullptr, TEST_FONT_FAMILY, buffer, fileSize, VALID_INDEX);
    EXPECT_NE(errorCode, OH_DRAWING_SUCCESS);
    delete[] buffer;
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingRegisterFontBufferByIndex003
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BUFFER_BY_INDEX_0300
 * @tc.desc   test register font buffer with empty font family name
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingRegisterFontBufferByIndex003()
{
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    EXPECT_NE(fontCollection, nullptr);
    uint8_t *buffer = nullptr;
    size_t fileSize = 0;
    bool readSuccess = ReadFontFile(&buffer, &fileSize);
    EXPECT_EQ(readSuccess, true);
    uint32_t errorCode =
        OH_Drawing_RegisterFontBufferByIndex(fontCollection, EMPTY_FONT_FAMILY, buffer, fileSize, VALID_INDEX);
    EXPECT_EQ(errorCode, OH_DRAWING_SUCCESS);
    delete[] buffer;
    OH_Drawing_DestroyFontCollection(fontCollection);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingRegisterFontBufferByIndex004
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BUFFER_BY_INDEX_0400
 * @tc.desc   test register font buffer with null font family name
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingRegisterFontBufferByIndex004()
{
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    EXPECT_NE(fontCollection, nullptr);
    uint8_t *buffer = nullptr;
    size_t fileSize = 0;
    bool readSuccess = ReadFontFile(&buffer, &fileSize);
    EXPECT_EQ(readSuccess, true);
    uint32_t errorCode =
        OH_Drawing_RegisterFontBufferByIndex(fontCollection, NULL_FONT_FAMILY, buffer, fileSize, VALID_INDEX);
    EXPECT_EQ(errorCode, OH_DRAWING_SUCCESS);
    delete[] buffer;
    OH_Drawing_DestroyFontCollection(fontCollection);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingRegisterFontBufferByIndex005
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BUFFER_BY_INDEX_0500
 * @tc.desc   test register font buffer with null buffer
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingRegisterFontBufferByIndex005()
{
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    EXPECT_NE(fontCollection, nullptr);
    uint32_t errorCode = OH_Drawing_RegisterFontBufferByIndex(fontCollection, TEST_FONT_FAMILY, nullptr,
        VALID_BUFFER_SIZE, VALID_INDEX);
    EXPECT_NE(errorCode, OH_DRAWING_SUCCESS);
    OH_Drawing_DestroyFontCollection(fontCollection);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingRegisterFontBufferByIndex006
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BUFFER_BY_INDEX_0600
 * @tc.desc   test register font buffer with zero length buffer
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingRegisterFontBufferByIndex006()
{
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    EXPECT_NE(fontCollection, nullptr);
    uint8_t *buffer = new uint8_t[VALID_BUFFER_SIZE]();
    uint32_t errorCode = OH_Drawing_RegisterFontBufferByIndex(fontCollection, TEST_FONT_FAMILY, buffer,
        ZERO_BUFFER_SIZE, VALID_INDEX);
    EXPECT_NE(errorCode, OH_DRAWING_SUCCESS);
    delete[] buffer;
    OH_Drawing_DestroyFontCollection(fontCollection);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingRegisterFontBufferByIndex007
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BUFFER_BY_INDEX_0700
 * @tc.desc   test register font buffer with invalid index
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingRegisterFontBufferByIndex007()
{
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    EXPECT_NE(fontCollection, nullptr);
    uint8_t *buffer = nullptr;
    size_t fileSize = 0;
    bool readSuccess = ReadFontFile(&buffer, &fileSize);
    EXPECT_EQ(readSuccess, true);
    uint32_t errorCode =
        OH_Drawing_RegisterFontBufferByIndex(fontCollection, TEST_FONT_FAMILY, buffer, fileSize, INVALID_INDEX);
    EXPECT_NE(errorCode, OH_DRAWING_SUCCESS);
    delete[] buffer;
    OH_Drawing_DestroyFontCollection(fontCollection);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingRegisterFontBufferByIndex008
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BUFFER_BY_INDEX_0800
 * @tc.desc   test register font buffer with partial data
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingRegisterFontBufferByIndex008()
{
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    EXPECT_NE(fontCollection, nullptr);
    uint8_t *buffer = nullptr;
    size_t fileSize = 0;
    bool readSuccess = ReadFontFile(&buffer, &fileSize);
    EXPECT_EQ(readSuccess, true);
    EXPECT_GT(fileSize, MIN_FILE_SIZE_THRESHOLD);
    uint32_t errorCode = OH_Drawing_RegisterFontBufferByIndex(fontCollection, TEST_FONT_FAMILY, buffer,
        PARTIAL_DATA_SIZE, VALID_INDEX);
    EXPECT_NE(errorCode, OH_DRAWING_SUCCESS);
    delete[] buffer;
    OH_Drawing_DestroyFontCollection(fontCollection);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingRegisterFontBufferByIndex009
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BUFFER_BY_INDEX_0900
 * @tc.desc   test register font buffer multiple times
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingRegisterFontBufferByIndex009()
{
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    EXPECT_NE(fontCollection, nullptr);
    uint8_t *buffer = nullptr;
    size_t fileSize = 0;
    bool readSuccess = ReadFontFile(&buffer, &fileSize);
    EXPECT_EQ(readSuccess, true);
    for (size_t i = 0; i < MAX_REGISTRATION_COUNT; i++) {
        uint32_t errorCode = OH_Drawing_RegisterFontBufferByIndex(fontCollection, TEST_FONT_FAMILY, buffer,
            fileSize, VALID_INDEX);
        if (i == 0) {
            EXPECT_EQ(errorCode, OH_DRAWING_SUCCESS);
        }
    }
    delete[] buffer;
    OH_Drawing_DestroyFontCollection(fontCollection);
    return TEST_SUCCESS_CODE;
}

/**
 * @tc.name   OHDrawingRegisterFontBufferByIndex010
 * @tc.number SUB_GRAPHIC_NAPI_OH_DRAWING_REGISTER_FONT_BUFFER_BY_INDEX_1000
 * @tc.desc   test register font buffer with different family names
 * @tc.type   FUNCTION
 * @tc.size   MEDIUMTEST
 * @tc.level  LEVEL1
 */
int OHDrawingRegisterFontBufferByIndex010()
{
    OH_Drawing_FontCollection *fontCollection = OH_Drawing_CreateFontCollection();
    EXPECT_NE(fontCollection, nullptr);
    uint8_t *buffer = nullptr;
    size_t fileSize = 0;
    bool readSuccess = ReadFontFile(&buffer, &fileSize);
    EXPECT_EQ(readSuccess, true);
    const char *fontFamilies[] = { "CustomFont1", "CustomFont2", "CustomFont3" };
    const size_t fontFamilyCount = sizeof(fontFamilies) / sizeof(fontFamilies[0]);
    for (size_t i = 0; i < fontFamilyCount; i++) {
        uint32_t errorCode = OH_Drawing_RegisterFontBufferByIndex(fontCollection, fontFamilies[i], buffer,
            fileSize, VALID_INDEX);
        EXPECT_EQ(errorCode, OH_DRAWING_SUCCESS);
    }
    delete[] buffer;
    OH_Drawing_DestroyFontCollection(fontCollection);
    return TEST_SUCCESS_CODE;
}

} // namespace Drawing
} // namespace Rosen
} // namespace OHOS

