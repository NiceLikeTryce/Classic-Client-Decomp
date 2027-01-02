#include "wow/player.h"

#include <cstdint>

extern "C" {
extern void sub_140204F50(void* dst, uint32_t cap, const char* src, uint32_t max_len, uint64_t* out_len, void* a6); // 0x140204f50
extern char* sub_1404FF8A8(char* str, int32_t ch); // 0x1404ff8a8
extern void* (*g_iatCreateFileW_1425D03F8)(const uint16_t* path, uint32_t access, uint32_t share,
                                            void* sec, uint32_t disp, uint32_t flags, void* tpl); // 0x1425d03f8
extern int32_t (*g_iatGetFileTime_1425D0AF8)(void* handle, uint64_t* c, uint64_t* a, uint64_t* w); // 0x1425d0af8
extern void (*g_iatCloseHandle_1425D0418)(void* handle); // 0x1425d0418
extern int32_t (*g_iatGetDiskFreeSpaceExW_1425D0AE8)(const uint16_t* dir, uint64_t* avail, uint64_t* total, uint64_t* freeBytes); // 0x1425d0ae8
}

// 0x1411cae90 (214B) - player_file_get_timestamps
extern "C" bool sub_1411CAE90(const char* path, uint64_t* outCreate, uint64_t* outAccess, uint64_t* outWrite) {
    if (outCreate != nullptr) *outCreate = 0u;
    if (outAccess != nullptr) *outAccess = 0u;
    if (outWrite != nullptr) *outWrite = 0u;
    if (path == nullptr) {
        return false;
    }

    uint16_t widePath[260];
    sub_140204F50(widePath, 260u, path, 0x7fffffffu, nullptr, nullptr);
    void* handle = g_iatCreateFileW_1425D03F8(widePath, 0x80000000u, 3u, nullptr, 3u, 0x08000000u, nullptr);
    if (handle == reinterpret_cast<void*>(-1)) {
        return false;
    }
    const bool ok = g_iatGetFileTime_1425D0AF8(handle, outCreate, outAccess, outWrite) != 0;
    g_iatCloseHandle_1425D0418(handle);
    return ok;
}

// 0x1411ca5b0 (207B) - player_file_get_disk_free_bytes
extern "C" uint64_t sub_1411CA5B0(const char* path) {
    if (path == nullptr) {
        return 0u;
    }
    char dirBuf[260];
    size_t i = 0;
    while (i < 259 && path[i] != '\0') {
        dirBuf[i] = path[i];
        ++i;
    }
    dirBuf[i] = '\0';

    char* slash = sub_1404FF8A8(dirBuf, '\\');
    if (slash != nullptr) {
        *slash = '\0';
    }

    uint16_t wideDir[260];
    sub_140204F50(wideDir, 260u, dirBuf, 0x7fffffffu, nullptr, nullptr);
    uint64_t avail = 0u;
    uint64_t total = 0u;
    if (g_iatGetDiskFreeSpaceExW_1425D0AE8(wideDir, &avail, &total, nullptr) == 0) {
        return 0u;
    }
    return avail;
}
