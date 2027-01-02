// 0x1417CF9A0 (387B) - UiSetFactionAtWarState
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1402BD910(void* pkt); // 0x1402BD910
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern void sub_140A9BFF0(void* pkt); // 0x140A9BFF0
extern void sub_140A9C070(void* pkt); // 0x140A9C070
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern int16_t sub_1412AEE10(const void* field); // 0x1412AEE10
extern void sub_1412F8360(void* player, uint32_t zero); // 0x1412F8360
extern void w98b_ui_err_1415d8e00(uint32_t code, ...); // 0x1415D9A00
extern int32_t sub_1417CE6F0(uint32_t); // 0x1417CE6F0
extern uint32_t g_blockedFactionCount_1431B9A6C; // 0x1431B9A6C
extern uint32_t* g_blockedFactionArr_1431B9A70[]; // 0x1431B9A70
extern uint8_t g_dbFaction_142D15F30[]; // 0x142D15F30
extern uint8_t g_factionState_1431B816C[]; // 0x1431B816C
}

// 0x1417CF9A0 (387B) - UiSetFactionAtWarState
extern "C" void UiSetFactionAtWarState(uint32_t factionId, uint8_t atWar) {
    uint32_t n = g_blockedFactionCount_1431B9A6C;
    for (uint32_t i = 0; i < n; ++i) {
        if (*g_blockedFactionArr_1431B9A70[i] == factionId && static_cast<int32_t>(i) > 0) {
            return;
        }
    }
    uint8_t* player = w98b_active_player_141268af0();
    uint8_t found = 0;
    uint8_t* rec = w98b_db2_get_1408638b0(g_dbFaction_142D15F30, factionId, 0, &found);
    if (!rec) {
        return;
    }
    int16_t repIdx = sub_1412AEE10(rec + 0x28);
    if (static_cast<uint32_t>(static_cast<int32_t>(repIdx)) >= 0x190u) {
        return;
    }
    uint8_t* flagPtr = g_factionState_1431B816C + static_cast<uint64_t>(repIdx) * 0x10ULL;
    uint8_t cur = *flagPtr;
    uint8_t curBit = cur & 2u;

    uint8_t pkt[0x40]{};
    if (atWar) {
        uint8_t next = (cur & 0x10u) ? static_cast<uint8_t>(cur & ~2u) : static_cast<uint8_t>(cur | 2u);
        uint8_t nextBit = next & 2u;
        if (nextBit == curBit) {
            return;
        }
        *flagPtr = next;
        if (nextBit) {
            sub_140A9BFF0(pkt);
        } else {
            sub_140A9C070(pkt);
        }
    } else {
        if (!curBit) {
            return;
        }
        if (sub_1417CE6F0(factionId) < -3000) {
            return;
        }
        if (player) {
            const uint8_t* desc = *reinterpret_cast<const uint8_t* const*>(player + 0x188);
            if ((*reinterpret_cast<const uint32_t*>(desc + 0x164) >> 19) & 1u) {
                w98b_ui_err_1415d8e00(0x1F9);
                return;
            }
        }
        *flagPtr = cur & ~2u;
        sub_140A9C070(pkt);
    }
    uint8_t** outIdx = reinterpret_cast<uint8_t**>(pkt + 0x20);
    **outIdx = static_cast<uint8_t>(repIdx);
    sub_1402BD910(pkt);
    if (player) {
        sub_1412F8360(player, 0);
    }
}
