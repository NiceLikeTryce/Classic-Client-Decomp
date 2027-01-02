// 0x14163B8F0 (434B) - Script_IsSpellUsable  [real=0x14163C4F0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int sub_141651B10(void*, uint32_t*, int, int, int); // 0x141651B10
extern uint32_t sub_1416508D0(uint32_t spellId, uint32_t zero, uint8_t flag); // 0x1416508D0
extern void* sub_1416F4130(uint32_t spellId); // 0x1416F4130
extern uint8_t w98a_db_has_1408864c0(void* db, uint32_t spellId); // 0x1408870C0
extern void* w98a_pet_guid_1416f3610(void* outGuid, int32_t zero); // 0x1416F4210
extern uint8_t* w98a_obj_lookup_141484770(const void* guid, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern uint8_t sub_1410DA690(void* unit, uint32_t spellId, uint64_t* outGuid, uint32_t z, uint8_t f0, uint8_t f1, uint8_t f2, uint8_t f3); // 0x1410DA690
extern uint8_t sub_1410D48A0(void* unit, uint32_t spellId, void* argA, uint32_t* outId); // 0x1410D48A0
extern void sub_140590540(void* L, int32_t val); // 0x140590540

extern uint32_t g_uiUsableCount_1431A62D0; // 0x1431A62D0
extern uint32_t** g_uiUsableList_1431A62D8; // 0x1431A62D8
extern uint8_t g_uiSpellExistDb_142CCCF90[]; // 0x142CCCF90
extern const char g_uiUsableFile_1427FCB70[]; // 0x1427FCB70
}

// 0x14163B8F0 (434B) - Script_IsSpellUsable
extern "C" int32_t Script_IsSpellUsable(void* L) {
    uint32_t spellId = 0;
    uint32_t flagOut = 1;
    if (!reinterpret_cast<int32_t (*)(void*, uint32_t*, uint32_t, uint32_t)>(&sub_141651B10)(L, &spellId, 0, 0)) {
        return 0;
    }

    uint32_t resolved = sub_1416508D0(spellId, 0, 1);
    bool isPet = false;
    if (resolved != 0) {
        bool matched = false;
        for (uint32_t i = 0; i < g_uiUsableCount_1431A62D0; ++i) {
            uint32_t* entry = g_uiUsableList_1431A62D8[i];
            if (entry[1] != resolved) {
                continue;
            }
            if (entry[0] == 1u) {
                matched = true;
                break;
            }
            if (entry[0] == 3u && (entry[1] & 0x3F000000u) == 0x01000000u && (entry[1] & 0x00FFFFFFu) == resolved) {
                matched = true;
                break;
            }
        }
        isPet = matched || (sub_1416F4130(resolved) != nullptr);
    }

    if (!w98a_db_has_1408864c0(g_uiSpellExistDb_142CCCF90, resolved)) {
        return 0;
    }

    uint8_t* unit = nullptr;
    if (isPet) {
        uint64_t guidBuf[2]{ 0, 0 };
        unit = w98a_obj_lookup_141484770(w98a_pet_guid_1416f3610(guidBuf, 0), 8u, g_uiUsableFile_1427FCB70, 0x1947);
    } else {
        unit = w98b_active_player_141268af0();
    }
    if (!unit) {
        return 0;
    }

    uint64_t targetGuid[2]{ 0, 0 };
    if (!sub_1410DA690(unit, resolved, targetGuid, 0, 0, 0, 0, 0)) {
        return 0;
    }

    uint8_t usable = sub_1410D48A0(unit, resolved, &flagOut, &spellId);
    sub_140590540(L, usable);
    sub_140590540(L, usable ? 0 : 1);
    return 2;
}
