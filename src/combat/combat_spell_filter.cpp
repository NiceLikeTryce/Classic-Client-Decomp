#include "wow/combat.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* sub_1410ADB20(void*, void*); // 0x1410ADB20
extern bool sub_1412B7D10(void*, void*); // 0x1412B7D10
extern uint8_t* sub_141484B10(const void* guid); // 0x141484B10
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void* w98a_guild_enemy_1416b4470(void* gm, void* g, int32_t z); // 0x1416B5070
extern uint8_t* w98a_guild_mgr_1416b4720(); // 0x1416B5320
extern uint8_t w98a_guild_ally_1416b5420(void* gm, void* g); // 0x1416B6020
extern uint8_t sub_142376580(void* info, uint32_t a, uint32_t b); // 0x142376580
extern void* w98a_spell_info_1423759e0(uint32_t id); // 0x1423765E0
extern uint8_t g_data_1427B46A0[]; // 0x1427B46A0
extern uint8_t g_data_1427BDFC0[]; // 0x1427BDFC0
extern uint8_t g_data_142F360F0[]; // 0x142F360F0
}

namespace wow {

struct Guid128_w427 {
    uint64_t lo;
    uint64_t hi;
};

struct UnitBase_w427 {
    uint8_t  pad000[0x20];
    uint8_t  typeId;
    uint8_t  pad021[0x15F];
    uint8_t* data180;
};
static_assert(offsetof(UnitBase_w427, typeId) == 0x20, "typeId");
static_assert(offsetof(UnitBase_w427, data180) == 0x180, "data180");

// 0x1410D1560 (80B) - Combat_GetEffectivePlayerGuid
Guid128_w427* Combat_GetEffectivePlayerGuid_w427(Guid128_w427* out) {
    using ResolveFn = Guid128_w427*(__fastcall*)(Guid128_w427*, Guid128_w427*);
    *out = *reinterpret_cast<const Guid128_w427*>(g_data_142F360F0);
    uint64_t hiType = out->hi >> 0x3A;
    if (hiType != 0x2F && hiType != 0) {
        Guid128_w427 tmp{};
        Guid128_w427 res{};
        reinterpret_cast<ResolveFn>(&sub_1410ADB20)(&res, &tmp);
        *out = res;
    }
    return out;
}

// 0x1410D15B0 (364B) - Spell_C_FilterTargetUnit
UnitBase_w427* Spell_C_FilterTargetUnit_w427(
    UnitBase_w427* caster, uint32_t spellId, uint32_t flags, const Guid128_w427* targetGuid) {
    using GetRecFn    = void*(__fastcall*)(uint32_t);
    using HasAttrFn   = bool(__fastcall*)(void*, uint32_t, uint32_t);
    using FindType2Fn = UnitBase_w427*(__fastcall*)(const Guid128_w427*);
    using FindObjFn   = UnitBase_w427*(__fastcall*)(const Guid128_w427*, uint32_t, const char*, uint32_t);
    using DiffFn      = bool(__fastcall*)(UnitBase_w427*, UnitBase_w427*);
    using GetPartyFn  = void*(__fastcall*)();
    using CheckP1Fn   = bool(__fastcall*)(void*, const Guid128_w427*);
    using CheckP2Fn   = void*(__fastcall*)(void*, const Guid128_w427*, uint32_t);

    uint64_t hiType = targetGuid->hi >> 0x3A;
    if (hiType != 2 && hiType != 0xE) {
        return nullptr;
    }
    if ((flags & 0x8200U) == 0) {
        void* rec = reinterpret_cast<GetRecFn>(&w98a_spell_info_1423759e0)(spellId);
        if (!reinterpret_cast<HasAttrFn>(&sub_142376580)(rec, 9, 0x08000000U)) {
            return nullptr;
        }
    }

    UnitBase_w427* target = ((targetGuid->hi >> 0x3A) == 2)
        ? reinterpret_cast<FindType2Fn>(&sub_141484B10)(targetGuid)
        : reinterpret_cast<FindObjFn>(&w98a_obj_lookup_141484770)(
              targetGuid, 1, reinterpret_cast<const char*>(g_data_1427B46A0), 0x1231);
    if (!target || (target->data180[0x84] & 1) != 0) {
        return nullptr;
    }

    if (!reinterpret_cast<DiffFn>(&sub_1412B7D10)(caster, target)) {
        return (flags & 0x200U) ? target : nullptr;
    }
    if ((flags & 0x8000U) != 0) {
        return target;
    }
    if ((flags & 0x0CU) == 0) {
        return nullptr;
    }
    const uint32_t* typeMask = reinterpret_cast<const uint32_t*>(g_data_1427BDFC0);
    if (((typeMask[caster->typeId] >> 5) & 1) == 0) {
        return nullptr;
    }
    void* party = reinterpret_cast<GetPartyFn>(&w98a_guild_mgr_1416b4720)();
    if (!party) {
        return nullptr;
    }
    Guid128_w427 tguid = *reinterpret_cast<const Guid128_w427*>(target->data180);
    if ((flags & 8U) != 0 &&
        reinterpret_cast<CheckP1Fn>(&w98a_guild_ally_1416b5420)(party, &tguid)) {
        return target;
    }
    if ((flags & 4U) != 0) {
        Guid128_w427 tguid2 = *reinterpret_cast<const Guid128_w427*>(target->data180);
        if (reinterpret_cast<CheckP2Fn>(&w98a_guild_enemy_1416b4470)(party, &tguid2, 0)) {
            return target;
        }
    }
    return nullptr;
}

} // namespace wow
