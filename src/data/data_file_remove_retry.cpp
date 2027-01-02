// Clean Tier 1 data reconstruction: UTF-8 file remove with read-only clear and retry.

#include "wow/data.h"

#include <cstdint>
#include <intrin.h>

using namespace wow;

extern const char g_fileIoSourceFile[];       // 0x1426B0F10
extern const char g_fileIoErrMsg[];           // 0x1426B1040
extern const char g_fileIoLogTag[];           // 0x1426B0F74
extern volatile std::int64_t g_fileIoRetries; // 0x142CB1060

extern "C" i32 w92b_utf8_to_wide_1403e0a50(const char* src, wchar_t* dst, u64 max_chars); // 0x1403E0A50
extern "C" i32* CrtErrnoPtr();                                                            // 0x140537754
extern "C" i32 CrtWRemove(const wchar_t* path);                                           // 0x14054A8A4
extern "C" u32 WinGetFileAttributesW(const wchar_t* path);                                // 0x1425D1000
extern "C" i32 WinSetFileAttributesW(const wchar_t* path, u32 attrs);                     // 0x1425D1390
extern "C" u32 WinGetLastErrorCode();                                                   // 0x1425D1020
struct TactLogBuf;
extern "C" void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line);        // 0x1403E0430
extern "C" void tact_log_u32_1403ddbc0(void* buf, std::int32_t v); // 0x1403DE7C0
extern "C" void w57b_LogEnd(TactLogBuf* buf);                                      // 0x1403E0700
extern "C" void w57b_LogFlush(TactLogBuf* buf);                                    // 0x1403DEBD0
extern "C" void w95a_sleep_1404e1dc0(u64); // 0x1404E1DC0

// 0x1403DE640 (355B)
i32 RemoveFileUtf8WithRetry(const char* utf8Path) {
    wchar_t widePath[0x104];
    if (w92b_utf8_to_wide_1403e0a50(utf8Path, widePath, 0x104) <= 0) {
        *CrtErrnoPtr() = 0x26; // ENAMETOOLONG
        return -1;
    }

    i32 rc = CrtWRemove(widePath);
    if (rc != -1) {
        return rc;
    }

    if (*CrtErrnoPtr() == 0x0D) { // EACCES
        u32 attrs = WinGetFileAttributesW(widePath);
        if (WinSetFileAttributesW(widePath, attrs & ~1u) != 0) {
            rc = CrtWRemove(widePath);
        } else {
            u8 stackBuf[0x200];
            struct {
                u64 reserved;
                const char* msg;
                u8* buf;
                u64 cap;
                u64 len;
                i32 severity;
                const char* tag;
            } log = {0, g_fileIoErrMsg, stackBuf, 0x200, 0, 4, g_fileIoLogTag};
            w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), g_fileIoSourceFile, 0x2C8);
            tact_log_u32_1403ddbc0(&log, WinGetLastErrorCode());
            w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
            w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
        }
    }

    i32 err = *CrtErrnoPtr();
    if (err != 2 && err != 0x14) { // ENOENT, ENOTDIR
        _InterlockedExchangeAdd64(&g_fileIoRetries, 1);
        w95a_sleep_1404e1dc0(10000000u); // 10ms
        rc = CrtWRemove(widePath);
    }
    return rc;
}
