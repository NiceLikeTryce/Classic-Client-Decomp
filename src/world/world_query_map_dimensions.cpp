#include "wow/world.h"

#include <cstdint>

namespace wow {
namespace world {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct ZoneHashNode {
    u8 pad00[0x28];
    u32 nameHash; // +0x28
    u32 pad2c;
    const char* zoneName; // +0x30
    u32 mapId; // +0x38
    u32 pad3c;
};

struct ZoneBucket {
    i32 linkOffset; // +0x00
    u8 pad04[0x0c];
    ZoneHashNode* head; // +0x10
};

extern "C" {
void world_format_zone_key(char* outBuf, u32 bufSize, const char* fmt, u32 fmtArg,
                           i32 a, i32 b, i32 c, i32 d); // 0x14020c530
u32 world_hash_cstr(const char* str); // 0x14020bfb0
i32 world_stricmp(const char* a, const char* b); // 0x14050ec84
void* world_db2_get_map_rec(void* table, u32 mapId, u32 flags, u64* outCtx); // 0x1408638b0
u16 world_map_get_width(const void* rec); // 0x141560900
u16 world_map_get_height(const void* rec); // 0x14155e040
u8 world_map_get_flags(const void* rec); // 0x14155caa0
u16 world_map_get_depth(const void* rec); // 0x14155e5b0
u8 world_map_get_mode(const void* rec); // 0x14155c700
extern u32 g_zoneFmtParam; // 0x142bacf80
extern const char g_zoneKeyFmt[]; // 0x1427dd9b0
extern i32 g_zoneBucketCount; // 0x142bad2a8
extern ZoneBucket* g_zoneBuckets; // 0x142bad290
extern u8 g_mapDbTable[]; // 0x142cfca30
extern u8 g_depthOverrideFlag; // 0x14316fda0
}

static inline ZoneHashNode* unwrapNode(ZoneHashNode* ptr) {
    if (ptr == nullptr || (reinterpret_cast<u64>(ptr) & 1ULL) != 0) {
        return nullptr;
    }
    return ptr;
}

} // namespace

// 0x141563D10 (389B)
extern "C" u8 world_query_map_dimensions(i32 a, i32 b, i32 c, i32 d,
                                         u32* outWidth, u32* outHeight,
                                         u32* outDepth, u32* outMode) {
    char keyBuf[0x40]{};
    world_format_zone_key(keyBuf, sizeof(keyBuf), g_zoneKeyFmt, g_zoneFmtParam, a, b, c, d);
    if (g_zoneBucketCount == -1) {
        return 0;
    }

    const u32 hash = world_hash_cstr(keyBuf);
    const u32 bucketIdx = hash % static_cast<u32>(g_zoneBucketCount);
    const ZoneBucket& bucket = g_zoneBuckets[bucketIdx];

    ZoneHashNode* cur = unwrapNode(bucket.head);
    while (cur != nullptr) {
        u8* raw = reinterpret_cast<u8*>(cur) + bucket.linkOffset;
        ZoneHashNode* next = *reinterpret_cast<ZoneHashNode**>(raw + 8);
        if (cur->nameHash == hash && world_stricmp(cur->zoneName, keyBuf) == 0) {
            u64 ctx = 0;
            void* mapRec = world_db2_get_map_rec(g_mapDbTable, cur->mapId, 0, &ctx);
            if (mapRec == nullptr) {
                return 0;
            }
            *outWidth = world_map_get_width(mapRec);
            *outHeight = world_map_get_height(mapRec);
            if ((world_map_get_flags(mapRec) & 1u) != 0 && g_depthOverrideFlag != 0) {
                *outDepth = 0;
            } else {
                *outDepth = world_map_get_depth(mapRec);
            }
            *outMode = world_map_get_mode(mapRec);
            return 1;
        }
        cur = next;
    }
    return 0;
}

} // namespace world
} // namespace wow
