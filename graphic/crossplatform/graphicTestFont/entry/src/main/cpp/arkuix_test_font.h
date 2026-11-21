#ifndef NAPI_INIT_ARKUIX_TEST_FONT_H
#define NAPI_INIT_ARKUIX_TEST_FONT_H

/*
 * Bundled test font location per platform:
 *  - iOS:  the ttf is packaged as a bundle resource next to the executable,
 *          so its path is derived from the executable directory.
 *  - Android: the ttf ships in the application package assets and is copied
 *          to the app files directory by MyApplication at startup; the path
 *          is derived from the package name read out of /proc/self/cmdline.
 *  - OpenHarmony: tests keep using the system font path directly.
 */

#include <string>

#if defined(__APPLE__) || defined(__ANDROID__)

// Returns the platform path of the test font bundled with the application.
std::string GetBundledTestFontPath();

#endif // defined(__APPLE__) || defined(__ANDROID__)
#endif // NAPI_INIT_ARKUIX_TEST_FONT_H
