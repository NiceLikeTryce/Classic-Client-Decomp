#include "wow/unit.h"

#include <cstddef>
#include <cstdint>

namespace {

struct CacheKey {
    std::uint8_t pad00[0x0C];
    std::uint8_t tag;
};

struct HashNode {
    HashNode* next;
    std::uint8_t pad08[0x18];
    std::uint8_t payload[1];
};

struct SubHashTable {
    std::uint64_t pad00;
    std::uint64_t bucket_count;
    HashNode** buckets;
    std::uint64_t entry_count;
};

struct CacheBucketEntry {
    SubHashTable primary;
    SubHashTable secondary;
};

struct OuterNode {
    OuterNode* next;
    std::uint64_t pad08;
    CacheBucketEntry* entry;
};

static_assert(sizeof(SubHashTable) == 0x20);
static_assert(offsetof(SubHashTable, bucket_count) == 0x08);
static_assert(offsetof(SubHashTable, buckets) == 0x10);
static_assert(offsetof(SubHashTable, entry_count) == 0x18);
static_assert(offsetof(OuterNode, entry) == 0x10);

inline void clear_sub_table(SubHashTable& tbl, const char* tag, void (*release_fn)(void*), void (*free_fn)(void*, const char*, int32_t, uint32_t)) {
    if (tbl.buckets == nullptr) {
        return;
    }
    for (std::uint64_t i = 0; i < tbl.bucket_count; ++i) {
        for (HashNode* node = tbl.buckets[i]; node != nullptr; node = node->next) {
            release_fn(node->payload);
        }
    }
    for (std::uint64_t i = 0; i < tbl.bucket_count; ++i) {
        HashNode* node = tbl.buckets[i];
        while (node != nullptr) {
            HashNode* next = node->next;
            free_fn(node, tag, -6, 0);
            node = next;
        }
        tbl.buckets[i] = nullptr;
    }
    tbl.entry_count = 0;
}

} // namespace

extern "C" {

extern std::uint8_t g_unit_cache_lock_14316b6c0[]; // 0x14316b6c0
extern OuterNode** g_unit_cache_buckets_142bac190; // 0x142bac190
extern std::uint64_t g_unit_cache_bucket_count_142bac188; // 0x142bac188
extern const char g_unit_cache_node_tag_142c19ee0[]; // 0x142c19ee0
extern void sub_1404DD460(void* lock); // 0x1404dd460
extern void sub_1404DD5F0(void* lock); // 0x1404dd5f0
extern void sub_1403E4B00(void* payload); // 0x1403e4b00
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190

// 0x1414f1370 (853B) - unit_clear_nested_shader_caches
void unit_clear_nested_shader_caches(const CacheKey* old_key, const CacheKey* new_key) {
    if (old_key->tag == new_key->tag) {
        return;
    }

    sub_1404DD460(g_unit_cache_lock_14316b6c0);
    if (g_unit_cache_buckets_142bac190 != nullptr) {
        for (std::uint64_t i = 0; i < g_unit_cache_bucket_count_142bac188; ++i) {
            for (OuterNode* cur = g_unit_cache_buckets_142bac190[i]; cur != nullptr; cur = cur->next) {
                clear_sub_table(cur->entry->primary, g_unit_cache_node_tag_142c19ee0, sub_1403E4B00, sub_14020B190);
                clear_sub_table(cur->entry->secondary, g_unit_cache_node_tag_142c19ee0, sub_1403E4B00, sub_14020B190);
            }
        }
    }
    sub_1404DD5F0(g_unit_cache_lock_14316b6c0);
}

} // extern "C"
