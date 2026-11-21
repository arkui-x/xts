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

template <typename T1, typename T2>
inline void EXPECT_NE(const T1 &v1, const T2 &v2,
                      const AssertLocation &loc = AssertLocation({ __builtin_FILE(), __builtin_LINE() }))
{
    AssertNeImpl(v1, v2, "lhs", "rhs", loc);
}

template <typename T1, typename T2>
inline void EXPECT_EQ(const T1 &v1, const T2 &v2,
                      const AssertLocation &loc = AssertLocation({ __builtin_FILE(), __builtin_LINE() }))
{
    AssertEqImpl(v1, v2, "lhs", "rhs", loc);
}

template <typename T1, typename T2>
inline void ASSERT_NE(const T1 &v1, const T2 &v2,
                      const AssertLocation &loc = AssertLocation({ __builtin_FILE(), __builtin_LINE() }))
{
    AssertNeImpl(v1, v2, "lhs", "rhs", loc);
}

template <typename T1, typename T2>
inline void ASSERT_EQ(const T1 &v1, const T2 &v2,
                      const AssertLocation &loc = AssertLocation({ __builtin_FILE(), __builtin_LINE() }))
{
    AssertEqImpl(v1, v2, "lhs", "rhs", loc);
}

template <typename T1, typename T2, typename T3>
inline void EXPECT_NEAR(const T1 &v1, const T2 &v2, const T3 &absError,
                        const AssertLocation &loc = AssertLocation({ __builtin_FILE(), __builtin_LINE() }))
{
    AssertNearImpl(v1, v2, absError, "absError", loc);
}

inline void EXPECT_TRUE(bool value, const AssertLocation &loc = AssertLocation({ __builtin_FILE(), __builtin_LINE() }))
{
    AssertTrueImpl(value, "expr", loc);
}

inline void ASSERT_TRUE(bool value, const AssertLocation &loc = AssertLocation({ __builtin_FILE(), __builtin_LINE() }))
{
    AssertTrueImpl(value, "expr", loc);
}

inline void EXPECT_FALSE(bool value, const AssertLocation &loc = AssertLocation({ __builtin_FILE(), __builtin_LINE() }))
{
    AssertFalseImpl(value, "expr", loc);
}

template <typename T1, typename T2>
inline void EXPECT_LE(const T1 &v1, const T2 &v2,
                      const AssertLocation &loc = AssertLocation({ __builtin_FILE(), __builtin_LINE() }))
{
    AssertLeImpl(v1, v2, "lhs", "rhs", loc);
}

template <typename T1, typename T2>
inline void EXPECT_GE(const T1 &v1, const T2 &v2,
                      const AssertLocation &loc = AssertLocation({ __builtin_FILE(), __builtin_LINE() }))
{
    AssertGeImpl(v1, v2, "lhs", "rhs", loc);
}

template <typename T1, typename T2>
inline void ASSERT_LE(const T1 &v1, const T2 &v2,
                      const AssertLocation &loc = AssertLocation({ __builtin_FILE(), __builtin_LINE() }))
{
    AssertLeImpl(v1, v2, "lhs", "rhs", loc);
}

template <typename T1, typename T2>
inline void ASSERT_GE(const T1 &v1, const T2 &v2,
                      const AssertLocation &loc = AssertLocation({ __builtin_FILE(), __builtin_LINE() }))
{
    AssertGeImpl(v1, v2, "lhs", "rhs", loc);
}

template <typename T1, typename T2>
inline void ASSERT_GT(const T1 &v1, const T2 &v2,
                      const AssertLocation &loc = AssertLocation({ __builtin_FILE(), __builtin_LINE() }))
{
    AssertGtImpl(v1, v2, "lhs", "rhs", loc);
}

template <typename T1, typename T2>
inline void EXPECT_GT(const T1 &v1, const T2 &v2,
                      const AssertLocation &loc = AssertLocation({ __builtin_FILE(), __builtin_LINE() }))
{
    AssertGtImpl(v1, v2, "lhs", "rhs", loc);
}

template <typename T1, typename T2>
inline void EXPECT_FLOAT_EQ(const T1 &v1, const T2 &v2,
                            const AssertLocation &loc = AssertLocation({ __builtin_FILE(), __builtin_LINE() }))
{
    AssertFloatEqImpl(static_cast<float>(v1), static_cast<float>(v2), "lhs", "rhs", loc);
}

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
    unsigned char *dstByte = static_cast<unsigned char *>(dst);
    const unsigned char *srcByte = static_cast<const unsigned char *>(src);
    for (size_t i = 0; i < len; ++i) {
        dstByte[i] = srcByte[i];
    }
    return 0;
}

const char *GetSystemDefaultFont(bool replaceUnderline = false);

#endif // NAPI_INIT_OHOS_COMMON_TEST_H
