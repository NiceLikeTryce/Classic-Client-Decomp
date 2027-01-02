// Clean Tier 2 animation reconstruction: ObjectEffect lookup and bind state update.

#include "wow/animation.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct AnimEffectGuid128 {
    u64 lo;
    u64 hi;
};

struct AnimEffectBinding {
    i32 effectId;
    u32 pad04;
    void* payloadBuffer;
    u32 payloadSize;
    u8 ownsBuffer;
    u8 isAllocated;
    u16 pad16;
    AnimEffectGuid128 targetGuid;
    void* entryData;
};
static_assert(offsetof(AnimEffectBinding, payloadBuffer) == 0x08, "payloadBuffer");
static_assert(offsetof(AnimEffectBinding, payloadSize) == 0x10, "payloadSize");
static_assert(offsetof(AnimEffectBinding, targetGuid) == 0x18, "targetGuid");
static_assert(offsetof(AnimEffectBinding, entryData) == 0x28, "entryData");

struct AnimEffectHashNode {
    AnimEffectHashNode* next;
    i32 key;
    u32 pad0C;
    u8 valueStart;
};

extern AnimEffectHashNode** g_animEffectBuckets;
extern u64 g_animEffectBucketCount;
extern const char g_animEffectSourceFile[];

extern "C" void* SMemAllocAlignedTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 align); // 0x14020AFF0

extern "C" void blz_free_14020a400(void* ptr); // 0x14020B000
extern "C" void w97k_go_anim_a_1413855f0(void* binding, std::int32_t flagId, std::uint8_t enable); // 0x1413861F0
static inline void Call_w97k_go_anim_a_1413855f0(AnimEffectBinding* binding, u32 flagId, bool enable, u32) { w97k_go_anim_a_1413855f0(binding, static_cast<std::int32_t>(flagId), enable ? 1u : 0u); }

static inline u32 HashAnimEffectSourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

static inline u64 MixEffectKey64(u64 key) {
    key ^= key >> 33;
    key *= 0xFF51AFD7ED558CCDull;
    key ^= key >> 33;
    key *= 0xC4CEB9FE1A85EC53ull;
    key ^= key >> 33;
    return key;
}

// 0x141386AD0 (351B)
bool BindObjectEffectEntry(
    AnimEffectBinding* binding,
    i32 effectId,
    const AnimEffectGuid128* targetGuid) {
    const u32 tagHash = HashAnimEffectSourceFnv1a(g_animEffectSourceFile);
    void* newBuf = SMemAllocAlignedTagged(0x6Eu, 3u, g_animEffectSourceFile, 0x20Cu, tagHash, 8u);
    if (binding->ownsBuffer != 0 && binding->isAllocated != 0) {
        blz_free_14020a400(binding->payloadBuffer);
    }

    binding->payloadBuffer = newBuf;
    binding->payloadSize = 0x370u;
    binding->ownsBuffer = 1u;
    binding->isAllocated = 1u;
    binding->effectId = effectId;

    if (g_animEffectBuckets == nullptr) {
        return false;
    }

    const u64 bucketMask = g_animEffectBucketCount - 1ull;
    const u64 idx = MixEffectKey64(static_cast<u64>(static_cast<std::int64_t>(effectId))) & bucketMask;
    AnimEffectHashNode* node = g_animEffectBuckets[idx];
    while (node != nullptr && node->key != effectId) {
        node = node->next;
    }
    if (node == nullptr) {
        return false;
    }

    binding->entryData = &node->valueStart;
    binding->targetGuid = *targetGuid;
    Call_w97k_go_anim_a_1413855f0(binding, 1u, true, 0u);
    Call_w97k_go_anim_a_1413855f0(binding, 0x26u, true, 0u);
    return true;
}