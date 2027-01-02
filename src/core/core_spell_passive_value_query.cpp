#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using i16 = std::int16_t;
using i32 = std::int32_t;

struct AuraListEntry {
    void** items; // +0x00 -> +0x08 used
};

struct SpellListVec {
    u32 count; // +0x00
    u32 pad04;
    void** data; // +0x08
    u8 pad10[0x100]; // inline storage
};

struct ActiveUnitSub {
    u8 pad0[0xb4];
    u8 raceOrClass; // +0xb4
    u8 levelOrSex; // +0xb5
    u8 padB6[0xb2];
    u32 stateFlags; // +0x168
};

struct PassiveTable {
    u8 pad0[0x884];
    u16 spellIds[0x100]; // +0x884
    u8 padA84[0x200];
    u16 baseValues[0x100]; // +0xc84
    u8 padE84[0x400];
    i16 bonusValues[0x100]; // +0x1284
    u16 extraValues[0x100]; // +0x1484
};

struct SpellSlotInfo {
    u8 pad0[0x90];
    u32 spellId; // +0x90 (stride 0xb0 from +0x1b78)
    u8 pad94[0x1c];
};

struct SpellOwnerCtx {
    u8 pad0[0x188];
    ActiveUnitSub* sub; // +0x188
    u8 pad190[0x19e8];
    u32 slotCount; // +0x1b78
    u32 pad1b7c;
    SpellSlotInfo slots[1]; // +0x1b80 (spellId at +0x1c08 for index 0)
};

struct PassiveOwnerCtx {
    u8 pad0[0x188];
    ActiveUnitSub* sub; // +0x188
    u8 pad190[0x19e8];
    u32 slotCount; // +0x1b78
    u8 pad1b7c[0x1033c];
    PassiveTable* passiveTable; // +0x11eb8
};

struct AuraArray {
    u8 pad0[0x08];
    void** entries; // +0x08
};

struct SpellPassiveRecord {
    u8 pad0[0x08];
};

extern "C" {
bool core_is_ignored_passive_spell(u32 spellId); // 0x141c50480
i32 core_get_passive_type(u32 spellId); // 0x14164f6d0
AuraArray* core_get_aura_list(u32 listId, u32* outCount); // 0x141106be0
u16 core_aura_get_effect_type(void* aura); // 0x14027c420
u32 core_aura_get_misc_value(void* aura, i32 idx); // 0x14027df70
void core_query_passive_candidates(u32 raceOrClass, u32 levelOrSex, i32 passiveType, SpellListVec* out); // 0x1411113c0
i16 core_passive_record_get_id(const SpellPassiveRecord* rec); // 0x1410b12e0
void* core_db2_lookup_passive(void* table, i32 id, i32 flag, void* outHandle); // 0x1408638b0
void core_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
void core_spell_vec_clear(SpellListVec* vec, i32 flags); // 0x1410c1b00
extern u8 g_passiveDb2Table[]; // 0x142cf5640
extern const char g_passiveAllocFile[]; // 0x142c25250
}

} // namespace

// 0x14126A6D0 (604B)
extern "C" i32 core_spell_passive_value_query(PassiveOwnerCtx* owner, u32 spellId, i32* outValue) {
    *outValue = 0;
    if (core_is_ignored_passive_spell(spellId)) {
        return 0;
    }

    const i32 passiveType = core_get_passive_type(spellId);
    ActiveUnitSub* sub = owner->sub;
    if (passiveType == 0) {
        if (((sub->stateFlags >> 3) & 1u) == 0) {
            return 0;
        }
        const u8* base = reinterpret_cast<const u8*>(owner);
        for (u32 i = 0; i < owner->slotCount; ++i) {
            u32 listId = *reinterpret_cast<const u32*>(base + 0x1c08 + i * 0xb0);
            u32 auraCount = 0;
            AuraArray* auras = core_get_aura_list(listId, &auraCount);
            for (u32 j = 0; j < auraCount; ++j) {
                void* aura = auras->entries[j];
                if (aura == nullptr) {
                    continue;
                }
                if (core_aura_get_effect_type(aura) == 0xf4u &&
                    core_aura_get_misc_value(aura, 0) == spellId) {
                    *outValue = 300;
                    return 1;
                }
            }
        }
        return 0;
    }

    SpellListVec vec{};
    vec.pad10[0xf0] = 0; // capacity/inline flag at +0x100
    i32* vecCap = reinterpret_cast<i32*>(&vec.pad10[0xf0]);
    *vecCap = 0;
    core_query_passive_candidates(sub->raceOrClass, sub->levelOrSex, passiveType, &vec);

    i32 found = 0;
    const u32 count = (*vecCap == -1) ? vec.count : static_cast<u32>(*vecCap);
    if (count != 0) {
        void* const* entries = (*vecCap == -1) ? vec.data : reinterpret_cast<void* const*>(&vec);
        const SpellPassiveRecord* rec = reinterpret_cast<const SpellPassiveRecord*>(entries[0]);
        const SpellPassiveRecord* recBody = rec + 1;
        for (u32 i = 0; i < 0x100u; ++i) {
            PassiveTable* tbl = owner->passiveTable;
            const i32 recId = core_passive_record_get_id(recBody);
            if (tbl->spellIds[i] == static_cast<u16>(recId)) {
                u32 db2Handle = 0;
                if (core_db2_lookup_passive(g_passiveDb2Table, recId, 0, &db2Handle) != nullptr) {
                    tbl = owner->passiveTable;
                    u32 total = tbl->baseValues[i];
                    if (total != 0) {
                        total += tbl->extraValues[i];
                    }
                    *outValue = static_cast<i32>(total) + tbl->bonusValues[i];
                    found = 1;
                }
                break;
            }
        }
    }

    if (*vecCap == -1) {
        if (vec.data != nullptr) {
            core_mem_free(vec.data, g_passiveAllocFile, -2, 0);
        }
    } else {
        core_spell_vec_clear(&vec, 0);
    }
    return found;
}

} // namespace core
} // namespace wow
