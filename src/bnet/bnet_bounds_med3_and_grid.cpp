#include "wow/bnet.h"

#include <cfloat>
#include <cstddef>
#include <cstdint>

namespace {

struct BnetRangeBox {
    std::uint8_t active00; // 0x00
    std::uint8_t pad01[0x03];
    std::int32_t mode04;   // 0x04
    float vals08[7];       // 0x08..0x23
    float minA_x;          // 0x24
    float minA_y;          // 0x28
    float maxA_x;          // 0x2C
    float maxA_y;          // 0x30
    std::uint8_t pad34[0x10];
    float avgA[3];         // 0x44..0x4F
    float rangeAMin;       // 0x50
    float rangeAMax;       // 0x54
    std::uint64_t metaA;   // 0x58
    float minB_x;          // 0x60
    float minB_y;          // 0x64
    float maxB_x;          // 0x68
    float maxB_y;          // 0x6C
    std::uint8_t pad70[0x10];
    float avgB[3];         // 0x80..0x8B
    float rangeBMin;       // 0x8C
    float rangeBMax;       // 0x90
    std::uint64_t metaB;   // 0x94
};

struct BnetPairKey18 {
    std::uint64_t pad00;
    std::uint64_t lo; // 0x08
    std::uint64_t pad10;
    std::uint64_t hi; // 0x18
};

struct BnetPairKey20 {
    std::uint64_t pad00[4];
    std::uint64_t lo; // 0x20
    std::uint64_t hi; // 0x28
};

struct BnetIntRect {
    std::int32_t minX;
    std::int32_t minY;
    std::int32_t maxX;
    std::int32_t maxY;
};

struct BnetTileGrid {
    std::uint8_t pad00[0x398];
    std::int32_t baseX;     // 0x398
    std::int32_t baseY;     // 0x39C
    std::int32_t maxX;      // 0x3A0
    std::int32_t maxY;      // 0x3A4
    std::int32_t strideX;   // 0x3A8
    std::int32_t strideY;   // 0x3AC
    std::uint64_t pad3B0;
    const std::uint8_t* cells; // 0x3B8 (64B stride)
};

struct BnetFixedU32List {
    std::uint32_t count;
    std::uint32_t items[4];
};
static_assert(sizeof(BnetFixedU32List) == 0x14, "BnetFixedU32List size");

struct BnetTwoListState {
    std::uint8_t pad00[0xD0];
    std::uint32_t idD0;     // 0xD0
    std::uint32_t padD4;
    std::uint64_t ptrD8;    // 0xD8
    std::uint64_t ptrE0;    // 0xE0
    BnetFixedU32List listA; // 0xE8..0xFB
    BnetFixedU32List listB; // 0xFC..0x10F
    std::uint8_t pad110[0x10];
    std::uint64_t ptr120;   // 0x120
    std::uint32_t val128;   // 0x128
};
static_assert(offsetof(BnetTwoListState, listB) == 0xFC, "listB offset");
static_assert(offsetof(BnetTwoListState, ptr120) == 0x120, "ptr120 offset");

inline bool LessPair18(const BnetPairKey18* a, const BnetPairKey18* b) {
    if (a->hi != b->hi) return a->hi < b->hi;
    return a->lo < b->lo;
}

inline bool LessPair20(const BnetPairKey20* a, const BnetPairKey20* b) {
    if (a->hi != b->hi) return a->hi < b->hi;
    return a->lo < b->lo;
}

} // namespace

// 0x141B6E1E0 (219B)
void BnetBounds_ResetDual_141B6E1E0(void* boxPtr) {
    auto* b = reinterpret_cast<BnetRangeBox*>(boxPtr);
    b->minB_x = FLT_MAX;
    b->minB_y = FLT_MAX;
    b->maxB_x = -FLT_MAX;
    b->maxB_y = -FLT_MAX;
    b->rangeBMin = FLT_MAX;
    b->rangeBMax = -FLT_MAX;
    b->metaB = 0;
    b->avgB[0] = 0.0f;
    b->avgB[1] = 0.0f;
    b->avgB[2] = 0.0f;

    b->minA_x = FLT_MAX;
    b->minA_y = FLT_MAX;
    b->maxA_x = -FLT_MAX;
    b->maxA_y = -FLT_MAX;
    b->rangeAMin = FLT_MAX;
    b->rangeAMax = -FLT_MAX;
    b->metaA = 0;
    b->avgA[0] = 0.0f;
    b->avgA[1] = 0.0f;
    b->avgA[2] = 0.0f;

    b->active00 = 0;
    b->mode04 = 3;
    for (int i = 0; i < 7; ++i) {
        b->vals08[i] = FLT_MAX;
    }
}

// 0x141A7D660 (218B)
const void* BnetSort_Med3Pair18_141A7D660(const void* aPtr, const void* bPtr, const void* cPtr) {
    const auto* a = reinterpret_cast<const BnetPairKey18* const*>(aPtr);
    const auto* b = reinterpret_cast<const BnetPairKey18* const*>(bPtr);
    const auto* c = reinterpret_cast<const BnetPairKey18* const*>(cPtr);

    if (LessPair18(*a, *b)) {
        if (LessPair18(*b, *c)) return b;
        return LessPair18(*a, *c) ? c : a;
    }
    if (LessPair18(*a, *c)) return a;
    return LessPair18(*b, *c) ? c : b;
}

// 0x141A7D780 (218B)
const void* BnetSort_Med3Pair20_141A7D780(const void* aPtr, const void* bPtr, const void* cPtr) {
    const auto* a = reinterpret_cast<const BnetPairKey20* const*>(aPtr);
    const auto* b = reinterpret_cast<const BnetPairKey20* const*>(bPtr);
    const auto* c = reinterpret_cast<const BnetPairKey20* const*>(cPtr);

    if (LessPair20(*a, *b)) {
        if (LessPair20(*b, *c)) return b;
        return LessPair20(*a, *c) ? c : a;
    }
    if (LessPair20(*a, *c)) return a;
    return LessPair20(*b, *c) ? c : b;
}

// 0x141B55AA0 (215B)
bool BnetGrid_HasActiveCell_141B55AA0(const void* gridPtr, const void* rectPtr) {
    const auto* g = reinterpret_cast<const BnetTileGrid*>(gridPtr);
    const auto* r = reinterpret_cast<const BnetIntRect*>(rectPtr);

    for (std::int32_t x = r->minX; x <= r->maxX; ++x) {
        for (std::int32_t y = r->minY; y <= r->maxY; ++y) {
            if (g->strideX == 0 || g->strideY == 0) {
                continue;
            }
            if (y < g->baseY || y > g->maxY || x < g->baseX || x > g->maxX) {
                continue;
            }
            const std::int64_t idx =
                static_cast<std::int64_t>((x - g->baseX) * g->strideX) +
                static_cast<std::int64_t>(y - g->baseY);
            const std::uint8_t* cell = g->cells + idx * 64;
            if (cell != nullptr && (cell[0] & 4u) == 0 && (cell[0] & 1u) != 0) {
                return true;
            }
        }
    }
    return false;
}

// 0x141AEE240 (214B)
void BnetState_CopyTwoLists_141AEE240(void* dstPtr, const void* srcPtr) {
    auto* dst = reinterpret_cast<BnetTwoListState*>(dstPtr);
    const auto* src = reinterpret_cast<const BnetTwoListState*>(srcPtr);

    dst->idD0 = src->idD0;
    dst->ptrD8 = src->ptrD8;
    dst->ptrE0 = src->ptrE0;

    if (&dst->listA != &src->listA) {
        for (std::uint32_t i = 0; i < src->listA.count; ++i) {
            dst->listA.items[i] = src->listA.items[i];
        }
        dst->listA.count = src->listA.count;
    }

    if (&dst->listB != &src->listB) {
        for (std::uint32_t i = 0; i < src->listB.count; ++i) {
            dst->listB.items[i] = src->listB.items[i];
        }
        dst->listB.count = src->listB.count;
    }

    dst->ptr120 = src->ptr120;
    dst->val128 = src->val128;
}
