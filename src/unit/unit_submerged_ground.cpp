// 0x1412D8050 (229B) - UnitIsSubmergedAtGround
// 0x1412D8140 (63B) - UnitHasAuraSpellFlag
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void* sub_140213FE0(); // 0x140213FE0
extern uint32_t w98a_spell_ctx_rank_14110c2e0(); // 0x14110CEE0
extern const float* sub_141192770(void* mover, float* outPos); // 0x141192770
extern void* sub_1412C9E20(void* unit, uint32_t dispId); // 0x1412C9E20
extern uint32_t sub_1412CBBD0(void* unit); // 0x1412CBBD0
extern void sub_1412D89A0(const void* unit, uint32_t kind, const void* cb, int64_t* ctx); // 0x1412D89A0
extern int32_t sub_141A52000(void* world, const float* pos, float* outA, float* outZ); // 0x141A52000
extern uint8_t g_auraFlagCb_1412D42F0[]; // 0x1412D42F0
}

namespace {

struct ModelScaleVtbl {
    uint8_t pad00[0x58];
    float (*GetScale)(void* self);
};

struct AuraQueryCtx {
    uint32_t spellId;
    uint32_t rank;
    uint8_t found;
};

} // namespace

// 0x1412D8050 (229B) - UnitIsSubmergedAtGround
extern "C" int32_t UnitIsSubmergedAtGround(uint8_t* unit) {
    const uint8_t* desc = *reinterpret_cast<const uint8_t* const*>(unit + 0x198);
    if (*reinterpret_cast<const uint64_t*>(desc + 0xD8) == 0) {
        return 0;
    }
    float tmp[3]{};
    const float* p = sub_141192770(unit + 0x15E0, tmp);
    float pos[3]{ p[0], p[1], p[2] };
    float height = 0.0f;
    if (*reinterpret_cast<const uint64_t*>(unit + 0x1870) == 0) {
        uint32_t dispId = sub_1412CBBD0(unit);
        uint8_t* disp = static_cast<uint8_t*>(sub_1412C9E20(unit, dispId));
        if (disp) {
            void* model = *reinterpret_cast<void**>(unit + 8);
            float rawH = *reinterpret_cast<const float*>(disp + 0x14) - *reinterpret_cast<const float*>(disp + 8);
            height = rawH * (*reinterpret_cast<ModelScaleVtbl**>(model))->GetScale(model);
        }
    }
    float outA = 0.0f;
    float groundZ = 0.0f;
    if (!sub_141A52000(sub_140213FE0(), pos, &outA, &groundZ)) {
        return 0;
    }
    return (pos[2] <= groundZ - height * 0.5f + 0.1f) ? 1 : 0;
}

// 0x1412D8140 (63B) - UnitHasAuraSpellFlag
extern "C" uint8_t UnitHasAuraSpellFlag(void* unit, uint32_t spellId) {
    AuraQueryCtx ctx{};
    ctx.spellId = spellId;
    ctx.rank = w98a_spell_ctx_rank_14110c2e0();
    ctx.found = 1;
    sub_1412D89A0(unit, 0xC, g_auraFlagCb_1412D42F0, reinterpret_cast<int64_t*>(&ctx));
    return ctx.found;
}
