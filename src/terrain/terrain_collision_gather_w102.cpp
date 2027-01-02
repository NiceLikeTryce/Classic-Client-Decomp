#include "wow/terrain.h"
#include <cstdint>
#include <xmmintrin.h>

struct CollisionTriQuery {
    float center[3];
    int32_t flags;
    float radius;
    float pad20;
    uint32_t count;
    float paramA;
    float paramB;
    float paramC;
    float expireTime;
    int32_t mode;
    uint32_t triCount;
    uint8_t* triData;
    uint32_t pad56;
    uint32_t triCap;
    uint32_t pad64;
    uint32_t triGranularity;
};

struct CollisionMeshEntry {
    __m128* xform;      // +0 (4x __m128 rows)
    float* verts;       // +8 (stride 3 floats)
    uint64_t pad16;
    float* zTable;      // +24 (optional separate z array)
    uint64_t pad32;
    uint16_t* indices;  // +40
    uint8_t pad48[10];
    uint16_t triCount;  // +58
};

static inline void TransformVec3(const __m128* m, float x, float y, float z, float* out) {
    __m128 p = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_set1_ps(y), m[1]), _mm_mul_ps(_mm_set1_ps(x), m[0])),
        _mm_add_ps(_mm_mul_ps(_mm_set1_ps(z), m[2]), m[3]));
    reinterpret_cast<void(__fastcall*)(float*, __m128*)>(0x14159B130ULL)(out, &p);
}

// 0x141AF8E40 (1899B) - CollisionGatherSphereTriangles
uint32_t __fastcall CollisionGatherSphereTriangles(
    uint64_t a1,
    uint64_t collisionWorld,
    CollisionTriQuery* outQuery,
    const float* center,
    int32_t flags,
    float radius,
    float paramA,
    float scale,
    float ratio,
    int32_t isAltMode)
{
    (void)a1;
    int32_t mode = isAltMode ? 1 : 0;
    outQuery->mode = mode;
    outQuery->center[0] = center[0];
    outQuery->center[1] = center[1];
    outQuery->center[2] = center[2];
    outQuery->flags = flags;
    outQuery->radius = radius;
    outQuery->count = 0;
    outQuery->paramA = paramA;

    float kFactors[2] = { 0.4f, 0.4f };
    float k = kFactors[mode];
    float dist = scale * ratio;
    float queryRadius = dist + radius;

    outQuery->pad20 = dist / scale;
    outQuery->paramB = paramA / (k * scale);
    outQuery->paramC = paramA / ((k - 1.0f) * scale);
    outQuery->expireTime = reinterpret_cast<float(__fastcall*)()>(0x14097B690ULL)() + scale;

    float box[6] = {
        center[0] - queryRadius, center[1] - queryRadius, center[2] - 1.0f,
        center[0] + queryRadius, center[1] + queryRadius, center[2] + 1.0f
    };

    uint32_t* arr = &outQuery->triCount;
    reinterpret_cast<void(__fastcall*)(uint32_t*, uint32_t)>(0x140238630ULL)(arr, 0);

    static thread_local uint8_t scratchBuf[0x2D900];
    uint8_t* ctx = scratchBuf + 0x2D800;
    *reinterpret_cast<__m128*>(ctx + 0x30) = *reinterpret_cast<const __m128*>(0x1425E8310ULL);
    *reinterpret_cast<__m128*>(ctx + 0x40) = *reinterpret_cast<const __m128*>(0x1425E8320ULL);
    *reinterpret_cast<__m128*>(ctx + 0x50) = _mm_setzero_ps();
    *reinterpret_cast<float*>(ctx + 0x60) = 1.0f;
    *reinterpret_cast<uint64_t*>(ctx + 0x14) = 0x3F800000ULL;
    *reinterpret_cast<int32_t*>(ctx + 0x1C) = 0;
    *reinterpret_cast<uint8_t**>(ctx + 0x00) = scratchBuf;
    *reinterpret_cast<uint8_t**>(ctx + 0x08) = scratchBuf + 0x6000;
    *reinterpret_cast<uint32_t*>(ctx + 0x10) = 0;
    *reinterpret_cast<uint64_t*>(ctx + 0x18) = 0;

    reinterpret_cast<void(__fastcall*)(uint64_t, float*, uint8_t*, uint32_t)>(0x141AB7FC0ULL)(
        collisionWorld, box, scratchBuf, 0x20000);

    uint32_t meshCount = *reinterpret_cast<uint32_t*>(ctx + 0x18);
    CollisionMeshEntry* entries = reinterpret_cast<CollisionMeshEntry*>(scratchBuf + 0x6000);

    for (uint32_t i = 0; i < meshCount; ++i) {
        const CollisionMeshEntry& e = entries[i];
        uint32_t baseCount = outQuery->triCount;
        uint32_t needed = baseCount + 3u * e.triCount;
        if (needed > baseCount) {
            if (needed > outQuery->triCap) {
                uint32_t gran = outQuery->triGranularity;
                if (!gran) {
                    if (needed >= 21u) {
                        outQuery->triGranularity = 21;
                        gran = 21;
                    } else {
                        gran = needed;
                        for (uint32_t t = needed & (needed - 1u); t; t &= t - 1u) gran = t;
                        if (!gran) gran = 1;
                    }
                }
                uint32_t newCap = needed;
                if (needed % gran) newCap = needed + gran - (needed % gran);
                uint8_t* oldData = outQuery->triData;
                outQuery->triCap = newCap;
                outQuery->triData = nullptr;
                if (newCap) {
                    outQuery->triData = reinterpret_cast<uint8_t*(__fastcall*)(uint32_t, int32_t, uint64_t, int32_t, int32_t, int32_t)>(0x14020BCA0ULL)(
                        12u * newCap, 8, 0, 0, -7, 0);
                }
                if (oldData) {
                    uint32_t copyN = (newCap < baseCount) ? newCap : baseCount;
                    for (uint32_t k = 0; k < copyN; ++k) {
                        uint8_t* dst = outQuery->triData + 12ULL * k;
                        uint8_t* src = oldData + 12ULL * k;
                        *reinterpret_cast<uint64_t*>(dst) = *reinterpret_cast<uint64_t*>(src);
                        *reinterpret_cast<uint32_t*>(dst + 8) = *reinterpret_cast<uint32_t*>(src + 8);
                    }
                    reinterpret_cast<void(__fastcall*)(void*, const char*, int64_t)>(0x14020BD90ULL)(
                        oldData, reinterpret_cast<const char*>(0x142BE5C70ULL), -2);
                }
            }
            for (uint32_t k = outQuery->triCount; k < needed; ++k) {
                uint8_t* dst = outQuery->triData + 12ULL * k;
                *reinterpret_cast<uint64_t*>(dst) = 0;
                *reinterpret_cast<uint32_t*>(dst + 8) = 0;
            }
        }
        outQuery->triCount = needed;

        float* outV = reinterpret_cast<float*>(outQuery->triData + 12ULL * baseCount);
        const uint16_t* idx = e.indices;
        for (uint16_t t = 0; t < e.triCount; ++t) {
            uint16_t i0 = idx[0], i1 = idx[1], i2 = idx[2];
            idx += 3;
            if (e.zTable) {
                TransformVec3(e.xform, e.verts[3 * i0], e.verts[3 * i0 + 1], e.zTable[i0], outV);
                TransformVec3(e.xform, e.verts[3 * i1], e.verts[3 * i1 + 1], e.zTable[i1], outV + 3);
                TransformVec3(e.xform, e.verts[3 * i2], e.verts[3 * i2 + 1], e.zTable[i2], outV + 6);
            } else {
                TransformVec3(e.xform, e.verts[3 * i0], e.verts[3 * i0 + 1], e.verts[3 * i0 + 2], outV);
                TransformVec3(e.xform, e.verts[3 * i1], e.verts[3 * i1 + 1], e.verts[3 * i1 + 2], outV + 3);
                TransformVec3(e.xform, e.verts[3 * i2], e.verts[3 * i2 + 1], e.verts[3 * i2 + 2], outV + 6);
            }
            outV += 9;
        }
    }
    return meshCount;
}
