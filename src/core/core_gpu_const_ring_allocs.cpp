#include "wow/core.h"
#include <cstdint>

struct CoreConstRingChunk_Fam020 {
    void* gpuResource;          // +0x00
    std::uint8_t* mappedPtr;    // +0x08
    std::uint32_t lastOffset;   // +0x10
    std::uint32_t curOffset;    // +0x14
    std::uint32_t capacity;     // +0x18
};

struct CoreConstRingState_Fam020 {
    std::uint8_t pad00[0x440];
    std::uint8_t allocatorBase[0x28]; // +0x440
    CoreConstRingChunk_Fam020* chunk0; // +0x468
    std::uint8_t pad470[0x28];
    CoreConstRingChunk_Fam020* chunk1; // +0x498
    std::uint8_t pad4A0[0x28];
    CoreConstRingChunk_Fam020* chunk2; // +0x4C8
    std::uint8_t pad4D0[0x68];
    void* handles0[14 * 8];           // +0x538 (+0x568, +0x598)
};

extern CoreConstRingChunk_Fam020* CoreGpu_AllocRingChunk0_14044DE60(void* allocBase); // 0x14044DE60
extern CoreConstRingChunk_Fam020* CoreGpu_AllocRingChunk1_14044DF60(void* allocBase); // 0x14044DF60
extern CoreConstRingChunk_Fam020* CoreGpu_AllocRingChunk2_14044E160(void* allocBase); // 0x14044E160
extern void CoreGpu_FlushRingFallback_1404192E0();                                    // 0x1404192E0
extern std::uint8_t* CoreGpu_SubAllocRing0_14044DA10(void* allocBase, std::uint32_t size, std::uint32_t align); // 0x14044DA10
extern std::uint8_t* CoreGpu_SubAllocRing1_14044DB20(void* allocBase, std::uint32_t size, std::uint32_t align); // 0x14044DB20
extern std::uint8_t* CoreGpu_SubAllocRing2_14044DD40(void* allocBase, std::uint32_t size, std::uint32_t align); // 0x14044DD40

using AllocChunkFn = CoreConstRingChunk_Fam020* (*)(void*);
using SubAllocFn = std::uint8_t* (*)(void*, std::uint32_t, std::uint32_t);

static std::uint8_t* AllocConstBufferSlot(
    CoreConstRingState_Fam020* state,
    CoreConstRingChunk_Fam020* chunk,
    std::uint8_t stage,
    std::uint32_t slotIdx,
    std::uint32_t sizeBytes,
    std::size_t handlesOff,
    std::size_t offsetsOff,
    std::size_t sizesOff,
    AllocChunkFn allocChunk,
    SubAllocFn subAlloc)
{
    if (chunk != nullptr) {
        const std::uint32_t aligned = (chunk->curOffset + 0xFFu) & ~0xFFu;
        chunk->curOffset = aligned;
        if (aligned + sizeBytes > chunk->capacity) {
            chunk = allocChunk(state->allocatorBase);
        }
    } else {
        chunk = allocChunk(state->allocatorBase);
    }

    const std::uint32_t off = chunk->curOffset;
    chunk->lastOffset = off;
    chunk->curOffset = off + sizeBytes;
    if (chunk->mappedPtr == nullptr) {
        CoreGpu_FlushRingFallback_1404192E0();
        return subAlloc(state->allocatorBase, sizeBytes, 16u);
    }

    const std::size_t entry = std::size_t(stage) * 14u + slotIdx;
    auto* base = reinterpret_cast<std::uint8_t*>(state);
    reinterpret_cast<void**>(base + handlesOff)[entry] = chunk->gpuResource;
    reinterpret_cast<std::uint32_t*>(base + offsetsOff)[entry] = off;
    reinterpret_cast<std::uint32_t*>(base + sizesOff)[entry] = sizeBytes;
    return chunk->mappedPtr + off;
}

// 0x140458770 (209B)
std::uint8_t* CoreGpu_AllocConstRing0_140458770(CoreConstRingState_Fam020* s, std::uint8_t stage, std::uint32_t slot, std::uint32_t sz) {
    return AllocConstBufferSlot(s, s->chunk0, stage, slot, sz, 0x538, 0x6F8, 0x7D8, CoreGpu_AllocRingChunk0_14044DE60, CoreGpu_SubAllocRing0_14044DA10);
}

// 0x140458850 (209B)
std::uint8_t* CoreGpu_AllocConstRing1_140458850(CoreConstRingState_Fam020* s, std::uint8_t stage, std::uint32_t slot, std::uint32_t sz) {
    return AllocConstBufferSlot(s, s->chunk1, stage, slot, sz, 0x568, 0x728, 0x808, CoreGpu_AllocRingChunk1_14044DF60, CoreGpu_SubAllocRing1_14044DB20);
}

// 0x140458930 (209B)
std::uint8_t* CoreGpu_AllocConstRing2_140458930(CoreConstRingState_Fam020* s, std::uint8_t stage, std::uint32_t slot, std::uint32_t sz) {
    return AllocConstBufferSlot(s, s->chunk2, stage, slot, sz, 0x598, 0x758, 0x838, CoreGpu_AllocRingChunk2_14044E160, CoreGpu_SubAllocRing2_14044DD40);
}
