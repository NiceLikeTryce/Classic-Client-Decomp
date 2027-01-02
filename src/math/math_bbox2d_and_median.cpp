#include "wow/math.h"
#include <cstddef>
#include <cstdint>

struct MathBounds2D {
    float maxY;
    float minX;
    float minY;
    float maxX;
};

struct MathPoint2D {
    float x;
    float y;
};

struct MathSortItem31C {
    std::uint8_t pad00[0x31C];
    float key;
};

// 0x14159C080 (437B) - compute 2D bounding box over strided point array
MathBounds2D* MathBounds2D_FromPoints_14159C080(MathBounds2D* out, const std::uint8_t* points, std::uint32_t count, std::uint32_t stride) {
    if (count == 0u) {
        *out = { 0.0f, 0.0f, 0.0f, 0.0f };
        return out;
    }
    const MathPoint2D* p0 = reinterpret_cast<const MathPoint2D*>(points);
    float minX = p0->x;
    float maxX = p0->x;
    float minY = p0->y;
    float maxY = p0->y;
    for (std::uint32_t i = 1u; i < count; ++i) {
        const MathPoint2D* p = reinterpret_cast<const MathPoint2D*>(points + static_cast<std::size_t>(i) * stride);
        if (p->x < minX) minX = p->x;
        if (p->y < minY) minY = p->y;
        if (p->x > maxX) maxX = p->x;
        if (p->y > maxY) maxY = p->y;
    }
    *out = { maxY, minX, minY, maxX };
    return out;
}

static inline MathSortItem31C** MathMedian3Ptr(MathSortItem31C** a, MathSortItem31C** b, MathSortItem31C** c) {
    if ((*a)->key > (*b)->key) {
        if ((*b)->key > (*c)->key) return b;
        return ((*a)->key > (*c)->key) ? c : a;
    }
    if ((*a)->key > (*c)->key) return a;
    return ((*b)->key > (*c)->key) ? c : b;
}

// 0x141626310 (388B) - Tukey ninther pivot for pointers by float key at +0x31C
MathSortItem31C** MathPivot_Ninther31C_141626310(MathSortItem31C** first, MathSortItem31C** last) {
    MathSortItem31C** back = last - 1;
    std::ptrdiff_t midOff = (last - first) / 2;
    MathSortItem31C** mid = first + midOff;
    std::ptrdiff_t step = ((back - first) + 1) / 8;
    MathSortItem31C** m1 = MathMedian3Ptr(first, first + step, first + step * 2);
    MathSortItem31C** m2 = MathMedian3Ptr(mid - step, mid, mid + step);
    MathSortItem31C** m3 = MathMedian3Ptr(back - step * 2, back - step, back);
    return MathMedian3Ptr(m1, m2, m3);
}
