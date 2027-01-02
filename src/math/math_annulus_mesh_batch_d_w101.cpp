#include "wow/math.h"

#include <cmath>
#include <cstdint>
#include <xmmintrin.h>

namespace wow {

namespace {

template <typename T>
inline T& w101md_at(std::uintptr_t base, std::ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

inline float w101md_ceil_f(float x) {
    std::int32_t i = static_cast<std::int32_t>(x);
    if (i != static_cast<std::int32_t>(0x80000000U) && static_cast<float>(i) != x) {
        __m128 v = _mm_set_ss(x);
        i += ((_mm_movemask_ps(_mm_unpacklo_ps(v, v)) & 1) == 0) ? 1 : 0;
    }
    return static_cast<float>(i);
}

struct W101Vert2 {
    float x;
    float y;
};

struct W101TriIdx {
    float weight;
    std::uint16_t i0;
    std::uint16_t i1;
    std::uint16_t i2;
    std::uint16_t pad;
};

struct W101VecHdr {
    std::uintptr_t data;
    std::uint64_t count;
    std::uint64_t capFlags;
};

inline void w101md_push_tri(W101VecHdr* triVec, std::uint16_t i0, std::uint16_t i1, std::uint16_t i2) {
    auto reserveTri = reinterpret_cast<void (*)(void*, std::uint64_t)>(0x1410EDAA0ULL);
    std::uint64_t cap = triVec->capFlags & 0x7FFFFFFFFFFFFFFFULL;
    if (triVec->count == cap) {
        reserveTri(triVec, cap + 1);
    }
    W101TriIdx t{1.0f, i0, i1, i2, 0};
    *reinterpret_cast<W101TriIdx*>(triVec->data + 12ULL * triVec->count) = t;
    ++triVec->count;
}

} // namespace

// 0x1410E4C30 (1930B) - BuildRadialAnnulusMesh
float BuildRadialAnnulusMesh(
    std::uintptr_t mesh,
    float innerRadius,
    float outerRadius,
    float startAngle,
    float endAngle,
    float maxChord) {
    auto reserveVerts = reinterpret_cast<void (*)(void*, std::uint64_t)>(0x14085A2D0ULL);
    auto reserveTris = reinterpret_cast<void (*)(void*, std::uint64_t)>(0x1410EDAA0ULL);

    float invChord = 1.0f / maxChord;
    w101md_at<std::uint64_t>(mesh, 32) = 0;
    w101md_at<std::uint64_t>(mesh, 56) = 0;

    float radialSteps = w101md_ceil_f(invChord * outerRadius);
    float radialStep = outerRadius / radialSteps;
    if (std::fabs(radialStep) < 0.00000023841858f) {
        radialStep = 1.0f;
    }

    float maxR = outerRadius + 0.0099999998f;
    float arcSpan = endAngle - startAngle;
    std::uint16_t totalVerts = 0;

    for (float r = innerRadius; r <= maxR; r += radialStep) {
        float arcLen = arcSpan * r;
        float arcStep = 1.0f;
        if (std::fabs(arcLen) >= 0.00000023841858f) {
            arcStep = arcLen / w101md_ceil_f(invChord * arcLen);
        }
        float limit = arcLen + arcStep * 0.5f;
        for (float s = 0.0f; s <= limit; s += arcStep) {
            ++totalVerts;
        }
    }

    W101VecHdr* vertVec = reinterpret_cast<W101VecHdr*>(mesh + 24);
    W101VecHdr* triVec = reinterpret_cast<W101VecHdr*>(mesh + 48);
    reserveVerts(vertVec, totalVerts);
    reserveTris(triVec, static_cast<std::uint64_t>(totalVerts) - 2ULL);

    bool firstRing = true;
    std::uint16_t ringStart = 0;
    std::uint16_t prevRingCount = 0;
    float result = arcSpan;

    for (float r = innerRadius; r <= maxR; r += radialStep) {
        std::uint16_t prevRingStart = ringStart;
        ringStart = static_cast<std::uint16_t>(vertVec->count);
        float arcLen = arcSpan * r;
        float arcStep = 1.0f;
        if (std::fabs(arcLen) >= 0.00000023841858f) {
            arcStep = arcLen / w101md_ceil_f(invChord * arcLen);
        }

        float limit = arcLen + arcStep * 0.5f;
        for (float s = 0.0f; s <= limit; s += arcStep) {
            float angle = (r > 0.0f) ? (startAngle + s / r) : startAngle;
            W101Vert2 v{std::cos(angle) * r, std::sin(angle) * r};
            std::uint64_t cap = vertVec->capFlags & 0x7FFFFFFFFFFFFFFFULL;
            if (vertVec->count == cap) {
                reserveVerts(vertVec, cap + 1);
            }
            *reinterpret_cast<W101Vert2*>(vertVec->data + 8ULL * vertVec->count) = v;
            ++vertVec->count;
        }

        if (firstRing) {
            firstRing = false;
            continue;
        }

        if (std::fabs(innerRadius) < 0.00000023841858f && prevRingCount == 0 && ringStart == 1) {
            std::uint16_t endIdx = static_cast<std::uint16_t>(vertVec->count - 1);
            for (std::uint16_t idx = 1; idx < endIdx; ++idx) {
                w101md_push_tri(triVec, 0, static_cast<std::uint16_t>(idx + 1), idx);
            }
        } else {
            std::uint16_t innerLast = static_cast<std::uint16_t>(ringStart - 1);
            std::uint16_t outerCur = ringStart;
            std::uint16_t ringDelta = static_cast<std::uint16_t>(ringStart - prevRingStart);
            for (std::uint16_t innerCur = static_cast<std::uint16_t>(prevRingStart + 1); innerCur <= innerLast; ++innerCur) {
                w101md_push_tri(triVec, static_cast<std::uint16_t>(innerCur - 1), innerCur, outerCur);
                w101md_push_tri(triVec, innerCur, static_cast<std::uint16_t>(innerCur + ringDelta), outerCur);
                ++outerCur;
            }
            std::uint16_t outerLast = static_cast<std::uint16_t>(vertVec->count - 1);
            while (outerCur < outerLast) {
                w101md_push_tri(triVec, innerLast, static_cast<std::uint16_t>(outerCur + 1), outerCur);
                ++outerCur;
            }
        }

        prevRingCount = ringStart;
    }

    return result;
}

} // namespace wow
