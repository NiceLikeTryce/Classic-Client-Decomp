#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct GuildSortGuid {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(GuildSortGuid) == 16, "GuildSortGuid size");

struct GuildSortMemberRecord {
    GuildSortGuid guid;
    char          name[660];
    uint8_t       onlineFlags;
};
static_assert(offsetof(GuildSortMemberRecord, guid) == 0, "guid offset");
static_assert(offsetof(GuildSortMemberRecord, name) == 16, "name offset");
static_assert(offsetof(GuildSortMemberRecord, onlineFlags) == 676, "onlineFlags offset");

// Reconstructed from sub_14190C3B0 (REAL VA 0x14190CFB0, 3310 bytes)
int64_t GuildMemberGuidIntrosort(GuildSortGuid* begin, GuildSortGuid* end, int64_t depthLimit, uint8_t sortOption);

}  // namespace wow
