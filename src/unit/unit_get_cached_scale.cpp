// 0x1412CB3B0 (335B) - UnitGetCachedScaleFloat
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void* sub_1406DC510(void* map, uint32_t* key); // 0x1406DC510
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern uint64_t g_unitScaleMapCap_142B8EB28; // 0x142B8EB28
extern uint8_t* const* g_unitScaleMapBuckets_142B8EB30; // 0x142B8EB30
extern void (*g_unitScaleFetchFn_142B8EB48)(const int32_t* key, void* out); // 0x142B8EB48
extern char g_unitCFile_1427C52D0[]; // 0x1427C52D0
}

// 0x1412CB3B0 (335B) - UnitGetCachedScaleFloat
extern "C" float UnitGetCachedScaleFloat(const uint8_t* unit) {
    const uint8_t* desc = *reinterpret_cast<const uint8_t* const*>(unit + 0x188);
    if (*reinterpret_cast<const uint32_t*>(desc + 0x1B0) != 0) {
        uint8_t* owner = w98a_obj_lookup_141484770(desc + 0x50, 0x10, g_unitCFile_1427C52D0, 0x505D);
        if (owner) {
            const uint8_t* odesc = *reinterpret_cast<const uint8_t* const*>(owner + 0x188);
            if (odesc[0xB5] == 3) {
                return 1.0f;
            }
        }
    }
    const uint8_t* meta = *reinterpret_cast<const uint8_t* const*>(unit + 0x10);
    int32_t key = *reinterpret_cast<const int32_t*>(meta + 0x10);
    if (key <= 0) {
        return 0.0f;
    }
    uint8_t* entry = nullptr;
    uint8_t* const* buckets = g_unitScaleMapBuckets_142B8EB30;
    if (buckets) {
        uint64_t h = static_cast<uint64_t>(static_cast<int64_t>(key));
        h ^= h >> 33;
        h *= 0xFF51AFD7ED558CCDULL;
        h ^= h >> 33;
        h *= 0xC4CEB9FE1A85EC53ULL;
        h ^= h >> 33;
        uint64_t idx = h & (g_unitScaleMapCap_142B8EB28 - 1);
        uint8_t* node = buckets[idx];
        while (node && *reinterpret_cast<const int32_t*>(node + 8) != key) {
            node = *reinterpret_cast<uint8_t**>(node);
        }
        if (node) {
            entry = node + 0x10;
        }
    }
    if (!entry) {
        entry = static_cast<uint8_t*>(sub_1406DC510(&g_unitScaleMapCap_142B8EB28, reinterpret_cast<uint32_t*>(&key)));
        *reinterpret_cast<int32_t*>(entry + 0x178) = key;
    }
    uint32_t flags = *reinterpret_cast<const uint32_t*>(entry + 0x1B0);
    if ((flags & 1u) != 0) {
        return *reinterpret_cast<const float*>(entry + 0x90);
    }
    if ((flags & 2u) == 0) {
        uint64_t out[2]{};
        g_unitScaleFetchFn_142B8EB48(&key, out);
        *reinterpret_cast<uint32_t*>(entry + 0x1B0) |= 2u;
    }
    return 0.0f;
}
