#include "wow/animation.h"
#include <cmath>
#include <cstdint>
#include <emmintrin.h>
#include <xmmintrin.h>

static inline __m128 QuatRotAxis(__m128 q, __m128 v) {
    __m128 qyzx = _mm_shuffle_ps(q, q, 201);
    __m128 qwww = _mm_shuffle_ps(q, q, 255);
    __m128 t1 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 201), q), _mm_mul_ps(qyzx, v));
    __m128 t2 = _mm_add_ps(_mm_shuffle_ps(t1, t1, 201), _mm_mul_ps(qwww, v));
    __m128 t3 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(t2, t2, 201), q), _mm_mul_ps(qyzx, t2));
    __m128 t4 = _mm_shuffle_ps(t3, t3, 201);
    return _mm_add_ps(_mm_add_ps(t4, t4), v);
}

// 0x1414AE9A0 (1893B) - RagdollSyncBonesToModel
void __fastcall RagdollSyncBonesToModel(__m128* ragdoll, uint8_t force) {
    uint64_t model = ragdoll[2].m128_u64[1];
    if (!model || !*reinterpret_cast<const uint64_t*>(model + 24)) return;
    uint64_t boneCount = ragdoll[3].m128_u64[1];
    if (!boneCount) return;
    if ((ragdoll[4].m128_i8[12] & 2) != 0 && !force) return;

    __m128 scaleVec = _mm_set1_ps(ragdoll[2].m128_f32[0]);
    const __m128 kOne  = *reinterpret_cast<const __m128*>(0x1427D6DC0ULL);
    const __m128 kTwo  = *reinterpret_cast<const __m128*>(0x1427D6E40ULL);
    const __m128 kEps  = *reinterpret_cast<const __m128*>(0x1427D6E50ULL);
    const __m128 kConj = *reinterpret_cast<const __m128*>(0x1427D6E70ULL);

    __m128 rcp = _mm_rcp_ps(scaleVec);
    __m128 mask = _mm_cmplt_ps(kEps, _mm_max_ps(_mm_sub_ps(kOne, scaleVec), scaleVec));
    __m128 invScale = _mm_or_ps(
        _mm_and_ps(_mm_mul_ps(_mm_sub_ps(kTwo, _mm_mul_ps(rcp, scaleVec)), rcp), mask),
        _mm_andnot_ps(mask, kOne));
    __m128 invQuat = _mm_xor_ps(kConj, ragdoll[1]);

    __m128 invMat[4] = {
        *reinterpret_cast<const __m128*>(0x142927A40ULL),
        *reinterpret_cast<const __m128*>(0x142927A50ULL),
        *reinterpret_cast<const __m128*>(0x142927A60ULL),
        *reinterpret_cast<const __m128*>(0x142927A70ULL)
    };

    bool useModelSpace = (*reinterpret_cast<const uint32_t*>(model + 936) & 0x4000000u) != 0;
    if (useModelSpace) {
        __m128 worldMat[4] = {
            *reinterpret_cast<const __m128*>(0x1425E82E0ULL),
            *reinterpret_cast<const __m128*>(0x1425E82F0ULL),
            *reinterpret_cast<const __m128*>(0x1425E8310ULL),
            *reinterpret_cast<const __m128*>(0x1425E8320ULL)
        };
        reinterpret_cast<void(__fastcall*)(uint64_t, __m128*)>(0x141140E10ULL)(model, worldMat);
        float l0 = std::sqrt(worldMat[0].m128_f32[0]*worldMat[0].m128_f32[0] + worldMat[0].m128_f32[1]*worldMat[0].m128_f32[1] + worldMat[0].m128_f32[2]*worldMat[0].m128_f32[2]);
        float l1 = std::sqrt(worldMat[1].m128_f32[0]*worldMat[1].m128_f32[0] + worldMat[1].m128_f32[1]*worldMat[1].m128_f32[1] + worldMat[1].m128_f32[2]*worldMat[1].m128_f32[2]);
        float l2 = std::sqrt(worldMat[2].m128_f32[0]*worldMat[2].m128_f32[0] + worldMat[2].m128_f32[1]*worldMat[2].m128_f32[1] + worldMat[2].m128_f32[2]*worldMat[2].m128_f32[2]);
        if (l0 > 1.1754944e-35f && l1 > 1.1754944e-35f && l2 > 1.1754944e-35f) {
            invMat[0] = _mm_mul_ps(_mm_set_ps(0.0f, worldMat[0].m128_f32[2], worldMat[0].m128_f32[1], worldMat[0].m128_f32[0]), _mm_set1_ps(1.0f / l0));
            invMat[1] = _mm_set_ps(0.0f, worldMat[1].m128_f32[2] / l1, worldMat[1].m128_f32[1] / l1, worldMat[1].m128_f32[0] / l1);
            invMat[2] = _mm_set_ps(0.0f, worldMat[2].m128_f32[2] / l2, worldMat[2].m128_f32[1] / l2, worldMat[2].m128_f32[0] / l2);
            __m128 tmp[4];
            __m128* inv = reinterpret_cast<__m128*(__fastcall*)(__m128*, __m128*)>(0x1423B71A0ULL)(tmp, invMat);
            invMat[0] = inv[0]; invMat[1] = inv[1]; invMat[2] = inv[2]; invMat[3] = inv[3];
        }
    }

    auto isFixed = reinterpret_cast<uint8_t(__fastcall*)(uint64_t)>(0x1423DAC20ULL);
    auto getPos  = reinterpret_cast<__m128(__fastcall*)(uint64_t)>(0x1423DAB40ULL);
    auto getRot  = reinterpret_cast<__m128(__fastcall*)(uint64_t)>(0x1423DABB0ULL);
    auto setBone = reinterpret_cast<void(__fastcall*)(uint64_t, uint16_t, float*)>(0x14114B370ULL);

    const __m128 kAxisX = *reinterpret_cast<const __m128*>(0x1427D6DE0ULL);
    const __m128 kAxisY = *reinterpret_cast<const __m128*>(0x1427D6DF0ULL);
    const __m128 kAxisZ = *reinterpret_cast<const __m128*>(0x1427D6E00ULL);
    const __m128 kSignY = *reinterpret_cast<const __m128*>(0x1427D6E80ULL);
    const __m128 kSignA = *reinterpret_cast<const __m128*>(0x1427D6E90ULL);
    const __m128 kSignB = *reinterpret_cast<const __m128*>(0x1427D6EA0ULL);
    const __m128 kSignC = *reinterpret_cast<const __m128*>(0x1427D6EB0ULL);
    const __m128 kMatId = *reinterpret_cast<const __m128*>(0x142782820ULL);
    const __m128 kMatMask = *reinterpret_cast<const __m128*>(0x1427D6E20ULL);

    uint8_t* entries = reinterpret_cast<uint8_t*>(ragdoll[3].m128_u64[0]);
    for (uint32_t i = 0; i < static_cast<uint32_t>(boneCount); ++i) {
        uint8_t* e = entries + 16ULL * i;
        uint16_t boneId = *reinterpret_cast<const uint16_t*>(e);
        if (boneId == 0xFFFFu) continue;
        uint64_t body = *reinterpret_cast<const uint64_t*>(e + 4);
        if (isFixed(body)) continue;

        __m128 relPos = _mm_sub_ps(getPos(body), ragdoll[0]);
        __m128 rot = getRot(body);
        __m128 c0, c1, c2, pos;
        if (useModelSpace) {
            __m128 bx = QuatRotAxis(rot, kAxisX);
            __m128 by = _mm_mul_ps(QuatRotAxis(rot, kAxisY), kSignY);
            __m128 bz = QuatRotAxis(rot, kAxisZ);
            pos = _mm_mul_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(relPos, relPos, 85), invMat[1]),
                _mm_mul_ps(_mm_shuffle_ps(relPos, relPos, 0), invMat[0])),
                _mm_mul_ps(_mm_shuffle_ps(relPos, relPos, 170), invMat[2])), invScale);
            c0 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(bx, bx, 170), invMat[2]),
                _mm_mul_ps(_mm_shuffle_ps(bx, bx, 85), invMat[1])),
                _mm_mul_ps(_mm_shuffle_ps(bx, bx, 0), invMat[0]));
            c1 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(by, by, 170), invMat[2]),
                _mm_mul_ps(_mm_shuffle_ps(by, by, 85), invMat[1])),
                _mm_mul_ps(_mm_shuffle_ps(by, by, 0), invMat[0]));
            c2 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(bz, bz, 170), invMat[2]),
                _mm_mul_ps(_mm_shuffle_ps(bz, bz, 85), invMat[1])),
                _mm_mul_ps(_mm_shuffle_ps(bz, bz, 0), invMat[0]));
        } else {
            __m128 q = _mm_add_ps(
                _mm_add_ps(
                    _mm_add_ps(_mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(rot, rot, 0), _mm_shuffle_ps(invQuat, invQuat, 27)), kSignC),
                               _mm_mul_ps(_mm_shuffle_ps(rot, rot, 255), invQuat)),
                    _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(rot, rot, 85), _mm_shuffle_ps(invQuat, invQuat, 78)), kSignA)),
                _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(rot, rot, 170), _mm_shuffle_ps(invQuat, invQuat, 177)), kSignB));
            __m128 q2 = _mm_add_ps(q, q);
            __m128 qq = _mm_mul_ps(q2, q);
            __m128 xy = _mm_mul_ps(_mm_shuffle_ps(q2, q2, 230), _mm_shuffle_ps(q, q, 208));
            __m128 wz = _mm_mul_ps(_mm_shuffle_ps(q2, q2, 201), _mm_shuffle_ps(q, q, 255));
            __m128 diag = _mm_sub_ps(_mm_sub_ps(kMatId, _mm_and_ps(_mm_shuffle_ps(qq, qq, 193), kMatMask)),
                _mm_and_ps(_mm_shuffle_ps(qq, qq, 218), kMatMask));
            __m128 addp = _mm_add_ps(wz, xy);
            __m128 subp = _mm_sub_ps(xy, wz);
            __m128 m0 = _mm_shuffle_ps(_mm_shuffle_ps(addp, subp, 73), _mm_shuffle_ps(addp, subp, 73), 120);
            c0 = _mm_shuffle_ps(_mm_shuffle_ps(diag, m0, 76), _mm_shuffle_ps(diag, m0, 76), 120);
            c1 = _mm_shuffle_ps(_mm_shuffle_ps(diag, m0, 237), _mm_shuffle_ps(diag, m0, 237), 114);
            c2 = _mm_shuffle_ps(_mm_shuffle_ps(_mm_shuffle_ps(addp, subp, 160), _mm_shuffle_ps(addp, subp, 160), 136), diag, 228);
            pos = _mm_mul_ps(QuatRotAxis(invQuat, relPos), invScale);
        }

        float mat4[16]{};
        mat4[0] = c0.m128_f32[0]; mat4[1] = c0.m128_f32[1]; mat4[2] = c0.m128_f32[2];
        mat4[4] = c1.m128_f32[0]; mat4[5] = c1.m128_f32[1]; mat4[6] = c1.m128_f32[2];
        mat4[8] = c2.m128_f32[0]; mat4[9] = c2.m128_f32[1]; mat4[10] = c2.m128_f32[2];
        mat4[12] = pos.m128_f32[0]; mat4[13] = pos.m128_f32[1]; mat4[14] = pos.m128_f32[2]; mat4[15] = 1.0f;
        setBone(model, boneId, mat4);
    }
}
