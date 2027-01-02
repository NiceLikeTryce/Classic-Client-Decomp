#include "wow/combat.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern int32_t w98b_now_ms_14097aa80(); // 0x14097B680
extern void sub_1410FA7D0(void*); // 0x1410FA7D0
extern void sub_141101440(void*, void*, uint32_t); // 0x141101440
extern void sub_142363720(void* a, void* b, uint32_t c, uint32_t d); // 0x142363720
extern uint8_t g_data_142BA6260[]; // 0x142BA6260
extern uint8_t g_data_142BA6268[]; // 0x142BA6268
extern uint8_t g_data_142F41190[]; // 0x142F41190
extern uint8_t g_data_142F41210[]; // 0x142F41210
extern uint8_t g_data_142F41220[]; // 0x142F41220
extern uint8_t g_data_142F412E8[]; // 0x142F412E8
}

namespace wow {

struct SpellListNode_w324 {
    SpellListNode_w324* next;
};

struct SpellQueueItem_w324 {
    uint8_t  pad000[0x2F0];
    uint8_t  state2F0;    // +0x2F0
    uint8_t  pad2F1[0x7F];
    int32_t  expire370;   // +0x370
    uint8_t  pad374[0xE4];
    int32_t  deadline458; // +0x458
};
static_assert(offsetof(SpellQueueItem_w324, state2F0) == 0x2F0, "state2F0");
static_assert(offsetof(SpellQueueItem_w324, expire370) == 0x370, "expire370");
static_assert(offsetof(SpellQueueItem_w324, deadline458) == 0x458, "deadline458");

struct PoolNode_w324 {
    uintptr_t*     vtbl;
    PoolNode_w324* next;
    PoolNode_w324* prev;
};

struct HashSlot_w324 {
    HashSlot_w324*       next;
    uint64_t             pad08[2];
    SpellQueueItem_w324* item; // +0x18
};

// 0x1411047F0 (524B) - SpellQueue_TickExpire
void SpellQueue_TickExpire_w324() {
    using GetTimeFn  = int32_t(__fastcall*)();
    using CancelFn   = void(__fastcall*)(SpellQueueItem_w324*);
    using DtorFn     = void(__fastcall*)(PoolNode_w324*, int);
    using PoolFreeFn = void(__fastcall*)(void*, PoolNode_w324*, int, int);
    using NotifyFn   = void(__fastcall*)(SpellQueueItem_w324*, void*, uint32_t);

    int32_t now = reinterpret_cast<GetTimeFn>(&w98b_now_ms_14097aa80)();
    auto* nextTick = reinterpret_cast<int32_t*>(g_data_142F412E8);
    auto* listHead = reinterpret_cast<SpellListNode_w324*>(g_data_142F41210);

    if (now >= *nextTick) {
        *nextTick = 0;
        SpellListNode_w324* cur = listHead->next;
        while (cur != listHead) {
            auto* item = reinterpret_cast<SpellQueueItem_w324*>(
                reinterpret_cast<uint8_t*>(cur) - 8);
            cur = cur->next;
            int32_t exp = item->expire370 + 1000;
            if (now >= exp) {
                reinterpret_cast<CancelFn>(&sub_1410FA7D0)(item);
            } else if (*nextTick == 0 || *nextTick >= exp) {
                *nextTick = exp;
            }
        }
        if (*nextTick == 0 && listHead->next != listHead) {
            *nextTick = now + 1;
        }
    }

    auto* poolHead = reinterpret_cast<PoolNode_w324*>(g_data_142F41190);
    while (poolHead->next != poolHead) {
        auto* n = reinterpret_cast<PoolNode_w324*>(
            reinterpret_cast<uint8_t*>(poolHead->next) - 8);
        if (n->next) {
            n->prev->next = n->next;
            n->next->prev = n->prev;
            n->prev = nullptr;
            n->next = nullptr;
        }
        reinterpret_cast<DtorFn>(n->vtbl[0])(n, 0);
        reinterpret_cast<PoolFreeFn>(&sub_142363720)(
            reinterpret_cast<void*>(g_data_142F41220), n, 0, 0);
    }

    auto** buckets = *reinterpret_cast<HashSlot_w324***>(g_data_142BA6268);
    if (!buckets) {
        return;
    }
    uint64_t bCount = *reinterpret_cast<const uint64_t*>(g_data_142BA6260);
    for (uint64_t i = 0; i < bCount; ++i) {
        for (HashSlot_w324* s = buckets[i]; s; s = s->next) {
            SpellQueueItem_w324* item = s->item;
            if (item->deadline458 != 0 &&
                reinterpret_cast<GetTimeFn>(&w98b_now_ms_14097aa80)() >= item->deadline458) {
                uint8_t zero[16]{};
                reinterpret_cast<NotifyFn>(&sub_141101440)(item, zero, 0x129u);
                if (item->deadline458 == 0 && item->state2F0 == 7u) {
                    reinterpret_cast<CancelFn>(&sub_1410FA7D0)(item);
                }
            }
        }
    }
}

} // namespace wow
