#include "wow/ui.h"

namespace {

struct MapLookupTable {
    uint64_t bucketCount;
    uint8_t** buckets;
};

struct MapLookupKey {
    uint64_t ptr;
    uint64_t len;
};

struct MapLookupResult {
    void* entry;
    void* slot;
    void* endSlot;
};

} // namespace

// 0x1404E9710
extern "C" void sub_1404E9710(uint64_t* outHash, const void* data, uint64_t len, uint64_t seed);
// 0x140382960
extern "C" void** sub_140382960(void* map, void* slot, const void* key);

// 0x14168c3d0 (189B) - ui_lookup_map_entry_or_end
extern "C" void* sub_14168C3D0(void* rawTable, void* rawOut, const void* rawKey) {
    auto* table = static_cast<MapLookupTable*>(rawTable);
    auto* out = static_cast<MapLookupResult*>(rawOut);
    if (table->buckets == nullptr) {
        uint8_t* endPtr = reinterpret_cast<uint8_t*>(table->bucketCount * 8u);
        out->entry = nullptr;
        out->slot = endPtr;
        out->endSlot = endPtr;
        return out;
    }
    auto* key = static_cast<const MapLookupKey*>(rawKey);
    uint64_t hash = 0;
    sub_1404E9710(&hash, reinterpret_cast<const void*>(static_cast<uintptr_t>(key->ptr)), key->len, 0ULL);
    uint8_t** bucket = &table->buckets[hash & (table->bucketCount - 1u)];
    void** foundSlot = sub_140382960(table, bucket, key);
    void* entry = *foundSlot;
    uint8_t** endSlot = table->buckets + table->bucketCount;
    if (entry == nullptr) {
        bucket = endSlot;
    }
    out->entry = entry;
    out->slot = bucket;
    out->endSlot = endSlot;
    return out;
}
