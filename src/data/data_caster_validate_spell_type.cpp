#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct UnitDataStub {
    u8 pad00[0x287];
    u8 defaultType; // +0x287
};

struct CasterState {
    u8 pad00[0x188];
    UnitDataStub* unitData; // +0x188
    u8 pad190[0x1774];
    u32 overrideType; // +0x1904
    u8 pad1908[0x14];
    u32 flags; // +0x191c
};

extern "C" {
void* data_get_spell_attr_record(u32 spellId); // 0x1423759e0
u8 data_spell_attr_has_flag(const void* attr, i32 wordIdx, u32 mask); // 0x142375980
u8 data_spell_is_allowed_type(u32 spellId, u32 typeId); // 0x1410ddb80
u8 data_spell_is_exempt_type(u32 spellId, u32 typeId); // 0x1410ddc70
u8* data_db2_get_type_entry(void* table, u32 typeId, u32 flags, u64* outCtx); // 0x1408638b0
u32 data_type_entry_get_flags(const u8* meta); // 0x1410b4370
u8 data_caster_can_bypass_spell(const CasterState* caster, u32 spellId); // 0x1412ee6b0
u8 data_caster_has_aura_for_spell(const CasterState* caster, i32 auraType,
                                  u32 spellId); // 0x1412d35c0
void* data_spell_get_extra_record(u32 spellId); // 0x1407d8a00
i32 data_spell_has_requirement(const void* rec, i32 mode); // 0x1412aa490
extern u8 g_typeDbTable[]; // 0x142cfa990
}

} // namespace

// 0x1412BCF00 (440B)
extern "C" u8 data_caster_validate_spell_type(const CasterState* caster, u32 spellId,
                                              u32* outErrorCode) {
    void* attr = data_get_spell_attr_record(spellId);
    if (data_spell_attr_has_flag(attr, 0xd, 0x40000u) != 0) {
        return 1;
    }

    u32 activeType = caster->overrideType;
    if (activeType == 0 && (caster->flags & 1u) == 0) {
        activeType = caster->unitData->defaultType;
    }

    bool needTypeCheck = false;
    bool skipExtraCheck = false;
    if (data_spell_is_allowed_type(spellId, activeType) != 0) {
        needTypeCheck = true;
    } else if (data_spell_is_exempt_type(spellId, activeType) != 0) {
        return 1;
    } else {
        if ((caster->flags & 1u) == 0 && caster->unitData->defaultType != 0) {
            u64 ctx = 0;
            u8* typeRec = data_db2_get_type_entry(
                g_typeDbTable, caster->unitData->defaultType, 0, &ctx);
            if ((data_type_entry_get_flags(typeRec + 4) & 1u) == 0) {
                if (data_spell_attr_has_flag(attr, 0, 0x10000u) != 0) {
                    needTypeCheck = true;
                } else {
                    u64 ctx2 = 0;
                    u8* activeRec = data_db2_get_type_entry(g_typeDbTable, activeType, 0, &ctx2);
                    if (activeRec != nullptr && (data_type_entry_get_flags(activeRec + 4) & (1u << 10)) != 0) {
                        needTypeCheck = true;
                    } else {
                        skipExtraCheck = true;
                    }
                }
            }
        }
        if (!needTypeCheck && !skipExtraCheck) {
            if (data_spell_attr_has_flag(attr, 2, 0x80000u) != 0) {
                return 1;
            }
        }
    }

    if (needTypeCheck) {
        if (data_caster_can_bypass_spell(caster, spellId) != 0 ||
            data_caster_has_aura_for_spell(caster, 0x113, spellId) != 0) {
            return 1;
        }
        *outErrorCode = 0x59;
        return 0;
    }

    void* extra = data_spell_get_extra_record(spellId);
    if (extra == nullptr) {
        return 1;
    }
    if (data_spell_has_requirement(extra, 0) == 0 && data_spell_has_requirement(extra, 1) == 0) {
        return 1;
    }
    if (data_caster_can_bypass_spell(caster, spellId) != 0 ||
        data_caster_has_aura_for_spell(caster, 0x113, spellId) != 0) {
        return 1;
    }
    *outErrorCode = 0x70;
    return 0;
}

} // namespace data
} // namespace wow
