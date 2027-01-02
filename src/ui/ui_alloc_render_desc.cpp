#include "wow/ui.h"

#include <cstdint>
#include <intrin.h>

extern "C" {
void* sub_1411F6DE0(uint32_t poolId, uint32_t* outIdx, uint32_t zero); // 0x1411F6DE0
void* g_uiDescPool_1432489C0; // 0x1432489C0
}

namespace {

struct PoolHeader {
    uint8_t pad00[0x08];
    uint32_t metaOffset; // +0x08
    uint8_t pad0C[0x04];
    volatile int64_t count; // +0x10
    volatile int64_t peak;  // +0x18
    uint8_t pad20[0x08];
    uint32_t poolId; // +0x28
};

struct SlotEntry {
    uint32_t flags; // +0x00
    uint32_t pad04;
    uint64_t a; // +0x08
    uint64_t b; // +0x10
    uint32_t c; // +0x14 (asm packs tight)
};

struct Matrix4x5 {
    float m[20];
};

struct RenderDesc {
    void* next; // +0x00
    uint8_t pad08[0x08];
    uint8_t slots[8][0x18]; // +0x10..+0xCF
    uint8_t padD0[0x04];
    uint8_t mats[8][0x50]; // +0xD4..+0x34F
    uint64_t tailA;        // +0x350
    uint64_t tailB;        // +0x358
};

} // namespace

// 0x141B06C70 (234B) - ui_alloc_render_desc
RenderDesc* ui_alloc_render_desc() {
    auto* pool = static_cast<PoolHeader*>(g_uiDescPool_1432489C0);
    uint32_t idx = 0;
    auto* desc = static_cast<RenderDesc*>(sub_1411F6DE0(pool->poolId, &idx, 0u));
    if (desc != nullptr) {
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(desc) + pool->metaOffset - 4) = idx;
        _InterlockedExchangeAdd64(&pool->count, 1);
        _InterlockedExchangeAdd64(&pool->peak, 1);
    }

    for (int i = 0; i < 8; ++i) {
        uint8_t* s = desc->slots[i];
        *reinterpret_cast<uint32_t*>(s + 0x00) = 0u;
        *reinterpret_cast<uint64_t*>(s + 0x04) = 0u;
        *reinterpret_cast<uint64_t*>(s + 0x0C) = 0u;
        *reinterpret_cast<uint32_t*>(s + 0x14) = 0u;

        float* m = reinterpret_cast<float*>(desc->mats[i]);
        for (int j = 0; j < 16; ++j) {
            m[j] = 0.0f;
        }
        m[0] = 1.0f;
        m[5] = 1.0f;
        m[10] = 1.0f;
        m[15] = 1.0f;
    }

    desc->tailA = 0;
    desc->tailB = 0;
    desc->next = nullptr;
    return desc;
}
