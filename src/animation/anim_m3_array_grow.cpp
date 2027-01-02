// Engine/Source/Model2/M3Shared.cpp
// Rebuilt 1-to-1 from 0x1411769B4 (657B)

#include "wow/animation.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct M3BlockDeque {
    void** blocks;    // +0x00
    u64 blockCount;   // +0x08
    u64 frontIndex;   // +0x10
    u64 size;         // +0x18
};

struct M3ArraySpan {
    u16 count;        // +0x00
    u16 offsetHi;     // +0x02
    u32 offsetLo;     // +0x04
};

extern "C" {
void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
void m3_log_bounds_14020f6a0(void* sink, const char* msg, u32 a, u32 b, u32 c); // 0x14020F6A0
void* w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
}

static const char* kM3SharedFile = "Engine\\Source\\Model2\\M3Shared.cpp";
static void* g_m3LogSink = nullptr;

static u32 HashTag(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

// 0x1411769B4 (657B) - M3BlockDequePushAndCheck
void** M3BlockDequePushAndCheck(M3BlockDeque* dq, u32 maxBytes, u64 baseOffset, M3ArraySpan* span, const i32* sentinel) {
    const u64 tailPos = dq->size + dq->frontIndex;
    if ((tailPos & 7u) == 0) {
        const u64 needBlocks = (dq->size + 8u) >> 3;
        if (dq->blockCount <= needBlocks) {
            u64 newCap = dq->blockCount;
            if (newCap == 0) {
                newCap = 8u;
            } else {
                const u64 target = newCap + 1u;
                while (newCap < target) {
                    newCap *= 2u;
                }
            }

            void** newBlocks = static_cast<void**>(
                w57a_AllocTagged(newCap * sizeof(void*), 0x0Bu, kM3SharedFile, HashTag(kM3SharedFile + 1), -6, 0u));
            const u64 firstBlock = (dq->frontIndex >> 3) & (dq->blockCount - 1u);
            const u64 tailBlocks = dq->blockCount - firstBlock;
            w92_memmove_1404ffe30(newBlocks, dq->blocks + firstBlock, tailBlocks * sizeof(void*));
            w92_memmove_1404ffe30(newBlocks + tailBlocks, dq->blocks, firstBlock * sizeof(void*));
            w93_memset_140500610(newBlocks + dq->blockCount, 0, (newCap - dq->blockCount) * sizeof(void*));
            w57a_SMemFree(dq->blocks, kM3SharedFile, -6);

            dq->frontIndex &= 7u;
            dq->blocks = newBlocks;
            dq->blockCount = newCap;
        }
    }

    const u64 slot = dq->frontIndex + dq->size;
    ++dq->size;
    const u64 blockIdx = (slot >> 3) & (dq->blockCount - 1u);
    if (dq->blocks[blockIdx] == nullptr) {
        dq->blocks[blockIdx] = w57a_AllocTagged(64u, 0x0Bu, kM3SharedFile, HashTag(kM3SharedFile + 1), -6, 0u);
    }

    if (sentinel != nullptr && *sentinel == -1) {
        if (span->offsetLo > maxBytes) {
            if (g_m3LogSink) {
                m3_log_bounds_14020f6a0(g_m3LogSink, "offset out of bounds", span->offsetLo, maxBytes, 0);
            }
            return nullptr;
        }
        if (static_cast<u32>(span->count) + span->offsetLo > maxBytes) {
            if (g_m3LogSink) {
                m3_log_bounds_14020f6a0(g_m3LogSink, kM3SharedFile, span->offsetLo, span->count, maxBytes);
            }
            return nullptr;
        }
        const u64 resolved = (span->count != 0) ? (baseOffset + span->offsetLo) : 0u;
        span->offsetLo = static_cast<u32>(resolved & 0xFFFFFFFFu);
        span->offsetHi = static_cast<u16>(resolved >> 32);
    }

    void** chunk = static_cast<void**>(dq->blocks[blockIdx]);
    return &chunk[slot & 7u];
}

} // namespace wow
