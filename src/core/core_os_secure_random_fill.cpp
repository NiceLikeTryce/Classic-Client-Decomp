// Engine/Source/Os/W32/OsSecureRandom.cpp
// Rebuilt 1-to-1 from 0x142528F70 (423B)

#include "wow/core.h"
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <cstdint>

namespace wow {

struct OsEntropyBlock {
    DWORD tickCount;           // +0x00
    FILETIME systemTime;       // +0x08
    LARGE_INTEGER perfCounter; // +0x10
    MEMORYSTATUSEX memStatus;  // +0x18
    SYSTEM_INFO sysInfo;       // +0x58
    DWORD processId;           // +0x70
    DWORD threadId;            // +0x74
    LONG sequence;             // +0x78
    void* heapProbe;           // +0x80
    volatile LONG* seqAddr;    // +0x88
};

extern "C" {
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
void w94l_crc32_1405c17b0(const void* data, u64 len, u32* a, u32* b); // 0x1405C17B0
}

static const char* kSwampTag = "ProcSwamp";
static volatile LONG g_entropySeq = 0;

static u32 HashTag(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

// 0x142528F70 (423B) - OsFillEntropyBytes_142528F70
void OsFillEntropyBytes_142528F70(u8* outBuf, u32 len) {
    OsEntropyBlock ent = {};
    ent.tickCount = GetTickCount();
    GetSystemTimeAsFileTime(&ent.systemTime);
    QueryPerformanceCounter(&ent.perfCounter);
    ent.memStatus.dwLength = sizeof(ent.memStatus);
    GlobalMemoryStatusEx(&ent.memStatus);
    GetSystemInfo(&ent.sysInfo);
    ent.processId = GetCurrentProcessId();
    ent.threadId = GetCurrentThreadId();

    void* probe = w57a_AllocTagged(1u, 0x13u, kSwampTag, HashTag(kSwampTag), 0x53, 0);
    ent.heapProbe = probe;
    w57a_SMemFree(probe, kSwampTag, 0x54);

    ent.seqAddr = &g_entropySeq;
    ent.sequence = InterlockedExchangeAdd(&g_entropySeq, 1) + 1;

    u32 crcA = 0;
    u32 crcB = 0;
    w94l_crc32_1405c17b0(outBuf, len, &crcA, &crcB);
    w94l_crc32_1405c17b0(&ent, 0x90u, &crcA, &crcB);

    u32 chunk = (len > 4u) ? 4u : len;
    w92_memmove_1404ffe30(outBuf, &crcA, chunk);
    outBuf += chunk;
    len -= chunk;

    while (len > 0) {
        u32 prev[2] = { crcA, crcB };
        w94l_crc32_1405c17b0(prev, sizeof(prev), &crcA, &crcB);
        chunk = (len > 4u) ? 4u : len;
        w92_memmove_1404ffe30(outBuf, &crcA, chunk);
        outBuf += chunk;
        len -= chunk;
    }
}

} // namespace wow
