#include "wow/unit.h"

#include <cstdint>

extern "C" {
extern uint8_t* sub_1411F6DE0(uint32_t pool_id, uint32_t* out_idx, uint32_t flags); // 0x1411f6de0
extern void* sub_141199650(void* mem, uint64_t a, uint64_t b, uint64_t c, uint32_t d, uint8_t e, float f); // 0x141199650
extern void sub_141199980(void* obj, void* arg); // 0x141199980
extern uint8_t* g_unitEffectPool_142F8FD40; // 0x142f8fd40
}

namespace {

struct UnitEffectPool {
    uint8_t pad00[0x08];
    uint32_t tagOffset;   // 0x08
    uint32_t pad0C;
    volatile int64_t live;// 0x10
    volatile int64_t alloc;// 0x18
    uint8_t pad20[0x08];
    uint32_t poolId;      // 0x28
};

struct UnitEffectSpawnDesc {
    uint64_t a;           // 0x00
    uint64_t b;           // 0x08
    uint64_t c;           // 0x10
    uint32_t d;           // 0x18
    uint8_t e;            // 0x1C
    uint8_t pad1D[3];
    float f;              // 0x20
    uint32_t pad24;
    void* arg;            // 0x28
};

} // namespace

// 0x1412865c0 (181B) - unit_spawn_pooled_effect_node
extern "C" void* sub_1412865C0(const UnitEffectSpawnDesc* desc) {
    auto* pool = reinterpret_cast<UnitEffectPool*>(g_unitEffectPool_142F8FD40);
    uint32_t uSlotIdx = 0;
    uint8_t* mem = sub_1411F6DE0(pool->poolId, &uSlotIdx, 0u);
    if (mem != nullptr) {
        *reinterpret_cast<int32_t*>(mem + pool->tagOffset - 4) = static_cast<int32_t>(uSlotIdx);
        pool->live += 1;
        pool->alloc += 1;
    }
    void* obj = sub_141199650(mem, desc->a, desc->b, desc->c, desc->d, desc->e, desc->f);
    sub_141199980(obj, desc->arg);
    return obj;
}
