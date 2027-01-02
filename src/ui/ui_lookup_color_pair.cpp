#include "wow/ui.h"

// 0x142D1CDE0
extern uint8_t g_colorLookupDbA_142D1CDE0[];
// 0x142D1CA00
extern uint8_t g_colorLookupDbB_142D1CA00[];
// 0x143247030
extern uint8_t g_colorPairAlt0_143247030[];
// 0x143246C30
extern uint8_t g_colorPairAlt1_143246C30[];
// 0x143247530
extern uint8_t g_colorPairMain0_143247530[];
// 0x143247430
extern uint8_t g_colorPairMain1_143247430[];

// 0x1408638B0
extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
// 0x141AAB760
extern "C" uint8_t sub_141AAB760(void* recField);
// 0x141AAB390
extern "C" int8_t sub_141AAB390(void* rec);
// 0x141AAB1B0
extern "C" int32_t sub_141AAB1B0(void* recField, uint32_t flag);

// 0x141aaea50 (209B) - ui_lookup_color_pair
extern "C" void* sub_141AAEA50(int32_t recordId, uint32_t useAltSet) {
    if (recordId == 0) {
        return nullptr;
    }
    uint32_t handle = 0;
    uint8_t* recA = sub_1408638B0(g_colorLookupDbA_142D1CDE0, recordId, 0u, &handle);
    if (recA == nullptr) {
        return nullptr;
    }
    uint8_t* keyPtr = recA + 0x1C;
    uint8_t subId = sub_141AAB760(keyPtr);
    uint8_t* recB = sub_1408638B0(g_colorLookupDbB_142D1CA00, static_cast<int32_t>(subId), 0u, &handle);
    if (recB == nullptr) {
        return nullptr;
    }
    int32_t kind = static_cast<int32_t>(sub_141AAB390(recB));
    if (kind != 0 && static_cast<uint32_t>(kind - 2) > 2u) {
        return nullptr;
    }
    int32_t variant = sub_141AAB1B0(keyPtr, 0u);
    if (useAltSet != 0) {
        return (variant != 0) ? static_cast<void*>(g_colorPairAlt1_143246C30)
                              : static_cast<void*>(g_colorPairAlt0_143247030);
    }
    return (variant != 0) ? static_cast<void*>(g_colorPairMain1_143247430)
                          : static_cast<void*>(g_colorPairMain0_143247530);
}
