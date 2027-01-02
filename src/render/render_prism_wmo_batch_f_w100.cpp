#include "wow/render.h"
#include <cmath>
#include <cstdint>
#include <cstring>
#include <immintrin.h>

namespace wow {

namespace {

template <typename T>
static inline T& w100rf_at(uintptr_t base, ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

using FnCreateCtx = uintptr_t (*)();
using FnInitCtx1 = void (*)(uintptr_t, uint32_t);
using FnAddSlot = void (*)(uintptr_t, uint32_t, uint32_t);
using FnInitCtx2 = void (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
using FnBoneUpdate = void (*)(uintptr_t, uint16_t);
using FnLockMesh = void (*)(void*);
using FnUnlockMesh = void* (*)(uintptr_t);
using FnMeshValid = uint32_t (*)();
using FnMeshAlloc = uintptr_t (*)(int, int, uint8_t, int, int);
using FnGxReady = uint8_t (*)();
using FnAllocMem = uintptr_t (*)(uint32_t, int, uint32_t, uint32_t, int, int);
using FnFreeMem = void (*)(void*, const char*, uint64_t);
using FnInitTex = void (*)(uintptr_t, const void*, uint32_t);
using FnGetWinSize = uint32_t* (*)(void*, uintptr_t);
using FnCreateSc = uint8_t* (*)(uintptr_t, void*, uintptr_t, uintptr_t);
using FnLogErr = void (*)(const char*);
using FnWmoLightQuery = int32_t (*)(uintptr_t, uintptr_t*);
using FnWmoDayColor = const uint8_t* (*)(uintptr_t, uintptr_t);
using FnWmoApplyLight = int64_t (*)(int, uint32_t, uint32_t, uint32_t, int64_t);
using FnFrustumBox = int32_t (*)(uintptr_t, uintptr_t);
using FnFillBatch = int64_t (*)(uintptr_t, uintptr_t, uint32_t, uintptr_t, uint8_t);
using FnSubmitBatch = int64_t (*)(uintptr_t, void*, uint64_t, uintptr_t);

} // namespace

// 0x141A67850 (687B) - WorldSceneInitWeatherLightContext
void WorldSceneInitWeatherLightContext(uintptr_t scene) {
    if (w100rf_at<uintptr_t>(scene, 40) != 0) return;
    uintptr_t ctx = reinterpret_cast<FnCreateCtx>(0x14238A800ULL)();
    w100rf_at<uintptr_t>(scene, 40) = ctx;
    uintptr_t map = w100rf_at<uintptr_t>(scene, 16);
    reinterpret_cast<FnInitCtx1>(0x14238BF30ULL)(ctx, w100rf_at<uint32_t>(map, 24));
    auto add_slot = reinterpret_cast<FnAddSlot>(0x14238C170ULL);
    for (uint32_t i = 0; i < 24u; ++i) {
        uintptr_t entry = w100rf_at<uintptr_t>(map, 40 + 8LL * i);
        if (entry) {
            add_slot(w100rf_at<uintptr_t>(scene, 40), w100rf_at<uint32_t>(entry, 124), i);
        }
    }
    reinterpret_cast<FnInitCtx2>(0x14238C290ULL)(w100rf_at<uintptr_t>(scene, 40), map + 1160, scene + 160, scene + 1564);
}

// 0x141139170 (686B) - M2ModelGetAttachmentBoneScale
float M2ModelGetAttachmentBoneScale(__m128* model, uint32_t attach_idx) {
    uintptr_t base = reinterpret_cast<uintptr_t>(model);
    uint32_t flags = w100rf_at<uint32_t>(base, 8);
    if ((flags & 1u) == 0) {
        using FnLoad = void (*)(__m128*, uint64_t);
        w100rf_at<FnLoad>(w100rf_at<uintptr_t>(base, 0), 8)(model, 0);
        flags = w100rf_at<uint32_t>(base, 8);
    }
    auto* skel = w100rf_at<uintptr_t*>(base, 1536);
    uintptr_t att_arr = skel[4];
    const auto* lut = reinterpret_cast<const uint16_t*>(skel[5]);
    uintptr_t bone_mats = skel[10];

    uintptr_t lut_data = static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(lut + 2)) |
                         (static_cast<uintptr_t>(lut[1]) << 32);
    if ((flags & 1u) != 0 && attach_idx == 55u) {
        uint16_t mapped = (*lut > 55u) ? w100rf_at<uint16_t>(lut_data, 0x6E) : 0xFFFFu;
        if (mapped >= w100rf_at<uint16_t>(att_arr, 0)) {
            attach_idx = 11u;
        }
    }

    uint16_t bone_id = 0;
    if (attach_idx < *lut) {
        uint16_t slot = w100rf_at<uint16_t>(lut_data, 2LL * attach_idx);
        if (slot != 0xFFFFu) {
            uintptr_t att_data = static_cast<uintptr_t>(w100rf_at<uint32_t>(att_arr, 4)) |
                                 (static_cast<uintptr_t>(w100rf_at<uint16_t>(att_arr, 2)) << 32);
            bone_id = w100rf_at<uint16_t>(att_data, 40LL * slot + 4);
        }
    }

    reinterpret_cast<FnBoneUpdate>(0x14112D780ULL)(base, bone_id);
    const auto* scene = w100rf_at<const float*>(base, 24);
    float s_sq = scene[13606] * scene[13606] + scene[13607] * scene[13607] + scene[13608] * scene[13608];
    if (std::fabs(s_sq - 1.0f) >= 0.0099999998f) {
        float x = w100rf_at<float>(base, 256);
        float y = w100rf_at<float>(base, 260);
        float z = w100rf_at<float>(base, 264);
        return std::sqrt(x * x + y * y + z * z);
    }

    const auto* bm = reinterpret_cast<const float*>(bone_mats + (static_cast<uint64_t>(bone_id) << 6));
    __m128 v = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_set1_ps(bm[2]), model[10]), _mm_mul_ps(_mm_set1_ps(bm[3]), model[11])),
        _mm_add_ps(_mm_mul_ps(_mm_set1_ps(bm[1]), model[9]), _mm_mul_ps(_mm_set1_ps(bm[0]), model[8])));
    float r[4];
    _mm_storeu_ps(r, v);
    return std::sqrt(r[0] * r[0] + r[1] * r[1] + r[2] * r[2]);
}

// 0x141AC76F0 (685B) - TerrainWaterMeshAcquireBuffers
void* TerrainWaterMeshAcquireBuffers(
    uintptr_t mesh,
    uint8_t fmt,
    uintptr_t* out_vb,
    uintptr_t* out_ib,
    uint32_t* out_desc,
    uint8_t* out_prim) {
    auto valid = reinterpret_cast<FnMeshValid>(0x141A85020ULL);
    auto fill_cached = [&]() -> void* {
        uintptr_t buf = w100rf_at<uintptr_t>(mesh, 24);
        *out_vb = w100rf_at<uintptr_t>(buf, 16);
        *out_ib = w100rf_at<uintptr_t>(buf, 24);
        std::memcpy(out_desc, reinterpret_cast<const void*>(mesh + 32), 16);
        *out_prim = 3;
        return out_prim;
    };

    if (w100rf_at<uintptr_t>(mesh, 24) && valid()) {
        return fill_cached();
    }

    struct ScopedLock {
        uintptr_t handle;
        uint8_t locked;
    };
    ScopedLock guard = {};
    reinterpret_cast<FnLockMesh>(0x1403EA110ULL)(&guard);
    void* res = nullptr;
    if (w100rf_at<uintptr_t>(mesh, 24) && valid()) {
        res = fill_cached();
    } else {
        uintptr_t buf = w100rf_at<uintptr_t>(mesh, 24);
        if (!buf) {
            buf = reinterpret_cast<FnMeshAlloc>(0x141A84810ULL)(1, 4, fmt, 6, 1);
            w100rf_at<uintptr_t>(mesh, 24) = buf;
        }
        *out_vb = w100rf_at<uintptr_t>(buf, 16);
        *out_ib = w100rf_at<uintptr_t>(buf, 24);
        auto gx_ready = reinterpret_cast<FnGxReady>(0x1403E39B0ULL);
        uintptr_t gx = w100rf_at<uintptr_t>(0x142CB30C8ULL, 0);
        using FnUpload = void* (*)(uintptr_t, uintptr_t, uint64_t, uintptr_t, void*);
        if (gx_ready() && (!w100rf_at<uint8_t>(*out_vb, 6) || !w100rf_at<uint8_t>(*out_vb, 7))) {
            struct VbCtx { uintptr_t mesh; uint8_t fmt; };
            VbCtx vc = {mesh, fmt};
            w100rf_at<FnUpload>(w100rf_at<uintptr_t>(gx, 0), 0)(gx, *out_vb, 0, 0x141AC1950ULL, &vc);
        }
        if (gx_ready() && (!w100rf_at<uint8_t>(*out_ib, 6) || !w100rf_at<uint8_t>(*out_ib, 7))) {
            *out_prim = 3;
            out_desc[0] = 0;
            out_desc[1] = 6;
            out_desc[3] = 196608;
            std::memcpy(reinterpret_cast<void*>(mesh + 32), out_desc, 16);
            uintptr_t ib_ctx = mesh;
            res = w100rf_at<FnUpload>(w100rf_at<uintptr_t>(gx, 0), 0)(gx, *out_ib, 0, 0x141AC1B80ULL, &ib_ctx);
        }
        w100rf_at<uint8_t>(mesh, 48) = fmt;
    }
    if (guard.locked) {
        return reinterpret_cast<FnUnlockMesh>(0x1404E1F60ULL)(guard.handle);
    }
    return res;
}

// 0x14041ACC0 (685B) - GxDevicePrismCreateSwapChain
uintptr_t GxDevicePrismCreateSwapChain(uintptr_t dev, const uint64_t* desc) {
    if (!w100rf_at<uint8_t>(dev, 9)) return 0;

    auto fnv1a = [](const char* s) {
        uint32_t h = 2166136261u;
        for (; *s != '\0'; ++s) h = 16777619u * (h ^ static_cast<uint8_t>(*s));
        return h;
    };
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\Prism\\GxDevicePrism.cpp";
    auto alloc_mem = reinterpret_cast<FnAllocMem>(0x14020BCA0ULL);
    uintptr_t sc = alloc_mem(280, 13, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(file)), fnv1a(file), 1096, 0);
    uint32_t sc_id = w100rf_at<uint32_t>(dev, 1088)++;

    std::memset(reinterpret_cast<void*>(sc), 0, 280);
    w100rf_at<uint64_t>(sc, 0) = desc[0];
    w100rf_at<uint32_t>(sc, 12) = static_cast<uint32_t>(desc[1]);
    w100rf_at<uint8_t>(sc, 16) = (static_cast<uint32_t>(desc[1] >> 32) != 0) ? 19 : 2;
    w100rf_at<uint8_t>(sc, 17) = w100rf_at<uint8_t>(reinterpret_cast<uintptr_t>(desc), 16);
    w100rf_at<uint32_t>(sc, 72) = 3;
    w100rf_at<uint32_t>(sc, 76) = 1;
    w100rf_at<uint32_t>(sc, 80) = 28;
    w100rf_at<uint8_t>(sc, 88) = 1;

    uint8_t tex_desc[48] = {};
    tex_desc[0] = 2;
    w100rf_at<uint32_t>(reinterpret_cast<uintptr_t>(tex_desc), 4) = 1;
    w100rf_at<uint64_t>(reinterpret_cast<uintptr_t>(tex_desc), 8) = 0x100000001ULL;
    w100rf_at<uint16_t>(reinterpret_cast<uintptr_t>(tex_desc), 16) = 514;
    w100rf_at<uint64_t>(reinterpret_cast<uintptr_t>(tex_desc), 20) = 268705793ULL;
    reinterpret_cast<FnInitTex>(0x1403EB860ULL)(sc + 96, tex_desc, sc_id);

    w100rf_at<int32_t>(sc, 136) = -1;
    w100rf_at<uint8_t>(sc, 168) = 5;
    w100rf_at<uint8_t>(sc, 200) = 5;
    w100rf_at<uint8_t>(sc, 232) = 9;
    w100rf_at<uint8_t>(sc, 272) = 10;
    w100rf_at<uint32_t>(sc, 112) |= 1u;
    w100rf_at<uintptr_t>(sc, 240) = sc + 96;

    auto*& list_ptr = w100rf_at<uintptr_t*>(dev, 1976);
    uint64_t& list_sz = w100rf_at<uint64_t>(dev, 1984);
    uint64_t& list_cap_raw = w100rf_at<uint64_t>(dev, 1992);
    uint64_t cap = list_cap_raw & 0x7FFFFFFFFFFFFFFFULL;
    if (list_sz == cap) {
        uint64_t grow = (cap >> 1) >= 1 ? (cap >> 1) : 1;
        uint64_t new_cap = cap + grow;
        const char* tag = ".PEAU?$SwapChain_@Udx11_traits@gxPrismBackend@@@gxPrismBackend@@";
        auto* fresh = reinterpret_cast<uintptr_t*>(
            alloc_mem(static_cast<uint32_t>(8 * new_cap), 11, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tag)), fnv1a(tag), -6, 0));
        if (list_ptr && list_sz) std::memcpy(fresh, list_ptr, 8 * list_sz);
        if (static_cast<int64_t>(list_cap_raw) >= 0 && list_ptr) {
            reinterpret_cast<FnFreeMem>(0x14020BD90ULL)(list_ptr, tag, 4294967290ULL);
        }
        list_ptr = fresh;
        list_cap_raw = new_cap & 0x7FFFFFFFFFFFFFFFULL;
    }
    list_ptr[list_sz++] = sc;

    uint32_t wh = 0;
    if (w100rf_at<uint16_t>(reinterpret_cast<uintptr_t>(desc), 8) != 0) {
        wh = w100rf_at<uint32_t>(reinterpret_cast<uintptr_t>(desc), 8);
    } else {
        uint32_t tmp = 0;
        wh = *reinterpret_cast<FnGetWinSize>(0x1403F03C0ULL)(&tmp, w100rf_at<uintptr_t>(sc, 0));
    }
    w100rf_at<uint32_t>(sc, 8) = wh;
    w100rf_at<uintptr_t>(sc, 48) = w100rf_at<uintptr_t>(dev, 1112);
    w100rf_at<uint64_t>(sc, 32) = desc[0];
    uint16_t w = static_cast<uint16_t>(wh);
    uint16_t h = static_cast<uint16_t>(wh >> 16);
    w100rf_at<uint16_t>(sc, 96) = w;
    w100rf_at<uint32_t>(sc, 56) = w;
    w100rf_at<uint16_t>(sc, 98) = h;
    w100rf_at<uint32_t>(sc, 60) = h;
    w100rf_at<uint32_t>(sc, 72) = 3;
    w100rf_at<uint16_t>(sc, 68) = 36;
    w100rf_at<uint32_t>(sc, 80) = 12;
    w100rf_at<uint32_t>(sc, 76) = w100rf_at<uint8_t>(reinterpret_cast<uintptr_t>(desc), 16) != 0 ? 1u : 0u;

    uint8_t err_out = 0;
    if (*reinterpret_cast<FnCreateSc>(0x140485FD0ULL)(w100rf_at<uintptr_t>(dev, 1104), &err_out, sc + 32, sc + 24)) {
        reinterpret_cast<FnLogErr>(0x1403ED790ULL)("SwapChain create failed");
        w100rf_at<uint8_t>(w100rf_at<uintptr_t>(0x142CB30D0ULL, 0), 9) = 0;
    }
    return sc;
}

// 0x141A75B40 (684B) - WmoGroupComputeAmbientLightingQuad
int64_t WmoGroupComputeAmbientLightingQuad(uintptr_t grp, int out_ctx, uint32_t* out_mode) {
    uintptr_t world = w100rf_at<uintptr_t>(w100rf_at<uintptr_t>(grp, 24), 16);
    uintptr_t room = 0;
    bool has_room = reinterpret_cast<FnWmoLightQuery>(0x141A85A70ULL)(grp, &room) != 0;

    float c0[4] = {0.0f, 0.0f, 0.0f, 1.0f};
    float c1[4] = {0.0f, 0.0f, 0.0f, 1.0f};
    float c2[4] = {0.0f, 0.0f, 0.0f, 1.0f};
    float c3[4] = {0.0f, 0.0f, 0.0f, 1.0f};

    if (has_room && (w100rf_at<uint8_t>(grp, 16) & 2u) != 0) {
        const auto* src = ((w100rf_at<uint8_t>(grp, 64) & 1u) != 0)
            ? reinterpret_cast<const uint8_t*>(w100rf_at<uintptr_t>(world, 96) + 304)
            : reinterpret_cast<const uint8_t*>(room + 560);
        float br = static_cast<float>(w100rf_at<uint8_t>(grp, 1094));
        float bg = static_cast<float>(w100rf_at<uint8_t>(grp, 1093));
        float bb = static_cast<float>(w100rf_at<uint8_t>(grp, 1092));
        c3[0] = (src[2] + br) * 0.0039215689f; c3[1] = (src[1] + bg) * 0.0039215689f; c3[2] = (src[0] + bb) * 0.0039215689f;
        c2[0] = (src[6] + br) * 0.0039215689f; c2[1] = (src[5] + bg) * 0.0039215689f; c2[2] = (src[4] + bb) * 0.0039215689f;
        c1[0] = (src[10] + br) * 0.0039215689f; c1[1] = (src[9] + bg) * 0.0039215689f; c1[2] = (src[8] + bb) * 0.0039215689f;
    } else {
        const uint8_t* day = reinterpret_cast<FnWmoDayColor>(0x14238B2E0ULL)(w100rf_at<uintptr_t>(world, 40), world + 160);
        c0[0] = day[14] * 0.0039215689f; c0[1] = day[13] * 0.0039215689f; c0[2] = day[12] * 0.0039215689f;
        c3[0] = day[18] * 0.0039215689f; c3[1] = day[17] * 0.0039215689f; c3[2] = day[16] * 0.0039215689f;
        c2[0] = day[26] * 0.0039215689f; c2[1] = day[25] * 0.0039215689f; c2[2] = day[24] * 0.0039215689f;
        c1[0] = day[22] * 0.0039215689f; c1[1] = day[21] * 0.0039215689f; c1[2] = day[20] * 0.0039215689f;
    }

    int64_t res = reinterpret_cast<FnWmoApplyLight>(0x1414FC980ULL)(
        out_ctx,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(c3)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(c2)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(c1)),
        reinterpret_cast<int64_t>(c0));

    bool indoor = w100rf_at<uint8_t>(world, 944) != 0 ||
                  (w100rf_at<uint8_t>(w100rf_at<uintptr_t>(grp, 24), 37) & 1u) != 0;
    if (has_room && (w100rf_at<uint8_t>(grp, 16) & 4u) != 0) {
        *out_mode = indoor ? 3u : 0u;
        return *out_mode;
    }
    *out_mode = indoor ? 4u : 1u;
    return res;
}

// 0x14044FF20 (684B) - GxDx12ResetDescriptorTableSlots
uintptr_t GxDx12ResetDescriptorTableSlots(uint64_t* ctx) {
    uintptr_t res = 0;
    for (uint64_t i = 0; i < ctx[0]; ++i) {
        res = static_cast<uintptr_t>(ctx[1]);
        w100rf_at<uint64_t>(res, 16LL * i) = 0;
    }
    ctx[2] = 0;
    ctx[3] = 0;
    for (uint64_t i = 0; i < ctx[5]; ++i) {
        res = static_cast<uintptr_t>(ctx[6]);
        w100rf_at<uint64_t>(res, 16LL * i) = 0;
    }
    ctx[7] = 0;
    ctx[8] = 0;
    return res;
}

// 0x141AE9660 (678B) - WmoSceneBatchSubmitVisibleGroups
int64_t WmoSceneBatchSubmitVisibleGroups(uintptr_t scene, uintptr_t cmd, uintptr_t pass, uintptr_t frustum) {
    uint8_t batch[8 * 176] = {};
    uint32_t count = 0;
    uintptr_t world = w100rf_at<uintptr_t>(scene, 80);
    uint8_t is_shadow = (w100rf_at<uint8_t>(scene, 2704) == 1u) ? 1 : 0;

    auto test_box = reinterpret_cast<FnFrustumBox>(0x141B877D0ULL);
    auto fill_item = reinterpret_cast<FnFillBatch>(0x141AEC8E0ULL);
    auto submit = reinterpret_cast<FnSubmitBatch>(0x141AD9B10ULL);

    uintptr_t node = w100rf_at<uintptr_t>(world, 664);
    int64_t result = static_cast<int64_t>(node);
    if ((node & 1ULL) != 0) node = 0;
    while (node && (node & 1ULL) == 0) {
        uintptr_t raw_next = w100rf_at<uintptr_t>(node + w100rf_at<int32_t>(world, 648), 8);
        uintptr_t next = ((raw_next & 1ULL) != 0) ? 0 : raw_next;
        if ((w100rf_at<uint8_t>(node, 56) & 4u) != 0) {
            if (test_box(frustum, node + 92)) {
                result = fill_item(
                    w100rf_at<uintptr_t>(scene, 72), node,
                    static_cast<uint32_t>(reinterpret_cast<uintptr_t>(batch + 176ULL * count++)), pass, is_shadow);
            }
        }
        if (count == 8u) {
            result = submit(cmd, batch, 8, pass);
            count = 0;
        }
        node = next;
    }
    if (count != 0) {
        return submit(cmd, batch, count, pass);
    }
    return result;
}

} // namespace wow
