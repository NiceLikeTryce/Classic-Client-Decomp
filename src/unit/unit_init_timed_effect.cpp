// 0x141336B00 (314B) - Unit_InitTimedEffect  [real=0x141337700]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void* sub_140213FE0(); // 0x140213FE0
extern uint32_t* sub_141A4E5B0(uint32_t* outTick, void* now); // 0x141A4E5B0
extern void sub_141A578A0(void* target, float zero); // 0x141A578A0
extern void sub_141A56350(void* model); // 0x141A56350

extern uint8_t* g_unitTimedEffectHead_142BA8A50; // 0x142BA8A50
}

namespace {

struct TimedEffect {
    uint64_t next;
    uint64_t prev;
    uint32_t active;
    uint32_t pending;
    uint32_t flags18;
    float    scale;
    uint32_t pad20;
    uint32_t startTick;
    void*    target;
    uint64_t extra[5];
    uint8_t  flag58;
};

static void UnlinkEffect(TimedEffect* fx) {
    if (fx->next == 0) {
        return;
    }
    uint64_t prevRaw = fx->prev;
    uint64_t* backPtr;
    if ((prevRaw & 1ULL) == 0 && prevRaw != 0) {
        auto* prevObj = reinterpret_cast<uint8_t*>(prevRaw);
        int32_t rel = static_cast<int32_t>(reinterpret_cast<uintptr_t>(fx)) -
                      *reinterpret_cast<const int32_t*>(reinterpret_cast<const uint8_t*>(fx->next) + 8);
        backPtr = reinterpret_cast<uint64_t*>(prevObj + rel);
    } else {
        backPtr = reinterpret_cast<uint64_t*>(prevRaw & ~1ULL);
    }
    *backPtr = fx->next;
    *reinterpret_cast<uint64_t*>(fx->next + 8) = fx->prev;
    fx->next = 0;
    fx->prev = 0;
}

} // namespace

// 0x141336B00 (314B) - Unit_InitTimedEffect
extern "C" TimedEffect* Unit_InitTimedEffect(TimedEffect* fx, void* target) {
    fx->active = 1;
    fx->next = 0;
    fx->prev = 0;
    fx->flags18 = 0;
    fx->startTick = 0;
    fx->scale = 1.0f;
    fx->pad20 = 0;
    fx->target = target;
    fx->extra[0] = 0;
    fx->extra[1] = 0;
    fx->extra[2] = 0;
    fx->extra[3] = 0;
    fx->extra[4] = 0;
    fx->flag58 = 0;

    if (fx->pending != 0) {
        if (target) {
            uint32_t tick = 0;
            void* now = sub_140213FE0();
            fx->startTick = *sub_141A4E5B0(&tick, now);
            fx->pending = 0;
            UnlinkEffect(fx);
            UnlinkEffect(fx);
            uint8_t* oldHead = g_unitTimedEffectHead_142BA8A50;
            fx->next = reinterpret_cast<uint64_t>(oldHead);
            fx->prev = *reinterpret_cast<const uint64_t*>(oldHead + 8);
            *reinterpret_cast<uint64_t*>(oldHead + 8) = reinterpret_cast<uint64_t>(fx);
            g_unitTimedEffectHead_142BA8A50 = reinterpret_cast<uint8_t*>(fx);
        }
    } else if (target) {
        sub_141A578A0(fx->target, 0.0f);
        sub_141A56350(fx->target);
    }

    return fx;
}
