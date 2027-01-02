#include "wow/unit.h"

namespace {

struct GuidValue {
    uint64_t lo;
    uint64_t hi;
};

struct EffectNode {
    uint8_t pad00[0x1B8];
    uint8_t state[0x10];
};

} // namespace

// 0x142F91528
extern void* g_activeEffectList_142F91528;
// 0x142F91548
extern void* g_pendingEffectList_142F91548;
// 0x142F91568
extern uint8_t g_effectPool_142F91568[];

// 0x14024E490
extern "C" int32_t sub_14024E490(void* state, uint8_t a, uint8_t b, uint32_t c);
// 0x14133B2B0
extern "C" void sub_14133B2B0(void* effect);
// 0x142362B20
extern "C" void sub_142362B20(void* pool, void* item, uint32_t a, uint32_t b);
// 0x142362950
extern "C" void sub_142362950(void* pool, void* dtor, const char* typeTag, int32_t line, bool flag);
// 0x1413468E0
extern "C" void sub_1413468E0(void* effect);
// 0x14141FC20
extern "C" void sub_14141FC20();

static inline void DrainEffectList(void** head) {
    while (*head != nullptr) {
        auto* cur = static_cast<EffectNode*>(*head);
        if (sub_14024E490(cur->state, 1u, 1u, 0) == 0) {
            sub_14133B2B0(cur);
            sub_142362B20(g_effectPool_142F91568, cur, 0, 0);
        }
    }
}

// 0x141348790 (211B) - unit_shutdown_effect_pool
extern "C" void sub_141348790() {
    DrainEffectList(&g_activeEffectList_142F91528);
    DrainEffectList(&g_pendingEffectList_142F91548);
    sub_142362950(g_effectPool_142F91568, reinterpret_cast<void*>(&sub_1413468E0),
                  ".?AVCEffect@@", -2, true);
    sub_14141FC20();
}
