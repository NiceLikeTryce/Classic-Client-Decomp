#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct SubVec24 {
    u64 data; // +0x00
    u64 count; // +0x08
    u64 cap; // +0x10
};

struct SceneCopyEntry {
    u32 id; // +0x00
    u32 pad04;
    u64 primaryGuid; // +0x08
    u64 secondaryGuid; // +0x10
    SubVec24 primaryItems; // +0x18
    u8 isActive; // +0x30
    u8 pad31[0x03];
    u32 primaryFlags; // +0x34
    u32 secondaryFlags; // +0x38
    u32 pad3c;
    u8 payloadData[0x5408]; // +0x40..+0x5447
    SubVec24 secondaryItems; // +0x5448
    u32 tailValue; // +0x5460
    u32 pad5464;
}; // size 0x5468

struct SceneEntryVec {
    SceneCopyEntry* data; // +0x00
    u64 count; // +0x08
    u64 capAndFlag; // +0x10
};

extern "C" {
void* core_mem_alloc(std::size_t size, i32 tag, const char* file, u32 fileHash,
                     i32 line, i32 flags); // 0x14020b0a0
void core_subvec24_copy(SubVec24* dst, const SubVec24* src); // 0x140443750
void core_scene_big_copy(void* dst, const void* src); // 0x140ac7970
extern const char g_sceneVecFile[]; // 0x142c1e648
}

static inline u32 fnv1aHash(const char* str) {
    u32 h = 0x811c9dc5u;
    while (*str != '\0') {
        h ^= static_cast<u8>(*str++);
        h *= 0x01000193u;
    }
    return h;
}

} // namespace

// 0x140B62890 (500B)
extern "C" void core_scene_vec_copy_assign(SceneEntryVec* dst, SceneEntryVec* src) {
    constexpr u64 kCapMask = 0x7fffffffffffffffULL;
    constexpr u64 kFlagBit = 0x8000000000000000ULL;

    if (static_cast<std::int64_t>(src->capAndFlag) >= 0) {
        dst->capAndFlag &= kCapMask;
        dst->data = src->data;
        dst->count = src->count;
        dst->capAndFlag = src->capAndFlag & kCapMask;
        src->capAndFlag &= kFlagBit;
        src->data = nullptr;
        src->count = 0;
        return;
    }

    dst->count = 0;
    const u64 srcCount = src->count;
    SceneCopyEntry* srcBegin = src->data;
    SceneCopyEntry* srcEnd = srcBegin + srcCount;

    if (srcCount > (dst->capAndFlag & kCapMask) ||
        static_cast<std::int64_t>(dst->capAndFlag) >= 0) {
        const u32 hash = fnv1aHash(g_sceneVecFile);
        dst->data = reinterpret_cast<SceneCopyEntry*>(
            core_mem_alloc(srcCount * sizeof(SceneCopyEntry), 0xb, g_sceneVecFile, hash, -6, 0));
        dst->capAndFlag = srcCount & kCapMask;
    }

    SceneCopyEntry* out = dst->data;
    for (SceneCopyEntry* it = srcBegin; it != srcEnd; ++it, ++out) {
        if (out == nullptr) {
            continue;
        }
        out->id = it->id;
        out->primaryGuid = it->primaryGuid;
        out->secondaryGuid = it->secondaryGuid;
        out->primaryItems = SubVec24{0, 0, 0};
        core_subvec24_copy(&out->primaryItems, &it->primaryItems);
        out->isActive = it->isActive;
        out->primaryFlags = it->primaryFlags;
        out->secondaryFlags = it->secondaryFlags;
        core_scene_big_copy(out->payloadData, it->payloadData);
        out->secondaryItems = SubVec24{0, 0, 0};
        core_subvec24_copy(&out->secondaryItems, &it->secondaryItems);
        out->tailValue = it->tailValue;
    }
    dst->count = srcCount;
}

} // namespace core
} // namespace wow
