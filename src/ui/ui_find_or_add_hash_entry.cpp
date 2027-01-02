#include "wow/ui.h"

#include <cstdint>

extern "C" {
uint32_t sub_141938C40(void* outSlot, const void* key); // 0x141938C40
void sub_14193F9D0(void* map, const uint32_t* idPtr, const void* key); // 0x14193F9D0
void sub_1410421B0(void* slot); // 0x1410421B0
}

namespace {

struct HashBucketNode {
    HashBucketNode* next; // +0x00
    uint32_t kind;        // +0x08
};

struct HashTable {
    size_t bucketCount;       // +0x00
    HashBucketNode** buckets; // +0x08
};

struct Entry48 {
    uint32_t id;
    uint8_t pad04[0x2C];
};

struct EntryMap {
    uint8_t pad00[0x10];
    Entry48* data; // +0x10
    size_t count;  // +0x18
};

struct LookupKey {
    uint32_t a;
    uint32_t b;
    uint32_t c;
    uint8_t flag;
};

struct LookupResult {
    uint32_t id;
    uint8_t valid;
};

static_assert(sizeof(Entry48) == 0x30, "Entry48 size");

} // namespace

// 0x14193F310 (239B) - ui_find_or_add_hash_entry
void ui_find_or_add_hash_entry(EntryMap* map, const uint32_t* key, const HashTable* table) {
    LookupKey lk = {key[0], key[1], key[2], 1u};
    LookupResult res = {0u, 0u};
    uint32_t id = sub_141938C40(&res, &lk);
    if (id != 0) {
        if (table->buckets != nullptr) {
            constexpr uint64_t kHash = 0x646172442548D30DULL;
            size_t idx = (table->bucketCount - 1u) & kHash;
            for (HashBucketNode* n = table->buckets[idx]; n != nullptr; n = n->next) {
                if (n->kind == 0x0Au) {
                    sub_14193F9D0(map, &id, key);
                    break;
                }
            }
        }
        bool found = false;
        for (size_t i = 0; i < map->count; ++i) {
            if (map->data[i].id == id) {
                res.valid = 1u;
                res.id = static_cast<uint32_t>(i);
                found = true;
                break;
            }
        }
        if (!found) {
            res.valid = 0u;
        }
    }
    sub_1410421B0(&res);
}
