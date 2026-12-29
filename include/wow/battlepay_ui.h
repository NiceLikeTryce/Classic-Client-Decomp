#pragma once
// Clean named structs for WowClassic 1.14.2 BattlepayUi list cleanup (DynamicString.h + TSGrowableArray).
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct BattlepayDynString {
    char* data;
    u32   len;
    u8    owned;
    u8    pad0D[3];
};
static_assert(sizeof(BattlepayDynString) == 0x10, "BattlepayDynString must be 16 bytes");

struct BattlepayRawVec {
    void*   data;
    u64     count;
    int64_t cap_bits;
};
static_assert(sizeof(BattlepayRawVec) == 0x18, "BattlepayRawVec must be 24 bytes");

struct BattlepayOfferItem {
    u8                 head[0x110];
    BattlepayDynString name;
    u8                 tail[0x08];
};
static_assert(offsetof(BattlepayOfferItem, name) == 272, "name at +272");
static_assert(sizeof(BattlepayOfferItem) == 296, "BattlepayOfferItem must be 296 bytes");

struct BattlepayDisplayCardHolder {
    u8              head[0x3450];
    BattlepayRawVec display_vec;
    u8              tail[0x1FB8];
};
static_assert(offsetof(BattlepayDisplayCardHolder, display_vec) == 13392, "display_vec at +13392");
static_assert(sizeof(BattlepayDisplayCardHolder) == 21536, "BattlepayDisplayCardHolder must be 21536 bytes");

struct BattlepayProductEntry {
    u8 raw[21608];
};
static_assert(sizeof(BattlepayProductEntry) == 21608, "BattlepayProductEntry must be 21608 bytes");

struct BattlepayHandlerObj {
    void* vtable;
    u8    active;
    u8    pad09[7];
};
static_assert(sizeof(BattlepayHandlerObj) == 16, "BattlepayHandlerObj must be 16 bytes");

} // namespace wow
