#include "wow/world.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct BucketNode {
    BucketNode* next;
};

struct TempHashMap {
    u8 pad00[0x08];
    u64 bucketCount; // +0x08
    BucketNode** buckets; // +0x10
};

struct WorldRetryTarget {
    u8 pad00[0x12];
    u8 modeFlags; // +0x12
    u8 pad13[0x33D];
    u32 retryCountdown; // +0x350
};

extern "C" const char g_worldNodeFreeTag[]; // 0x142C33590
extern "C" const char g_worldArrayFreeTag[]; // 0x142C335A8

extern "C" void world_retry_collect(TempHashMap* map, WorldRetryTarget* target); // 0x142454AA0
extern "C" bool world_retry_execute(TempHashMap* map); // 0x142454B50
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

static void DestroyTempMap(TempHashMap* map) {
    if (map->buckets == nullptr) {
        return;
    }
    for (u64 i = 0; i < map->bucketCount; ++i) {
        BucketNode* node = map->buckets[i];
        while (node != nullptr) {
            BucketNode* next = node->next;
            sub_14020B190(node, g_worldNodeFreeTag, -6, 0);
            node = next;
        }
    }
    sub_14020B190(map->buckets, g_worldArrayFreeTag, -6, 0);
}

} // namespace

// 0x141770760 (328B)
extern "C" bool world_retry_flush_target(WorldRetryTarget* target) {
    if ((target->modeFlags & 5u) == 0) {
        return true;
    }
    if (target->retryCountdown != 0) {
        target->retryCountdown -= 1;
        return true;
    }

    target->retryCountdown = 100u;
    TempHashMap map{};
    world_retry_collect(&map, target);
    const bool ok = world_retry_execute(&map);
    DestroyTempMap(&map);
    return ok;
}
