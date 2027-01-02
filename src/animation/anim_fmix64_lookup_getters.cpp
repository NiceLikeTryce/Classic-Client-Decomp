#include "wow/animation.h"

#include <cstdint>

namespace {

using u8 = uint8_t;
using u64 = uint64_t;

struct AnimHashNode {
    AnimHashNode* next;
    u64 key;
    u8 payload[8];
};

struct AnimDefaultPayload {
    u64 word0;
    u64 word1;
};

extern "C" {
void anim_lookup_lock_acquire(void* guard, u64 key); // 0x140960750
void anim_lookup_lock_release(void* guard); // 0x140960930
extern AnimHashNode** g_anim_hash_buckets_142BA0900; // 0x142BA0900
extern u64 g_anim_hash_cap_142BA08F8; // 0x142BA08F8
extern AnimDefaultPayload g_anim_hash_default_142D21980; // 0x142D21980
void anim_hash_copy_140DF0000(const void* src, void* dst); // 0x140DF0000
void anim_hash_copy_140F4C050(const void* src, void* dst); // 0x140F4C050
void anim_hash_copy_140F4D6D0(const void* src, void* dst); // 0x140F4D6D0
void anim_hash_copy_140F53780(const void* src, void* dst); // 0x140F53780
void anim_hash_copy_140FA4990(const void* src, void* dst); // 0x140FA4990
void anim_hash_copy_141039210(const void* src, void* dst); // 0x141039210
}

inline u64 anim_fmix64(u64 k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

inline void anim_hash_lookup_impl(u64 key, void* out, void (*copyFn)(const void*, void*)) {
    u64 guard[4]{};
    anim_lookup_lock_acquire(guard, key);
    AnimHashNode** buckets = g_anim_hash_buckets_142BA0900;
    AnimHashNode* found = nullptr;
    if (buckets) {
        u64 slot = anim_fmix64(key) & (g_anim_hash_cap_142BA08F8 - 1ULL);
        for (AnimHashNode* n = buckets[slot]; n; n = n->next) {
            if (n->key == key) {
                found = n;
                break;
            }
        }
    }
    if (found) {
        copyFn(found->payload, out);
    } else if (g_anim_hash_default_142D21980.word0 != 0 || g_anim_hash_default_142D21980.word1 != 0) {
        copyFn(&g_anim_hash_default_142D21980, out);
    }
    anim_lookup_lock_release(guard);
}

} // namespace

// 0x140DF0220 (real 0x140DF0E20, 223B) — fmix64 animation hash lookup
extern "C" void anim_hash_lookup_140DF0220(u64 key, void* out) {
    anim_hash_lookup_impl(key, out, anim_hash_copy_140DF0000);
}

// 0x140F4B930 (real 0x140F4C530, 223B) — fmix64 animation hash lookup
extern "C" void anim_hash_lookup_140F4B930(u64 key, void* out) {
    anim_hash_lookup_impl(key, out, anim_hash_copy_140F4C050);
}

// 0x140F4D540 (real 0x140F4E140, 223B) — fmix64 animation hash lookup
extern "C" void anim_hash_lookup_140F4D540(u64 key, void* out) {
    anim_hash_lookup_impl(key, out, anim_hash_copy_140F4D6D0);
}

// 0x140F53480 (real 0x140F54080, 223B) — fmix64 animation hash lookup
extern "C" void anim_hash_lookup_140F53480(u64 key, void* out) {
    anim_hash_lookup_impl(key, out, anim_hash_copy_140F53780);
}

// 0x140FA4070 (real 0x140FA4C70, 223B) — fmix64 animation hash lookup
extern "C" void anim_hash_lookup_140FA4070(u64 key, void* out) {
    anim_hash_lookup_impl(key, out, anim_hash_copy_140FA4990);
}

// 0x141038E70 (real 0x141039A70, 223B) — fmix64 animation hash lookup
extern "C" void anim_hash_lookup_141038E70(u64 key, void* out) {
    anim_hash_lookup_impl(key, out, anim_hash_copy_141039210);
}
