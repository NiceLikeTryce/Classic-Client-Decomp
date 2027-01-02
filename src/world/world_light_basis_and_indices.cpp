// Clean Tier 2 world reconstruction: spotlight basis builder and 16x16 terrain-hole-masked triangle index emitter.

#include "wow/world.h"
#include <xmmintrin.h>

#include <cmath>
#include <cstdint>

using namespace wow;

struct WorldLightVec3 {
    float x;
    float y;
    float z;
};

struct WorldSpotLight {
    WorldLightVec3 forward;
    float pad0C;
    WorldLightVec3 right;
    float pad1C;
    WorldLightVec3 up;
    float pad2C;
    WorldLightVec3 origin;
    float pad3C;
    float outerAngle;
    float innerFade;
    float range;
    float intensity;
};
static_assert(sizeof(WorldSpotLight) == 0x50, "WorldSpotLight");

extern "C" void WorldReadLightVec3(void* reader, u32 fieldId, WorldLightVec3* outVec); // 0x1414E2330
extern "C" float WorldReadLightFloat(void* reader, u32 fieldId);                       // 0x1414E23B0
extern "C" __m128 PhysSinCosSingle(__m128 _p0); // 0x142345900
static inline float Call_PhysSinCosSingle(float a0) { return _mm_cvtss_f32(PhysSinCosSingle(_mm_set_ss(a0))); }

static inline void NormalizeLightVec3(WorldLightVec3& v) {
    const float lenSq = v.x * v.x + v.y * v.y + v.z * v.z;
    if (lenSq > 1.1920929e-7f) {
        const float inv = 1.0f / std::sqrt(lenSq);
        v.x *= inv;
        v.y *= inv;
        v.z *= inv;
    }
}

static inline WorldLightVec3 CrossLightVec3(const WorldLightVec3& a, const WorldLightVec3& b) {
    return {
        a.y * b.z - a.z * b.y,
        a.z * b.x - a.x * b.z,
        a.x * b.y - a.y * b.x
    };
}

// 0x14244EB20 (1069B)
WorldSpotLight* BuildWorldSpotLightFromReader(WorldSpotLight* outLight, void* reader) {
    outLight->forward = {1.0f, 0.0f, 0.0f};
    outLight->pad0C = 0.0f;
    outLight->right = {0.0f, 1.0f, 0.0f};
    outLight->pad1C = 0.0f;
    outLight->up = {0.0f, 0.0f, 1.0f};
    outLight->pad2C = 0.0f;
    outLight->origin = {0.0f, 0.0f, 0.0f};
    outLight->pad3C = 0.0f;
    outLight->outerAngle = 0.9424778f;
    outLight->innerFade = 0.2f;
    outLight->range = 100.0f;
    outLight->intensity = 1.0f;

    WorldLightVec3 p0 = {};
    WorldLightVec3 p1 = {};
    WorldReadLightVec3(reader, 7u, &p0);
    WorldReadLightVec3(reader, 8u, &p1);
    const float roll = WorldReadLightFloat(reader, 5u);

    WorldLightVec3 fwd = {p1.x - p0.x, p1.y - p0.y, p1.z - p0.z};
    NormalizeLightVec3(fwd);

    float cosRoll = std::cos(roll);
    float sinRoll = Call_PhysSinCosSingle(roll);
    float refX = cosRoll;
    float refY = cosRoll;
    float refZ = sinRoll;
    const float dotAbs = std::fabs((fwd.x + fwd.y) * refX + fwd.z * refZ);
    if (std::fabs(dotAbs - 1.0f) < 0.01f) {
        refX = sinRoll;
        refY = sinRoll;
        refZ = cosRoll;
    }

    WorldLightVec3 refUp = {refX, refY, refZ};
    WorldLightVec3 side = CrossLightVec3(fwd, refUp);
    WorldLightVec3 up = CrossLightVec3(side, fwd);
    NormalizeLightVec3(up);
    side = CrossLightVec3(fwd, up);
    NormalizeLightVec3(side);

    outLight->forward = fwd;
    outLight->right = side;
    outLight->up = up;
    outLight->origin = p0;

    float outer = WorldReadLightFloat(reader, 4u);
    if (outer < 0.0f) {
        outer = 0.0f;
    } else if (outer > 6.2831855f) {
        outer = 6.2831855f;
    }
    outLight->outerAngle = outer;

    float inner = WorldReadLightFloat(reader, 3u);
    outLight->innerFade = (inner < 0.0f) ? 0.0f : inner;

    float range = WorldReadLightFloat(reader, 2u);
    outLight->range = (range < 0.0f) ? 0.0f : range;
    return outLight;
}

static inline void EmitQuadFan(u16*& dst, u16 center, u16 tl, u16 tr, u16 bl, u16 br) {
    dst[0] = center; dst[1] = tr; dst[2] = tl;
    dst[3] = center; dst[4] = br; dst[5] = tr;
    dst[6] = center; dst[7] = bl; dst[8] = br;
    dst[9] = center; dst[10] = tl; dst[11] = bl;
    dst += 12;
}

// 0x141B3FEA0 (988B)
void BuildTerrainChunkIndices(void*, const u16* holeMask, void*, u16* outIndices) {
    u16 outerIdx = 0;
    u16 innerIdx = 0x121;
    u16* dst = outIndices;

    for (u32 rowPair = 0; rowPair < 16; rowPair += 2) {
        const u16 rowDelta = static_cast<u16>(innerIdx - outerIdx);
        const u16 off0 = static_cast<u16>(rowDelta - 0x23);
        const u16 off1 = static_cast<u16>(rowDelta - 0x22);
        const u16 off2 = static_cast<u16>(rowDelta - 0x13);
        const u16 off3 = static_cast<u16>(rowDelta - 0x12);
        u16 base = static_cast<u16>(outerIdx + 0x23);
        u16 bit = 1;

        for (u32 colPair = 0; colPair < 8; ++colPair) {
            if (holeMask == nullptr || (holeMask[rowPair] & bit) == 0) {
                EmitQuadFan(dst, static_cast<u16>(base + off0),
                            static_cast<u16>(base - 0x23), static_cast<u16>(base - 0x22),
                            static_cast<u16>(base - 0x12), static_cast<u16>(base - 0x11));
            }
            const u16 bitNext = static_cast<u16>((bit << 1) | (bit >> 15));
            if (holeMask == nullptr || (holeMask[rowPair] & bitNext) == 0) {
                EmitQuadFan(dst, static_cast<u16>(base + off1),
                            static_cast<u16>(base - 0x22), static_cast<u16>(base - 0x21),
                            static_cast<u16>(base - 0x11), static_cast<u16>(base - 0x10));
            }
            if (holeMask == nullptr || (holeMask[rowPair + 1] & bit) == 0) {
                EmitQuadFan(dst, static_cast<u16>(base + off2),
                            static_cast<u16>(base - 0x12), static_cast<u16>(base - 0x11),
                            static_cast<u16>(base - 0x01), base);
            }
            if (holeMask == nullptr || (holeMask[rowPair + 1] & bitNext) == 0) {
                EmitQuadFan(dst, static_cast<u16>(base + off3),
                            static_cast<u16>(base - 0x11), static_cast<u16>(base - 0x10),
                            base, static_cast<u16>(base + 0x01));
            }
            base = static_cast<u16>(base + 2);
            bit = static_cast<u16>((bit << 2) | (bit >> 14));
        }

        outerIdx = static_cast<u16>(outerIdx + 0x22);
        innerIdx = static_cast<u16>(innerIdx + 0x20);
    }
}