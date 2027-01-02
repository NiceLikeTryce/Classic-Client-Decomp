#include "wow/core.h"
#include "wow/types.h"
#include <cstdarg>
#include <cstdint>

namespace wow {

struct StormLogEntry {
    u64 handle;         // +0x00
    StormLogEntry* next;// +0x08
    char path[0x108];   // +0x10..+0x117
    u64 fileHandle;     // +0x118
    u32 openFlags;      // +0x120
    u32 writePos;       // +0x124
    u32 debugPos;       // +0x128
    u8 pad12C[0x08];
    char buffer[0x10000];// +0x134
};

struct StormLogLock {
    u8 opaque[0x28];
};

extern StormLogLock g_storm_log_locks_142c8f290[4];
extern StormLogEntry* g_storm_log_heads_142c8f330[4];
extern u32 g_storm_log_use_ods_142c900e8;
extern const char g_storm_log_crlf_1425e2d0c[3];

using EnterCsFn = void (*)(void*);
using LeaveCsFn = void (*)(void*);
using OutputDebugFn = void (*)(const char*);
extern EnterCsFn g_win_enter_cs_1425d1128;
extern LeaveCsFn g_win_leave_cs_1425d1130;
extern OutputDebugFn g_win_output_debug_1425d1010;

extern "C" i32 storm_log_open_14020df90(const char* path, u64* outHandle, u32 flags); // 0x14020DF90
extern "C" void storm_log_timestamp_14020e0c0(StormLogEntry* entry, u32 withDate); // 0x14020E0C0
extern "C" void storm_log_header_14020e060(StormLogEntry* entry); // 0x14020E060
extern "C" i32 storm_log_vsnprintf_14020d970(char* dst, u32 cap, const char* fmt, std::va_list args); // 0x14020D970
extern "C" void storm_log_flush_14020df40(StormLogEntry* entry); // 0x14020DF40

// 0x14020F510 (391B) - StormLogWriteV
i32 StormLogWriteV(u64 handle, const char* fmt, std::va_list args) {
    const u64 bucket = handle & 3ULL;
    StormLogLock* lock = &g_storm_log_locks_142c8f290[bucket];
    g_win_enter_cs_1425d1128(lock);

    StormLogEntry* entry = g_storm_log_heads_142c8f330[bucket];
    while (entry && entry->handle != handle) {
        entry = entry->next;
    }
    if (!entry) {
        g_win_leave_cs_1425d1130(lock);
        return 0;
    }

    if (entry->fileHandle == ~0ULL) {
        if (storm_log_open_14020df90(entry->path, &entry->fileHandle, entry->openFlags) == 0) {
            entry->path[0] = '\0';
            g_win_leave_cs_1425d1130(lock);
            return 0;
        }
    }

    storm_log_timestamp_14020e0c0(entry, 1u);
    storm_log_header_14020e060(entry);

    const u32 rem = 0x10000u - entry->writePos;
    const i32 written = storm_log_vsnprintf_14020d970(entry->buffer + entry->writePos, rem, fmt, args);

    u32 addLen = 0;
    while (entry->buffer[entry->writePos + addLen] != '\0') {
        ++addLen;
    }
    entry->writePos += addLen;

    entry->buffer[entry->writePos] = g_storm_log_crlf_1425e2d0c[0];
    entry->buffer[entry->writePos + 1] = g_storm_log_crlf_1425e2d0c[1];
    entry->buffer[entry->writePos + 2] = g_storm_log_crlf_1425e2d0c[2];
    entry->writePos += 2u;

    if (g_storm_log_use_ods_142c900e8 != 0) {
        g_win_output_debug_1425d1010(entry->buffer + entry->debugPos);
    }
    entry->debugPos = entry->writePos;

    if (entry->writePos >= 0xC000u) {
        storm_log_flush_14020df40(entry);
    }

    g_win_leave_cs_1425d1130(lock);
    return written;
}

} // namespace wow
