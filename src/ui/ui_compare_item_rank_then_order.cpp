// 0x141876a20 (203B) - ui_compare_item_rank_then_order  [real=0x141876a20]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void* g_uiItemRankDb2;

void* sub_1408638B0(void* db2, int32_t id, uint32_t zeroFlag, void* outIndex);
uint8_t sub_1416DEEB0(void* rowData);
uint8_t sub_1416DF090(void* rowData);
}

uint8_t ui_compare_item_rank_then_order(void* unusedCtx, int32_t idA, int32_t idB) {
    (void)unusedCtx;
    uint32_t idxA = 0;
    uint32_t idxB = 0;
    auto* rowA = static_cast<uint8_t*>(sub_1408638B0(&g_uiItemRankDb2, idA, 0u, &idxA));
    auto* rowB = static_cast<uint8_t*>(sub_1408638B0(&g_uiItemRankDb2, idB, 0u, &idxB));
    if (!rowA || !rowB) {
        return 0;
    }

    uint8_t* dataA = rowA + 4;
    uint8_t* dataB = rowB + 4;

    const uint8_t rankB = sub_1416DEEB0(dataB);
    const uint8_t rankA = sub_1416DEEB0(dataA);
    if (rankA < rankB) {
        return 1;
    }

    const uint8_t rankB2 = sub_1416DEEB0(dataB);
    const uint8_t rankA2 = sub_1416DEEB0(dataA);
    if (rankA2 != rankB2) {
        return 0;
    }

    const uint8_t orderB = sub_1416DF090(dataB);
    const uint8_t orderA = sub_1416DF090(dataA);
    return orderA < orderB ? 1 : 0;
}
