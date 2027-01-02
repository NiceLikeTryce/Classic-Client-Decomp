#include "wow/camera.h"

#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using GetRosterFn = void (*)(void*, void*, void*);
using VisitPlayersFn = void (*)(int64_t, void*);
using CopySmartVecFn = void (*)(int64_t, void*);
using BuildBasisFn = void (*)(void*);
using WorldClipFn = uint8_t (*)(int64_t, int64_t, int64_t, int32_t, int64_t, uint64_t);
using ComputeTargetFn = void (*)(float*, void*, int64_t);
using SetCamDirFn = void (*)(int64_t, const float*);
using ApplyCamRotFn = void (*)(int64_t, int64_t, int64_t, void*);
using SetCamPosFn = void (*)(int64_t, int64_t);
using FreeFn = void (*)(int64_t, const char*, uint32_t);

const auto fn_getRoster = reinterpret_cast<GetRosterFn>(0x141683F90ULL);
const auto fn_visitPlayers = reinterpret_cast<VisitPlayersFn>(0x14167B770ULL);
const auto fn_copySmartVec = reinterpret_cast<CopySmartVecFn>(0x14167E550ULL);
const auto fn_buildBasis = reinterpret_cast<BuildBasisFn>(0x1415A1480ULL);
const auto fn_worldClip = reinterpret_cast<WorldClipFn>(0x141A4F6A0ULL);
const auto fn_computeTarget = reinterpret_cast<ComputeTargetFn>(0x141680E00ULL);
const auto fn_setCamDir = reinterpret_cast<SetCamDirFn>(0x141956540ULL);
const auto fn_applyCamRot = reinterpret_cast<ApplyCamRotFn>(0x1415A2F20ULL);
const auto fn_setCamPos = reinterpret_cast<SetCamPosFn>(0x14195D450ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);

static void* const g_commentatorMgr = reinterpret_cast<void*>(0x1431A6AC0ULL);
static const int64_t* const g_worldMgr = reinterpret_cast<const int64_t*>(0x1432545F8ULL);
static const float* const g_idMat = reinterpret_cast<const float*>(0x1425E82E0ULL);
const char* const kTagSmartCam = reinterpret_cast<const char*>(0x142C313A0ULL);

struct SmartVec {
    int64_t ptr;
    int64_t count;
    int64_t cap;
};

} // namespace

// 0x14168BCB0 (1735B) - CameraCommentatorSmartUpdate
void CameraCommentatorSmartUpdate(int64_t cam, int64_t targetCam, float dt) {
    auto* c = reinterpret_cast<uint8_t*>(cam);
    auto* cf = reinterpret_cast<float*>(cam);
    if (c[154]) {
        if (cf[16] == 0.0f && cf[17] == 0.0f && cf[18] == 0.0f && cf[3] == 0.0f) {
            cf[10] = 0.0f; cf[11] = 0.0f; cf[12] = 0.0f;
            return;
        }
        c[154] = 0;
    }

    int64_t outA = 0, outB = 0;
    fn_getRoster(g_commentatorMgr, &outA, &outB);
    if (outB) {
        auto* teamCounts = reinterpret_cast<uint32_t*>(outB + 40);
        for (int t = 0; t < 2; ++t) {
            uint32_t cnt = teamCounts[t * 6];
            uint64_t base = *reinterpret_cast<const uint64_t*>(teamCounts + t * 6 - 2);
            for (uint32_t i = 0; i < cnt; ++i) {
                uint64_t p = base + 432ULL * i;
                auto* pf = reinterpret_cast<float*>(p);
                uint64_t fg0 = *reinterpret_cast<const uint64_t*>(c + 112);
                uint64_t fg1 = *reinterpret_cast<const uint64_t*>(c + 120);
                float w;
                if (fg0 || fg1) {
                    w = (fg0 == *reinterpret_cast<const uint64_t*>(p) &&
                         fg1 == *reinterpret_cast<const uint64_t*>(p + 8)) ? cf[42] : 0.0f;
                } else {
                    pf[30] = 1.0f;
                    w = pf[30];
                    for (int k = 0; k < 2; ++k) {
                        const auto* g = reinterpret_cast<const uint64_t*>(c + 80 + k * 16);
                        if (g[0] == *reinterpret_cast<const uint64_t*>(p) &&
                            g[1] == *reinterpret_cast<const uint64_t*>(p + 8)) {
                            w = cf[41] + 1.0f;
                            pf[30] = w;
                            break;
                        }
                    }
                }
                pf[30] = std::fmax(w * pf[31], 0.0f);
            }
        }
    }

    SmartVec players{};
    float dtCopy = dt;
    void* ctx[4] = { c + 376, c + 160, &dtCopy, &players };
    int64_t roster = 0;
    float scratch[3]{};
    fn_getRoster(g_commentatorMgr, scratch, &roster);
    fn_visitPlayers(roster, ctx);
    fn_copySmartVec(cam + 376, &players);

    if (players.count) {
        if (std::fabs(cf[10] * cf[10] + cf[11] * cf[11] + cf[12] * cf[12]) < 0.00000023841858f) {
            cf[10] = cf[4]; cf[11] = cf[5]; cf[12] = cf[6];
        }
        float basis[9]{};
        std::memcpy(basis, g_idMat, 32);
        basis[8] = 1.0f;
        fn_buildBasis(basis);

        float mx = cf[16];
        float my = std::fmax(std::fmin(cf[17] + cf[3], 1.0f), -1.0f);
        float mz = cf[18];
        float spd = cf[35] * (cf[46] + cf[46]) * dt;

        float want[3];
        want[0] = (basis[0] * mx + basis[3] * my + basis[6] * mz) * spd + cf[10];
        want[1] = (basis[1] * mx + basis[4] * my + basis[7] * mz) * spd + cf[11];
        want[2] = (basis[2] * mx + basis[5] * my + basis[8] * mz) * spd + cf[12];

        float frac = 1.0f;
        int64_t world = *reinterpret_cast<const int64_t*>(*g_worldMgr + 840);
        if (!c[152] || !fn_worldClip(world, cam + 16, reinterpret_cast<int64_t>(want), 0,
                                     reinterpret_cast<int64_t>(&frac), 1048945ULL)) {
            cf[10] = want[0]; cf[11] = want[1]; cf[12] = want[2];
        }

        float posT = std::fmin(std::fmax(cf[44] * cf[46] * (dt * 60.0f), 0.0f), 1.0f);
        float invPosT = 1.0f - posT;
        cf[4] = invPosT * cf[4] + posT * cf[10];
        cf[5] = invPosT * cf[5] + posT * cf[11];
        cf[6] = invPosT * cf[6] + posT * cf[12];

        float tgt[3];
        fn_computeTarget(tgt, &players, cam + 16);
        float curX = cf[13], curY = cf[14], curZ = cf[15];
        if (std::fabs(curX * curX + curY * curY + curZ * curZ) < 0.00000023841858f) {
            curX = tgt[0]; curY = tgt[1]; curZ = tgt[2];
        } else {
            float lookT = std::fmin(std::fmax(cf[45] * cf[46] * (dt * 60.0f), 0.0f), 1.0f);
            float invL = 1.0f - lookT;
            curX = curX * invL + tgt[0] * lookT;
            curY = curY * invL + tgt[1] * lookT;
            curZ = curZ * invL + tgt[2] * lookT;
        }
        cf[13] = curX; cf[14] = curY; cf[15] = curZ;

        float dir[3] = { curX - cf[4], curY - cf[5], curZ - cf[6] };
        float len2 = dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2];
        if (len2 > 0.00000023841858f) {
            float inv = 1.0f / std::sqrt(len2);
            dir[0] *= inv; dir[1] *= inv; dir[2] *= inv;
        }
        if (std::fabs(dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2]) >= 0.00000023841858f) {
            fn_setCamDir(targetCam, dir);
        }
        uint8_t pad[8]{};
        fn_applyCamRot(targetCam + 28, cam, cam + 4, pad);
        fn_setCamPos(targetCam, cam + 16);
    }

    if (players.cap >= 0) {
        fn_free(players.ptr, kTagSmartCam, 0xFFFFFFFAu);
    }
}

} // namespace wow
