// 0x14178aae0 (220B) - ui_compare_entry_tier_then_id  [real=0x14178aae0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void* g_uiEntryTierDb2;

void* sub_1408638B0(void* db2, int32_t id, uint32_t zeroFlag, void* outIndex);
uint16_t sub_141781550(void* rowData);
}

int32_t ui_compare_entry_tier_then_id(const int32_t* lhs, const int32_t* rhs) {
    const uint8_t lhsNeg = static_cast<uint8_t>(static_cast<uint32_t>(lhs[0]) >> 31);
    const uint8_t rhsNeg = static_cast<uint8_t>(static_cast<uint32_t>(rhs[0]) >> 31);
    const int32_t lhsId = lhsNeg ? -lhs[0] : lhs[1];
    const int32_t rhsId = rhsNeg ? -rhs[0] : rhs[1];

    if (lhsId == rhsId) {
        if (lhsNeg != rhsNeg) {
            return static_cast<int32_t>((lhsNeg ^ 1u) * 2u) - 1;
        }
        return 0;
    }

    uint32_t outIndex = 0;
    int32_t lhsTier = 0;
    if (lhsId != 0) {
        auto* row = static_cast<uint8_t*>(sub_1408638B0(&g_uiEntryTierDb2, lhsId, 0u, &outIndex));
        lhsTier = row ? static_cast<int32_t>(sub_141781550(row + 4)) : -1;
    }

    int32_t rhsTier = 0;
    if (rhsId != 0) {
        auto* row = static_cast<uint8_t*>(sub_1408638B0(&g_uiEntryTierDb2, rhsId, 0u, &outIndex));
        rhsTier = row ? static_cast<int32_t>(sub_141781550(row + 4)) : -1;
    }

    if (lhsTier != rhsTier) {
        return lhsTier - rhsTier;
    }
    return lhsId - rhsId;
}
