#include "wow/animation.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

extern "C" {
void* __fastcall fn_1401FF190(void* handle);
void __fastcall fn_1423C50D0(uint64_t bodyId);
uint32_t __fastcall fn_14046C690(void* physData);
void __fastcall fn_1414AFBE0(void* vec, uint32_t count);
void __fastcall fn_141140E10(uint8_t* model, void* mat);
__m128 __fastcall fn_1423B7450(const __m128* mat3);
uint8_t* __fastcall fn_1414A6330(void* physData, uint32_t idx);
uint8_t __fastcall fn_1414AC300(uint8_t* boneDef);
void __fastcall fn_14037CBA0(uint8_t* boneDef, uint8_t flag);
void __fastcall fn_1414AC170(uint8_t* boneDef, void* world, void* pos, void* quat, void* scale, void* outBody, uint64_t z1, int z2);
uint16_t __fastcall fn_1414AC2F0(uint8_t* boneDef);
uint8_t __fastcall fn_1423DAC20(uint64_t bodyId);
void __fastcall fn_14114B310(void* model, uint16_t boneIdx, uint64_t flags);
void __fastcall fn_1414AC280(uint8_t* boneDef, void* bodyPtr, uint16_t group, void* scale);
uint32_t __fastcall fn_1404B97E0(void* physData);
uint8_t* __fastcall fn_1414A6340(void* physData, uint32_t idx);
uint32_t __fastcall fn_1403AAA90(void* joint);
uint32_t __fastcall fn_14050E2E0(void* joint);
void __fastcall fn_14020BD90(void* ptr, const char* tag, uint64_t line);

extern const __m128 g_identityMat4[4];
extern const __m128 g_unitQuat;
extern const __m128 g_zeroVec4;
}

// 0x1414AE2B0 (1770B) - RagdollBuildBoneHierarchy
uint64_t __fastcall RagdollBuildBoneHierarchy(uint8_t* ragdoll, uint8_t* model, uint8_t* worldHandle) {
    void* world = fn_1401FF190(worldHandle);
    if (!world) {
        return 0;
    }

    uint64_t oldCount = *reinterpret_cast<const uint64_t*>(ragdoll + 56);
    if (oldCount) {
        *reinterpret_cast<uint64_t*>(ragdoll + 40) = 0;
        uint8_t* arr = *reinterpret_cast<uint8_t**>(ragdoll + 48);
        for (uint64_t i = 0; i < oldCount; ++i) {
            fn_1423C50D0(*reinterpret_cast<const uint64_t*>(arr + 16ULL * i + 4));
        }
        *reinterpret_cast<uint64_t*>(ragdoll + 56) = 0;
    }

    ragdoll[76] |= 1u;
    uint16_t group = static_cast<uint16_t>(*reinterpret_cast<const uint16_t*>(worldHandle + 16) + 1u);
    if (static_cast<uint16_t>(group - 0x4000u) > 0x800u) {
        group = 0x4000u;
    }
    *reinterpret_cast<uint16_t*>(worldHandle + 16) = group;

    *reinterpret_cast<uint8_t**>(ragdoll + 40) = model;
    if ((model[8] & 1u) == 0) {
        using InitFn = void (__fastcall*)(void*, uint64_t);
        reinterpret_cast<InitFn>((*reinterpret_cast<void***>(model))[1])(model, 0);
    }

    void* physData = *reinterpret_cast<void**>(*reinterpret_cast<uint8_t**>(model + 976) + 928);
    if (!physData) {
        return 0;
    }

    uint32_t boneCount = fn_14046C690(physData);
    fn_1414AFBE0(ragdoll + 48, boneCount);

    struct TempVec {
        uint8_t* data;
        uint64_t size;
        int64_t cap;
    } tmpBones = {};
    fn_1414AFBE0(&tmpBones, boneCount);

    alignas(16) __m128 xf[4] = {
        g_identityMat4[0], g_identityMat4[1], g_identityMat4[2], g_identityMat4[3]
    };
    fn_141140E10(model, xf);
    float rf[4][4];
    std::memcpy(rf, xf, sizeof(rf));
    if ((*reinterpret_cast<const uint32_t*>(model + 8) & 0x4000000u) != 0) {
        rf[1][0] = -rf[1][0];
        rf[1][1] = -rf[1][1];
        rf[1][2] = -rf[1][2];
    }

    __m128 pos = _mm_set_ps(rf[3][3], rf[3][2], rf[3][1], rf[3][0]);
    __m128 quat = g_unitQuat;
    float lx = std::sqrt(rf[0][0] * rf[0][0] + rf[0][1] * rf[0][1] + rf[0][2] * rf[0][2]);
    float ly = std::sqrt(rf[1][0] * rf[1][0] + rf[1][1] * rf[1][1] + rf[1][2] * rf[1][2]);
    float lz = std::sqrt(rf[2][0] * rf[2][0] + rf[2][1] * rf[2][1] + rf[2][2] * rf[2][2]);

    float scale = 1.0f;
    if (lx > 0.016f && ly > 0.016f && lz > 0.016f) {
        scale = lx;
        __m128 rx = _mm_set_ps(0.0f, rf[0][2] / lx, rf[0][1] / lx, rf[0][0] / lx);
        __m128 ry = _mm_set_ps(0.0f, rf[1][2] / ly, rf[1][1] / ly, rf[1][0] / ly);
        __m128 rz = _mm_set_ps(0.0f, rf[2][2] / lz, rf[2][1] / lz, rf[2][0] / lz);
        __m128 c = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(ry, ry, 201), rx),
                              _mm_mul_ps(_mm_shuffle_ps(rx, rx, 201), ry));
        __m128 d = _mm_mul_ps(_mm_shuffle_ps(c, c, 201), rz);
        __m128 s = _mm_shuffle_ps(d, d, 153);
        float det = _mm_cvtss_f32(d) + _mm_cvtss_f32(s) + _mm_cvtss_f32(_mm_shuffle_ps(s, s, 85));
        if (det < 0.0f) {
            rz = _mm_sub_ps(g_zeroVec4, rz);
        }
        alignas(16) __m128 basis[4] = {rx, ry, rz, g_zeroVec4};
        quat = fn_1423B7450(basis);
    }

    *reinterpret_cast<float*>(ragdoll + 32) = scale;
    __m128 scaleVec = _mm_set1_ps(scale);

    int16_t dynCount = 0;
    for (uint16_t i = 0; i < boneCount; ++i) {
        uint8_t* bdef = fn_1414A6330(physData, i);
        uint16_t* entry = reinterpret_cast<uint16_t*>(tmpBones.data + 16ULL * i);
        if (!fn_1414AC300(bdef) && !*reinterpret_cast<const void**>(bdef + 48)) {
            fn_14037CBA0(bdef, 1);
        }
        fn_1414AC170(bdef, world, &pos, &quat, &scaleVec, entry + 2, 0, 0);
        entry[0] = fn_1414AC2F0(bdef);
        entry[1] = *reinterpret_cast<const uint16_t*>(bdef + 44);
        *reinterpret_cast<uint32_t*>(entry + 6) = *reinterpret_cast<const uint32_t*>(bdef + 40);
        if (fn_1414AC300(bdef) && entry[1] == 0x8000u) {
            ++dynCount;
        }
        uint64_t bodyId = *reinterpret_cast<const uint64_t*>(entry + 2);
        if (!fn_1423DAC20(bodyId) && entry[0] != 0xFFFFu) {
            fn_14114B310(model, entry[0], 0x400000ULL);
        }
        fn_1414AC280(bdef, entry + 2, group, &scaleVec);
    }

    if (!dynCount) {
        uint16_t rootIdx = 0;
        for (uint16_t i = 0; i < boneCount; ++i) {
            uint16_t* entry = reinterpret_cast<uint16_t*>(tmpBones.data + 16ULL * i);
            uint64_t bodyId = *reinterpret_cast<const uint64_t*>(entry + 2);
            if (fn_1423DAC20(bodyId) == 1 && !dynCount) {
                rootIdx = i;
                dynCount = 1;
                entry[1] = 0x8000u;
            } else {
                entry[1] = rootIdx;
            }
        }
    }

    uint16_t outIdx = 0;
    uint8_t* dstArr = *reinterpret_cast<uint8_t**>(ragdoll + 48);
    for (uint16_t i = 0; i < boneCount; ++i) {
        uint8_t* src = tmpBones.data + 16ULL * i;
        if (fn_1423DAC20(*reinterpret_cast<const uint64_t*>(src + 4)) != 1) {
            continue;
        }
        std::memcpy(dstArr + 16ULL * outIdx, src, 16);
        int16_t tag = *reinterpret_cast<const int16_t*>(src + 2);
        if (tag & 0x4000) {
            *reinterpret_cast<uint32_t*>(ragdoll + 72) = outIdx;
        }
        ++outIdx;
        if (tag == static_cast<int16_t>(0x8000)) {
            for (uint16_t k = 0; k < boneCount; ++k) {
                uint8_t* child = tmpBones.data + 16ULL * k;
                if (fn_1423DAC20(*reinterpret_cast<const uint64_t*>(child + 4)) != 1 &&
                    *reinterpret_cast<const uint16_t*>(child + 2) == i) {
                    std::memcpy(dstArr + 16ULL * outIdx++, child, 16);
                }
            }
        }
    }

    uint32_t jointCount = fn_1404B97E0(physData);
    for (uint32_t j = 0; j < jointCount; ++j) {
        uint8_t* jt = fn_1414A6340(physData, j);
        uint32_t a = fn_1403AAA90(jt);
        uint32_t b = fn_14050E2E0(jt);
        using InitJointFn = void (__fastcall*)(void*, void*, void*, void*, void*, uint64_t, uint32_t);
        reinterpret_cast<InitJointFn>((*reinterpret_cast<void***>(jt))[1])(
            jt, world, tmpBones.data + 16ULL * a + 4, tmpBones.data + 16ULL * b + 4, &scaleVec, 0, 0);
    }

    if (tmpBones.cap >= 0) {
        fn_14020BD90(tmpBones.data, ".?AUPhysicsBone@@", 0xFFFFFFFAULL);
    }
    return 1;
}
