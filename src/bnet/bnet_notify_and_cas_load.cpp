#include "wow/bnet.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern u8 w95k_cas_read_1405aea90(u32 id, void** out, i32* sz, i32 a, i32 b); // 0x1405AEA90
extern void w95k_cas_free_1405b06b0(void* p); // 0x1405B06B0

extern void* bnet_vec_grow_140857ee0(void* vec, std::size_t cap); // 0x140857EE0
extern void bnet_slice_trim_14039c870(void* vec, void* out_span, void* begin, std::size_t len); // 0x14039C870

struct BnetCbNode {
    BnetCbNode* next;
    u64 pad8;
    std::uintptr_t handler_tagged;
};

struct BnetSubMap {
    void* pad0;
    u64 pad8;
    u64 bucket_count;
    BnetCbNode** buckets;
};

struct BnetOuterNode {
    BnetOuterNode* next;
    i32 key;
    u32 pad_c;
    u64 bucket_count;
    BnetCbNode** buckets;
};

struct BnetOuterMap {
    u64 pad0;
    u64 bucket_count;
    BnetOuterNode** buckets;
};

struct BnetByteVec {
    u8* data;
    std::size_t size;
    std::int64_t cap_tag;
};

extern const i32 g_bnet_notify_keys_142834448[4];
extern const char g_bnet_vec_free_tag_142be9028[];

static u64 bnet_hash_i32(i32 k) noexcept {
    u64 h = static_cast<u64>(static_cast<std::int64_t>(k));
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

// 0x141BB13A0 (real 0x141BB1FA0, 455B)
void bnet_dispatch_notify_groups_141BB13A0(const BnetOuterMap* map) {
    for (int g = 0; g < 4; ++g) {
        if (map->buckets == nullptr) {
            continue;
        }
        i32 key = g_bnet_notify_keys_142834448[g];
        u64 idx = bnet_hash_i32(key) & (map->bucket_count - 1u);
        BnetOuterNode* outer = map->buckets[idx];
        while (outer != nullptr && outer->key != key) {
            outer = outer->next;
        }
        if (outer == nullptr || outer->buckets == nullptr) {
            continue;
        }
        for (u64 b = 0u; b < outer->bucket_count; ++b) {
            BnetCbNode* node = outer->buckets[b];
            while (node != nullptr) {
                std::uintptr_t raw = node->handler_tagged;
                void* obj = ((raw & 1u) != 0u)
                    ? reinterpret_cast<void*>(raw & ~static_cast<std::uintptr_t>(1u))
                    : &node->handler_tagged;
                if (obj != nullptr) {
                    auto** vtbl = *reinterpret_cast<void***>(obj);
                    using InvokeFn = void (*)(void*);
                    reinterpret_cast<InvokeFn>(vtbl[1])(obj);
                }
                node = node->next;
            }
        }
    }
}

// 0x141BB8AD0 (real 0x141BB96D0, 434B)
bool bnet_load_cas_bytes_141BB8AD0(BnetByteVec* dst) {
    void* buf = nullptr;
    i32 size = 0;
    if (w95k_cas_read_1405aea90(0x148505u, &buf, &size, 0, 0x19) == 0u) {
        return false;
    }
    std::size_t new_len = static_cast<std::size_t>(static_cast<u32>(size));
    if (new_len < dst->size) {
        w92_memmove_1404ffe30(dst->data + new_len, dst->data + dst->size, dst->size - new_len);
    } else if (new_len > dst->size) {
        std::size_t cap = static_cast<std::size_t>(dst->cap_tag & 0x7FFFFFFFFFFFFFFFULL);
        if (new_len > cap) {
            auto* next = static_cast<u8*>(bnet_vec_grow_140857ee0(dst, new_len));
            if (dst->size != 0u) {
                std::memcpy(next, dst->data, dst->size);
            }
            if (dst->cap_tag >= 0) {
                w57a_SMemFree(dst->data, g_bnet_vec_free_tag_142be9028, -6);
            }
            dst->data = next;
            dst->cap_tag = static_cast<std::int64_t>(cap);
        }
        w93_memset_140500610(dst->data + dst->size, 0, new_len - dst->size);
    }

    auto* src = static_cast<u8*>(buf);
    u8* span[2]{};
    dst->size = 0u;
    bnet_slice_trim_14039c870(dst, span, dst->data, new_len);
    std::size_t kept = static_cast<std::size_t>(span[1] - span[0]);
    if (kept != 0u) {
        w92_memmove_1404ffe30(src, src, kept);
    }
    std::memcpy(span[1], src + kept, new_len - kept);
    w95k_cas_free_1405b06b0(buf);
    return true;
}
