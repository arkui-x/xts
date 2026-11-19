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

#ifndef NAPI_INIT_OHOS_COMMON_TEST_H
#define NAPI_INIT_OHOS_COMMON_TEST_H

#include <cmath>
#include <cstdarg>
#include <cstdio>
#include <cstring>
#include <mutex>
#include <stdexcept>
#include <string>
#include <vector>

#include <native_drawing/drawing_text_typography.h>

constexpr int TEST_SUCCESS_CODE = 0;
constexpr float FLOAT_DATA_EPSILON = 1e-6f;

struct AssertLocation {
    const char *file;
    int line;
};

template <typename T1, typename T2>
inline void AssertNeImpl(const T1 &v1, const T2 &v2, const char *expr1, const char *expr2, const AssertLocation &loc)
{
    if (v1 == v2) {
        throw std::runtime_error(std::string("Assertion failed: ") + expr1 + " != " + expr2 + ", file: " + loc.file +
                                 ", line: " + std::to_string(loc.line));
    }
}

template <typename T1, typename T2>
inline void AssertEqImpl(const T1 &v1, const T2 &v2, const char *exp1, const char *exp2, const AssertLocation &loc)
{
    if (v1 != v2) {
        throw std::runtime_error(std::string("Assertion failed: ") + exp1 + " == " + exp2 + ", file: " + loc.file +
                                 ", line: " + std::to_string(loc.line));
    }
}

template <typename T1, typename T2, typename T3>
inline void AssertNearImpl(const T1 &v1, const T2 &v2, const T3 &absError, const char *exp3, const AssertLocation &loc)
{
    if (std::fabs(static_cast<double>(v1 - v2)) > static_cast<double>(absError)) {
        throw std::runtime_error(std::string("Assertion failed: | diff limit is ") + exp3 +
                                 ", actual diff: " + std::to_string(static_cast<double>(v1 - v2)) + ", file: " +
                                 loc.file + ", line: " + std::to_string(loc.line));
    }
}

inline void AssertTrueImpl(bool value, const char *expr, const AssertLocation &loc)
{
    if (!value) {
        throw std::runtime_error(std::string("Assertion failed: ") + expr + " is false, file: " + loc.file +
                                 ", line: " + std::to_string(loc.line));
    }
}

inline void AssertFalseImpl(bool value, const char *expr, const AssertLocation &loc)
{
    if (value) {
        throw std::runtime_error(std::string("Assertion failed: ") + expr + " is true, file: " + loc.file +
                                 ", line: " + std::to_string(loc.line));
    }
}

template <typename T1, typename T2>
inline void AssertLeImpl(const T1 &v1, const T2 &v2, const char *exp1, const char *exp2, const AssertLocation &loc)
{
    if (v1 > v2) {
        throw std::runtime_error(std::string("Assertion failed: ") + exp1 + " > " + exp2 + ", file: " + loc.file +
                                 ", line: " + std::to_string(loc.line));
    }
}

template <typename T1, typename T2>
inline void AssertGeImpl(const T1 &v1, const T2 &v2, const char *exp1, const char *exp2, const AssertLocation &loc)
{
    if (v1 < v2) {
        throw std::runtime_error(std::string("Assertion failed: ") + exp1 + " < " + exp2 + ", file: " + loc.file +
                                 ", line: " + std::to_string(loc.line));
    }
}

template <typename T1, typename T2>
inline void AssertGtImpl(const T1 &v1, const T2 &v2, const char *exp1, const char *exp2, const AssertLocation &loc)
{
    if (v1 <= v2) {
        throw std::runtime_error(std::string("Assertion failed: ") + exp1 + " <= " + exp2 + ", file: " + loc.file +
                                 ", line: " + std::to_string(loc.line));
    }
}

inline void AssertFloatEqImpl(float v1, float v2, const char *expr1, const char *expr2, const AssertLocation &loc)
{
    if (std::fabs(v1 - v2) > FLOAT_DATA_EPSILON) {
        throw std::runtime_error(std::string("Assertion failed: ") + expr1 + " ~= " + expr2 +
                                 " (lhs=" + std::to_string(v1) + ", rhs=" + std::to_string(v2) +
                                 ", eps=" + std::to_string(FLOAT_DATA_EPSILON) + ")" + ", file: " + loc.file +
                                 ", line: " + std::to_string(loc.line));
    }
}

#define EXPECT_NE(v1, v2) AssertNeImpl((v1), (v2), #v1, #v2, AssertLocation({ __FILE__, __LINE__ }))
#define EXPECT_EQ(v1, v2) AssertEqImpl((v1), (v2), #v1, #v2, AssertLocation({ __FILE__, __LINE__ }))
#define ASSERT_NE(v1, v2) AssertNeImpl((v1), (v2), #v1, #v2, AssertLocation({ __FILE__, __LINE__ }))
#define ASSERT_EQ(v1, v2) AssertEqImpl((v1), (v2), #v1, #v2, AssertLocation({ __FILE__, __LINE__ }))
#define EXPECT_NEAR(v1, v2, abs_error) AssertNearImpl((v1), (v2), (abs_error), #abs_error, AssertLocation({ __FILE__, __LINE__ }))
#define EXPECT_TRUE(expr) AssertTrueImpl(static_cast<bool>(expr), #expr, AssertLocation({ __FILE__, __LINE__ }))
#define ASSERT_TRUE(expr) AssertTrueImpl(static_cast<bool>(expr), #expr, AssertLocation({ __FILE__, __LINE__ }))
#define EXPECT_FALSE(expr) AssertFalseImpl(static_cast<bool>(expr), #expr, AssertLocation({ __FILE__, __LINE__ }))
#define EXPECT_LE(v1, v2) AssertLeImpl((v1), (v2), #v1, #v2, AssertLocation({ __FILE__, __LINE__ }))
#define EXPECT_GE(v1, v2) AssertGeImpl((v1), (v2), #v1, #v2, AssertLocation({ __FILE__, __LINE__ }))
#define ASSERT_LE(v1, v2) AssertLeImpl((v1), (v2), #v1, #v2, AssertLocation({ __FILE__, __LINE__ }))
#define ASSERT_GE(v1, v2) AssertGeImpl((v1), (v2), #v1, #v2, AssertLocation({ __FILE__, __LINE__ }))
#define ASSERT_GT(v1, v2) AssertGtImpl((v1), (v2), #v1, #v2, AssertLocation({ __FILE__, __LINE__ }))
#define EXPECT_GT(v1, v2) AssertGtImpl((v1), (v2), #v1, #v2, AssertLocation({ __FILE__, __LINE__ }))
#define EXPECT_FLOAT_EQ(v1, v2) AssertFloatEqImpl(static_cast<float>(v1), static_cast<float>(v2), #v1, #v2, AssertLocation({ __FILE__, __LINE__ }))

inline void OHPrintf(const char *fmt, ...)
{
    va_list args;
    va_start(args, fmt);
    vprintf(fmt, args);
    va_end(args);
    printf("\n");
}

inline int SafeMemcpy(void *dst, size_t dstSize, const void *src, size_t len)
{
    if (dst == nullptr || src == nullptr || len > dstSize) {
        return -1;
    }
    if (memcpy(dst, src, len) != nullptr) {
        return 0;
    }
    return -1;
}

const char *GetSystemDefaultFont(bool replaceUnderline = false);

#endif // NAPI_INIT_OHOS_COMMON_TEST_H
