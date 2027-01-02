#include "wow/unit.h"

namespace {

struct InteractionUnitObjB {
    uint8_t pad00[0x10];
    const uint64_t* unitGuid;
    uint8_t pad18[0x15C8];
    uint8_t interactCtx[0x38];
    const uint64_t* targetGuid;
};

struct InteractionAnchorB {
    uint8_t pad00[0x98];
    uint64_t guidLo;
    uint64_t guidHi;
};

} // namespace

// 0x142F9007C
extern uint8_t g_interactionLockFlag_142F9007C;
// 0x142F42010
extern uint64_t g_localPlayerGuidLo_142F42010;
// 0x142F42018
extern uint64_t g_localPlayerGuidHi_142F42018;

// 0x1412D5DF0
extern "C" bool sub_1412D5DF0(void* obj);
// 0x1412BDCF0
extern "C" void sub_1412BDCF0(void* obj, uint32_t a, uint8_t b);
// 0x141BA0AD0
extern "C" void* sub_141BA0AD0();
// 0x141268AF0
extern "C" void* sub_141268AF0();
// 0x141249EE0
extern "C" bool sub_141249EE0(void* obj);
// 0x1415D8160
extern "C" bool sub_1415D8160(uint8_t a, uint8_t b, uint8_t c);
// 0x1411A6400
extern "C" void sub_1411A6400(void* ctx, uint32_t actionId, uint8_t flag);

// 0x1412e3fb0 (199B) - unit_toggle_interaction_mode_b
extern "C" void sub_1412E3FB0(void* rawUnit, uint32_t actionId, uint32_t flagVal) {
    auto* unit = static_cast<InteractionUnitObjB*>(rawUnit);
    if (sub_1412D5DF0(unit) && (g_interactionLockFlag_142F9007C & 1u) == 0) {
        sub_1412BDCF0(unit, 0u, 1u);
    }
    const uint64_t* targetGuid = unit->targetGuid;
    if (targetGuid[0] != g_localPlayerGuidLo_142F42010 ||
        targetGuid[1] != g_localPlayerGuidHi_142F42018) {
        auto* anchor = static_cast<InteractionAnchorB*>(sub_141BA0AD0());
        if (anchor != nullptr &&
            anchor->guidLo == unit->unitGuid[0] &&
            anchor->guidHi == unit->unitGuid[1]) {
            auto* player = static_cast<uint8_t*>(sub_141268AF0());
            if (player != nullptr && sub_141249EE0(player + 0x180)) {
                sub_1415D8160(1u, 1u, 0u);
            }
        }
    }
    sub_1411A6400(unit->interactCtx, actionId, flagVal != 0 ? 1u : 0u);
}
