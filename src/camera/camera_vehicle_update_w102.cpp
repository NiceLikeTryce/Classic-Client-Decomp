#include "wow/camera.h"

#include <cstdint>
#include <xmmintrin.h>

extern "C" {
void __fastcall fn_141431490(void* cam, float* outTarget, void* obj);
void __fastcall fn_141597EC0(void* spring, const float* target, int r8, int r9, int flag);
void* __fastcall fn_141485370(void* guid, uint64_t typeMask, const char* file, uint64_t line);
void* __fastcall WowClientDB2_GetRecord(void* db2, uint32_t id, void* unused, int* outFound);
float __fastcall fn_141430910(void* recField);
uint32_t __fastcall fn_1412B11A0(void* recField);
void* __fastcall fn_1415952C0(void* mat, void* outInv);
void __fastcall fn_141598160(void* spring, const float* target, int r8, int r9, int flag);
void __fastcall fn_141431D50(float* vec, void* attachObj);
extern void* g_vehicleCamDb2;
extern const uint32_t g_objTypeFlags[];
}

static inline void TransformVec3ByMat4(float* inoutVec, const __m128* m) {
    __m128 vx = _mm_set1_ps(inoutVec[0]);
    __m128 vy = _mm_set1_ps(inoutVec[1]);
    __m128 vz = _mm_set1_ps(inoutVec[2]);
    __m128 res = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(vy, m[1]), _mm_mul_ps(vx, m[0])),
        _mm_add_ps(_mm_mul_ps(vz, m[2]), m[3]));
    inoutVec[0] = _mm_cvtss_f32(res);
    inoutVec[1] = _mm_cvtss_f32(_mm_shuffle_ps(res, res, 85));
    inoutVec[2] = _mm_cvtss_f32(_mm_shuffle_ps(res, res, 170));
}

// 0x1414338B0 (1850B) - VehicleCameraUpdate
uint32_t __fastcall VehicleCameraUpdate(uint8_t* cam, void** targetObj, void* /*unused*/, float blend) {
    *reinterpret_cast<uint32_t*>(cam + 8) &= ~0x40u;

    float targetPos[3] = {};
    fn_141431490(cam, targetPos, targetObj);

    float one = 1.0f;
    int found = 0;
    fn_141597EC0(cam + 72, &one, 0, 0, 0);

    void** obj = targetObj ? targetObj : *reinterpret_cast<void***>(cam);
    using GetGuidFn = void* (__fastcall*)(void**);
    void* guid = (*reinterpret_cast<GetGuidFn**>(obj))[66](obj);
    uint8_t* attach = reinterpret_cast<uint8_t*>(
        fn_141485370(guid, 1, "Classic\\Source\\Object\\ObjectClient\\VehicleCamera_C.cpp", 736));

    bool useTransport = false;
    if (attach) {
        const uint64_t* g = reinterpret_cast<const uint64_t*>((*reinterpret_cast<GetGuidFn**>(obj))[66](obj));
        if (*reinterpret_cast<const uint64_t*>(cam + 200) == g[0] &&
            *reinterpret_cast<const uint64_t*>(cam + 208) == g[1] &&
            *reinterpret_cast<const void**>(attach + 59424) != nullptr) {
            useTransport = true;
        }
    }

    uint8_t* rec = reinterpret_cast<uint8_t*>(
        WowClientDB2_GetRecord(&g_vehicleCamDb2, *reinterpret_cast<const uint32_t*>(cam + 16), nullptr, &found));

    uint32_t mode = *reinterpret_cast<const uint32_t*>(cam + 168);
    if (rec && fn_141430910(rec + 24) > 0.0001f && (mode - 1u) <= 3u) {
        if (useTransport) {
            const float* tp = reinterpret_cast<const float*>(*reinterpret_cast<const uint8_t**>(attach + 59424) + 48);
            targetPos[0] -= tp[0];
            targetPos[1] -= tp[1];
            targetPos[2] -= tp[2];
        } else if (attach) {
            void** vtbl = *reinterpret_cast<void***>(attach);
            if ((g_objTypeFlags[attach[32]] & 8u) != 0) {
                float tmp[3];
                using GetPosFn = float* (__fastcall*)(void*, float*);
                const float* p = reinterpret_cast<GetPosFn>(vtbl[56])(attach, tmp);
                targetPos[0] -= p[0];
                targetPos[1] -= p[1];
                targetPos[2] -= p[2];
            } else {
                alignas(16) __m128 mat[4];
                alignas(16) __m128 invMat[4];
                using GetMatFn = void* (__fastcall*)(void*, void*);
                void* m = reinterpret_cast<GetMatFn>(vtbl[90])(attach, mat);
                const __m128* inv = reinterpret_cast<const __m128*>(fn_1415952C0(m, invMat));
                TransformVec3ByMat4(targetPos, inv);
            }
        }

        if ((cam[8] & 0x20u) != 0) {
            *reinterpret_cast<float*>(cam + 104) = targetPos[0];
            *reinterpret_cast<float*>(cam + 108) = targetPos[1];
            *reinterpret_cast<float*>(cam + 112) = targetPos[2];
            *reinterpret_cast<float*>(cam + 116) = 0.0f;
            *reinterpret_cast<float*>(cam + 120) = 0.0f;
            *reinterpret_cast<float*>(cam + 124) = 0.0f;
        } else {
            (void)fn_141430910(rec + 24);
            fn_141598160(cam + 104, targetPos, 0, 0, 0);
            targetPos[0] = *reinterpret_cast<const float*>(cam + 104);
            targetPos[1] = *reinterpret_cast<const float*>(cam + 108);
            targetPos[2] = *reinterpret_cast<const float*>(cam + 112);
        }

        if (useTransport) {
            const float* tp = reinterpret_cast<const float*>(*reinterpret_cast<const uint8_t**>(attach + 59424) + 48);
            targetPos[0] += tp[0];
            targetPos[1] += tp[1];
            targetPos[2] += tp[2];
        } else if (attach) {
            void** vtbl = *reinterpret_cast<void***>(attach);
            if ((g_objTypeFlags[attach[32]] & 8u) != 0) {
                float tmp[3];
                using GetPosFn = float* (__fastcall*)(void*, float*);
                const float* p = reinterpret_cast<GetPosFn>(vtbl[56])(attach, tmp);
                targetPos[0] += p[0];
                targetPos[1] += p[1];
                targetPos[2] += p[2];
            } else {
                alignas(16) __m128 mat[4];
                using GetMatFn = void* (__fastcall*)(void*, void*);
                const __m128* m = reinterpret_cast<const __m128*>(reinterpret_cast<GetMatFn>(vtbl[90])(attach, mat));
                TransformVec3ByMat4(targetPos, m);
            }
        }
    }

    float outPos[3] = {targetPos[0], targetPos[1], targetPos[2]};
    if ((mode - 3u) > 1u) {
        float* basePos = reinterpret_cast<float*>(cam + 24);
        if (attach) {
            basePos[0] = *reinterpret_cast<const float*>(cam + 36);
            basePos[1] = *reinterpret_cast<const float*>(cam + 40);
            basePos[2] = *reinterpret_cast<const float*>(cam + 44);
            if (useTransport) {
                const float* tp = reinterpret_cast<const float*>(*reinterpret_cast<const uint8_t**>(attach + 59424) + 48);
                basePos[0] += tp[0];
                basePos[1] += tp[1];
                basePos[2] += tp[2];
            } else {
                fn_141431D50(basePos, attach);
            }
        }

        if (mode == 1 || mode == 4) {
            outPos[0] = basePos[0];
            outPos[1] = basePos[1];
            outPos[2] = basePos[2];
        } else {
            uint32_t flagMask = ((mode - 2u) > 1u) ? 0x40000u : 0x20000u;
            if (!rec || (fn_1412B11A0(rec + 24) & flagMask) == 0) {
                outPos[0] = (targetPos[0] - basePos[0]) * blend + basePos[0];
                outPos[1] = (targetPos[1] - basePos[1]) * blend + basePos[1];
                outPos[2] = (targetPos[2] - basePos[2]) * blend + basePos[2];
            } else {
                float localTarget[3] = {targetPos[0], targetPos[1], targetPos[2]};
                if (attach) {
                    void** vtbl = *reinterpret_cast<void***>(attach);
                    if ((g_objTypeFlags[attach[32]] & 8u) != 0) {
                        float tmp[3];
                        using GetPosFn = float* (__fastcall*)(void*, float*);
                        const float* p = reinterpret_cast<GetPosFn>(vtbl[56])(attach, tmp);
                        localTarget[0] -= p[0];
                        localTarget[1] -= p[1];
                        localTarget[2] -= p[2];
                    } else {
                        alignas(16) __m128 mat[4];
                        alignas(16) __m128 invMat[4];
                        using GetMatFn = void* (__fastcall*)(void*, void*);
                        void* m = reinterpret_cast<GetMatFn>(vtbl[90])(attach, mat);
                        const __m128* inv = reinterpret_cast<const __m128*>(fn_1415952C0(m, invMat));
                        TransformVec3ByMat4(localTarget, inv);
                    }
                }

                if (blend < 0.999999f) {
                    fn_141598160(cam + 80, localTarget, 0, 0, 0);
                    float* dst = reinterpret_cast<float*>(cam + 48);
                    dst[0] = *reinterpret_cast<const float*>(cam + 80);
                    dst[1] = *reinterpret_cast<const float*>(cam + 84);
                    dst[2] = *reinterpret_cast<const float*>(cam + 88);
                    fn_141431D50(dst, attach);
                    return *reinterpret_cast<uint32_t*>(dst + 2);
                }

                *reinterpret_cast<float*>(cam + 80) = localTarget[0];
                *reinterpret_cast<float*>(cam + 84) = localTarget[1];
                *reinterpret_cast<float*>(cam + 88) = localTarget[2];
                *reinterpret_cast<float*>(cam + 92) = 0.0f;
                *reinterpret_cast<float*>(cam + 96) = 0.0f;
                *reinterpret_cast<float*>(cam + 100) = 0.0f;
            }
        }
    }

    float* dst = reinterpret_cast<float*>(cam + 48);
    dst[0] = outPos[0];
    dst[1] = outPos[1];
    dst[2] = outPos[2];
    return *reinterpret_cast<uint32_t*>(dst + 2);
}
