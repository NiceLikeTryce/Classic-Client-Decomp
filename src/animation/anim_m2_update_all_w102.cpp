#include "wow/animation.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

extern "C" {
void __fastcall fn_141150000(uint8_t* model, uint8_t* anim);
void __fastcall fn_141135F70(uint8_t* model, int a2, uint8_t* anim, int a4, int a5);
void __fastcall fn_141137250(uint8_t* model);
void __fastcall fn_1411867F0(void* ctx, int a5, int a4, int updateBones, int flag, bool farLod);
int32_t __fastcall fn_1411270E0(uint8_t* shared, uint8_t sub);
void __fastcall fn_14112DB10(uint8_t* model, uint64_t boneDef, uint64_t boneState, uint32_t boneIdx, void* ctx);
void __fastcall fn_1411849B0(uint64_t state, uint64_t bones, uint64_t t1, uint64_t t2, uint64_t dst, void* defVal, int flags);
void __fastcall fn_141185530(uint64_t state, uint64_t bones, uint64_t t1, uint64_t t2, uint64_t dst, void* defVal, int flags);
void __fastcall fn_141134190(uint8_t* model);
void __fastcall fn_141134040(uint8_t* model, void* ctx);
void __fastcall fn_141130870(uint8_t* model, void* ctx);
void __fastcall fn_141130240(uint8_t* model);
void __fastcall fn_141132C00(uint8_t* model, void* ctx);
void __fastcall fn_141131D40(uint8_t* model, void* ctx);
void* __fastcall fn_1411613F0(void* mgr);
void __fastcall fn_1414A59B0(void* mgr, void* idPtr, uint8_t flag);
void __fastcall fn_14112CDA0(uint8_t* model, void* ctx);
void __fastcall fn_14116C080(uint8_t* model, void* mat);
void __fastcall fn_141596040(void* mat);
void __fastcall fn_141596490(void* mat, void* out);
float* __fastcall fn_1415A7550(void* outBox, void* srcBox, void* xform);

extern float g_m2LodThreshold;
extern const __m128 g_identityMat4[4];
}

// 0x141131540 (1773B) - AnimM2UpdateBonesAndBounds
void __fastcall AnimM2UpdateBonesAndBounds(uint8_t* model, int a2, uint8_t* anim, int frameId, int nowMs, int throttle) {
    if ((model[8] & 1u) == 0) {
        return;
    }

    if (*reinterpret_cast<const int32_t*>(model + 824) == frameId) {
        fn_141150000(model, anim);
    } else {
        fn_141135F70(model, a2, anim, frameId, nowMs);
    }

    uint8_t* shared = *reinterpret_cast<uint8_t**>(model + 976);
    uint8_t* hdr = *reinterpret_cast<uint8_t**>(shared + 472);
    const float* bb = reinterpret_cast<const float*>(hdr + 160);
    float height = (bb[0] > bb[3] || bb[1] > bb[4] || bb[2] > bb[5]) ? 0.0f : (bb[4] - bb[1]);
    float screenRatio = (std::fabs(height) > 1.1754944e-35f)
        ? (*reinterpret_cast<const float*>(model + 1072) / height) : 0.0f;

    bool doBones = true;
    if (throttle && screenRatio > g_m2LodThreshold) {
        uint32_t dt = static_cast<uint32_t>(nowMs - *reinterpret_cast<const int32_t*>(model + 1080));
        doBones = (dt > 33u);
    }
    if (doBones) {
        *reinterpret_cast<int32_t*>(model + 1080) = nowMs;
    }

    if ((*reinterpret_cast<const uint32_t*>(shared + 16) & 0x1000u) != 0 && !model[1176]) {
        fn_141137250(model);
    }

    float lodLimit = *reinterpret_cast<const float*>(*reinterpret_cast<const uint8_t* const*>(model + 24) + 54868);
    alignas(16) uint8_t ctx[256] = {};
    fn_1411867F0(ctx, nowMs, frameId, doBones ? 1 : 0, throttle, screenRatio > lodLimit);

    if (doBones && (*reinterpret_cast<const uint32_t*>(model + 940) & 0x800u) == 0) {
        uint8_t* inst = *reinterpret_cast<uint8_t**>(model + 1536);
        uint16_t* boneArr = *reinterpret_cast<uint16_t**>(inst);
        uint64_t boneStates = *reinterpret_cast<const uint64_t*>(inst + 48);
        uint64_t boneDefs = *reinterpret_cast<const uint32_t*>(boneArr + 2) | (static_cast<uint64_t>(boneArr[1]) << 32);
        int32_t stopMask = fn_1411270E0(shared, model[833]);
        uint8_t* animatedBits = *reinterpret_cast<uint8_t**>(model + 1128);

        if ((animatedBits[0] & 1u) == 0) {
            fn_14112DB10(model, boneDefs, boneStates, 0, ctx);
        }
        uint16_t boneCount = boneArr[0];
        const uint32_t* order = *reinterpret_cast<const uint32_t* const*>(shared + 912);
        for (uint16_t i = 0; i < boneCount; ++i) {
            uint32_t idx = order ? order[i] : i;
            uint64_t bdef = boneDefs + 88ULL * idx;
            uint32_t flags = *reinterpret_cast<const uint32_t*>(bdef + 4);
            if ((flags & static_cast<uint32_t>(stopMask)) != 0) {
                break;
            }
            uint64_t bstate = boneStates + 144ULL * idx;
            if (((*reinterpret_cast<const uint32_t*>(bstate + 88) | flags) & 0x2180000u) != 0 &&
                (animatedBits[idx >> 3] & (1u << (idx & 7u))) == 0) {
                fn_14112DB10(model, bdef, bstate, idx, ctx);
            }
        }
    }

    uint16_t numTexAnim = *reinterpret_cast<const uint16_t*>(hdr + 72);
    if (numTexAnim) {
        uint8_t* inst = *reinterpret_cast<uint8_t**>(model + 1536);
        uint64_t animState = *reinterpret_cast<const uint64_t*>(inst + 56);
        uint64_t bones = *reinterpret_cast<const uint64_t*>(inst + 48);
        int flags = 0;
        if (auto* b64 = *reinterpret_cast<const uint8_t* const*>(bones + 64)) {
            flags |= 2 * (*reinterpret_cast<const uint32_t*>(b64 + 88) & 1);
        }
        if (auto* b72 = *reinterpret_cast<const uint8_t* const*>(bones + 72)) {
            flags |= 4 * (*reinterpret_cast<const uint32_t*>(b72 + 88) & 1);
        }
        uint64_t arrBase = *reinterpret_cast<const uint32_t*>(hdr + 76) |
                           (static_cast<uint64_t>(*reinterpret_cast<const uint16_t*>(hdr + 74)) << 32);
        for (uint16_t i = 0; i < numTexAnim; ++i) {
            uint64_t ta = arrBase + 40ULL * i;
            uint64_t dst = *reinterpret_cast<const uint64_t*>(model + 1192) + 32ULL * i;
            uint16_t nTrans = *reinterpret_cast<const uint16_t*>(ta + 4);
            uint64_t trArr = *reinterpret_cast<const uint32_t*>(ta + 8) |
                             (static_cast<uint64_t>(*reinterpret_cast<const uint16_t*>(ta + 6)) << 32);
            if (nTrans > 1u || (nTrans == 1u && *reinterpret_cast<const uint16_t*>(trArr) > 1u)) {
                float zero3[3] = {};
                fn_1411849B0(animState, bones, ta, ta, dst, zero3, flags);
            }
            uint16_t nRot = *reinterpret_cast<const uint16_t*>(ta + 24);
            uint64_t rArr = *reinterpret_cast<const uint32_t*>(ta + 28) |
                            (static_cast<uint64_t>(*reinterpret_cast<const uint16_t*>(ta + 26)) << 32);
            if (nRot > 1u || (nRot == 1u && *reinterpret_cast<const uint16_t*>(rArr) > 1u)) {
                float one = 1.0f;
                fn_141185530(animState, bones, ta + 20, ta + 20, dst + 20, &one, flags);
            }
        }
    }

    if (*reinterpret_cast<const uint16_t*>(hdr + 88)) fn_141134190(model);
    if (*reinterpret_cast<const uint16_t*>(hdr + 96)) fn_141134040(model, ctx);
    if (*reinterpret_cast<const uint16_t*>(hdr + 264)) fn_141130870(model, ctx);
    if (doBones) {
        if (*reinterpret_cast<const uint16_t*>(hdr + 272)) fn_141130240(model);
        if (*reinterpret_cast<const uint16_t*>(hdr + 288)) fn_141132C00(model, ctx);
    }
    *reinterpret_cast<uint32_t*>(model + 936) &= ~8u;
    if (*reinterpret_cast<const uint16_t*>(hdr + 296)) fn_141131D40(model, ctx);
    if (*reinterpret_cast<const int32_t*>(model + 1520) != -1) {
        void* mgr = fn_1411613F0(*reinterpret_cast<void**>(model + 24));
        if (mgr) {
            fn_1414A59B0(mgr, model + 1520, anim[28] & 1u);
        }
    }

    uint8_t* inst = *reinterpret_cast<uint8_t**>(model + 1536);
    if (*reinterpret_cast<const void**>(inst + 64) || *reinterpret_cast<const void**>(model + 64)) {
        fn_14112CDA0(model, ctx);
    }

    if ((*reinterpret_cast<const uint32_t*>(model + 936) & 0x800000u) != 0) {
        alignas(16) __m128 mat[4] = {
            g_identityMat4[0], g_identityMat4[1], g_identityMat4[2], g_identityMat4[3]
        };
        uint8_t xf[64] = {};
        fn_14116C080(model, mat);
        fn_141596040(mat);
        fn_141596490(mat, xf);

        float* bnd = *reinterpret_cast<float**>(model + 1504);
        float tmpBox[6] = {};
        using GetBoxFn = float* (__fastcall*)(void*, float*, uint8_t);
        const float* srcBox = reinterpret_cast<GetBoxFn>((*reinterpret_cast<void***>(model))[9])(model, tmpBox, 1);
        for (int i = 0; i < 3; ++i) {
            bnd[i] = std::fmin(bnd[i], srcBox[i]);
            bnd[i + 3] = std::fmax(bnd[i + 3], srcBox[i + 3]);
        }
        float* worldBox = fn_1415A7550(tmpBox, bnd, xf);
        std::memcpy(bnd + 6, worldBox, 24);
        float sx = bnd[9] - bnd[6];
        float sy = bnd[10] - bnd[7];
        float sz = bnd[11] - bnd[8];
        bnd[12] = (bnd[6] + bnd[9]) * 0.5f;
        bnd[13] = (bnd[7] + bnd[10]) * 0.5f;
        bnd[14] = (bnd[8] + bnd[11]) * 0.5f;
        bnd[15] = std::sqrt(sx * sx + sy * sy + sz * sz) * 0.5f;
    }
}
