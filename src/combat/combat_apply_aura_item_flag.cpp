// 0x1410d3660 (330B) - combat_apply_aura_item_flag  [real=0x1410d3660]
// Matches 0x1410d3660: checks whether the target unit's equipped item or aura slot carries flag bit 0x4 and applies flag 0x2000000 when missing.

#include "wow/combat.h"

#include <cstdint>

namespace {

struct CombatTargetIdHolder {
    uint8_t pad00[0x10];
    uint32_t entryId;
};
static_assert(offsetof(CombatTargetIdHolder, entryId) == 0x10, "entryId offset");

struct CombatTargetSub {
    uint8_t guid[0x10];
};

struct CombatTargetUnit {
    uint8_t pad00[0x10];
    CombatTargetIdHolder* idHolder;
    uint8_t pad18[0x08];
    uint8_t typeId;
    uint8_t pad21[0x167];
    CombatTargetSub* sub;
};
static_assert(offsetof(CombatTargetUnit, idHolder) == 0x10, "idHolder offset");
static_assert(offsetof(CombatTargetUnit, typeId) == 0x20, "typeId offset");
static_assert(offsetof(CombatTargetUnit, sub) == 0x188, "sub offset");

struct CombatItemCtx {
    uint8_t bytes[0x30];
};

} // namespace

extern "C" uint32_t sub_14110C2E0();
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
extern "C" int32_t sub_14132CE80(CombatTargetUnit* unit);
extern "C" void sub_1409A51D0(CombatItemCtx* ctx, uint32_t entryId, uint32_t zero);
extern "C" uint32_t sub_1409AA460(CombatItemCtx* ctx, int32_t slot);
extern "C" void* sub_1408638B0(void* db, uint32_t id, uint32_t arg2, uint32_t* outIdx);
extern "C" uint8_t sub_1410ADD50(void* recField);
extern "C" void sub_1409A5740(CombatItemCtx* ctx);
extern "C" uint8_t* sub_142373C60(uint32_t auraId, uint32_t arg1);
extern "C" void* sub_1423759E0(int32_t auraId);
extern "C" uint8_t sub_142375980(void* obj, uint32_t zero, uint32_t flag);

extern "C" const uint32_t g_combat_type_flags[];
extern "C" uint8_t g_combat_item_db[];

extern "C" uint8_t combat_apply_aura_item_flag(uint32_t auraId, const void* targetGuid) {
    uint32_t subId = sub_14110C2E0();
    auto* unit = static_cast<CombatTargetUnit*>(
        sub_141484770(targetGuid, 1u, "D:\\BuildServer\\WoW\\1\\Source\\Combat\\Aura.cpp", 0x7F5u));

    if (unit != nullptr && ((g_combat_type_flags[unit->typeId] >> 1) & 1u) != 0) {
        uint8_t subGuid[0x10]{};
        auto* src = unit->sub->guid;
        for (uint32_t i = 0; i < 0x10u; ++i) {
            subGuid[i] = src[i];
        }
        void* owner = sub_141484770(subGuid, 8u, "D:\\BuildServer\\WoW\\1\\Source\\Combat\\Aura.cpp", 0x7F8u);
        int32_t slot = sub_14132CE80(unit);
        if (owner != nullptr && slot >= 0) {
            CombatItemCtx ctx{};
            sub_1409A51D0(&ctx, unit->idHolder->entryId, 0u);
            uint32_t itemId = sub_1409AA460(&ctx, slot);
            uint32_t outIdx = 0;
            auto* rec = static_cast<uint8_t*>(sub_1408638B0(g_combat_item_db, itemId, 0u, &outIdx));
            if (rec != nullptr && (sub_1410ADD50(rec + 4) & 4u) != 0) {
                sub_1409A5740(&ctx);
                return 1u;
            }
            sub_1409A5740(&ctx);
        }
    }

    uint8_t* extra = sub_142373C60(auraId, subId);
    if (extra != nullptr && (sub_1410ADD50(extra + 4) & 4u) != 0) {
        return 1u;
    }

    void* state = sub_1423759E0(auraId);
    sub_142375980(state, 0u, 0x2000000u);
    return 0u;
}
