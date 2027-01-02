// Clean Tier 2 animation reconstruction: M2Shared track pair table allocation.

#include "wow/animation.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct M2TrackSubEntry {
    u32 f00Lo;
    u32 f00Hi;
    u32 trackValue08;
};
static_assert(sizeof(M2TrackSubEntry) == 0x0C, "M2TrackSubEntry");

struct M2TrackPairEntry {
    M2TrackSubEntry subs[2];
    u32 tail18;
};
static_assert(sizeof(M2TrackPairEntry) == 0x1C, "M2TrackPairEntry");

struct M2SharedTrackTable {
    u8 pad00[0x3A8];
    u32 entryCount;
    u32 pad3AC;
    M2TrackPairEntry* entries;
};
static_assert(offsetof(M2SharedTrackTable, entryCount) == 0x3A8, "entryCount");
static_assert(offsetof(M2SharedTrackTable, entries) == 0x3B0, "entries");

extern const char g_m2TrackTableSource[];

extern "C" void* blz_alloc_tagged_14020a0e0(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash); // 0x14020ACE0

static inline u32 HashM2TrackTableFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x141123CB0 (228B)
M2TrackPairEntry* AllocateM2TrackPairTable(M2SharedTrackTable* owner, u32 count) {
    owner->entryCount = count;
    const u32 tagHash = HashM2TrackTableFnv1a(g_m2TrackTableSource);
    const std::size_t allocBytes = (count > (static_cast<std::size_t>(-1) / sizeof(M2TrackPairEntry)))
        ? static_cast<std::size_t>(-1)
        : static_cast<std::size_t>(count) * sizeof(M2TrackPairEntry);

    auto* arr = static_cast<M2TrackPairEntry*>(blz_alloc_tagged_14020a0e0(
        allocBytes, 0x12u, g_m2TrackTableSource, 0x1095u, tagHash));
    if (arr != nullptr) {
        for (u32 i = 0; i < count; ++i) {
            for (i32 j = 0; j < 2; ++j) {
                arr[i].subs[j].f00Lo = 0;
                arr[i].subs[j].f00Hi = 0;
                arr[i].subs[j].trackValue08 = 0;
            }
        }
    }
    owner->entries = arr;
    return arr;
}
