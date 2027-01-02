#include "wow/render.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

namespace {

using GetSizeFn = void (*)(void*, int32_t*);
using AllocVbFn = int64_t (*)(int64_t*, uint64_t, uint64_t);
using BindVbFn = void (*)(int64_t*, int64_t, uint8_t);
using SsaoAltFn = int64_t (*)(int32_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t, int64_t);
using SsaoCfgFn = void (*)(int64_t, void*, int64_t, int64_t);
using SsaoExecFn = void (*)(int64_t, int32_t, uint32_t, uint8_t, int64_t, int64_t);

const auto fn_getSize = reinterpret_cast<GetSizeFn>(0x1403E83D0ULL);
const auto fn_allocVb = reinterpret_cast<AllocVbFn>(0x1403EBC60ULL);
const auto fn_bindVb = reinterpret_cast<BindVbFn>(0x1403EA1A0ULL);
const auto fn_ssaoAlt = reinterpret_cast<SsaoAltFn>(0x142530B40ULL);
const auto fn_ssaoCfg = reinterpret_cast<SsaoCfgFn>(0x142534F90ULL);
const auto fn_ssaoExec = reinterpret_cast<SsaoExecFn>(0x1425327F0ULL);

static inline float cvarF(uintptr_t ptrAddr) {
    int64_t p = *reinterpret_cast<const int64_t*>(ptrAddr);
    return *reinterpret_cast<const float*>(p + 88);
}
static inline int32_t cvarI(uintptr_t ptrAddr, int off = 88) {
    int64_t p = *reinterpret_cast<const int64_t*>(ptrAddr);
    return *reinterpret_cast<const int32_t*>(p + off);
}

static const uint8_t* const g_useAlt = reinterpret_cast<const uint8_t*>(0x1433803E0ULL);
static const int64_t* const g_ssaoObj = reinterpret_cast<const int64_t*>(0x1433803D8ULL);
static const int64_t* const g_shader = reinterpret_cast<const int64_t*>(0x143380338ULL);
static const uint8_t* const g_quality = reinterpret_cast<const uint8_t*>(0x142BACA48ULL);

} // namespace

// 0x142530210 (1730B) - RenderSsaoDispatch
int64_t RenderSsaoDispatch(int64_t* cmd, uint64_t* targets, int64_t pass, int64_t proj, int64_t overrideCfg) {
    int32_t dims[2]{};
    fn_getSize(targets, dims);
    auto* passBytes = reinterpret_cast<uint8_t*>(pass);
    auto vtbl = *reinterpret_cast<void***>(cmd);

    if (passBytes[296]) {
        const auto* pf = reinterpret_cast<const float*>(proj);
        float p0 = pf[0];
        float invP5 = 1.0f / pf[5];
        float c0 = std::cos(cvarF(0x1433803C8ULL) * 0.017453292f);
        float deg1 = cvarF(0x1433803C0ULL);

        int64_t vb = fn_allocVb(cmd, 0, 12);
        auto* vp = reinterpret_cast<float*>(reinterpret_cast<int64_t (*)(int64_t*, int64_t)>(vtbl[46])(cmd, vb));
        vp[0] = -1.0f; vp[1] = 1.0f;  vp[2] = 0.0f;
        vp[3] = 3.0f;  vp[4] = 1.0f;  vp[5] = 0.0f;
        vp[6] = -1.0f; vp[7] = -3.0f; vp[8] = 0.0f;
        reinterpret_cast<void (*)(int64_t*, int64_t, uint64_t)>(vtbl[47])(cmd, vb, 0);

        int64_t rt = *reinterpret_cast<const uint16_t*>(pass + 204) ? (pass + 184) : 0;
        reinterpret_cast<void (*)(int64_t*, int64_t, uint64_t, uint64_t, float, uint8_t)>(vtbl[21])(
            cmd, rt, 1, 0, 1.0f, 0);
        reinterpret_cast<void (*)(int64_t*, int64_t)>(vtbl[17])(cmd, *g_shader);
        reinterpret_cast<void (*)(int64_t*, uint64_t, uint64_t, uint64_t, uint8_t)>(vtbl[2])(
            cmd, 2, 0, targets[9], 0);
        reinterpret_cast<void (*)(int64_t*, uint64_t, uint64_t, uint64_t, uint8_t)>(vtbl[2])(
            cmd, 2, 1, targets[10], 0);
        fn_bindVb(cmd, vb, 1);

        auto* cb = reinterpret_cast<float*>(reinterpret_cast<int64_t (*)(int64_t*, uint64_t, uint64_t, uint64_t)>(vtbl[43])(
            cmd, 2, 1, 24));
        cb[0] = 2.0f / (static_cast<float>(dims[0]) * p0);
        cb[1] = (invP5 * -2.0f) / static_cast<float>(dims[1]);
        cb[2] = -1.0f / p0;
        cb[3] = invP5;
        float span = std::cos(deg1 * 0.017453292f) - c0;
        cb[4] = 1.0f / span;
        cb[5] = -(cb[4] * c0);
        reinterpret_cast<void (*)(int64_t*, uint64_t, uint64_t)>(vtbl[44])(cmd, 2, 1);
        reinterpret_cast<void (*)(int64_t*, uint64_t, uint64_t, uint64_t, uint32_t, uint8_t)>(vtbl[39])(
            cmd, 3, 1, 0, 0, 0);
    }

    int64_t srcTex = static_cast<int64_t>(targets[9]);
    int64_t dstTex = passBytes[296] ? *reinterpret_cast<const int64_t*>(pass + 256) : static_cast<int64_t>(targets[10]);
    int64_t normTex = *reinterpret_cast<const int64_t*>(pass + 40);
    int64_t depthTex = static_cast<int64_t>(targets[8]);

    if (*g_useAlt == 1) {
        int32_t cfg[16]{};
        *reinterpret_cast<uint8_t*>(cfg) = cvarI(0x143380340ULL, 92) != 0;
        cfg[1] = cvarI(0x143380348ULL); cfg[2] = cvarI(0x143380350ULL);
        cfg[3] = cvarI(0x143380358ULL); cfg[4] = cvarI(0x143380360ULL);
        cfg[5] = cvarI(0x143380368ULL); cfg[6] = cvarI(0x143380370ULL);
        cfg[7] = cvarI(0x143380378ULL); cfg[8] = cvarI(0x143380380ULL);
        cfg[9] = cvarI(0x143380388ULL, 92); cfg[10] = cvarI(0x143380390ULL);
        cfg[11] = cvarI(0x143380398ULL); cfg[12] = cvarI(0x1433803A0ULL);
        cfg[13] = cvarI(0x1433803A8ULL);
        if (*reinterpret_cast<const uint8_t*>(overrideCfg)) {
            std::memcpy(cfg + 1, reinterpret_cast<const void*>(overrideCfg + 4), 16);
        }
        int64_t outTex = passBytes[296] ? 0 : *reinterpret_cast<const int64_t*>(pass + 256);
        return fn_ssaoAlt(static_cast<int32_t>(reinterpret_cast<uintptr_t>(cmd)), srcTex, dstTex,
                          normTex, depthTex, outTex, reinterpret_cast<int64_t>(cfg), proj);
    }

    struct SsaoParams {
        int32_t p[14];
        uint8_t flag0;
        uint8_t flag1;
        uint16_t pad;
        int32_t k5;
        float scale;
    } params{};
    params.p[0] = cvarI(0x143380348ULL); params.p[1] = cvarI(0x143380350ULL);
    params.p[2] = cvarI(0x143380358ULL); params.p[3] = cvarI(0x143380360ULL);
    params.p[4] = cvarI(0x143380368ULL); params.p[5] = cvarI(0x143380370ULL);
    params.p[6] = cvarI(0x143380378ULL);
    switch (g_quality[15]) {
        case 2: params.p[7] = 1; break;
        case 3: params.p[7] = 2; break;
        case 4: params.p[7] = 4; break;
        default: params.p[7] = 0; break;
    }
    params.flag0 = (passBytes[296] == 0);
    params.flag1 = 1;
    params.p[8] = cvarI(0x143380380ULL); params.p[9] = cvarI(0x143380388ULL, 92);
    params.p[10] = cvarI(0x143380390ULL); params.p[11] = cvarI(0x143380398ULL);
    params.p[12] = cvarI(0x1433803A0ULL); params.p[13] = cvarI(0x1433803A8ULL);
    params.k5 = 1084227584;
    params.scale = (cvarF(0x1433803B0ULL) * 1080.0f) / static_cast<float>(dims[1]);
    if (*reinterpret_cast<const uint8_t*>(overrideCfg)) {
        std::memcpy(params.p, reinterpret_cast<const void*>(overrideCfg + 4), 16);
    }
    fn_ssaoCfg(*g_ssaoObj, &params, normTex, depthTex);

    uint8_t state[104]{};
    reinterpret_cast<void (*)(int64_t*, void*)>(vtbl[18])(cmd, state);
    reinterpret_cast<void (*)(int64_t*)>(vtbl[55])(cmd);

    int64_t texTriple[3] = { srcTex, dstTex, normTex };
    int32_t devId = reinterpret_cast<int32_t (*)(int64_t*)>(vtbl[1])(cmd);
    uint8_t hiRes = (dims[1] >= 720);
    fn_ssaoExec(*g_ssaoObj, devId, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(texTriple)), hiRes, proj, 0);
    return reinterpret_cast<int64_t (*)(int64_t*)>(vtbl[56])(cmd);
}

} // namespace wow
