#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct ClubSortEntry {
    u32 memberId;
    u32 flags;
    char* namePtr;
    u64 nameLen;
    int64_t nameCapAndFlags;
    char inlineBuf[16];
};
static_assert(sizeof(ClubSortEntry) == 48, "ClubSortEntry must be 48 bytes");
static_assert(offsetof(ClubSortEntry, namePtr) == 8, "ClubSortEntry::namePtr offset");
static_assert(offsetof(ClubSortEntry, nameCapAndFlags) == 24, "ClubSortEntry::nameCapAndFlags offset");

struct ClubNameHashNode {
    ClubNameHashNode* next;
    u32 clubId;
    u32 pad_0C;
    const char* displayName;
};
static_assert(offsetof(ClubNameHashNode, clubId) == 8, "ClubNameHashNode::clubId offset");
static_assert(offsetof(ClubNameHashNode, displayName) == 16, "ClubNameHashNode::displayName offset");

struct ClubSortContext {
    u8 pad_00[0x40];
    u64 bucketCount;
    ClubNameHashNode** buckets;
};
static_assert(offsetof(ClubSortContext, bucketCount) == 64, "ClubSortContext::bucketCount offset");
static_assert(offsetof(ClubSortContext, buckets) == 72, "ClubSortContext::buckets offset");

int64_t __fastcall SortClubRosterEntries(ClubSortEntry* first, ClubSortEntry* last, int64_t depthLimit,
                                         const ClubSortContext* ctx);

}  // namespace wow
