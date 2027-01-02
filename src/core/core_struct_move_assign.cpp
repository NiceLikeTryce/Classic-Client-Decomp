#include "wow/core.h"
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct CoreStrSlot {
    char* data;
    u64 size;
    u64 capAndFlags;
    char inlineBuf[0x60];
};

struct CorePairEntry {
    u8 firstPart[0x28];
    u8 secondPart[0x28];
};

struct CoreVecHeader {
    u8* data;
    u64 count;
    u64 capAndFlags;
};

struct CoreTripleVecBundle {
    CoreVecHeader strings;
    CoreVecHeader pairsA;
    CoreVecHeader pairsB;
};

static constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
static constexpr u64 kBorrowFlag = 0x8000000000000000ULL;

extern "C" {
void core_bundle_str_clear(CoreVecHeader* vec); // 0x140DE2BB0
void* core_bundle_alloc(u64 bytes, i32 line, const char* typeTag, u32 hash, i32 flags0, i32 flags1); // 0x14020B0A0
void core_bundle_str_copy(CoreStrSlot* dst, const CoreStrSlot* src); // 0x140DE2A80
void core_bundle_pairs_destroy(CorePairEntry* begin, CorePairEntry* end, u8 flag); // 0x140D917B0
void core_bundle_free(void* ptr, const char* typeTag, i32 line, i32 flags); // 0x14020B190
CorePairEntry* core_bundle_grow_a(CoreVecHeader* vec, u64 needed); // 0x140DE2E40
CorePairEntry* core_bundle_grow_b(CoreVecHeader* vec, u64 needed); // 0x140DE2D60
void core_bundle_part_copy(u8* dst, const u8* src); // 0x14027D160

extern const char g_core_bundle_tag_str[]; // 0x142C21948
extern const char g_core_bundle_tag_a[]; // 0x142C21910
extern const char g_core_bundle_tag_b[]; // 0x142C218D8
}

static u32 fnv1a_hash(const char* text) {
    u32 hash = 0x811C9DC5u;
    while (*text) {
        hash ^= static_cast<u8>(*text++);
        hash *= 0x01000193u;
    }
    return hash;
}

static void assign_pair_vec(
    CoreVecHeader* dst,
    const CoreVecHeader* src,
    u8 destroyFlag,
    const char* freeTag,
    CorePairEntry* (*growFn)(CoreVecHeader*, u64))
{
    if (dst == src) {
        return;
    }
    CorePairEntry* oldBegin = reinterpret_cast<CorePairEntry*>(dst->data);
    core_bundle_pairs_destroy(oldBegin, oldBegin + dst->count, destroyFlag);
    if (static_cast<i64>(dst->capAndFlags) >= 0) {
        core_bundle_free(dst->data, freeTag, -6, 0);
        dst->data = nullptr;
    }
    if (static_cast<i64>(src->capAndFlags) >= 0) {
        dst->capAndFlags &= kCapMask;
        dst->data = src->data;
        dst->count = src->count;
        dst->capAndFlags = src->capAndFlags & kCapMask;
        CoreVecHeader* mutSrc = const_cast<CoreVecHeader*>(src);
        mutSrc->capAndFlags &= kBorrowFlag;
        mutSrc->data = nullptr;
        mutSrc->count = 0;
        return;
    }
    dst->count = 0;
    const u64 needed = src->count;
    const u64 curCap = dst->capAndFlags & kCapMask;
    if (needed > curCap || static_cast<i64>(dst->capAndFlags) < 0) {
        dst->data = reinterpret_cast<u8*>(growFn(dst, needed));
        dst->capAndFlags = needed & kCapMask;
    }
    const CorePairEntry* srcBegin = reinterpret_cast<const CorePairEntry*>(src->data);
    CorePairEntry* out = reinterpret_cast<CorePairEntry*>(dst->data);
    for (u64 i = 0; i < needed; ++i) {
        if (out) {
            core_bundle_part_copy(out->firstPart, srcBegin[i].firstPart);
            core_bundle_part_copy(out->secondPart, srcBegin[i].secondPart);
        }
        ++out;
    }
    dst->count = needed;
}

// 0x140D925E0 (1006B) - Assign triple vector bundle (strings + two pair lists)
CoreTripleVecBundle* core_struct_move_assign(CoreTripleVecBundle* dst, CoreTripleVecBundle* src, u8 destroyFlag) {
    if (&dst->strings != &src->strings) {
        core_bundle_str_clear(&dst->strings);
        if (static_cast<i64>(src->strings.capAndFlags) >= 0) {
            dst->strings.capAndFlags &= kCapMask;
            dst->strings.data = src->strings.data;
            dst->strings.count = src->strings.count;
            dst->strings.capAndFlags = src->strings.capAndFlags & kCapMask;
            src->strings.capAndFlags &= kBorrowFlag;
            src->strings.data = nullptr;
            src->strings.count = 0;
        } else {
            dst->strings.count = 0;
            const u64 needed = src->strings.count;
            const u64 curCap = dst->strings.capAndFlags & kCapMask;
            if (needed > curCap || static_cast<i64>(dst->strings.capAndFlags) < 0) {
                u32 hash = fnv1a_hash(g_core_bundle_tag_str);
                dst->strings.data = reinterpret_cast<u8*>(core_bundle_alloc(needed * sizeof(CoreStrSlot), 11, g_core_bundle_tag_str, hash, -6, 0));
                dst->strings.capAndFlags = needed & kCapMask;
            }
            const CoreStrSlot* srcArr = reinterpret_cast<const CoreStrSlot*>(src->strings.data);
            CoreStrSlot* dstArr = reinterpret_cast<CoreStrSlot*>(dst->strings.data);
            for (u64 i = 0; i < needed; ++i) {
                if (dstArr) {
                    dstArr->data = dstArr->inlineBuf;
                    dstArr->size = 0;
                    dstArr->capAndFlags = kBorrowFlag | 2ULL;
                    core_bundle_str_copy(dstArr, &srcArr[i]);
                }
                ++dstArr;
            }
            dst->strings.count = needed;
        }
    }

    assign_pair_vec(&dst->pairsA, &src->pairsA, destroyFlag, g_core_bundle_tag_a, core_bundle_grow_a);
    assign_pair_vec(&dst->pairsB, &src->pairsB, destroyFlag, g_core_bundle_tag_b, core_bundle_grow_b);
    return dst;
}
