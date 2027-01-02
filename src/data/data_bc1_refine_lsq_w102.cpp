#include "wow/data.h"
#include <cstdint>

static inline uint16_t ClampU16(int32_t v, int32_t hi) {
    if (v < 0) return 0;
    if (v > hi) return static_cast<uint16_t>(hi);
    return static_cast<uint16_t>(v);
}

// 0x141512410 (1877B) - Bc1RefineEndpointsLSQ
bool __fastcall Bc1RefineEndpointsLSQ(
    const uint8_t* block,
    uint16_t* outC0,
    uint16_t* outC1,
    uint32_t indices)
{
    uint16_t oldC0 = *outC0;
    uint16_t oldC1 = *outC1;
    uint16_t c0 = 0;
    uint16_t c1 = 0;

    if ((indices ^ (indices * 4u)) >= 4u) {
        const int32_t* wTbl = reinterpret_cast<const int32_t*>(0x1427DA1E8ULL);
        const int32_t* mTbl = reinterpret_cast<const int32_t*>(0x1427DA1F8ULL);

        int32_t sumR = 0, sumG = 0, sumB = 0;
        int32_t wSumR = 0, wSumG = 0, wSumB = 0;
        int32_t mat = 0;
        uint32_t bits = indices;
        const uint8_t* p = block;

        for (int row = 0; row < 2; ++row) {
            int32_t c[8];
            for (int i = 0; i < 8; ++i) {
                uint32_t idx = bits & 3u;
                bits >>= 2;
                int32_t w = wTbl[idx];
                int32_t r = p[0], g = p[1], b = p[2];
                p += 4;
                sumR += r; sumG += g; sumB += b;
                wSumR += w * r; wSumG += w * g; wSumB += w * b;
                mat += mTbl[idx];
                c[i] = idx;
            }
            (void)c;
        }

        int32_t a1 = 3 * sumR - wSumR;
        int32_t a2 = 3 * sumG - wSumG;
        int32_t a3 = 3 * sumB - wSumB;

        int32_t m00 = (mat >> 16) & 0xFFFF;
        int32_t m11 = (mat >> 8) & 0xFF;
        int32_t m01 = mat & 0xFF;
        float invDet = 0.36470589f / static_cast<float>(m00 * m11 - m01 * m01);
        float invDetG = invDet * 2.032258f;

        uint16_t r0 = ClampU16(static_cast<int32_t>(static_cast<float>(wSumR * m11 - a1 * m01) * invDet + 0.5f), 31);
        uint16_t g0 = ClampU16(static_cast<int32_t>(static_cast<float>(wSumG * m11 - a2 * m01) * invDetG + 0.5f), 63);
        uint16_t b0 = ClampU16(static_cast<int32_t>(static_cast<float>(wSumB * m11 - a3 * m01) * invDet + 0.5f), 31);
        c0 = static_cast<uint16_t>((r0 << 11) | (g0 << 5) | b0);

        uint16_t r1 = ClampU16(static_cast<int32_t>(static_cast<float>(a1 * m00 - wSumR * m01) * invDet + 0.5f), 31);
        uint16_t g1 = ClampU16(static_cast<int32_t>(static_cast<float>(a2 * m00 - wSumG * m01) * invDetG + 0.5f), 63);
        uint16_t b1 = ClampU16(static_cast<int32_t>(static_cast<float>(a3 * m00 - wSumB * m01) * invDet + 0.5f), 31);
        c1 = static_cast<uint16_t>((r1 << 11) | (g1 << 5) | b1);
    } else {
        uint64_t sr = 0, sg = 0, sb = 0;
        for (int i = 0; i < 16; ++i) {
            sr += block[4 * i + 0];
            sg += block[4 * i + 1];
            sb += block[4 * i + 2];
        }
        uint64_t avgR = (sr + 8) >> 4;
        uint64_t avgG = (sg + 8) >> 4;
        uint64_t avgB = (sb + 8) >> 4;
        const uint8_t* rb0 = reinterpret_cast<const uint8_t*>(0x14316E530ULL);
        const uint8_t* g0  = reinterpret_cast<const uint8_t*>(0x14316E730ULL);
        const uint8_t* rb1 = reinterpret_cast<const uint8_t*>(0x14316E531ULL);
        const uint8_t* g1  = reinterpret_cast<const uint8_t*>(0x14316E731ULL);
        c0 = static_cast<uint16_t>(rb0[2 * avgB] | (32u * (g0[2 * avgG] | (rb0[2 * avgR] << 6))));
        c1 = static_cast<uint16_t>(rb1[2 * avgB] | (32u * (g1[2 * avgG] | (rb1[2 * avgR] << 6))));
    }

    *outC0 = c0;
    *outC1 = c1;
    return (oldC1 != c1) || (oldC0 != c0);
}
