#include "wow/player.h"

#include <cstdint>
#include <cstring>

extern "C" {
void* sub_14020B0A0(std::uint32_t size, std::int32_t align, const char* file, std::uint32_t hash, std::int32_t line, std::int32_t flags); // 0x14020B0A0
void sub_14020B190(void* ptr, const char* file, std::int32_t line, std::uint32_t flags);               // 0x14020B190
}

// player 0x141262370 (577B): rehash the ConversationLineRec sparse callback hash table to a power-of-two capacity.
namespace {

struct HashNode {
    HashNode* next;
    std::int32_t key;
};

struct HashMap {
    std::uint64_t bucket_count;
    HashNode** buckets;
    std::uint64_t size;
    float max_load_factor;
};

constexpr std::uint64_t kMix1 = 0xFF51AFD7ED558CCDULL;
constexpr std::uint64_t kMix2 = 0xC4CEB9FE1A85EC53ULL;
constexpr const char* kTag = ".PEAU?$chained_hash_node@U?$pair@$$CBHUDBSPARSECALLBACK@?$WowClientSparseDB2@VConversationLineRe";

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

} // namespace

// 0x141262370 (577B) - player_rehash_sparse_callback_map
extern "C" void player_rehash_sparse_callback_map_141262370(void* map_raw, std::uint64_t min_buckets) {
    auto* map = reinterpret_cast<HashMap*>(map_raw);
    const float fsize = static_cast<float>(map->size);
    const float required_f = fsize / map->max_load_factor;
    std::uint64_t needed = static_cast<std::uint64_t>(required_f);
    if (fsize > static_cast<float>(needed) * map->max_load_factor) {
        ++needed;
    }
    if (needed < min_buckets) {
        needed = min_buckets;
    }

    std::uint64_t new_count = 8ULL;
    while (new_count < needed) {
        new_count <<= 1;
    }
    if (new_count == map->bucket_count && map->buckets != nullptr) {
        return;
    }

    const std::size_t bytes = static_cast<std::size_t>(new_count) * sizeof(HashNode*);
    auto** new_buckets = reinterpret_cast<HashNode**>(
        sub_14020B0A0(static_cast<std::uint32_t>(bytes), 11, kTag, fnv1a_tag(kTag), -6, 0));
    if (new_count != 0) {
        std::memset(new_buckets, 0, bytes);
    }

    HashNode** old_buckets = map->buckets;
    if (old_buckets != nullptr) {
        const std::uint64_t mask = new_count - 1ULL;
        for (std::uint64_t i = 0; i < map->bucket_count; ++i) {
            HashNode* first = old_buckets[i];
            while (first != nullptr) {
                const std::uint64_t bidx = hash_i32(first->key) & mask;
                HashNode* last = first;
                HashNode* next = first->next;
                while (next != nullptr && next->key == first->key) {
                    last = next;
                    next = next->next;
                }
                last->next = new_buckets[bidx];
                new_buckets[bidx] = first;
                first = next;
            }
        }
    }

    sub_14020B190(old_buckets, kTag, -6, 0);
    map->buckets = new_buckets;
    map->bucket_count = new_count;
}
