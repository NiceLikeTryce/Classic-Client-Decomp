#include "wow/math.h"

#include <xmmintrin.h>

namespace wow {

using i64 = std::int64_t;

extern "C" {
void* math_smem_alloc(i32 size, i32 flags, u32 fileLow, i32 fileHash, i32 line, i32 zero); // 0x14020BCA0
}

namespace {

constexpr char kNSplineCppPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Tempest\\NSpline.cpp";

__forceinline i32 Fnv1aSplinePathHash(const char* path) {
    u32 hash = 2166136261u;
    for (const char* p = path;;) {
        u32 c = static_cast<u8>(*p++);
        if (!c) return static_cast<i32>(hash);
        hash = (c ^ hash) * 16777619u;
    }
}

} // namespace

// 0x14159FA90 (128B)
i64 NSplineAllocCoefficients(NSpline* spline) {
    const u64 elemCount = spline->dimension * spline->segmentCount;
    const u64 cap = spline->capacityBytes;
    if (cap != 0) {
        const u64 needed = 16ULL * elemCount;
        if (cap >= needed) {
            return static_cast<i64>(needed);
        }
        spline->capacityBytes = 0;
    }
    void* mem = math_smem_alloc(
        static_cast<i32>(16ULL * elemCount), 3,
        static_cast<u32>(reinterpret_cast<uintptr_t>(kNSplineCppPath)),
        Fnv1aSplinePathHash(kNSplineCppPath), 36, 0);
    spline->coefficients = static_cast<f32*>(mem);
    return reinterpret_cast<i64>(mem);
}

// 0x14159F400 (269B)
u8 NSplineBuild(NSpline* spline, i32 mode, u64 dimension, u64 pointCount, const f32* points) {
    u8 flags = spline->flags;
    if ((flags & 1u) != 0) {
        return flags;
    }
    flags |= 1u;
    spline->flags = flags;
    spline->dimension = dimension;

    u64 segments = 0;
    if (mode == 0) {
        if (pointCount >= 2) {
            segments = pointCount - 1;
        }
    } else if (mode == 1) {
        if (pointCount >= 4) {
            segments = pointCount - 3;
        }
    } else if (mode == 2) {
        if (pointCount < 4) {
            spline->segmentCount = 0;
            return flags;
        }
        segments = (pointCount - 1) / 3;
        if ((pointCount - 1) % 3 != 0) {
            spline->segmentCount = 0;
            return static_cast<u8>(3 * segments);
        }
    } else if (mode == 3 && pointCount >= 2) {
        segments = (pointCount == 2) ? 1ULL : (pointCount - 2);
        spline->segmentCount = segments;
        goto alloc_buf;
    }

    spline->segmentCount = segments;
    if (segments == 0) {
        return flags;
    }

alloc_buf:
    const u64 elemCount = dimension * segments;
    const u64 cap = spline->capacityBytes;
    if (cap == 0 || cap < 16ULL * elemCount) {
        if (cap != 0) {
            spline->capacityBytes = 0;
        }
        spline->coefficients = static_cast<f32*>(math_smem_alloc(
            static_cast<i32>(16ULL * elemCount), 3,
            static_cast<u32>(reinterpret_cast<uintptr_t>(kNSplineCppPath)),
            Fnv1aSplinePathHash(kNSplineCppPath), 36, 0));
    }

    const __m128 kCatmull0 = _mm_setr_ps(-0.5f, 1.0f, -0.5f, 0.0f);
    const __m128 kCatmull1 = _mm_setr_ps(1.5f, -2.5f, 0.0f, 1.0f);
    const __m128 kCatmull2 = _mm_setr_ps(-1.5f, 2.0f, 0.5f, 0.0f);
    const __m128 kCatmull3 = _mm_setr_ps(0.5f, -0.5f, 0.0f, 0.0f);

    const __m128 kBezier0 = _mm_setr_ps(-1.0f, 3.0f, -3.0f, 1.0f);
    const __m128 kBezier1 = _mm_setr_ps(3.0f, -6.0f, 3.0f, 0.0f);
    const __m128 kBezier2 = _mm_setr_ps(-3.0f, 3.0f, 0.0f, 0.0f);
    const __m128 kBezier3 = _mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f);

    __m128* out = reinterpret_cast<__m128*>(spline->coefficients);

    if (mode == 0) {
        for (u64 seg = 0; seg < spline->segmentCount; ++seg) {
            const u64 dim = spline->dimension;
            const u64 i0 = (seg == 0) ? 0ULL : (seg - 1);
            const u64 i1 = seg;
            const u64 i2 = seg + 1;
            const u64 i3 = (seg < pointCount - 2) ? (seg + 2) : (pointCount - 1);
            for (u64 d = 0; d < dim; ++d) {
                const __m128 p0 = _mm_set1_ps(points[i0 * dim + d]);
                const __m128 p1 = _mm_set1_ps(points[i1 * dim + d]);
                const __m128 p2 = _mm_set1_ps(points[i2 * dim + d]);
                const __m128 p3 = _mm_set1_ps(points[i3 * dim + d]);
                *out++ = _mm_add_ps(
                    _mm_add_ps(_mm_mul_ps(p2, kCatmull2), _mm_mul_ps(p3, kCatmull3)),
                    _mm_add_ps(_mm_mul_ps(p0, kCatmull0), _mm_mul_ps(p1, kCatmull1)));
            }
        }
    } else if (mode == 1) {
        for (u64 seg = 0; seg < spline->segmentCount; ++seg) {
            const u64 dim = spline->dimension;
            for (u64 d = 0; d < dim; ++d) {
                const __m128 p0 = _mm_set1_ps(points[(seg + 0) * dim + d]);
                const __m128 p1 = _mm_set1_ps(points[(seg + 1) * dim + d]);
                const __m128 p2 = _mm_set1_ps(points[(seg + 2) * dim + d]);
                const __m128 p3 = _mm_set1_ps(points[(seg + 3) * dim + d]);
                *out++ = _mm_add_ps(
                    _mm_add_ps(_mm_mul_ps(p2, kCatmull2), _mm_mul_ps(p3, kCatmull3)),
                    _mm_add_ps(_mm_mul_ps(p0, kCatmull0), _mm_mul_ps(p1, kCatmull1)));
            }
        }
    } else if (mode == 2) {
        for (u64 seg = 0; seg < spline->segmentCount; ++seg) {
            const u64 dim = spline->dimension;
            const u64 base = seg * 3;
            for (u64 d = 0; d < dim; ++d) {
                const __m128 p0 = _mm_set1_ps(points[(base + 0) * dim + d]);
                const __m128 p1 = _mm_set1_ps(points[(base + 1) * dim + d]);
                const __m128 p2 = _mm_set1_ps(points[(base + 2) * dim + d]);
                const __m128 p3 = _mm_set1_ps(points[(base + 3) * dim + d]);
                *out++ = _mm_add_ps(
                    _mm_add_ps(_mm_mul_ps(p3, kBezier3), _mm_mul_ps(p2, kBezier2)),
                    _mm_add_ps(_mm_mul_ps(p0, kBezier0), _mm_mul_ps(p1, kBezier1)));
            }
        }
    } else if (mode == 3) {
        constexpr f32 kCornerBlend = 0.15f;
        const u64 lastSeg = spline->segmentCount - 1;
        for (u64 seg = 0; seg < spline->segmentCount; ++seg) {
            const u64 dim = spline->dimension;
            const u64 i2 = (seg + 2 >= pointCount) ? (pointCount - 1) : (seg + 2);
            for (u64 d = 0; d < dim; ++d) {
                f32 b0 = points[seg * dim + d];
                f32 mid = points[(seg + 1) * dim + d];
                f32 b1 = b0;
                f32 b2 = mid;
                f32 b3 = mid;
                if (pointCount > 2) {
                    if (seg != 0) {
                        b0 = (mid + b0) * 0.5f;
                    }
                    const f32 nextPt = points[i2 * dim + d];
                    const f32 invMid = (1.0f - kCornerBlend) * mid;
                    b1 = points[seg * dim + d] * kCornerBlend + invMid;
                    b2 = nextPt * kCornerBlend + invMid;
                    b3 = (seg != lastSeg) ? ((nextPt + mid) * 0.5f) : nextPt;
                }
                *out++ = _mm_add_ps(
                    _mm_add_ps(_mm_mul_ps(_mm_set1_ps(b3), kBezier3), _mm_mul_ps(_mm_set1_ps(b2), kBezier2)),
                    _mm_add_ps(_mm_mul_ps(_mm_set1_ps(b1), kBezier1), _mm_mul_ps(_mm_set1_ps(b0), kBezier0)));
            }
        }
    }

    return static_cast<u8>(spline->segmentCount);
}

} // namespace wow
