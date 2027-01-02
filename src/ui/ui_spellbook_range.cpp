// 0x14163CBF0 (413B) - ScriptIsSpellInRangeBook
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1405907D0(void* L); // 0x1405907D0
extern void sub_1405907F0(void* L, double v); // 0x1405907F0
extern const char* sub_140590920(void* L, int32_t idx, uint64_t* len); // 0x140590920
extern uint8_t w98a_db_has_1408864c0(void* db, uint32_t id); // 0x1408870C0
extern uint8_t sub_1410DCB30(void* unit, uint32_t spellId, const void* guid, uint8_t* outInRange, uint8_t b0, uint64_t z0); // 0x1410DCB30
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern uint32_t sub_1416508D0(uint32_t spellId, uint32_t flag, uint8_t override); // 0x1416508D0
extern int32_t w98a_spell_range_args(void* L, int32_t* outSlot, uint8_t* outIsPet, int32_t* outArg, uint32_t one, void* outOut);
extern void* w98a_pet_guid_1416f3610(void* outGuid, int32_t zero); // 0x1416F4210
extern bool sub_141A2D230(const char* token, int zero, void* outGuid, uint8_t flag, uint8_t b0); // 0x141A2D230
extern uint8_t g_spellBookLists_1431A62B0[]; // 0x1431A62B0
extern uint8_t g_spellDb_142CCD020[]; // 0x142CCD020
extern char g_spellBookFile_1427FCC00[]; // 0x1427FCC00
}

namespace {

struct SpellBookList {
    int32_t count;
    uint32_t pad04;
    uint8_t** entries;
    uint8_t pad10[0x10];
};
static_assert(sizeof(SpellBookList) == 0x20, "SpellBookList");

} // namespace

// 0x14163CBF0 (413B) - ScriptIsSpellInRangeBook
extern "C" int32_t ScriptIsSpellInRangeBook(void* L) {
    int32_t slot = 0;
    uint8_t isPet = 0;
    int32_t targetArg = 0;
    uint8_t extra[8]{};
    if (!w98a_spell_range_args(L, &slot, &isPet, &targetArg, 1, extra)) {
        return 0;
    }

    uint32_t spellId = 0;
    if (slot >= 0) {
        auto* list = reinterpret_cast<SpellBookList*>(g_spellBookLists_1431A62B0 + (isPet ? 0x20 : 0));
        if (slot < list->count) {
            uint8_t* entry = list->entries[slot];
            if (entry) {
                uint32_t kind = *reinterpret_cast<uint32_t*>(entry);
                if (kind == 1 || kind == 2) {
                    spellId = *reinterpret_cast<uint32_t*>(entry + 4);
                    if (!isPet && (entry[0x14] & 4) == 0) {
                        spellId = sub_1416508D0(spellId, 0, 1);
                    }
                }
            }
        }
    }

    if (!w98a_db_has_1408864c0(g_spellDb_142CCD020, spellId)) {
        sub_1405907D0(L);
        return 1;
    }

    uint8_t* unit = nullptr;
    if (isPet) {
        uint8_t petGuidBuf[16]{};
        void* pg = w98a_pet_guid_1416f3610(petGuidBuf, 0);
        unit = w98a_obj_lookup_141484770(pg, 8, g_spellBookFile_1427FCC00, 0x19BB);
    } else {
        unit = w98b_active_player_141268af0();
    }

    if (!unit) {
        sub_1405907D0(L);
        return 1;
    }
    const char* tok = sub_140590920(L, targetArg, nullptr);
    uint8_t targetGuid[16]{};
    if (!sub_141A2D230(tok, 0, targetGuid, 1, 0)) {
        sub_1405907D0(L);
        return 1;
    }
    uint8_t inRange = 0;
    if (!sub_1410DCB30(unit, spellId, targetGuid, &inRange, 0, 0)) {
        sub_1405907D0(L);
        return 1;
    }
    sub_1405907F0(L, inRange ? 1.0 : 0.0);
    return 1;
}
