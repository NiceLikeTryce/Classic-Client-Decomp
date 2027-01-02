#include "wow/core.h"

#include <cstdint>

namespace {
struct OsVersionInfo {
    std::uint8_t pad00[0x04];
    std::uint32_t major;
    std::uint32_t minor;
    std::uint8_t pad0C[0x04];
    std::uint32_t build;
    std::uint8_t isServer;
    std::uint8_t isWine;
    char servicePack[128];
};

struct FormatArg {
    const void* ptr;
    const void* formatter;
};

struct FormatResult {
    std::uint64_t words[4];
};
} // namespace

extern "C" {
// 0x1404F3E30
FormatResult* sub_1404F3E30(FormatResult* out, std::uint32_t unused, const char* fmt, const FormatArg* args, std::uint64_t argCount);
// 0x1404E2B40
extern void* const g_fmtCStr_1404E2B40;
// 0x1404E2B60
extern void* const g_fmtU32_1404E2B60;
// 0x1404E2BA0
extern void* const g_fmtPtr_1404E2BA0;
} // extern "C"

// 0x1404E2F10 (524B)
FormatResult* CorePlatform_FormatOsVersion_1404E2F10(FormatResult* out, std::uint32_t unused, const OsVersionInfo* info) {
    const char* name = "Windows";
    if (info->isServer != 0u) {
        if (info->major == 6u) {
            if (info->minor == 1u) {
                name = "Windows Server 2008 R2";
            } else if (info->minor == 2u) {
                name = "Windows Server 2012";
            } else if (info->minor == 3u) {
                name = "Windows Server 2012 R2";
            } else {
                name = "Windows Server";
            }
        } else if (info->major == 10u && info->minor == 0u) {
            if (info->build < 0x4563u) {
                name = "Windows Server 2016";
            } else if (info->build < 0x4F7Cu) {
                name = "Windows Server 2019";
            } else {
                name = "Windows Server 2022";
            }
        } else {
            name = "Windows Server";
        }
    } else if (info->major == 6u) {
        if (info->minor == 1u) {
            name = "Windows 7";
        } else if (info->minor == 2u) {
            name = "Windows 8";
        } else if (info->minor == 3u) {
            name = "Windows 8.1";
        } else if (info->minor == 4u) {
            name = "Windows 10 Beta";
        }
    } else if (info->major == 10u && info->minor == 0u) {
        name = (info->build >= 0x55ECu) ? "Windows 11" : "Windows 10";
    }

    const char* spSep = (info->servicePack[0] != '\0') ? " " : "";
    const char* wineSuffix = (info->isWine != 0u) ? " (wine emulation)" : "";
    const FormatArg args[7] = {
        {&name, &g_fmtPtr_1404E2BA0},
        {info->servicePack, &g_fmtCStr_1404E2B40},
        {&spSep, &g_fmtPtr_1404E2BA0},
        {&info->major, &g_fmtU32_1404E2B60},
        {&info->minor, &g_fmtU32_1404E2B60},
        {&info->build, &g_fmtU32_1404E2B60},
        {&wineSuffix, &g_fmtPtr_1404E2BA0},
    };
    return sub_1404F3E30(out, unused, "{} {}{}({}.{}.{}){}", args, 7u);
}
