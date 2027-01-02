#include "wow/render.h"

#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

namespace {

using GetXformFn = void (*)(int64_t, void*);
using CopyMat33Fn = void (*)(void*, const void*);
using XformPtFn = void (*)(void*, const void*);
using QueryLightFn = uint32_t (*)(int64_t, void*, void*, void*, void*);
using QueryLight2Fn = void (*)(int64_t, void*, void*);
using GetVecFn = float* (*)(int64_t);
using GetFloatFn = double (*)(int64_t);
using LookupEnvFn = int64_t (*)(int64_t, int64_t, int64_t);
using StoreLightFn = int64_t (*)(int64_t, const void*);
using SetupFogFn = void (*)(int64_t*, int64_t, int64_t);
using GetTexFn = uint64_t* (*)(int64_t*, void*);
using SetupShadowFn = int64_t (*)(uint64_t, int64_t, int64_t);

const auto fn_getXform = reinterpret_cast<GetXformFn>(0x141A68FE0ULL);
const auto fn_copyMat33 = reinterpret_cast<CopyMat33Fn>(0x1415A0260ULL);
const auto fn_xformPt = reinterpret_cast<XformPtFn>(0x14159B130ULL);
const auto fn_queryLight = reinterpret_cast<QueryLightFn>(0x1411516B0ULL);
const auto fn_queryLight2 = reinterpret_cast<QueryLight2Fn>(0x141151640ULL);
const auto fn_getPos = reinterpret_cast<GetVecFn>(0x141A99260ULL);
const auto fn_getScale = reinterpret_cast<GetFloatFn>(0x141A99250ULL);
const auto fn_getDir = reinterpret_cast<GetVecFn>(0x141A99280ULL);
const auto fn_lookupEnv = reinterpret_cast<LookupEnvFn>(0x14238B120ULL);
const auto fn_storeLight = reinterpret_cast<StoreLightFn>(0x1414FD0F0ULL);
const auto fn_setupFog = reinterpret_cast<SetupFogFn>(0x141502DF0ULL);
const auto fn_getTex = reinterpret_cast<GetTexFn>(0x1403E9FB0ULL);
const auto fn_setupShadow = reinterpret_cast<SetupShadowFn>(0x1415078D0ULL);

static const float* const g_idMat = reinterpret_cast<const float*>(0x1425E82E0ULL);
static const float* const g_defVec = reinterpret_cast<const float*>(0x1426B6140ULL);
static const float* const g_defLight = reinterpret_cast<const float*>(0x1427B9D30ULL);
static const float* const g_tailVec = reinterpret_cast<const float*>(0x1425E8330ULL);
static const void* const g_refDir = reinterpret_cast<const void*>(0x142BACDF8ULL);
static const uint32_t* const g_flagA = reinterpret_cast<const uint32_t*>(0x142BACA3CULL);
static const uint32_t* const g_flagB = reinterpret_cast<const uint32_t*>(0x14316C2E8ULL);

} // namespace

// 0x141A81630 (1726B) - RenderSceneUploadObjectLighting
int64_t RenderSceneUploadObjectLighting(int64_t* cmd, int64_t dst, int64_t obj, int64_t fogArg, int64_t shadowArg, int32_t useLight) {
    auto vtbl = *reinterpret_cast<void***>(cmd);
    using MapCbFn = void* (*)(int64_t*, uint64_t, uint64_t, uint64_t);
    using UnmapCbFn = void (*)(int64_t*, uint64_t, uint64_t);

    int64_t res = 0;
    if (useLight) {
        float xform[16];
        std::memcpy(xform, g_idMat, 64);
        fn_getXform(obj, xform);
        float m[9];
        fn_copyMat33(m, xform);

        float refDir[3]{}, zeroPt[3]{};
        fn_xformPt(refDir, g_refDir);
        float d0 = refDir[1] * m[3] + refDir[0] * m[0] + refDir[2] * m[6];
        float d1 = refDir[1] * m[4] + refDir[0] * m[1] + refDir[2] * m[7];
        float d2 = refDir[1] * m[5] + refDir[0] * m[2] + refDir[2] * m[8];

        float cb[36]{};
        if (fn_queryLight(obj + 2256, zeroPt, cb, cb + 16, cb + 20)) {
            fn_queryLight2(obj + 2256, cb + 4, cb + 8);
            cb[12] = zeroPt[1] * m[3] + zeroPt[0] * m[0] + zeroPt[2] * m[6];
            cb[13] = zeroPt[1] * m[4] + zeroPt[0] * m[1] + zeroPt[2] * m[7];
            cb[14] = zeroPt[1] * m[5] + zeroPt[0] * m[2] + zeroPt[2] * m[8];
            cb[15] = 1.0f;
            cb[32] = d0; cb[33] = d1; cb[34] = d2; cb[35] = 0.0f;
        } else {
            std::memcpy(cb, g_defVec, 16);
            std::memcpy(cb + 4, g_defVec, 16);
            std::memcpy(cb + 8, g_defVec, 16);
            std::memcpy(cb + 12, g_idMat, 16);
            std::memcpy(cb + 32, g_idMat + 8, 16);
        }
        reinterpret_cast<uint32_t*>(cb)[25] = *g_flagA;
        void* p8 = reinterpret_cast<MapCbFn>(vtbl[43])(cmd, 2, 8, 144);
        std::memcpy(p8, cb, 144);
        reinterpret_cast<UnmapCbFn>(vtbl[44])(cmd, 2, 8);
        std::memcpy(reinterpret_cast<void*>(dst + 192), cb + 12, 16);

        int64_t comp = *reinterpret_cast<const int64_t*>(obj + 56);
        const float* pos = fn_getPos(comp);
        double sc = fn_getScale(comp);
        const float* dir = fn_getDir(comp);
        float rx = dir[0] * m[0] + dir[1] * m[3] + dir[2] * m[6];
        float ry = dir[0] * m[1] + dir[1] * m[4] + dir[2] * m[7];
        float rz = dir[0] * m[2] + dir[1] * m[5] + dir[2] * m[8];
        auto* p7 = reinterpret_cast<float*>(reinterpret_cast<MapCbFn>(vtbl[43])(cmd, 2, 7, 32));
        p7[0] = rx; p7[1] = ry; p7[2] = rz; p7[3] = static_cast<float>(sc);
        p7[4] = pos[0]; p7[5] = pos[1]; p7[6] = pos[2]; p7[7] = 1.0f;
        reinterpret_cast<UnmapCbFn>(vtbl[44])(cmd, 2, 7);

        float cb3[12]{};
        if (*reinterpret_cast<const uint8_t*>(obj + 946)) {
            int32_t env = *reinterpret_cast<const int32_t*>(
                fn_lookupEnv(*reinterpret_cast<const int64_t*>(obj + 40), obj + 160, 0) + 84);
            cb3[0] = static_cast<float>(env);
            cb3[1] = static_cast<float>(env);
            cb3[2] = static_cast<float>(env);
        } else {
            std::memcpy(cb3, g_defLight, 16);
        }
        reinterpret_cast<uint32_t*>(cb3)[7] = *g_flagB;
        void* p3 = reinterpret_cast<MapCbFn>(vtbl[43])(cmd, 2, 3, 48);
        std::memcpy(p3, cb3, 48);
        reinterpret_cast<UnmapCbFn>(vtbl[44])(cmd, 2, 3);
        fn_storeLight(dst, cb3);
        fn_setupFog(cmd, fogArg, dst + 256);
        uint8_t tmp[8]{};
        uint64_t* tx = fn_getTex(cmd, tmp);
        res = fn_setupShadow(*tx, shadowArg, dst + 272);
    } else {
        float cb3[12]{};
        std::memcpy(cb3, g_defLight, 16);
        reinterpret_cast<uint32_t*>(cb3)[7] = *g_flagB;
        void* p3 = reinterpret_cast<MapCbFn>(vtbl[43])(cmd, 2, 3, 48);
        std::memcpy(p3, cb3, 48);
        reinterpret_cast<UnmapCbFn>(vtbl[44])(cmd, 2, 3);
        res = fn_storeLight(dst, cb3);
    }
    std::memcpy(reinterpret_cast<void*>(dst + 336), g_tailVec, 16);
    return res;
}

} // namespace wow
