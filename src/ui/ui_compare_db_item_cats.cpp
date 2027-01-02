// 0x141907350 (367B) - UiCompareDbItemCategories
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int32_t sub_14020C4F0(const char*, const char*, int32_t); // 0x14020C4F0
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint8_t sub_1415CFEB0(const void* field); // 0x1415CFEB0
extern uint8_t sub_1417814F0(const void* field); // 0x1417814F0
extern uint8_t sub_141781910(const void* field); // 0x141781910
extern uint8_t sub_141781D30(const void* field); // 0x141781D30
extern uint8_t sub_1418FA800(const void* field); // 0x1418FA800
extern uint8_t g_dbItemCat_142CFC320[]; // 0x142CFC320
extern uint8_t g_dbSubCat_142CCAD40[]; // 0x142CCAD40
extern char g_emptyCatStr_1425E2615[]; // 0x1425E2615
}

static const char* catName(const uint8_t* rec) {
    int32_t off = *reinterpret_cast<const int32_t*>(rec);
    return off ? reinterpret_cast<const char*>(rec + off) : g_emptyCatStr_1425E2615;
}

// 0x141907350 (367B) - UiCompareDbItemCategories
extern "C" int32_t UiCompareDbItemCategories(const uint32_t* aId, const uint32_t* bId) {
    uint8_t foundA = 0;
    uint8_t foundB = 0;
    uint8_t* recA = w98b_db2_get_1408638b0(g_dbItemCat_142CFC320, *aId, 0, &foundA);
    uint8_t* recB = w98b_db2_get_1408638b0(g_dbItemCat_142CFC320, *bId, 0, &foundB);
    int32_t rankDiff = static_cast<int32_t>(sub_141781910(recB + 8)) -
                       static_cast<int32_t>(sub_141781910(recA + 8));
    if (rankDiff != 0) {
        return rankDiff;
    }
    uint8_t specA = (sub_1415CFEB0(recA + 8) == 1 && sub_1417814F0(recA + 8) == 2) ? 1 : 0;
    uint8_t specB = (sub_1415CFEB0(recB + 8) == 1 && sub_1417814F0(recB + 8) == 2) ? 1 : 0;
    if (specA != specB) {
        return specB ? -1 : 1;
    }
    int32_t cmp = sub_14020C4F0(catName(recA), catName(recB), 0x7FFFFFFF);
    if (cmp != 0) {
        return cmp;
    }
    uint8_t* subA = w98b_db2_get_1408638b0(g_dbSubCat_142CCAD40, sub_141781D30(recA + 8), 0, &foundA);
    uint8_t* subB = w98b_db2_get_1408638b0(g_dbSubCat_142CCAD40, sub_141781D30(recB + 8), 0, &foundB);
    if (!subA || !subB) {
        return 0;
    }
    return static_cast<int32_t>(sub_1418FA800(subA + 4)) -
           static_cast<int32_t>(sub_1418FA800(subB + 4));
}
