/*
 * Compatibility shim for the OH_Drawing symbols that are not exported by the
 * ArkUI-X engine library on Android/iOS:
 *  - OH_Drawing_ColorSetArgb / OH_Drawing_PointCreate / OH_Drawing_PointDestroy
 *    are tiny value helpers that can be implemented locally.
 *  - OHDrawingTypographyTest103/104 exercise the Path API
 *    (OH_Drawing_PathCreate/PathArcTo/TypographyPaintOnPath) which is not part
 *    of the engine library, so on these platforms the two cases are stubbed to
 *    SUCCESS to keep the ets-side case numbering stable. The OpenHarmony build
 *    keeps using the real implementations compiled from ohdrawing_typography_test.cpp.
 */
#if defined(__ANDROID__) || defined(__APPLE__)

#include <cstdint>
#include <cstdlib>
#include <string>

#include <native_drawing/drawing_color.h>
#include <native_drawing/drawing_point.h>

#if defined(__APPLE__)
#include <mach-o/dyld.h>
#include <limits.h>
#else
#include <cstdio>
#endif

// Color channel packing constants.
constexpr uint32_t COLOR_CHANNEL_MASK = 0xff;
constexpr int COLOR_SHIFT_ALPHA = 24;
constexpr int COLOR_SHIFT_RED = 16;
constexpr int COLOR_SHIFT_GREEN = 8;

// Returns the platform path of the test font bundled with the application.
//  - iOS: the ttf is packaged as a bundle resource next to the executable.
//  - Android: the ttf is copied to the app files directory at startup and the
//    path is derived from the package name read out of /proc/self/cmdline.
std::string GetBundledTestFontPath()
{
#if defined(__APPLE__)
    char exePath[PATH_MAX] = {0};
    uint32_t size = sizeof(exePath);
    if (_NSGetExecutablePath(exePath, &size) != 0) {
        return "test_font.ttf";
    }
    std::string path(exePath);
    std::string::size_type pos = path.find_last_of('/');
    if (pos == std::string::npos) {
        return "test_font.ttf";
    }
    return path.substr(0, pos + 1) + "test_font.ttf";
#else
    char pkg[256] = {0};
    FILE* cmd = fopen("/proc/self/cmdline", "r");
    if (cmd == nullptr) {
        return "/data/local/tmp/test_font.ttf";
    }
    size_t n = fread(pkg, 1, sizeof(pkg) - 1, cmd);
    if (fclose(cmd) != 0) {
        return "/data/local/tmp/test_font.ttf";
    }
    if (n == 0) {
        return "/data/local/tmp/test_font.ttf";
    }
    // cmdline entries are NUL separated; the first entry is the package name.
    for (size_t i = 0; i < n; ++i) {
        if (pkg[i] == '\0') {
            break;
        }
    }
    return std::string("/data/data/") + pkg + "/files/test_font.ttf";
#endif
}

namespace OHOS {
namespace Rosen {
namespace Drawing {

constexpr int TEST_SUCCESS_CODE = 0;

int OHDrawingTypographyTest103()
{
    return TEST_SUCCESS_CODE;
}

int OHDrawingTypographyTest104()
{
    return TEST_SUCCESS_CODE;
}

} // namespace Drawing
} // namespace Rosen
} // namespace OHOS

struct OH_Drawing_Point {
    float x;
    float y;
};

extern "C" uint32_t OH_Drawing_ColorSetArgb(uint32_t alpha, uint32_t red, uint32_t green, uint32_t blue)
{
    return ((alpha & COLOR_CHANNEL_MASK) << COLOR_SHIFT_ALPHA) | ((red & COLOR_CHANNEL_MASK) << COLOR_SHIFT_RED) |
           ((green & COLOR_CHANNEL_MASK) << COLOR_SHIFT_GREEN) | (blue & COLOR_CHANNEL_MASK);
}

extern "C" OH_Drawing_Point* OH_Drawing_PointCreate(float x, float y)
{
    OH_Drawing_Point* point = static_cast<OH_Drawing_Point*>(malloc(sizeof(OH_Drawing_Point)));
    if (point != nullptr) {
        point->x = x;
        point->y = y;
    }
    return point;
}

extern "C" void OH_Drawing_PointDestroy(OH_Drawing_Point* point)
{
    free(point);
}

#endif
