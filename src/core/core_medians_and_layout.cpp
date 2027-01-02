#include "wow/core.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

struct CoreBankEntry {
    std::uint8_t pad00[0x10];
    std::uint32_t extraWords;
};

struct CoreBankList {
    std::uint32_t count;
    std::uint32_t pad04;
    const CoreBankEntry* const* items;
};

struct CoreBankGroup {
    CoreBankList banks[4];
};

struct CoreBankSpan {
    std::uint32_t offset;
    std::uint32_t stride;
    std::uint32_t count;
};

struct CoreBankLayout {
    std::uint32_t reserved00;
    std::uint32_t stride0;
    std::uint32_t count0;
    CoreBankSpan span1;
    CoreBankSpan span2;
    CoreBankSpan span3;
    std::uint32_t totalBytes;
};

// 0x1404A48F0 (429B) - compute 32B-aligned row strides and 64B-aligned bank offsets
CoreBankLayout* CoreBankLayout_Compute_1404A48F0(const void* /*unused*/, CoreBankLayout* out, const CoreBankGroup* grp) {
    std::memset(out, 0, sizeof(*out));
    for (int b = 0; b < 4; ++b) {
        std::uint32_t n = grp->banks[b].count;
        if (n == 0u) continue;
        std::uint32_t maxRow = 0u;
        for (std::uint32_t i = 0u; i < n; ++i) {
            const CoreBankEntry* e = grp->banks[b].items[i];
            std::uint32_t row = (e != nullptr) ? (e->extraWords * 8u + 0x20u) : 0x20u;
            if (row > maxRow) maxRow = row;
        }
        std::uint32_t stride = (maxRow + 0x1Fu) & ~0x1Fu;
        if (b == 0) {
            out->count0 = n;
            out->stride0 = stride;
            out->totalBytes = stride * n;
        } else {
            std::uint32_t off = (out->totalBytes + 0x3Fu) & ~0x3Fu;
            CoreBankSpan* sp = (b == 1) ? &out->span1 : ((b == 2) ? &out->span2 : &out->span3);
            sp->offset = off;
            sp->stride = stride;
            sp->count = n;
            out->totalBytes = off + stride * n;
        }
    }
    return out;
}

struct CoreKeyRow8 {
    std::uint32_t id;
    std::int32_t sortKey;
};

struct CoreKeyTableCtx {
    const CoreKeyRow8* const* tablePtr;
};

struct CoreObjKey9C {
    std::uint8_t pad00[0x9C];
    std::uint32_t sortKey;
};

struct CoreRec12Key8 {
    std::uint64_t payload;
    std::int32_t sortKey;
};

template <typename T, typename Less>
static inline T* CoreMedian3(T* a, T* b, T* c, Less less) {
    if (less(a, b)) {
        if (less(b, c)) return b;
        return less(a, c) ? c : a;
    }
    if (less(a, c)) return a;
    return less(b, c) ? c : b;
}

template <typename T, typename Less>
static inline T* CoreNinther(T* first, T* last, Less less) {
    T* back = last - 1;
    std::ptrdiff_t midOff = (last - first) / 2;
    T* mid = first + midOff;
    std::ptrdiff_t step = ((back - first) + 1) / 8;
    T* m1 = CoreMedian3(first, first + step, first + step * 2, less);
    T* m2 = CoreMedian3(mid - step, mid, mid + step, less);
    T* m3 = CoreMedian3(back - step * 2, back - step, back, less);
    return CoreMedian3(m1, m2, m3, less);
}

// 0x141748910 (406B) - ninther pivot for indirect int32 sort keys
std::uint32_t* CorePivot_NintherIdx_141748910(std::uint32_t* first, std::uint32_t* last, const CoreKeyTableCtx* ctx) {
    const CoreKeyRow8* rows = *ctx->tablePtr;
    return CoreNinther(first, last, [rows](const std::uint32_t* a, const std::uint32_t* b) {
        return rows[*a].sortKey > rows[*b].sortKey;
    });
}

// 0x140421D40 (397B) - ninther pivot for pointers by uint32 field at +0x9C
CoreObjKey9C** CorePivot_NintherPtr9C_140421D40(CoreObjKey9C** first, CoreObjKey9C** last) {
    return CoreNinther(first, last, [](CoreObjKey9C* const* a, CoreObjKey9C* const* b) {
        return (*a)->sortKey < (*b)->sortKey;
    });
}

// 0x1418155A0 (394B) - ninther pivot for 12-byte records by int32 field at +0x8
CoreRec12Key8* CorePivot_NintherRec12_1418155A0(CoreRec12Key8* first, CoreRec12Key8* last) {
    return CoreNinther(first, last, [](const CoreRec12Key8* a, const CoreRec12Key8* b) {
        return a->sortKey < b->sortKey;
    });
}
