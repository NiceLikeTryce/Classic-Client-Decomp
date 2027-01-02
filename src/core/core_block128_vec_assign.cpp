#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct RawVec24 {
    u64 data;
    u64 count;
    u64 cap;
};

struct Block128Entry {
    u32 id; // +0x00
    u32 tag; // +0x04
    u32 flags; // +0x08
    u64 firstKey; // +0x0c
    u64 secondKey; // +0x14
    u32 pad1c;
    u64 lowWord; // +0x20
    u64 highWord; // +0x28
    u64 extraWord; // +0x30
    RawVec24 primaryList; // +0x38
    RawVec24 secondaryList; // +0x50
    RawVec24 tertiaryList; // +0x68
}; // size 0x80

struct Block128Vec {
    Block128Entry* data; // +0x00
    u64 count; // +0x08
    u64 capAndFlag; // +0x10
};

extern "C" {
void* core_mem_alloc(std::size_t size, i32 tag, const char* file, u32 fileHash,
                     i32 line, i32 flags); // 0x14020b0a0
void core_list_copy_primary(RawVec24* dst, const RawVec24* src); // 0x140c0d330
void core_list_copy_secondary(RawVec24* dst, const RawVec24* src); // 0x140c0d230
extern const char g_block128VecFile[]; // 0x142c20be0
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

// 0x140C0D060 (455B)
extern "C" void core_block128_vec_assign(Block128Vec* dst, Block128Vec* src) {
    constexpr u64 kCapMask = 0x7fffffffffffffffULL;
    constexpr u64 kFlagBit = 0x8000000000000000ULL;

    if (static_cast<i64>(src->capAndFlag) >= 0) {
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
    const Block128Entry* srcBegin = src->data;
    const Block128Entry* srcEnd = srcBegin + srcCount;

    if (srcCount > (dst->capAndFlag & kCapMask) || static_cast<i64>(dst->capAndFlag) >= 0) {
        const u32 hash = fnv1aHash(g_block128VecFile);
        dst->data = reinterpret_cast<Block128Entry*>(
            core_mem_alloc(srcCount * sizeof(Block128Entry), 0xb, g_block128VecFile, hash, -6, 0));
        dst->capAndFlag = srcCount & kCapMask;
    }

    Block128Entry* out = dst->data;
    for (const Block128Entry* it = srcBegin; it != srcEnd; ++it, ++out) {
        if (out == nullptr) {
            continue;
        }
        out->id = it->id;
        out->tag = it->tag;
        out->flags = it->flags;
        out->firstKey = it->firstKey;
        out->secondKey = it->secondKey;
        out->lowWord = it->lowWord;
        out->highWord = it->highWord;
        out->extraWord = it->extraWord;
        out->primaryList = RawVec24{0, 0, 0};
        core_list_copy_primary(&out->primaryList, &it->primaryList);
        out->secondaryList = RawVec24{0, 0, 0};
        core_list_copy_secondary(&out->secondaryList, &it->secondaryList);
        out->tertiaryList = RawVec24{0, 0, 0};
        core_list_copy_secondary(&out->tertiaryList, &it->tertiaryList);
    }
    dst->count = srcCount;
}

} // namespace core
} // namespace wow
