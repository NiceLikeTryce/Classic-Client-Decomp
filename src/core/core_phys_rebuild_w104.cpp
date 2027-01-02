#include "wow/core.h"
#include <cstdint>
#include <xmmintrin.h>

namespace {
using BvhStepFn = void(__fastcall*)(std::int64_t);
using GetXfFn = __m128*(__fastcall*)(std::int64_t, void*, std::int64_t);
using UpdateObjFn = void(__fastcall*)(std::int64_t, std::int64_t, __m128*, std::int64_t);

inline void RebuildPoolFreeList(
    std::int64_t base, std::int32_t stride, std::int32_t fieldOff,
    std::int32_t* headPtr, std::int32_t cap, std::int32_t usedCount) {
    std::int32_t head = *headPtr;
    if (head == -1) return;
    std::int32_t linked = 0;
    for (std::int32_t i = 0; i < cap; ++i) {
        if (*reinterpret_cast<const std::int32_t*>(base + static_cast<std::int64_t>(i) * stride + fieldOff) != i) {
            *headPtr = i;
            head = i;
            linked = 1;
            break;
        }
    }
    std::int32_t freeMax = cap - usedCount;
    for (std::int32_t i = head + 1; i < cap && linked < freeMax; ++i) {
        if (*reinterpret_cast<const std::int32_t*>(base + static_cast<std::int64_t>(i) * stride + fieldOff) != i) {
            *reinterpret_cast<std::int32_t*>(base + static_cast<std::int64_t>(head) * stride + fieldOff) = i;
            head = i;
            ++linked;
        }
    }
    *reinterpret_cast<std::int32_t*>(base + static_cast<std::int64_t>(head) * stride + fieldOff) = -1;
}

struct PoolDesc {
    std::int32_t baseOff;
    std::int32_t usedOff;
    std::int32_t capOff;
    std::int32_t headOff;
    std::int32_t stride;
    std::int32_t nextOff;
};
} // namespace

// 0x1423C16B7 (2357B) - PhysicsSceneRebuildFreeListsAndBounds
extern "C" void __fastcall PhysicsSceneRebuildFreeListsAndBounds(std::int64_t a1) {
    static const PoolDesc kPools[] = {
        {1528, 1536, 1540, 1548, 448,   0},
        {1552, 1560, 1564, 1572,  80,  32},
        {1576, 1584, 1588, 1596, 176, 152},
        {1720, 1728, 1732, 1740,  88,  12},
        {1768, 1776, 1780, 1788,  64,   0},
        {1744, 1752, 1756, 1764,  24,   0},
        {1792, 1800, 1804, 1812, 208, 156},
        {1816, 1824, 1828, 1836,  96,   0},
        {1840, 1848, 1852, 1860, 272,   0},
        {1864, 1872, 1876, 1884,   4,   0},
        {1888, 1896, 1900, 1908, 288,   0},
        {1912, 1920, 1924, 1932, 464,   0},
        {1936, 1944, 1948, 1956, 736,   0},
        {1960, 1968, 1972, 1980, 784,   0},
        {1984, 1992, 1996, 2004, 384,   0},
        {2008, 2016, 2020, 2028, 512,   0},
    };
    for (const auto& p : kPools) {
        RebuildPoolFreeList(
            *reinterpret_cast<const std::int64_t*>(a1 + p.baseOff),
            p.stride, p.nextOff,
            reinterpret_cast<std::int32_t*>(a1 + p.headOff),
            *reinterpret_cast<const std::int32_t*>(a1 + p.capOff),
            *reinterpret_cast<const std::int32_t*>(a1 + p.usedOff));
    }

    reinterpret_cast<BvhStepFn>(0x1423EA150ULL)(a1 + 1312);
    reinterpret_cast<BvhStepFn>(0x1423E9FC0ULL)(a1 + 1312);

    std::int32_t count = *reinterpret_cast<const std::int32_t*>(a1 + 1592);
    if (count <= 0) return;

    __m128 ident = *reinterpret_cast<const __m128*>(0x142781C20ULL);
    __m128 mask = *reinterpret_cast<const __m128*>(0x142967890ULL);
    auto getXf = reinterpret_cast<GetXfFn>(0x1423CD620ULL);
    auto updObj = reinterpret_cast<UpdateObjFn>(0x1423CCAC0ULL);

    for (std::int32_t i = 0; i < count; ++i) {
        std::int64_t item = *reinterpret_cast<const std::int64_t*>(a1 + 1576) + 176LL * i;
        if (*reinterpret_cast<const std::int32_t*>(item + 152) != i) continue;
        *reinterpret_cast<std::int32_t*>(item + 156) = -1;

        std::uint8_t tmp[32];
        __m128* xf = getXf(item, tmp, a1);
        __m128 q = xf[1];
        __m128 q2 = _mm_add_ps(q, q);
        __m128 qq = _mm_mul_ps(q2, q);
        __m128 m0 = _mm_sub_ps(
            _mm_sub_ps(ident, _mm_and_ps(_mm_shuffle_ps(qq, qq, 193), mask)),
            _mm_and_ps(_mm_shuffle_ps(qq, qq, 218), mask));
        __m128 qa = _mm_mul_ps(_mm_shuffle_ps(q2, q2, 230), _mm_shuffle_ps(q, q, 208));
        __m128 qb = _mm_mul_ps(_mm_shuffle_ps(q2, q2, 201), _mm_shuffle_ps(q, q, 255));
        __m128 addAB = _mm_add_ps(qb, qa);
        __m128 subAB = _mm_sub_ps(qa, qb);
        __m128 s1 = _mm_shuffle_ps(addAB, subAB, 73);
        __m128 s2 = _mm_shuffle_ps(addAB, subAB, 160);
        s1 = _mm_shuffle_ps(s1, s1, 120);
        __m128 r0 = _mm_shuffle_ps(m0, s1, 76);
        __m128 r1 = _mm_shuffle_ps(m0, s1, 237);
        __m128 mat[4];
        mat[0] = _mm_shuffle_ps(r0, r0, 120);
        mat[1] = _mm_shuffle_ps(r1, r1, 114);
        mat[2] = _mm_shuffle_ps(_mm_shuffle_ps(s2, s2, 136), m0, 228);
        mat[3] = xf[0];

        std::int64_t idx = *reinterpret_cast<const std::int32_t*>(item + 72);
        if (*reinterpret_cast<const std::uint8_t*>(item + 168) == 1) {
            std::int64_t body = *reinterpret_cast<const std::int64_t*>(a1 + 1528) + 448LL * idx;
            if (*reinterpret_cast<const std::uint8_t*>(body + 431) == 1) {
                std::uint8_t kind = *reinterpret_cast<const std::uint8_t*>(body + 428);
                if (kind <= 2) updObj(item, a1, mat, 2 - kind);
            }
        } else {
            std::int64_t stat = *reinterpret_cast<const std::int64_t*>(a1 + 1552) + 80LL * idx;
            if (*reinterpret_cast<const std::uint8_t*>(stat + 54) == 1) {
                updObj(item, a1, mat, 3);
            }
        }
    }
}
