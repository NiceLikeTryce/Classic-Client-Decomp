#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_1419FBD40(void* dst);                                                                     // 0x1419FBD40
void sub_140248CE0(void* map, std::uint64_t cap);                                                  // 0x140248CE0
void sub_1405F2000(void* map);                                                                     // 0x1405F2000
void* sub_14020B0A0(std::uint32_t size, std::int32_t align, const char* file, std::uint32_t hash, std::int32_t line, std::int32_t flags); // 0x14020B0A0
}

// ui 0x1419F9990 (754B): rebuild an int->int chained hash map by subtracting each entry value from dst.
namespace {

struct IntHashNode {
    IntHashNode* next;
    std::int32_t key;
    std::int32_t value;
};

struct IntHashMap {
    std::uint64_t bucket_count;
    IntHashNode** buckets;
    std::uint64_t size;
};

constexpr std::uint64_t kMix1 = 0xFF51AFD7ED558CCDULL;
constexpr std::uint64_t kMix2 = 0xC4CEB9FE1A85EC53ULL;
constexpr const char* kNodeTag = "?AU?$chained_hash_node@U?$pair@$$CBHH@blz@@@blz@@";

inline std::uint32_t fnv1a_tag(const char* s) {
    std::uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h ^= static_cast<std::uint8_t>(*s++);
        h *= 0x1000193U;
    }
    return h;
}

inline std::uint64_t hash_i32(std::int32_t key) {
    std::uint64_t x = static_cast<std::uint64_t>(static_cast<std::int64_t>(key));
    x = (x ^ (x >> 33)) * kMix1;
    x = (x ^ (x >> 33)) * kMix2;
    return x ^ (x >> 33);
}

inline IntHashNode* find_or_insert(IntHashMap* map, std::int32_t key) {
    if (map->buckets == nullptr) {
        sub_140248CE0(map, map->bucket_count);
    }
    const std::uint64_t idx = hash_i32(key) & (map->bucket_count - 1);
    IntHashNode** slot = &map->buckets[idx];
    for (IntHashNode* cur = *slot; cur != nullptr; cur = cur->next) {
        if (cur->key == key) {
            return cur;
        }
    }
    auto* node = reinterpret_cast<IntHashNode*>(sub_14020B0A0(16U, 11, kNodeTag, fnv1a_tag(kNodeTag), -6, 0));
    if (node != nullptr) {
        node->next = *slot;
        node->key = key;
        node->value = 0;
        *slot = node;
    }
    ++map->size;
    sub_1405F2000(map);
    return node;
}

} // namespace

// 0x1419F9990 (754B) - ui_subtract_int_hash_map
extern "C" void ui_subtract_int_hash_map_1419F9990(void* dst_raw, void* /*unused*/, const void* src_raw) {
    auto* dst = reinterpret_cast<IntHashMap*>(dst_raw);
    const auto* src = reinterpret_cast<const IntHashMap*>(src_raw);
    sub_1419FBD40(dst);
    if (src->buckets == nullptr) {
        return;
    }

    IntHashNode** cur_bucket = src->buckets;
    IntHashNode** end_bucket = src->buckets + src->bucket_count;
    while (cur_bucket < end_bucket) {
        IntHashNode* node = *cur_bucket;
        while (node != nullptr) {
            IntHashNode* existing = find_or_insert(dst, node->key);
            const std::int32_t diff = existing->value - node->value;
            IntHashNode* target = find_or_insert(dst, node->key);
            target->value = diff;
            node = node->next;
        }
        ++cur_bucket;
    }
}
