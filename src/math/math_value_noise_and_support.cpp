#include "wow/math.h"

#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {
namespace {

static const std::uint32_t kNoiseTable[64] = {
    0x9927148Eu, 0x08C7AAFDu, 0x1F3EE6D5u, 0xDA55BBF6u,
    0x6A4AA075u, 0xFF97BDE8u, 0x9FBC9BDEu, 0x46A18A81u,
    0x63E30B6Eu, 0x5D6C7A76u, 0xCA69D388u, 0x25B947C3u,
    0x3FA2AB83u, 0xBA7C41A6u, 0x0195ACE5u, 0xC109CF7Eu,
    0x717062D9u, 0x0205DB8Du, 0x54EF8724u, 0x3037D4C6u,
    0x7BCB1BD0u, 0xECD8E4B8u, 0xDCADCE49u, 0xC494A913u,
    0x0DAE398Fu, 0x0EDD5218u, 0x85F5FA78u, 0x6DAFD258u,
    0x3B53B2A4u, 0xBE50A551u, 0x11F42DFCu, 0xF1169848u,
    0x663DDF86u, 0x2F2E445Eu, 0x176B0736u, 0xB64C298Bu,
    0xE75F89E2u, 0xE121A7CDu, 0xED65C94Du, 0x239CEEFEu,
    0x04B77D33u, 0x402A9A9Eu, 0xF35B10B3u, 0x921C7782u,
    0x571E4E20u, 0x8C067222u, 0xFB732C67u, 0xBF0AC259u,
    0x0CF95C79u, 0x68121A28u, 0x42193474u, 0xF884C0B1u,
    0x9D15F038u, 0x6F3AF260u, 0x91EB90B4u, 0x61357F1Du,
    0x5603325Au, 0x932BC5A3u, 0x434B0F80u, 0x3CE0A8F7u,
    0x2664D196u, 0x4FCC45D7u, 0xB5E9B0C8u, 0xEA31D600u,
};

struct Vec3n {
    float x;
    float y;
    float z;
};

struct Vec4n {
    float x;
    float y;
    float z;
    float w;
};

struct RayPair {
    Vec3n origin;
    Vec3n dir;
};

struct CornerBox {
    std::uint8_t pad0[0x60];
    Vec3n corners[8];
};

struct CurveControlBank {
    std::uint8_t pad0[0x10];
    Vec3n inlinePts[1];
    Vec3n* heapPts;
    std::uint8_t pad1[0x128];
    std::int32_t inlineFlag;
};

static inline std::uint32_t RotL(std::uint32_t v, unsigned bits) {
    return (v << bits) | (v >> (32u - bits));
}

static inline std::uint32_t RotR(std::uint32_t v, unsigned bits) {
    return (v >> bits) | (v << (32u - bits));
}

static inline std::uint32_t NoiseHash1D(std::uint32_t x) {
    const std::uint32_t mixed = x ^ RotL(x, 11u) ^ RotR(x, 11u);
    return RotL(kNoiseTable[(mixed >> 18u) & 0x3Fu], 3u)
         ^ RotL(kNoiseTable[(mixed >> 12u) & 0x3Fu], 2u)
         ^ RotL(kNoiseTable[(mixed >> 6u) & 0x3Fu], 1u)
         ^ kNoiseTable[mixed & 0x3Fu];
}

static inline float BitsToFloat(std::uint32_t bits) {
    float f = 0.0f;
    std::memcpy(&f, &bits, sizeof(f));
    return f;
}

static inline float Dot4(const Vec4n& a, const Vec4n& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w;
}

static inline const Vec3n* CurveControlPtr(const CurveControlBank* bank) {
    if (bank->inlineFlag == -1) {
        return reinterpret_cast<const Vec3n*>(
            *reinterpret_cast<const std::uintptr_t*>(reinterpret_cast<const std::uint8_t*>(bank) + 0x18));
    }
    return bank->inlinePts;
}

} // namespace

// 0x14158C450 (487B)
float MathNoise_EvalCubic1D(double x) {
    std::int32_t idx = static_cast<std::int32_t>(x);
    if (-x > x) {
        idx -= 1;
    }
    const float t = static_cast<float>(x - static_cast<double>(idx));

    const std::uint32_t h0 = NoiseHash1D(static_cast<std::uint32_t>(idx));
    const std::uint32_t h1 = NoiseHash1D(static_cast<std::uint32_t>(idx + 1));

    const std::uint32_t c0 = (h0 >> 10u) & 0x3FFFC0u;
    const std::uint32_t c1 = (h1 >> 10u) & 0x3FFFC0u;

    const float s0 = BitsToFloat(c0 + 0x40400000u) - 3.0f;
    const float v0 = BitsToFloat(((h0 & 0xFFFFu) + 0x800000u) << 7u) - 3.0f;
    const float ds = BitsToFloat((c1 - c0) + 0x40400000u) - 3.0f;
    const float v1 = BitsToFloat(((h1 & 0xFFFFu) + 0x800000u) << 7u) - 3.0f;

    const float t2 = t * t;
    const float herm =
        ((t - 2.0f) * t2 + t) * v0 +
        (t2 * t - t2) * v1 +
        ((3.0f - (t + t)) * t2 * ds + s0);

    const float u = herm * 0.75f + 0.125f;
    return (3.0f - (u + u)) * (u * u);
}

// 0x141595380 (192B)
float MathGeom_TripleMinor3(
    float a0,
    float a1,
    float a2,
    float a3,
    float b0,
    float b1,
    float b2,
    float c0,
    float c1,
    float c2) {
    const float pos = a1 * b2 * c0 + a0 * b0 * c2 + a2 * b1 * c1;
    const float neg = a2 * b0 * c1 + a1 * b1 * c2 + a0 * b2 * c0;
    return pos - neg;
}

// 0x1424076A0 (190B)
std::int32_t MathGeom_ArgMaxDot3(const Vec4n verts[3], Vec4n* outBest, const Vec4n* dir) {
    std::int32_t bestIdx = 0;
    Vec4n bestVec = verts[0];
    float bestDot = Dot4(*dir, verts[0]);

    const float d1 = Dot4(*dir, verts[1]);
    if (bestDot < d1) {
        bestIdx = 1;
        bestVec = verts[1];
        bestDot = d1;
    }

    const float d2 = Dot4(*dir, verts[2]);
    if (bestDot < d2) {
        *outBest = verts[2];
        return 2;
    }

    *outBest = bestVec;
    return bestIdx;
}

// 0x1415AF670 (189B)
RayPair* MathGeom_BuildRayBetween(
    RayPair* out,
    const Vec3n* from,
    const Vec3n* to,
    bool normalize) {
    float dx = to->x - from->x;
    float dy = to->y - from->y;
    float dz = to->z - from->z;
    if (normalize) {
        const float invLen = 1.0f / std::sqrt(dx * dx + dy * dy + dz * dz);
        dx *= invLen;
        dy *= invLen;
        dz *= invLen;
    }
    out->origin = *from;
    out->dir = Vec3n{dx, dy, dz};
    return out;
}

// 0x14159CB30 (188B)
std::int32_t MathGeom_ClassifyBoxAgainstPlane(const CornerBox* box, const Vec4n* plane) {
    constexpr float kPosEps = 0.0194444433f;
    constexpr float kNegEps = -0.0194444433f;
    std::int32_t front = 0;
    std::int32_t back = 0;

    for (int i = 0; i < 8; ++i) {
        const Vec3n& c = box->corners[i];
        const float dist = plane->x * c.x + plane->y * c.y + plane->z * c.z + plane->w;
        if (dist > kPosEps) {
            ++front;
        } else if (dist < kNegEps) {
            ++back;
        } else {
            return 2;
        }
    }

    if (front == 0) {
        return 0;
    }
    return (back != 0) ? 2 : 1;
}

// 0x14158F960 (185B)
void MathCurve_EvalQuadBlend4(
    const CurveControlBank* bank,
    std::uint32_t baseIndex,
    float t,
    const float coeffs[4][4],
    Vec3n* out) {
    const Vec3n* pts = CurveControlPtr(bank);
    float accX = 0.0f;
    float accY = 0.0f;
    float accZ = 0.0f;

    for (std::uint32_t i = 0u; i < 4u; ++i) {
        const float w = (coeffs[i][0] * t + coeffs[i][1]) * t + coeffs[i][2];
        const Vec3n& p = pts[baseIndex + i];
        accX += p.x * w;
        accY += p.y * w;
        accZ += p.z * w;
    }
    out->x = accX;
    out->y = accY;
    out->z = accZ;
}

// 0x14158FCB0 (177B)
void MathCurve_EvalLinearBlend4(
    const CurveControlBank* bank,
    std::uint32_t baseIndex,
    float t,
    const float coeffs[4][2],
    Vec3n* out) {
    const Vec3n* pts = CurveControlPtr(bank);
    float accX = 0.0f;
    float accY = 0.0f;
    float accZ = 0.0f;

    for (std::uint32_t i = 0u; i < 4u; ++i) {
        const float w = coeffs[i][0] * t + coeffs[i][1];
        const Vec3n& p = pts[baseIndex + i];
        accX += p.x * w;
        accY += p.y * w;
        accZ += p.z * w;
    }
    out->x = accX;
    out->y = accY;
    out->z = accZ;
}

} // namespace wow
