#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i64 = std::int64_t;

struct SubVec24 {
    u64 data;
    u64 count;
    u64 cap;
};

struct EffectEntry {
    u64 primaryId; // +0x00
    u32 mode; // +0x08
    u32 pad0c;
    u64 paramA; // +0x10
    u64 paramB; // +0x18
    u64 paramC; // +0x20
    u64 paramD; // +0x28
    u64 paramE; // +0x30
    u32 weightA; // +0x38
    u32 weightB; // +0x3c
    u32 weightC; // +0x40
    u32 pad44;
    SubVec24 primaryList; // +0x48
    SubVec24 secondaryList; // +0x60
    SubVec24 tertiaryList; // +0x78
}; // size 0x90

struct EffectEntryVec {
    EffectEntry* data; // +0x00
    u64 count; // +0x08
    u64 capAndFlag; // +0x10
};

extern "C" {
EffectEntry* core_effect_vec_alloc(EffectEntryVec* vec, u64 cap); // 0x140b68ca0
void core_effect_list_copy_primary(SubVec24* dst, const SubVec24* src); // 0x140b63ef0
void core_effect_list_copy_aux(SubVec24* dst, const SubVec24* src); // 0x140b642b0
}

} // namespace

// 0x140B64410 (443B)
extern "C" void core_effect_vec_assign(EffectEntryVec* dst, EffectEntryVec* src) {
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
    const EffectEntry* srcBegin = src->data;
    const EffectEntry* srcEnd = srcBegin + srcCount;

    if (srcCount > (dst->capAndFlag & kCapMask) || static_cast<i64>(dst->capAndFlag) >= 0) {
        dst->data = core_effect_vec_alloc(dst, srcCount);
        dst->capAndFlag = srcCount & kCapMask;
    }

    EffectEntry* out = dst->data;
    for (const EffectEntry* it = srcBegin; it != srcEnd; ++it, ++out) {
        if (out == nullptr) {
            continue;
        }
        out->primaryId = it->primaryId;
        out->mode = it->mode;
        out->paramA = it->paramA;
        out->paramB = it->paramB;
        out->paramC = it->paramC;
        out->paramD = it->paramD;
        out->paramE = it->paramE;
        out->weightA = it->weightA;
        out->weightB = it->weightB;
        out->weightC = it->weightC;
        out->primaryList = SubVec24{0, 0, 0};
        core_effect_list_copy_primary(&out->primaryList, &it->primaryList);
        out->secondaryList = SubVec24{0, 0, 0};
        core_effect_list_copy_aux(&out->secondaryList, &it->secondaryList);
        out->tertiaryList = SubVec24{0, 0, 0};
        core_effect_list_copy_aux(&out->tertiaryList, &it->tertiaryList);
    }
    dst->count = srcCount;
}

} // namespace core
} // namespace wow
