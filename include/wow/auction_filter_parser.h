#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct AuctionSubClassFilter {
    i32 subClassId;
    i32 inventoryTypeMask;
};
static_assert(sizeof(AuctionSubClassFilter) == 8, "AuctionSubClassFilter must be 8 bytes");

struct AuctionClassFilter {
    i32 classId;
    u32 pad_04;
    AuctionSubClassFilter* subClasses;
    u64 subClassCount;
    u64 subClassCapAndFlags;
};
static_assert(sizeof(AuctionClassFilter) == 32, "AuctionClassFilter must be 32 bytes");
static_assert(offsetof(AuctionClassFilter, subClasses) == 8, "AuctionClassFilter::subClasses offset");
static_assert(offsetof(AuctionClassFilter, subClassCount) == 16, "AuctionClassFilter::subClassCount offset");
static_assert(offsetof(AuctionClassFilter, subClassCapAndFlags) == 24, "AuctionClassFilter::subClassCapAndFlags offset");

struct AuctionClassFilterVector {
    AuctionClassFilter* data;
    u64 count;
    u64 capAndFlags;
};
static_assert(offsetof(AuctionClassFilterVector, count) == 8, "AuctionClassFilterVector::count offset");

int64_t __fastcall ParseAuctionHouseFilterList(void* luaState, i32 tableIdx, AuctionClassFilterVector* outFilters);

}  // namespace wow
