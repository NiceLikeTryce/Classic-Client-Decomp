#include "wow/dxt1_color_endpoints.h"

#include <algorithm>
#include <cmath>

namespace wow {

namespace {

constexpr float kInv255Sq = 1.0f / (255.0f * 255.0f);

uint16_t PackRgb565(const Dxt1RgbaTexel& px) {
    const uint32_t r5 = (31u * px.r + 128u + ((31u * px.r + 128u) >> 8)) >> 8;
    const uint32_t g6 = (63u * px.g + 128u + ((63u * px.g + 128u) >> 8)) >> 8;
    const uint32_t b5 = (31u * px.b + 128u + ((31u * px.b + 128u) >> 8)) >> 8;
    return static_cast<uint16_t>((r5 << 11) | (g6 << 5) | b5);
}

} // namespace

uint16_t* Dxt1CompressColorEndpoints(
    const Dxt1ColorBlock4x4* block,
    uint16_t* outColorMax,
    uint16_t* outColorMin)
{
    const uint8_t* raw = &block->texels[0].r;

    int32_t minCh[3];
    int32_t maxCh[3];
    int32_t meanCh[3];

    for (int c = 0; c < 3; ++c) {
        int32_t lo = raw[c];
        int32_t hi = raw[c];
        int32_t sum = raw[c];
        for (int i = 1; i < 16; ++i) {
            const int32_t val = raw[i * 4 + c];
            sum += val;
            if (val < lo) {
                lo = val;
            } else if (val > hi) {
                hi = val;
            }
        }
        minCh[c] = lo;
        maxCh[c] = hi;
        meanCh[c] = (sum + 8) >> 4;
    }

    int32_t covRR = 0;
    int32_t covRG = 0;
    int32_t covRB = 0;
    int32_t covGG = 0;
    int32_t covGB = 0;
    int32_t covBB = 0;

    for (int i = 0; i < 16; ++i) {
        const int32_t dr = static_cast<int32_t>(block->texels[i].r) - meanCh[0];
        const int32_t dg = static_cast<int32_t>(block->texels[i].g) - meanCh[1];
        const int32_t db = static_cast<int32_t>(block->texels[i].b) - meanCh[2];
        covRR += dr * dr;
        covRG += dr * dg;
        covRB += dr * db;
        covGG += dg * dg;
        covGB += dg * db;
        covBB += db * db;
    }

    const float c00 = static_cast<float>(covRR);
    const float c01 = static_cast<float>(covRG);
    const float c02 = static_cast<float>(covRB);
    const float c11 = static_cast<float>(covGG);
    const float c12 = static_cast<float>(covGB);
    const float c22 = static_cast<float>(covBB);

    float vx = static_cast<float>(maxCh[0] - minCh[0]);
    float vy = static_cast<float>(maxCh[1] - minCh[1]);
    float vz = static_cast<float>(maxCh[2] - minCh[2]);

    // Four power-iteration steps against the covariance matrix (scaled by 1 / 255^2 per step)
    for (int iter = 0; iter < 4; ++iter) {
        const float sx = vx * kInv255Sq;
        const float sy = vy * kInv255Sq;
        const float sz = vz * kInv255Sq;
        const float nx = c00 * sx + c01 * sy + c02 * sz;
        const float ny = c01 * sx + c11 * sy + c12 * sz;
        const float nz = c02 * sx + c12 * sy + c22 * sz;
        vx = nx;
        vy = ny;
        vz = nz;
    }

    const double maxAbs = std::max({std::fabs(static_cast<double>(vx)),
                                    std::fabs(static_cast<double>(vy)),
                                    std::fabs(static_cast<double>(vz))});

    int32_t axisR = 299;
    int32_t axisG = 587;
    int32_t axisB = 114;
    if (maxAbs >= 4.0) {
        const double scale = 512.0 / maxAbs;
        axisR = static_cast<int32_t>(static_cast<double>(vx) * scale);
        axisG = static_cast<int32_t>(static_cast<double>(vy) * scale);
        axisB = static_cast<int32_t>(static_cast<double>(vz) * scale);
    }

    int32_t minDot = 0x7FFFFFFF;
    int32_t maxDot = -0x7FFFFFFF;
    const Dxt1RgbaTexel* minTexel = &block->texels[0];
    const Dxt1RgbaTexel* maxTexel = &block->texels[0];

    for (int i = 0; i < 16; ++i) {
        const Dxt1RgbaTexel& px = block->texels[i];
        const int32_t dot = axisR * px.r + axisG * px.g + axisB * px.b;
        if (dot < minDot) {
            minDot = dot;
            minTexel = &px;
        }
        if (dot > maxDot) {
            maxDot = dot;
            maxTexel = &px;
        }
    }

    *outColorMax = PackRgb565(*maxTexel);
    *outColorMin = PackRgb565(*minTexel);
    return outColorMin;
}

} // namespace wow
