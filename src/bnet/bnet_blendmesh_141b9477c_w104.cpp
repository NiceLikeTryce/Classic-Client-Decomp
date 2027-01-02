#include "wow/bnet.h"
#include <cstdint>
#include <cstring>
#include <cmath>
#include <algorithm>

static float TriArea(const uint8_t* poly, uint32_t i0, uint32_t i1, uint32_t i2) {
    const float* p0 = reinterpret_cast<const float*>(poly + 4 + static_cast<size_t>(i0) * 64);
    const float* p1 = reinterpret_cast<const float*>(poly + 4 + static_cast<size_t>(i1) * 64);
    const float* p2 = reinterpret_cast<const float*>(poly + 4 + static_cast<size_t>(i2) * 64);
    float d1x = p1[0] - p0[0], d1y = p1[1] - p0[1], d1z = p1[2] - p0[2];
    float d2x = p2[0] - p0[0], d2y = p2[1] - p0[1], d2z = p2[2] - p0[2];
    float cx = d1y * d2z - d1z * d2y;
    float cy = d1z * d2x - d1x * d2z;
    float cz = d1x * d2y - d1y * d2x;
    float len2 = cx * cx + cy * cy + cz * cz;
    return (len2 > 0.0000099999997f) ? (std::sqrt(len2) * 0.5f) : len2;
}

// 0x141B9477C (2328B) - CTerrainBlendMesh_TriangulatePolys
void CTerrainBlendMesh_TriangulatePolys(uint8_t* self) {
    auto* triCount = reinterpret_cast<uint32_t*>(self + 128);
    if (*triCount != 0) return;
    uint32_t polyCount = *reinterpret_cast<const uint32_t*>(self + 96);
    if (polyCount == 0) return;

    auto* polyBase = *reinterpret_cast<uint8_t**>(self + 104);
    uint32_t totalTris = 0;
    for (uint32_t i = 0; i < polyCount; ++i) {
        uint32_t n = *reinterpret_cast<const uint32_t*>(polyBase + static_cast<size_t>(i) * 2052);
        if (n > 2) totalTris += (n - 2);
    }
    if (totalTris > *reinterpret_cast<const uint32_t*>(self + 144)) {
        reinterpret_cast<void (*)(void*, uint32_t, const char*, int)>(0x141B972F0ULL)(
            triCount, totalTris, reinterpret_cast<const char*>(0x142C3CC40ULL), 0);
    }

    for (uint32_t i = 0; i < polyCount; ++i) {
        const uint8_t* poly = polyBase + static_cast<size_t>(i) * 2052;
        uint32_t n = *reinterpret_cast<const uint32_t*>(poly);
        if (n <= 2) continue;
        uint32_t nTris = n - 2;
        uint32_t bestStart = 0;
        if (nTris > 1) {
            float bestSpread = 3.402823466e+38f;
            for (uint32_t s = 0; s < n; ++s) {
                float minA = 3.402823466e+38f;
                float maxA = -3.402823466e+38f;
                uint32_t a1 = (s + 1) % n;
                uint32_t a2 = (s + 2) % n;
                for (uint32_t t = 0; t < nTris; ++t) {
                    float a = TriArea(poly, s, a1, a2);
                    minA = std::min(minA, a);
                    maxA = std::max(maxA, a);
                    a1 = (a1 + 1) % n;
                    a2 = (a2 + 1) % n;
                }
                float spread = maxA - minA;
                if (spread < bestSpread) {
                    bestSpread = spread;
                    bestStart = s;
                }
            }
        }
        uint32_t i1 = (bestStart + 1) % n;
        uint32_t i2 = (bestStart + 2) % n;
        for (uint32_t t = 0; t < nTris; ++t) {
            reinterpret_cast<void (*)(void*, uint32_t, const void*, uint32_t)>(0x141B97780ULL)(
                triCount, 1u, nullptr, 0u);
            uint32_t idx = *triCount;
            uint8_t* dst = *reinterpret_cast<uint8_t**>(self + 136) + static_cast<size_t>(idx) * 192;
            *triCount = idx + 1;
            std::memset(dst, 0, 192);
            std::memcpy(dst, poly + 4 + static_cast<size_t>(bestStart) * 64, 64);
            std::memcpy(dst + 64, poly + 4 + static_cast<size_t>(i1) * 64, 64);
            std::memcpy(dst + 128, poly + 4 + static_cast<size_t>(i2) * 64, 64);
            dst[35] = static_cast<uint8_t>(static_cast<int32_t>(*reinterpret_cast<const float*>(poly + 60 + static_cast<size_t>(bestStart) * 64) * 255.0f));
            dst[99] = static_cast<uint8_t>(static_cast<int32_t>(*reinterpret_cast<const float*>(poly + 60 + static_cast<size_t>(i1) * 64) * 255.0f));
            dst[163] = static_cast<uint8_t>(static_cast<int32_t>(*reinterpret_cast<const float*>(poly + 60 + static_cast<size_t>(i2) * 64) * 255.0f));
            i1 = (i1 + 1) % n;
            i2 = (i2 + 1) % n;
        }
    }

    uint8_t* oldPolys = *reinterpret_cast<uint8_t**>(self + 104);
    if (oldPolys) {
        reinterpret_cast<void (*)(void*, const char*, int32_t, uint32_t)>(0x14020B190ULL)(
            oldPolys, reinterpret_cast<const char*>(0x142C3E610ULL), -2, 0u);
    }
    *reinterpret_cast<uint32_t*>(self + 112) = 0;
    *reinterpret_cast<uint32_t*>(self + 96) = 0;
    *reinterpret_cast<uint8_t**>(self + 104) = nullptr;
}
