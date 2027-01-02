#include "wow/core.h"

#include <cstdint>

extern "C" {
void* sub_14020B0A0(std::uint64_t bytes, std::int32_t tag, const char* file,
                    std::uint32_t hash, std::int32_t line, std::int32_t flags); // 0x14020B0A0

extern const char kSrcAllocGrid[];       // 0x1427E0190
extern const char kSrcAllocQueue[];      // 0x14284E320
extern const char kSrcAllocRing[];       // 0x1427D5040
extern const char kSrcAllocVec16[];      // 0x142BE6D98
extern const char kSrcAllocVec208[];     // 0x142BE6800
extern const char kSrcAllocVec60[];      // 0x142C1BC50
extern const char kSrcAllocVecRaw[];     // 0x142BE49A0
extern const char kSrcAllocLayerBuf[];   // 0x142783530
extern const char kSrcAllocSoundBuf[];   // 0x1427D9B80
extern const char kSrcAllocRenderBuf[];  // 0x1427D5650
extern const char kSrcAllocAlignBuf[];   // 0x1427BB440
extern const char kSrcAllocTempA[];      // 0x142779CE8
extern const char kSrcAllocTempB[];      // 0x1425F1540
extern const void* kQueueNodeVtable;     // 0x14284E2F8
}

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

inline u32 HashSourcePath(const char* path) {
    u32 hash = 0x811C9DC5u;
    for (const auto* p = reinterpret_cast<const u8*>(path); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return hash;
}

struct GridBuffer {
    u64 pad0;
    u64 capacityBytes;
    u64 width;
    u64 height;
    void* data;
};

struct QueueNode {
    const void* vtable;
    u64 nextA;
    u64 prevA;
    u64 nextB;
    u64 prevB;
    u64 extra;
};

struct RingSlotAlloc {
    u32 totalBytes;
    u32 pad0;
    void* buffer;
    volatile long writeLock;
};

} // namespace

// 0x14020A7F0 (132B)
extern "C" void* AllocAlignedZeroed(u64 size, u64 alignment, i32 tag, const char* file,
                                    u32 hash, i32 line, i32 flags) {
    if (size == 0) {
        return nullptr;
    }
    if (alignment <= 0x10u) {
        return sub_14020B0A0(size, tag, file, hash, line, flags);
    }
    const i32 alignedFlags = flags | (1 << 28);
    void* raw = sub_14020B0A0(size + alignment, tag, file, hash, line, alignedFlags);
    const u64 mask = alignment - 1u;
    auto* cursor = static_cast<u64*>(raw);
    *cursor++ = 0;
    while ((reinterpret_cast<u64>(cursor) & mask) != 0) {
        *cursor++ = 0;
    }
    return cursor;
}

// 0x14159EE90 (128B)
extern "C" void GridBuffer_EnsureCapacity(GridBuffer* grid) {
    const u64 cells = grid->height * grid->width;
    const u64 needed = cells << 4;
    if (grid->capacityBytes != 0) {
        if (grid->capacityBytes >= needed) {
            return;
        }
        grid->capacityBytes = 0;
    }
    grid->data = sub_14020B0A0(needed, 3, kSrcAllocGrid, HashSourcePath(kSrcAllocGrid), 0x24, 0);
}

// 0x141C3FDF0 (122B)
extern "C" QueueNode* QueueNode_Allocate() {
    auto* node = static_cast<QueueNode*>(
        sub_14020B0A0(0x30, 3, kSrcAllocQueue, HashSourcePath(kSrcAllocQueue), 0x96, 0));
    node->vtable = &kQueueNodeVtable;
    node->nextA = 0;
    node->prevA = 0;
    node->nextB = 0;
    node->prevB = 0;
    node->extra = 0;
    return node;
}

// 0x141497E30 (117B)
extern "C" void RingSlotAlloc_Init(RingSlotAlloc* slot, u32 count) {
    const u32 bytes = count * 0x1C0u;
    slot->totalBytes = bytes;
    slot->buffer = sub_14020B0A0(bytes, 0x15, kSrcAllocRing, HashSourcePath(kSrcAllocRing), 0xE03, 0);
    slot->writeLock = 0;
}

// 0x14139A310 (99B)
extern "C" void* AllocVec16(void* unused, u64 count) {
    (void)unused;
    return sub_14020B0A0(count << 4, 11, kSrcAllocVec16, HashSourcePath(kSrcAllocVec16), -6, 0);
}

// 0x1402988D0 (99B)
extern "C" void* AllocVec208(void* unused, u64 count) {
    (void)unused;
    return sub_14020B0A0(count * 0xD0ULL, 11, kSrcAllocVec208, HashSourcePath(kSrcAllocVec208), -6, 0);
}

// 0x1409B9800 (96B)
extern "C" void* AllocVec60(void* unused, u64 count) {
    (void)unused;
    return sub_14020B0A0(count * 0x3CULL, 11, kSrcAllocVec60, HashSourcePath(kSrcAllocVec60), -6, 0);
}

// 0x1402138F0 (95B)
extern "C" void* AllocVecBytes(void* unused, u64 bytes) {
    (void)unused;
    return sub_14020B0A0(bytes, 11, kSrcAllocVecRaw, HashSourcePath(kSrcAllocVecRaw), -6, 0);
}

// 0x140A32CA0 (89B)
extern "C" void* AllocLayerBytes(void* unused, u64 bytes) {
    (void)unused;
    return sub_14020B0A0(bytes, 1, kSrcAllocLayerBuf, HashSourcePath(kSrcAllocLayerBuf), 0x35, 0);
}

// 0x141524780 (88B)
extern "C" void* AllocSoundBytes(u32 bytes) {
    return sub_14020B0A0(bytes, 0x16, kSrcAllocSoundBuf, HashSourcePath(kSrcAllocSoundBuf), 0xA5, 0);
}

// 0x1414A0CB0 (88B)
extern "C" void* AllocRenderBytes(u32 bytes) {
    return sub_14020B0A0(bytes, 0x15, kSrcAllocRenderBuf, HashSourcePath(kSrcAllocRenderBuf), 0x40, 0);
}

// 0x1411C2440 (86B)
extern "C" void* AllocAlignTagBytes(u64 bytes) {
    return sub_14020B0A0(bytes, 1, kSrcAllocAlignBuf, HashSourcePath(kSrcAllocAlignBuf), 0x19, 0);
}

// 0x14099BF60 (47B)
extern "C" void* AllocTempBlockA(void* unused, u64 bytes) {
    (void)unused;
    return sub_14020B0A0(bytes, 3, kSrcAllocTempA, 0, 0xFB, 0);
}

// 0x1402B0CC0 (44B)
extern "C" void* AllocTempBlockB(u64 bytes) {
    return sub_14020B0A0(bytes, 3, kSrcAllocTempB, 0, 0x3E, 0);
}

// 0x14250DFB0 (40B)
extern "C" void* AllocGenericVec(u64 bytes) {
    return sub_14020B0A0(bytes, 11, nullptr, 0, -6, 0);
}

// 0x1402B0E90 (33B)
extern "C" void* AllocAtCallerLine(u64 bytes, i32 line, const char* file) {
    return sub_14020B0A0(bytes, 3, file, 0, line, 0);
}
