#include "wow/world.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using i32 = std::int32_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct RawGuid16 {
    u64 low;
    u64 high;
};

struct StandingRecord {
    RawGuid16 guid; // +0x00
    u8 pad10[0x3A4];
    i32 standingPoints; // +0x3B4
};

struct UnitFlagsExt {
    u8 pad00[0xB7];
    u8 genderIndex; // +0xB7
};

struct ResolvedUnit {
    u8 pad00[0x188];
    const UnitFlagsExt* ext; // +0x188
};

extern "C" u32 g_worldStandingCount; // 0x1431F1984
extern "C" StandingRecord** g_worldStandingList; // 0x1431F4838
extern "C" const char g_worldStandingSourceTag[]; // 0x14281DE00
extern "C" const char g_worldTier4Key[]; // 0x14281DE78
extern "C" const char g_worldTier3Key[]; // 0x14281DE94
extern "C" const char g_worldTier2Key[]; // 0x14281DEB0
extern "C" const char g_worldTier1Key[]; // 0x14281DECC

extern "C" ResolvedUnit* world_find_unit_for_standing(const RawGuid16* guid, u32 typeMask,
                                                      const char* tag, u32 line); // 0x141484770
extern "C" const char* data_area_get_text(const char* key, i32 index, u32 a3, u32 a4); // 0x140962A00

} // namespace

// 0x141912B10 (325B)
extern "C" const char* world_get_standing_label(const RawGuid16* guid) {
    u32 idx = 0;
    bool found = false;
    for (; idx < g_worldStandingCount; ++idx) {
        const StandingRecord* rec = g_worldStandingList[idx];
        if (rec->guid.low == guid->low && rec->guid.high == guid->high) {
            found = true;
            break;
        }
    }
    if (!found) {
        return nullptr;
    }

    u32 gender = 2u;
    ResolvedUnit* unit = world_find_unit_for_standing(guid, 0x10u, g_worldStandingSourceTag, 0x3F3u);
    if (unit != nullptr && unit->ext->genderIndex == 1u) {
        gender = 3u;
    }

    const i32 pts = g_worldStandingList[idx]->standingPoints;
    if (pts >= 42000) {
        return data_area_get_text(g_worldTier4Key, -1, gender, 0);
    }
    if (pts >= 21000) {
        return data_area_get_text(g_worldTier3Key, -1, gender, 0);
    }
    if (pts >= 9000) {
        return data_area_get_text(g_worldTier2Key, -1, gender, 0);
    }
    if (pts >= 3000) {
        return data_area_get_text(g_worldTier1Key, -1, gender, 0);
    }
    return nullptr;
}
