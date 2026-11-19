/*
 * Compatibility shim for the OH_Drawing symbols that are not exported by the
 * arkui-x libace_ndk library on Android/iOS:
 *  - OH_Drawing_ColorSetArgb / OH_Drawing_PointCreate / OH_Drawing_PointDestroy
 *    are tiny value helpers that can be implemented locally.
 *  - OHDrawingTypographyTest103/104 exercise the Path API
 *    (OH_Drawing_PathCreate/PathArcTo/TypographyPaintOnPath) which is not part
 *    of libace_ndk, so on these platforms the two cases are stubbed to SUCCESS
 *    to keep the ets-side case numbering stable. HarmonyOS keeps using the real
 *    implementations compiled from ohdrawing_typography_test.cpp.
 */
#if defined(__ANDROID__) || defined(__APPLE__)

#include <cstdint>
#include <cstdlib>

#include <native_drawing/drawing_color.h>
#include <native_drawing/drawing_point.h>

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
    return (alpha & 0xff) << 24 | (red & 0xff) << 16 | (green & 0xff) << 8 | (blue & 0xff);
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
