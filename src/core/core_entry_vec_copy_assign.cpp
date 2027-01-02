#include "wow/core.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct EntrySubVec {
    u64 data; // +0x00
    u64 count; // +0x08
    u64 cap; // +0x10
};

struct EntryCopyItem {
    u8 flag0; // +0x00
    u8 pad01[0x07];
    u8 innerBlock[0x78]; // +0x08..+0x7f
    u32 val80; // +0x80
    u32 pad84;
    u8 blob88[0x10]; // +0x88..+0x97
    u32 val98; // +0x98
    u32 val9c; // +0x9c
    EntrySubVec vecA0; // +0xa0
    u8 blobB8[0x10]; // +0xb8..+0xc7
    u32 valC8; // +0xc8
    u8 flagCC; // +0xcc
    u8 padCD[0x03];
    u32 valD0; // +0xd0
    u32 valD4; // +0xd4
    u8 flagD8; // +0xd8
    u8 padD9[0x07];
}; // size 0xe0

struct EntryCopyVec {
    EntryCopyItem* data; // +0x00
    u64 count; // +0x08
    u64 capAndFlag; // +0x10
};

extern "C" {
void* core_mem_alloc(std::size_t size, i32 tag, const char* file, u32 fileHash,
                     i32 line, i32 flags); // 0x14020b0a0
void core_entry_inner_copy(void* dst, const void* src); // 0x140aeaa00
void core_entry_subvec_copy(EntrySubVec* dst, const EntrySubVec* src); // 0x140b64710
extern const char g_entryVecFile[]; // 0x142c1f320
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

// 0x140B65240 (497B)
extern "C" void core_entry_vec_copy_assign(EntryCopyVec* dst, EntryCopyVec* src) {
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
    EntryCopyItem* srcBegin = src->data;
    EntryCopyItem* srcEnd = srcBegin + srcCount;

    if (srcCount > (dst->capAndFlag & kCapMask) ||
        static_cast<std::int64_t>(dst->capAndFlag) >= 0) {
        const u32 hash = fnv1aHash(g_entryVecFile);
        dst->data = reinterpret_cast<EntryCopyItem*>(
            core_mem_alloc(srcCount * sizeof(EntryCopyItem), 0xb, g_entryVecFile, hash, -6, 0));
        dst->capAndFlag = srcCount & kCapMask;
    }

    EntryCopyItem* out = dst->data;
    for (EntryCopyItem* it = srcBegin; it != srcEnd; ++it, ++out) {
        if (out == nullptr) {
            continue;
        }
        out->flag0 = it->flag0;
        core_entry_inner_copy(out->innerBlock, it->innerBlock);
        out->val80 = it->val80;
        std::memcpy(out->blob88, it->blob88, sizeof(out->blob88));
        out->val98 = it->val98;
        out->val9c = it->val9c;
        out->vecA0 = EntrySubVec{0, 0, 0};
        core_entry_subvec_copy(&out->vecA0, &it->vecA0);
        std::memcpy(out->blobB8, it->blobB8, sizeof(out->blobB8));
        out->valC8 = it->valC8;
        out->flagCC = it->flagCC;
        out->valD0 = it->valD0;
        out->valD4 = it->valD4;
        out->flagD8 = it->flagD8;
    }
    dst->count = srcCount;
}

} // namespace core
} // namespace wow
