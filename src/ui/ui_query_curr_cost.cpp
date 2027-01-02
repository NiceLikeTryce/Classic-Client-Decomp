// 0x141814260 (397B) - UiQueryActiveCurrencyCost
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void w98c_item_prep1_1407e4c60(void*); // 0x1407E5860
extern void w98c_item_prep2_1407e4e60(void*); // 0x1407E5A60
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint8_t* w98c_item_cache_140884f80(void*, uint32_t, int32_t, void*); // 0x140885B80
extern uint8_t w98a_db_has_1408864c0(void* db, uint32_t id); // 0x1408870C0
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern int32_t sub_1413D11F0(void*, uint32_t, uint32_t); // 0x1413D11F0
extern uint8_t* sub_141773BA0(uint32_t id); // 0x141773BA0
extern uint16_t sub_141812730(const void* field); // 0x141812730
extern uint16_t sub_141812920(const void* field); // 0x141812920
extern uint32_t sub_141812EF0(const void* field); // 0x141812EF0
extern uint32_t sub_1418130E0(const void* field); // 0x1418130E0
extern uint32_t sub_1418132E0(const void* field); // 0x1418132E0
extern uint8_t* g_activeCurrRec_1431C2138; // 0x1431C2138
extern int32_t g_activeCurrMin_1431C2140; // 0x1431C2140
extern uint8_t g_dbSpellCurr_142CCD020[]; // 0x142CCD020
extern uint8_t g_dbCurrEntry_142CDC3F0[]; // 0x142CDC3F0
extern uint8_t g_dbCurrItem_142CFD0B0[]; // 0x142CFD0B0
}

// 0x141814260 (397B) - UiQueryActiveCurrencyCost
extern "C" void UiQueryActiveCurrencyCost(uint32_t* outValA, uint32_t* outTotalCost, uint32_t* outExtra) {
    *outValA = 0;
    *outTotalCost = 0;
    *outExtra = 0;
    uint8_t* active = g_activeCurrRec_1431C2138;
    if (!active || !w98b_active_player_141268af0()) {
        return;
    }
    if (!w98a_db_has_1408864c0(g_dbSpellCurr_142CCD020, sub_141812EF0(active + 8))) {
        return;
    }
    uint8_t found = 0;
    uint16_t recId = sub_141812920(g_activeCurrRec_1431C2138 + 8);
    uint8_t* rec = w98b_db2_get_1408638b0(g_dbCurrEntry_142CDC3F0, recId, 0, &found);
    if (!rec) {
        return;
    }
    uint8_t* player = w98b_active_player_141268af0();
    if (!player) {
        return;
    }
    uint8_t* itemField = rec + 4;
    uint32_t itemId = sub_1418130E0(itemField);
    uint8_t* itemRec = w98c_item_cache_140884f80(g_dbCurrItem_142CFD0B0, itemId, 0, &found);
    if (!itemRec) {
        return;
    }
    w98c_item_prep1_1407e4c60(itemRec);
    int32_t have = sub_1413D11F0(player + 0x28FE0, sub_1418130E0(itemField), 6);
    int32_t count = g_activeCurrMin_1431C2140;
    if (count >= have) {
        count = sub_1413D11F0(player + 0x28FE0, sub_1418130E0(itemField), 6);
        g_activeCurrMin_1431C2140 = count;
    }
    *outTotalCost = static_cast<uint32_t>(itemRec[0x146]) * static_cast<uint32_t>(count);
    *outExtra = sub_1418132E0(g_activeCurrRec_1431C2138 + 8);
    uint8_t* sub = sub_141773BA0(sub_141812730(itemField));
    if (sub) {
        *outValA = *reinterpret_cast<const uint32_t*>(sub + 0x14);
    }
    w98c_item_prep2_1407e4e60(itemRec);
}
