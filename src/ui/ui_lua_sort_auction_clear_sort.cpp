#include "wow/ui.h"
#include <cstdint>

extern "C" {
int32_t sub_14058F530(void* L, int32_t idx);
void sub_140591520(void* L, const char* msg);
const char* sub_140590920(void* L, int32_t idx, void* outLen);
int32_t sub_14050EC84(const char* a, const char* b);
}

extern int32_t g_auctionOwnerSorts[];  // 0x1431EE5D8 (stride 0xC, 13 entries)
extern int32_t g_auctionBidderSorts[]; // 0x1431EE678 (stride 0xC, 13 entries)
extern int32_t g_auctionListSorts[];   // 0x1431EE538 (stride 0xC, 13 entries)

// 0x14188ec90 (367B) - ui_lua_sort_auction_clear_sort
int32_t ui_lua_sort_auction_clear_sort(void* L) {
    if (sub_14058F530(L, 1) == 0) {
        sub_140591520(L, "Usage: SortAuctionClearSort(\"type\")");
        return 0;
    }

    const char* sortType = sub_140590920(L, 1, nullptr);
    int32_t* table = nullptr;
    if (sub_14050EC84(sortType, "owner") == 0) {
        table = g_auctionOwnerSorts;
    } else if (sub_14050EC84(sortType, "bidder") == 0) {
        table = g_auctionBidderSorts;
    } else if (sub_14050EC84(sortType, "list") == 0) {
        table = g_auctionListSorts;
    }

    if (table != nullptr) {
        for (int i = 0; i < 13; ++i) {
            table[i * 3] = 0;
        }
    }
    return 0;
}
