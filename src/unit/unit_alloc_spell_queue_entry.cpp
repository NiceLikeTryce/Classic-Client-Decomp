#include "wow/unit.h"

#include <cstring>
#include <windows.h>

struct UnitTargetMover;
struct UnitTargetGuid128;

extern "C" {
extern uint8_t* g_unitObjPool_142f919d0; // 0x142f919d0
extern void sub_141102280(void* guid, void* a, void* b, void* c, void* d, const void* e, uint64_t f); // 0x141102280
extern uint8_t* sub_1411F6DE0(uint32_t poolId, uint32_t* outIdx, uint32_t flags); // 0x1411f6de0
extern uint8_t* sub_141376BD0(void* mem); // 0x141376bd0
extern UnitTargetMover* sub_141102100(const UnitTargetGuid128* queue); // 0x141102100
extern void sub_1410F8280(void* item); // 0x1410f8280
}

namespace {

struct UnitQueuePool {
    uint8_t pad00[0x08];
    uint32_t tagOffset;   // 0x08
    uint32_t pad0C;
    volatile LONG64 live; // 0x10
    volatile LONG64 alloc;// 0x18
    uint8_t pad20[0x08];
    uint32_t poolId;      // 0x28
};

struct SpellQueueEntry {
    uint8_t pad00[0x58];
    uint8_t guid[0x10];   // 0x58
    uint32_t count;       // 0x68
};

} // namespace

// 0x14137ff50 (192B) - unit_alloc_spell_queue_entry
extern "C" uint8_t* sub_14137FF50(const uint8_t* guid, void* a, void* b, void* c) {
    uint8_t zero[16]{};
    sub_141102280(const_cast<uint8_t*>(guid), a, b, c, c, zero, 0ULL);
    auto* pool = reinterpret_cast<UnitQueuePool*>(g_unitObjPool_142f919d0);
    uint32_t idx = 0u;
    uint8_t* mem = sub_1411F6DE0(pool->poolId, &idx, 0u);
    if (mem != nullptr) {
        *reinterpret_cast<uint32_t*>(mem + pool->tagOffset - 4) = idx;
        InterlockedIncrement64(&pool->live);
        InterlockedIncrement64(&pool->alloc);
    }
    auto* obj = reinterpret_cast<SpellQueueEntry*>(sub_141376BD0(mem));
    std::memcpy(obj->guid, guid, 16);
    void* item = sub_141102100(reinterpret_cast<const UnitTargetGuid128*>(obj->guid));
    if (item != nullptr) {
        sub_1410F8280(item);
        ++obj->count;
    }
    return reinterpret_cast<uint8_t*>(obj);
}
