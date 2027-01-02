#include "wow/world.h"
#include <cmath>
#include <cstdint>
#include <xmmintrin.h>

struct ConvexPlaneCluster {
    __m128 normal;
    __m128 maxDot;
    void** faces;
    int32_t cap;
    int32_t count;
};

static inline __m128 Dot3All(__m128 a, __m128 b) {
    __m128 p = _mm_mul_ps(a, b);
    __m128 s = _mm_shuffle_ps(p, p, 153);
    p = _mm_add_ss(_mm_add_ss(p, s), _mm_shuffle_ps(s, s, 85));
    return _mm_shuffle_ps(p, p, 0);
}

static inline void RecomputeClusterNormal(ConvexPlaneCluster* cl, __m128 zero, __m128 eps) {
    __m128 sum = zero;
    for (int32_t i = 0; i < cl->count; ++i) {
        __m128* face = reinterpret_cast<__m128*>(cl->faces[i]);
        sum = _mm_add_ps(sum, _mm_mul_ps(face[5], face[3]));
    }
    __m128 sq = _mm_mul_ps(sum, sum);
    __m128 l2 = Dot3All(sum, sum);
    if (_mm_movemask_ps(_mm_cmplt_ps(eps, l2)) == 15) {
        __m128 len = _mm_sqrt_ps(_mm_add_ps(
            _mm_add_ps(_mm_shuffle_ps(sq, sq, 85), _mm_shuffle_ps(sq, sq, 0)),
            _mm_shuffle_ps(sq, sq, 170)));
        cl->normal = _mm_div_ps(sum, len);
    }
}

// 0x1423FA700 (1881B) - ConvexHullSimplifyByAngle
uint8_t __fastcall ConvexHullSimplifyByAngle(__m128* outHull, __m128* srcHull, int32_t maxFaces, double mergeAngle) {
    auto allocMem = reinterpret_cast<void*(__fastcall*)(uint32_t, int64_t, const char*)>(0x1423C6210ULL);
    auto freeMem  = reinterpret_cast<void(__fastcall*)(void*)>(0x1423C6280ULL);
    auto copyMem  = reinterpret_cast<void(__fastcall*)(void*, const void*, uint64_t)>(0x1404FFE30ULL);
    const char* tag = reinterpret_cast<const char*>(0x1425E2615ULL);

    const __m128 kZero = *reinterpret_cast<const __m128*>(0x14296ADE0ULL);
    const __m128 kEps  = *reinterpret_cast<const __m128*>(0x14296AE20ULL);
    const __m128 kNegMax = _mm_xor_ps(*reinterpret_cast<const __m128*>(0x1425E8340ULL), *reinterpret_cast<const __m128*>(0x14296AE10ULL));

    int32_t clusterCount = srcHull[1].m128_i32[2];
    ConvexPlaneCluster* clusters = reinterpret_cast<ConvexPlaneCluster*>(
        allocMem(static_cast<uint32_t>(48 * clusterCount), 16, tag));

    int32_t ci = 0;
    for (uint8_t* f = reinterpret_cast<uint8_t*>(srcHull[1].m128_u64[0]); f; f = *reinterpret_cast<uint8_t**>(f + 32)) {
        ConvexPlaneCluster* cl = &clusters[ci++];
        cl->faces = reinterpret_cast<void**>(allocMem(16, 16, tag));
        cl->cap = 2;
        cl->count = 1;
        cl->faces[0] = f;
        cl->normal = kZero;
        RecomputeClusterNormal(cl, kZero, kEps);
    }

    float cosThresh = std::cos(static_cast<float>(mergeAngle));
    __m128 cosVec = _mm_set1_ps(cosThresh);

    auto cleanup = [&]() {
        for (int32_t i = 0; i < clusterCount; ++i) {
            freeMem(clusters[i].faces);
            clusters[i].faces = nullptr;
            clusters[i].cap = 0;
            clusters[i].count = 0;
        }
        freeMem(clusters);
    };

    int32_t alive = clusterCount;
    int32_t merges = 0;
    while (true) {
        int32_t bestA = 0, bestB = 0;
        __m128 bestDot = kNegMax;
        for (int32_t i = 0; i < clusterCount; ++i) {
            if (!clusters[i].count) continue;
            for (int32_t j = i + 1; j < clusterCount; ++j) {
                if (!clusters[j].count) continue;
                __m128 d = Dot3All(clusters[i].normal, clusters[j].normal);
                if (_mm_movemask_ps(_mm_cmplt_ps(bestDot, d)) == 15) {
                    bestDot = d;
                    bestA = i;
                    bestB = j;
                }
            }
        }
        if (_mm_movemask_ps(_mm_cmplt_ps(bestDot, cosVec)) == 15 && alive <= maxFaces) {
            break;
        }
        ConvexPlaneCluster* dst = &clusters[bestA];
        ConvexPlaneCluster* src = &clusters[bestB];
        for (int32_t k = 0; k < src->count; ++k) {
            if (dst->count == dst->cap) {
                int32_t nextCap = dst->cap + (dst->cap >> 1);
                if (nextCap < 2) nextCap = 2;
                void** nb = reinterpret_cast<void**>(allocMem(static_cast<uint32_t>(8 * nextCap), 16, tag));
                copyMem(nb, dst->faces, 8ULL * dst->count);
                freeMem(dst->faces);
                dst->faces = nb;
                dst->cap = nextCap;
            }
            dst->faces[dst->count++] = src->faces[k];
        }
        --alive;
        freeMem(src->faces);
        src->faces = nullptr;
        src->cap = 0;
        src->count = 0;

        __m128 sum = kZero;
        for (int32_t k = 0; k < dst->count; ++k) {
            __m128* face = reinterpret_cast<__m128*>(dst->faces[k]);
            sum = _mm_add_ps(sum, _mm_mul_ps(face[5], face[3]));
        }
        __m128 l2 = Dot3All(sum, sum);
        if (_mm_movemask_ps(_mm_cmplt_ps(kEps, l2)) != 15) {
            cleanup();
            return 0;
        }
        __m128 sq = _mm_mul_ps(sum, sum);
        dst->normal = _mm_div_ps(sum, _mm_sqrt_ps(_mm_add_ps(
            _mm_add_ps(_mm_shuffle_ps(sq, sq, 85), _mm_shuffle_ps(sq, sq, 0)),
            _mm_shuffle_ps(sq, sq, 170))));
        if (++merges == clusterCount * clusterCount) {
            cleanup();
            return 0;
        }
    }

    __m128 centroid = srcHull[201];
    int32_t vertCount = srcHull[0].m128_i32[2];
    const uint8_t* vertBase = reinterpret_cast<const uint8_t*>(srcHull[0].m128_u64[0]);

    for (int32_t i = 0; i < clusterCount; ++i) {
        if (!clusters[i].count) {
            while (i < alive - 1 && !clusters[clusterCount - 1].count) {
                --alive;
                --clusterCount;
            }
            --alive;
            clusters[i] = clusters[--clusterCount];
        }
        if (clusters[i].count > 0) {
            __m128 md = kNegMax;
            for (int32_t v = 0; v < vertCount; ++v) {
                __m128 pt = *reinterpret_cast<const __m128*>(vertBase + 80ULL * v + 16);
                md = _mm_max_ps(md, Dot3All(_mm_sub_ps(pt, centroid), clusters[i].normal));
            }
            clusters[i].maxDot = md;
            if (_mm_movemask_ps(_mm_cmplt_ps(md, kEps)) == 15) {
                cleanup();
                return 0;
            }
        }
    }

    if (alive < 4) {
        cleanup();
        return 0;
    }

    __m128* planes = reinterpret_cast<__m128*>(allocMem(static_cast<uint32_t>(16 * alive), 16, tag));
    for (int32_t i = 0; i < alive; ++i) {
        planes[i] = _mm_div_ps(clusters[i].normal, clusters[i].maxDot);
    }
    cleanup();

    struct HullInput {
        void* data;
        int32_t count;
        int32_t pad;
        int32_t flag;
        int32_t limit;
    } in{ planes, alive, 0, 0, 0x7FFFFFFF };

    __m128 tmpHull[256]{};
    reinterpret_cast<void(__fastcall*)(void*)>(0x1423F6D70ULL)(tmpHull);
    auto buildHull = reinterpret_cast<uint8_t(__fastcall*)(void*, void*)>(0x1423F7820ULL);
    auto freeHull  = reinterpret_cast<void(__fastcall*)(void*)>(0x1423F7320ULL);

    uint8_t ok = buildHull(tmpHull, &in);
    freeMem(planes);
    if (!ok) {
        freeHull(tmpHull);
        return 0;
    }

    int32_t dualCount = tmpHull[1].m128_i32[2];
    __m128* dualVerts = reinterpret_cast<__m128*>(allocMem(static_cast<uint32_t>(16 * dualCount), 16, tag));
    __m128* out = dualVerts;
    for (__m128* f = reinterpret_cast<__m128*>(tmpHull[1].m128_u64[0]); f; f = reinterpret_cast<__m128*>(f[2].m128_u64[0])) {
        *out++ = _mm_add_ps(_mm_div_ps(f[3], f[6]), centroid);
    }
    HullInput dualIn{ dualVerts, dualCount, 0, 0, 0 };
    uint8_t finalOk = buildHull(outHull, &dualIn);
    freeMem(dualVerts);
    freeHull(tmpHull);
    return finalOk ? 1 : 0;
}
