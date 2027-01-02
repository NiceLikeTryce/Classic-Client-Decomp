// 0x1414CF660 (327B) - Unit_ResetCasterState  [real=0x1414D0260]
#include "wow/unit.h"
#include <cmath>
#include <cstdint>

extern "C" {
extern int32_t w98b_now_ms_14097aa80(); // 0x14097B680
extern uint8_t sub_14085BAC0(int32_t id); // 0x14085BAC0
extern void sub_14085BA10(int32_t id, float* outPair); // 0x14085BA10
extern void sub_1414CD3E0(void* slot); // 0x1414CD3E0
extern void w98b_so_rel_141a4fb80(); // 0x141A50780
extern void sub_141A57E60(void* handle, uint32_t a, uint32_t b); // 0x141A57E60
extern void sub_141A57630(void* handle); // 0x141A57630
extern void sub_1414CDD00(void* caster); // 0x1414CDD00
}

namespace {

struct CasterRef {
    uint8_t pad00[0x0C];
    int16_t refCount;
};

struct CasterSlot {
    uint8_t pad00[0xD8];
    uint8_t active;
    uint8_t padD9[0x5F];
};
static_assert(sizeof(CasterSlot) == 0x138, "CasterSlot size");

struct CasterState {
    uint8_t    pad00[0x20];
    CasterRef* ref;
    uint8_t    dirty;
    uint8_t    pad29[0x02];
    uint8_t    hasPending;
    uint8_t    flag2C;
    uint8_t    pad2D[0x03];
    uint32_t   activeSlotCount;
    uint8_t    pad34[0x44];
    CasterSlot slots[6];
    void*      handle;
    uint8_t    pad7D0[0x1C];
    uint32_t   resetTick;
    uint8_t    pad7F0[0x28];
    int32_t    probeIds[3];
};

} // namespace

// 0x1414CF660 (327B) - Unit_ResetCasterState
extern "C" void Unit_ResetCasterState(CasterState* caster) {
    caster->dirty = 1;
    caster->resetTick = w98b_now_ms_14097aa80();
    caster->hasPending = 0;
    caster->activeSlotCount = 0;

    for (uint32_t i = 0; i < 3u; ++i) {
        int32_t id = caster->probeIds[i];
        if (id <= 0) {
            continue;
        }
        if (!sub_14085BAC0(id)) {
            caster->hasPending = 1;
            break;
        }
        float pair[2] = { 0.0f, 0.0f };
        sub_14085BA10(id, pair);
        if (std::fabs(pair[1]) >= 0.0001f) {
            caster->hasPending = 1;
            break;
        }
    }

    for (uint32_t i = 0; i < 6u; ++i) {
        if (caster->slots[i].active != 0) {
            ++caster->activeSlotCount;
            sub_1414CD3E0(&caster->slots[i]);
        }
    }

    if (caster->ref) {
        if (caster->ref->refCount > 0) {
            --caster->ref->refCount;
        }
        reinterpret_cast<void (*)(void*)>(&w98b_so_rel_141a4fb80)(caster->ref);
        caster->ref = nullptr;
    }

    if (caster->handle) {
        sub_141A57E60(caster->handle, 0u, 0u);
        sub_141A57630(caster->handle);
        caster->handle = nullptr;
    }

    caster->flag2C = 0;
    sub_1414CDD00(caster);
}
