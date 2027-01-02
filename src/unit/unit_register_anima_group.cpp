#include "wow/unit.h"

#include <cstdint>

extern "C" {
void sub_1414CF850(void* anima);                                                                       // 0x1414CF850
void sub_1414D2A10(void* map, std::uint64_t new_buckets);                                              // 0x1414D2A10
void* sub_14020B0A0(std::uint32_t size, std::int32_t align, const char* file, std::uint32_t hash, std::int32_t line, std::int32_t flags); // 0x14020B0A0
void sub_1414D2F70(void* vec, std::uint64_t capacity);                                                 // 0x1414D2F70

std::uint64_t g_anima_buckets_141BABD68; // 0x141BABD68
void** g_anima_table_141BABD70;          // 0x141BABD70
std::uint64_t g_anima_size_141BABD78;    // 0x141BABD78
float g_anima_max_load_141BABD80;        // 0x141BABD80
}

// unit 0x1414D0B50 (580B): register an Anima object into a global hash map of group vectors.
namespace {

struct AnimaVec {
    void** data;
    std::uint64_t size;
    std::uint64_t cap_flags;
};

struct AnimaMapNode {
    AnimaMapNode* next;
    std::int32_t key;
    std::uint32_t pad0C;
    AnimaVec vec;
};
static_assert(sizeof(AnimaMapNode) == 0x28, "AnimaMapNode size mismatch");

constexpr std::uint64_t kMix1 = 0xFF51AFD7ED558CCDULL;
constexpr std::uint64_t kMix2 = 0xC4CEB9FE1A85EC53ULL;
constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr const char* kTag = ".?AU?$chained_hash_node@U?$pair@$$CBHV?$vector@PEAVAnima@@V?$allocator@PEAVAnima@@@blz@@@blz@@@b";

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

// 0x1414D0B50 (580B) - unit_register_anima_group
extern "C" void unit_register_anima_group_1414D0B50(std::uint8_t* anima, std::int32_t group_id) {
    auto* cur_group = reinterpret_cast<std::int32_t*>(anima + 0x7F8);
    if (*cur_group == group_id) {
        return;
    }
    if (*cur_group > 0) {
        sub_1414CF850(anima);
    }

    if (g_anima_table_141BABD70 == nullptr) {
        sub_1414D2A10(&g_anima_buckets_141BABD68, g_anima_buckets_141BABD68);
    }

    const std::uint64_t idx = hash_i32(group_id) & (g_anima_buckets_141BABD68 - 1);
    auto** slot = reinterpret_cast<AnimaMapNode**>(&g_anima_table_141BABD70[idx]);
    AnimaMapNode* node = *slot;
    while (node != nullptr && node->key != group_id) {
        node = node->next;
    }

    if (node == nullptr) {
        node = reinterpret_cast<AnimaMapNode*>(
            sub_14020B0A0(0x28U, 11, kTag, fnv1a_tag(kTag), -6, 0));
        if (node != nullptr) {
            node->next = *slot;
            node->key = group_id;
            node->vec.data = nullptr;
            node->vec.size = 0;
            node->vec.cap_flags = 0;
            *slot = node;
        }
        ++g_anima_size_141BABD78;
        const float load = static_cast<float>(g_anima_size_141BABD78) / static_cast<float>(g_anima_buckets_141BABD68);
        if (load > g_anima_max_load_141BABD80) {
            sub_1414D2A10(&g_anima_buckets_141BABD68, g_anima_buckets_141BABD68 * 2ULL);
        }
    }

    sub_1414D2F70(&node->vec, 10ULL);
    const std::uint64_t cap = node->vec.cap_flags & kCapMask;
    if (node->vec.size == cap) {
        sub_1414D2F70(&node->vec, cap + 1ULL);
    }
    node->vec.data[node->vec.size++] = anima;
    *cur_group = group_id;
}
