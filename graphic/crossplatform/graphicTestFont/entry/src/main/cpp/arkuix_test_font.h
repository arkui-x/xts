#ifndef NAPI_INIT_ARKUIX_TEST_FONT_H
#define NAPI_INIT_ARKUIX_TEST_FONT_H

/*
 * Bundled test font location per platform:
 *  - iOS:  the ttf is packaged as a bundle resource next to the executable,
 *          so its path is derived from the executable directory.
 *  - Android: the ttf ships in the apk assets and is copied to the app files
 *          directory by MyApplication at startup; the path is derived from the
 *          package name read out of /proc/self/cmdline.
 *  - HarmonyOS: tests keep using the system font path directly.
 */

#include <string>

#if defined(__APPLE__) || defined(__ANDROID__)

#if defined(__APPLE__)
#include <mach-o/dyld.h>
#include <limits.h>
#else
#include <cstdio>
#endif

inline std::string GetBundledTestFontPath()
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
    fclose(cmd);
    if (n == 0) {
        return "/data/local/tmp/test_font.ttf";
    }
    // cmdline entries are NUL separated; the first entry is the package name.
    for (size_t i = 0; i < n; ++i) {
        if (pkg[i] == '\0') {
            pkg[i] = '\0';
            break;
        }
    }
    return std::string("/data/data/") + pkg + "/files/test_font.ttf";
#endif
}

#endif // defined(__APPLE__) || defined(__ANDROID__)
#endif // NAPI_INIT_ARKUIX_TEST_FONT_H
