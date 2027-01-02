#include "wow/animation.h"
#include <cstdint>

struct AnimHashNode {
    AnimHashNode* next;  // +0x00
    std::uint64_t key;   // +0x08
    std::uint8_t value[8]; // +0x10
};

static std::uint64_t MixAnimKey64(std::uint64_t key) {
    key ^= key >> 33;
    key *= 0xFF51AFD7ED558CCDULL;
    key ^= key >> 33;
    key *= 0xC4CEB9FE1A85EC53ULL;
    key ^= key >> 33;
    return key;
}

extern void AnimHash_InitGuard_14095FB50(void* guard, std::uint64_t key); // 0x14095FB50
extern AnimHashNode** g_animHashBuckets_142B9FD00; // 0x142B9FD00
extern std::uint64_t g_animHashMask_142B9FCF8; // 0x142B9FCF8
extern void AnimHash_Apply_140DEEC40(void* value, void* ctx); // 0x140DEEC40
extern void AnimHash_Apply_140E09BB0(void* value, void* ctx); // 0x140E09BB0
extern void AnimHash_Apply_140E3ABD0(void* value, void* ctx); // 0x140E3ABD0
extern void AnimHash_Apply_140E870C0(void* value, void* ctx); // 0x140E870C0
extern void AnimHash_Apply_140E88140(void* value, void* ctx); // 0x140E88140
extern void AnimHash_Apply_140EA22B0(void* value, void* ctx); // 0x140EA22B0

// 0x140DEFF80 (223B)
void AnimHash_LookupAndApply_140DEFF80(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    AnimHashNode** buckets = g_animHashBuckets_142B9FD00;
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimKey64(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140DEEC40(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140E0A350 (223B)
void AnimHash_LookupAndApply_140E0A350(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    AnimHashNode** buckets = g_animHashBuckets_142B9FD00;
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimKey64(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140E09BB0(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140E3AEF0 (223B)
void AnimHash_LookupAndApply_140E3AEF0(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    AnimHashNode** buckets = g_animHashBuckets_142B9FD00;
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimKey64(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140E3ABD0(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140E875C0 (223B)
void AnimHash_LookupAndApply_140E875C0(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    AnimHashNode** buckets = g_animHashBuckets_142B9FD00;
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimKey64(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140E870C0(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140E88B80 (223B)
void AnimHash_LookupAndApply_140E88B80(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    AnimHashNode** buckets = g_animHashBuckets_142B9FD00;
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimKey64(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140E88140(node->value, ctx);
                return;
            }
        }
    }
}

// 0x140EA2C10 (223B)
void AnimHash_LookupAndApply_140EA2C10(std::uint64_t key, void* ctx) {
    std::uint8_t guard[0x20];
    AnimHash_InitGuard_14095FB50(guard, key);
    AnimHashNode** buckets = g_animHashBuckets_142B9FD00;
    if (buckets != nullptr) {
        const std::uint64_t slot = MixAnimKey64(key) & (g_animHashMask_142B9FCF8 - 1u);
        for (AnimHashNode* node = buckets[slot]; node != nullptr; node = node->next) {
            if (node->key == key) {
                AnimHash_Apply_140EA22B0(node->value, ctx);
                return;
            }
        }
    }
}
