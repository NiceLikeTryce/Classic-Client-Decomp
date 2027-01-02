#include "wow/math.h"

#include <cmath>
#include <cstdint>

extern const std::int16_t g_idctScaleTable[]; // 0x14293C010 (shared math ref if needed)

namespace wow::math::leaves {

struct Segment3D {
    float startX;
    float startY;
    float startZ;
    float endX;
    float endY;
    float endZ;
};

struct Aabb3D {
    float minXYZ[3];
    float maxXYZ[3];
};

struct ButterflyState {
    std::int32_t count;
    std::int32_t pad04;
    const float* twiddles;
    const std::int32_t* indices;
};

} // namespace wow::math::leaves

using namespace wow::math::leaves;

// 0x14232AA20 (645B)
void Idct8_FixedPoint1D(const std::int16_t in[8], std::int16_t out[8]) {
    std::int32_t s0 = in[0];
    std::int32_t s1 = in[1];
    std::int32_t s2 = in[2];
    std::int32_t s3 = in[3];
    std::int32_t s4 = in[4];
    std::int32_t s5 = in[5];
    std::int32_t s6 = in[6];
    std::int32_t s7 = in[7];

    if ((s0 | s1 | s2 | s3 | s4 | s5 | s6 | s7) == 0) {
        for (int i = 0; i < 8; ++i) {
            out[i] = 0;
        }
        return;
    }

    std::int32_t p0 = s7 * 0x3FB1 + s0 * 0x0646;
    std::int32_t p1 = s7 * 0x0646 - s0 * 0x3FB1;
    std::int32_t p2 = s5 * 0x3871 + s2 * 0x1E2B;
    std::int32_t p3 = s5 * 0x1E2B - s2 * 0x3871;
    std::int32_t p4 = s4 * 0x3179 + s3 * 0x289A;
    std::int32_t p5 = s3 * 0x3179 - s4 * 0x289A;
    std::int32_t p6 = s6 * 0x3D3F + s1 * 0x1294;
    std::int32_t p7 = s1 * 0x3D3F - s6 * 0x1294;

    std::int32_t q0 = (p0 + p4 + 0x2000) >> 14;
    std::int32_t q1 = (p0 - p4 + 0x2000) >> 14;
    std::int32_t q2 = (p1 + p5 + 0x2000) >> 14;
    std::int32_t q3 = (p1 - p5 + 0x2000) >> 14;
    std::int32_t q4 = (p2 + p6 + 0x2000) >> 14;
    std::int32_t q5 = (p2 - p6 + 0x2000) >> 14;
    std::int32_t q6 = (p3 + p7 + 0x2000) >> 14;
    std::int32_t q7 = (p3 - p7 + 0x2000) >> 14;

    std::int32_t r0 = q1 * 0x3B21 + q3 * 0x187E;
    std::int32_t r1 = q1 * 0x187E - q3 * 0x3B21;
    std::int32_t r2 = q7 * 0x3B21 - q5 * 0x187E;
    std::int32_t r3 = q5 * 0x3B21 + q7 * 0x187E;

    std::int32_t t0 = q0 - q4;
    std::int32_t t1 = q2 - q6;
    std::int32_t t2 = (r0 - r2 + 0x2000) >> 14;
    std::int32_t t3 = (r1 - r3 + 0x2000) >> 14;

    out[0] = static_cast<std::int16_t>(q0 + q4);
    out[1] = static_cast<std::int16_t>(-((r0 + r2 + 0x2000) >> 14));
    out[2] = static_cast<std::int16_t>(((t2 + t3) * 0x2D41 + 0x2000) >> 14);
    out[3] = static_cast<std::int16_t>(-(((t0 + t1) * 0x2D41 + 0x2000) >> 14));
    out[4] = static_cast<std::int16_t>(((t0 - t1) * 0x2D41 + 0x2000) >> 14);
    out[5] = static_cast<std::int16_t>(-(((t2 - t3) * 0x2D41 + 0x2000) >> 14));
    out[6] = static_cast<std::int16_t>((r1 + r3 + 0x2000) >> 14);
    out[7] = static_cast<std::int16_t>(-(q2 + q6));
}

// 0x1415A9E40 (502B)
std::int32_t Segment3D_IntersectAabb(const Segment3D* seg, const Aabb3D* box, float* outTMin, float* outTMax) {
    constexpr float kEps = 1.1920928955078125e-07f; // 0x34000000
    float dx = seg->endX - seg->startX;
    float dy = seg->endY - seg->startY;
    float dz = seg->endZ - seg->startZ;
    float lenSq = dx * dx + dy * dy + dz * dz;
    if (lenSq < kEps) {
        return 0;
    }

    float len = std::sqrt(lenSq);
    float invLen = 1.0f / len;
    float dir[3] = { dx * invLen, dy * invLen, dz * invLen };
    float origin[3] = { seg->startX, seg->startY, seg->startZ };

    float tMin = -3.4028234663852886e+38f;
    float tMax = 3.4028234663852886e+38f;

    for (std::uint32_t axis = 0; axis < 3; ++axis) {
        float d = dir[axis];
        if (std::fabs(d) > kEps) {
            float invD = 1.0f / d;
            float t0 = (box->minXYZ[axis] - origin[axis]) * invD;
            float t1 = (box->maxXYZ[axis] - origin[axis]) * invD;
            if (t0 > t1) {
                float tmp = t0;
                t0 = t1;
                t1 = tmp;
            }
            if (t0 > tMin) {
                tMin = t0;
            }
            if (t1 < tMax) {
                tMax = t1;
            }
            if (tMin > tMax || tMax < 0.0f) {
                return 0;
            }
        } else if (origin[axis] < box->minXYZ[axis] || origin[axis] > box->maxXYZ[axis]) {
            return 0;
        }
    }

    tMin *= invLen;
    tMax *= invLen;
    bool hitMin = (tMin >= 0.0f && tMin <= 1.0f);
    bool hitMax = (tMax >= 0.0f && tMax <= 1.0f);
    if (!hitMin && !hitMax) {
        return 0;
    }
    if (hitMin && hitMax) {
        *outTMin = tMin;
        *outTMax = tMax;
        return 2;
    }
    float hitT = hitMin ? tMin : tMax;
    *outTMin = hitT;
    *outTMax = hitT;
    return 1;
}

// 0x141D7D230 (456B)
void Complex_ApplyPairedButterfly(const ButterflyState* state, float* out) {
    std::int32_t count = state->count;
    const float* tw = state->twiddles + count;
    const float* mid = out + (count / 2);
    const std::int32_t* idx = state->indices;
    float* dst = out;
    float* dstTail = out + count;
    for (std::int32_t i = 0; i < count; i += 4) {
        std::int32_t i0 = idx[0];
        std::int32_t i1 = idx[1];
        float a0 = mid[i0];
        float a1 = mid[i0 + 1];
        float b0 = mid[i1];
        float b1 = mid[i1 + 1];
        float w0 = tw[0];
        float w1 = tw[1];

        float sumR = (a0 + b0) * 0.5f;
        float sumI = (a1 + b1) * 0.5f;
        float difR = a0 - b0;
        float difI = a1 - b1;
        float tr = w0 * (a0 + b0) + w1 * difI;
        float ti = w1 * (a0 + b0) - w0 * difI;

        dst[0] = sumI + tr;
        dst[1] = ti + sumR;
        dstTail[-2] = sumI - tr;
        dstTail[-1] = ti - sumR;

        (void)difR;
        idx += 2;
        tw += 2;
        dst += 2;
        dstTail -= 2;
    }
}
