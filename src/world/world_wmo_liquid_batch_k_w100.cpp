#include "wow/world.h"
#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
static inline T& w100k_at(uintptr_t base, ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

using FnDb2Get = uintptr_t (*)(void*, uint32_t, int64_t, char*);
using FnDb2Step = void (*)(uintptr_t);
using FnMountExtra = uintptr_t (*)(void*);
using FnDoodadLoad = uint8_t (*)(uintptr_t, uintptr_t, uint32_t, int32_t*);
using FnM2Ready = uint8_t (*)(uintptr_t);
using FnGetFlags = uint64_t (*)();
using FnAllocTask = uint32_t (*)(int, int, int, int, int);
using FnM2Kick1 = int64_t (*)(uintptr_t, uint32_t);
using FnM2Kick2 = int64_t (*)(uintptr_t, uint32_t, int64_t);
using FnGetPos = uintptr_t (*)(uintptr_t, void*);
using FnGetModelRec = uintptr_t (*)(uintptr_t);
using FnDb2Flt = float (*)(uintptr_t);
using FnPortalBounds = float* (*)(uintptr_t);
using FnPortalCheck = uint8_t (*)(uintptr_t);
using FnPortalEnable = float* (*)(uintptr_t, int64_t);
using FnTrackAlloc = uintptr_t (*)(uintptr_t);
using FnTrackStep = uint16_t (*)(uintptr_t);
using FnAllocGeom = uintptr_t (*)(uint32_t, int64_t);
using FnReleaseGeom = uintptr_t (*)();
using FnMoveDispatch = int64_t (*)(uintptr_t, int64_t, uint64_t);
using FnMoveFallbackId = uint32_t (*)();
using FnMoveFallback = int64_t (*)(uintptr_t, uint32_t);

static inline uintptr_t w100k_unpacked_ptr(uintptr_t base, ptrdiff_t lo_off, ptrdiff_t hi_off) {
    return static_cast<uintptr_t>(w100k_at<uint32_t>(base, lo_off)) |
           (static_cast<uintptr_t>(w100k_at<uint16_t>(base, hi_off)) << 32);
}

} // namespace

// 0x141331290 (720B) - UnitCheckMountDisplayHasExtraData
bool UnitCheckMountDisplayHasExtraData(uintptr_t unit) {
    uintptr_t desc = w100k_at<uintptr_t>(unit, 16);
    char scratch = 0;
    uintptr_t rec = reinterpret_cast<FnDb2Get>(0x140885B80ULL)(
        reinterpret_cast<void*>(0x142CFD0B0ULL), w100k_at<uint32_t>(desc, 16), 0, &scratch);
    if (rec) {
        reinterpret_cast<FnDb2Step>(0x1407E5860ULL)(rec);
        reinterpret_cast<FnDb2Step>(0x1407E5A60ULL)(rec);
        uintptr_t extra = reinterpret_cast<FnMountExtra>(0x1409AB0E0ULL)(reinterpret_cast<void*>(unit + 2368));
        if (extra && w100k_at<uint16_t>(extra, 258) != 0) {
            return true;
        }
    }
    return false;
}

// 0x141ABAE30 (719B) - WmoDoodadUpdateAsyncLoadState
int64_t WmoDoodadUpdateAsyncLoadState(uintptr_t /*self*/, uintptr_t doodad, uintptr_t arg, uint32_t mode) {
    int32_t status = 0;
    uint8_t loaded = reinterpret_cast<FnDoodadLoad>(0x141ABAE70ULL)(doodad, arg, mode, &status);
    uintptr_t model = w100k_at<uintptr_t>(doodad, 72);
    if ((w100k_at<uint8_t>(model, 8) & 1u) != 0) {
        if (!reinterpret_cast<FnM2Ready>(0x14116C360ULL)(model) && loaded) {
            if ((reinterpret_cast<FnGetFlags>(0x141A4EF80ULL)() & 0x10u) != 0) {
                uintptr_t cur = w100k_at<uintptr_t>(doodad, 72);
                if (w100k_at<uint16_t>(cur, 14) == 0) {
                    uint32_t tok = reinterpret_cast<FnAllocTask>(0x1408AD320ULL)(1, 0, 1, 0, 0);
                    uintptr_t m2 = (w100k_at<uint16_t>(w100k_at<uintptr_t>(doodad, 72), 14) == 0)
                        ? w100k_at<uintptr_t>(doodad, 72) : 0;
                    return reinterpret_cast<FnM2Kick1>(0x14114E500ULL)(m2, tok);
                }
            }
        }
    } else if (loaded) {
        if ((reinterpret_cast<FnGetFlags>(0x141A4EF80ULL)() & 8u) != 0) {
            uint32_t tok = reinterpret_cast<FnAllocTask>(0x1408AD320ULL)(1, 0, 1, 0, 0);
            return reinterpret_cast<FnM2Kick2>(0x14116C8F0ULL)(w100k_at<uintptr_t>(doodad, 72), tok, 0);
        }
    }
    return loaded;
}

// 0x1412FEA50 (719B) - UnitComputeScaledBoundingSphere
void UnitComputeScaledBoundingSphere(uintptr_t unit, uintptr_t out_sphere, const float* facing_xy) {
    uint8_t tmp[16];
    uintptr_t pos = reinterpret_cast<FnGetPos>(0x1412B7580ULL)(unit, tmp);
    w100k_at<uint64_t>(out_sphere, 0) = w100k_at<uint64_t>(pos, 0);
    w100k_at<uint32_t>(out_sphere, 8) = w100k_at<uint32_t>(pos, 8);

    uintptr_t rec = reinterpret_cast<FnGetModelRec>(0x1412C9E00ULL)(unit);
    float radius = 1.0f;
    float z = w100k_at<float>(out_sphere, 8);
    if (rec) {
        uintptr_t mover = w100k_at<uintptr_t>(unit, 8);
        using FnScale = float (*)(uintptr_t);
        float scale = w100k_at<FnScale>(w100k_at<uintptr_t>(mover, 0), 88)(mover);
        float raw_r = reinterpret_cast<FnDb2Flt>(0x1412FDB10ULL)(rec + 24);
        radius = (raw_r <= 0.0f) ? (reinterpret_cast<FnDb2Flt>(0x1412B4F00ULL)(rec + 24) * 0.5f) : (raw_r * scale);
        w100k_at<float>(out_sphere, 12) = radius;
        float xy_off = reinterpret_cast<FnDb2Flt>(0x1412FDD20ULL)(rec + 24) * scale;
        w100k_at<float>(out_sphere, 0) -= xy_off * facing_xy[0];
        w100k_at<float>(out_sphere, 4) -= xy_off * facing_xy[1];
        float z_off = reinterpret_cast<FnDb2Flt>(0x1412FDF30ULL)(rec + 24) * scale;
        z += z_off;
        w100k_at<float>(out_sphere, 8) = z;
    } else {
        w100k_at<float>(out_sphere, 12) = 1.0f;
    }
    w100k_at<float>(out_sphere, 8) = z + radius;
}

// 0x141AE7E20 (718B) - WmoPortalEnableIfBoundsValid
float* WmoPortalEnableIfBoundsValid(uintptr_t owner) {
    uintptr_t portal = w100k_at<uintptr_t>(owner, 72);
    float* bounds = reinterpret_cast<FnPortalBounds>(0x141AEC640ULL)(portal);
    if (bounds[3] > bounds[1] && bounds[2] > bounds[0]) {
        if (!reinterpret_cast<FnPortalCheck>(0x141AEDC90ULL)(portal)) {
            return reinterpret_cast<FnPortalEnable>(0x141AEDCD0ULL)(portal, 1);
        }
    }
    return bounds;
}

// 0x141497580 (718B) - M2ParticleEmitterBuildLinearTrackCache
uint16_t M2ParticleEmitterBuildLinearTrackCache(uintptr_t em) {
    uintptr_t t0 = w100k_at<uintptr_t>(em, 288);
    uint16_t c0 = w100k_at<uint16_t>(t0, 0);
    if (static_cast<uint16_t>(c0 - 1) > 2u) return static_cast<uint16_t>(c0 - 1);
    uintptr_t t1 = w100k_at<uintptr_t>(em, 296);
    uint16_t c1 = w100k_at<uint16_t>(t1, 0);
    if (static_cast<uint16_t>(c1 - 1) > 2u) return static_cast<uint16_t>(c1 - 1);
    uintptr_t t2 = w100k_at<uintptr_t>(em, 304);
    uint16_t c2 = w100k_at<uint16_t>(t2, 0);
    if (static_cast<uint16_t>(c2 - 1) > 2u) return static_cast<uint16_t>(c2 - 1);

    uintptr_t t3 = w100k_at<uintptr_t>(em, 320);
    uint16_t c3 = w100k_at<uint16_t>(t3, 0);
    if (c3 > 4u) return c3;
    if (c3 == 4u) {
        uintptr_t p3 = w100k_unpacked_ptr(t3, 4, 2);
        if (w100k_at<uint16_t>(p3, 2) != w100k_at<uint16_t>(p3, 4)) return w100k_at<uint16_t>(p3, 4);
    }
    uintptr_t t4 = w100k_at<uintptr_t>(em, 328);
    uint16_t c4 = w100k_at<uint16_t>(t4, 0);
    if (c4 > 4u) return c4;
    if (c4 == 4u) {
        uintptr_t p4 = w100k_unpacked_ptr(t4, 4, 2);
        if (w100k_at<uint16_t>(p4, 2) != w100k_at<uint16_t>(p4, 4)) return w100k_at<uint16_t>(p4, 4);
    }

    uintptr_t cfg = w100k_at<uintptr_t>(em, 24);
    if (w100k_at<float>(cfg, 20) != 0.0f || (!c3 && (w100k_at<uint32_t>(em, 480) & 0x100000u) != 0)) return 0;
    if (w100k_at<float>(em, 312) != 0.0f || w100k_at<float>(em, 316) != 0.0f) return 0;

    uint16_t nkeys = w100k_at<uint16_t>(t2, 8);
    for (uint32_t i = 0; i < nkeys; ++i) {
        uintptr_t vals = w100k_unpacked_ptr(t2, 12, 10);
        if (std::fabs(w100k_at<float>(vals, 8LL * i) - w100k_at<float>(vals, 8LL * i + 4)) >= 0.00000023841858f) {
            return static_cast<uint16_t>(i);
        }
    }

    int16_t mid_key = 0;
    bool has_mid = false;
    auto check_mid = [&](uintptr_t tr, uint16_t cnt, uint16_t min_cnt) -> bool {
        if (cnt < min_cnt) return true;
        int16_t k = w100k_at<int16_t>(w100k_unpacked_ptr(tr, 4, 2), 2);
        if (!has_mid) {
            mid_key = k;
            has_mid = true;
            return true;
        }
        return k == mid_key;
    };
    if (!check_mid(t0, c0, 3) || !check_mid(t1, c1, 3) || !check_mid(t2, c2, 3) ||
        !check_mid(t3, c3, 3) || !check_mid(t4, c4, 3)) {
        return 0;
    }

    auto alloc_track = reinterpret_cast<FnTrackAlloc>(0x141493F80ULL);
    uintptr_t pool = w100k_at<uintptr_t>(0x14311F3B8ULL, 0);
    uintptr_t seg0 = alloc_track(pool);
    uintptr_t seg1 = alloc_track(pool);
    w100k_at<uintptr_t>(em, 376) = seg0;
    w100k_at<uintptr_t>(em, 384) = seg1;
    w100k_at<uint32_t>(em, 480) |= 0x1000000u;
    float mid_t = static_cast<float>(mid_key) * 0.000030518509f;
    w100k_at<float>(em, 372) = mid_t;

    reinterpret_cast<FnTrackStep>(0x14149B540ULL)(em);
    reinterpret_cast<FnTrackStep>(0x14149B3A0ULL)(em);

    uintptr_t s_tr = w100k_at<uintptr_t>(em, 304);
    uintptr_t s_vals = w100k_unpacked_ptr(s_tr, 12, 10);
    w100k_at<float>(seg0, 16) = w100k_at<float>(s_vals, 0);
    switch (w100k_at<uint16_t>(s_tr, 8)) {
        case 1: w100k_at<float>(seg0, 48) = 0.0f; break;
        case 2: w100k_at<float>(seg0, 48) = (w100k_at<float>(s_vals, 8) - w100k_at<float>(s_vals, 0)) * mid_t; break;
        case 3: w100k_at<float>(seg0, 48) = w100k_at<float>(s_vals, 8) - w100k_at<float>(s_vals, 0); break;
        default: break;
    }
    w100k_at<float>(seg1, 16) = w100k_at<float>(seg0, 48) + w100k_at<float>(seg0, 16);
    switch (w100k_at<uint16_t>(s_tr, 8)) {
        case 1: w100k_at<float>(seg1, 48) = 0.0f; break;
        case 2: w100k_at<float>(seg1, 48) = (w100k_at<float>(s_vals, 8) - w100k_at<float>(s_vals, 0)) * (1.0f - mid_t); break;
        case 3: w100k_at<float>(seg1, 48) = w100k_at<float>(s_vals, 16) - w100k_at<float>(s_vals, 8); break;
        default: break;
    }

    reinterpret_cast<FnTrackStep>(0x14149BA50ULL)(em);
    return reinterpret_cast<FnTrackStep>(0x14149BD60ULL)(em);
}

// 0x141B45760 (717B) - WmoGroupCompactStaticGeometryBuffer
uintptr_t WmoGroupCompactStaticGeometryBuffer(uintptr_t grp) {
    uint32_t n0 = w100k_at<uint32_t>(grp, 312);
    uint32_t n1 = w100k_at<uint32_t>(grp, 328);
    uint32_t n2 = w100k_at<uint32_t>(grp, 560);
    uint32_t n3 = w100k_at<uint32_t>(grp, 572);
    uint32_t sz0 = 20u * n0;
    uint32_t sz1 = 24u * n1;
    uint32_t sz2 = 28u * n2;
    uint32_t total = sz0 + sz1 + 20u * n3 + 56u * n2;
    w100k_at<uint32_t>(grp, 880) = total;

    uintptr_t old0 = w100k_at<uintptr_t>(grp, 304);
    uintptr_t old1 = w100k_at<uintptr_t>(grp, 320);
    uintptr_t old2 = w100k_at<uintptr_t>(grp, 520);
    uintptr_t old3 = w100k_at<uintptr_t>(grp, 528);
    uintptr_t old4 = w100k_at<uintptr_t>(grp, 552);

    std::memset(reinterpret_cast<void*>(grp + 296), 0, 96);
    std::memset(reinterpret_cast<void*>(grp + 520), 0, 56);

    if (total != 0) {
        uintptr_t buf = reinterpret_cast<FnAllocGeom>(0x141B08A90ULL)(total, 1);
        w100k_at<uintptr_t>(grp, 872) = buf;
        if (old0) {
            w100k_at<uintptr_t>(grp, 304) = buf;
            w100k_at<uint32_t>(grp, 312) = n0;
            std::memmove(reinterpret_cast<void*>(buf), reinterpret_cast<const void*>(old0), sz0);
            buf += sz0;
        }
        if (old1) {
            w100k_at<uint32_t>(grp, 328) = n1;
            w100k_at<uintptr_t>(grp, 320) = buf;
            std::memmove(reinterpret_cast<void*>(buf), reinterpret_cast<const void*>(old1), sz1);
            buf += sz1;
        }
        if (old2) {
            w100k_at<uint32_t>(grp, 560) = n2;
            w100k_at<uintptr_t>(grp, 520) = buf;
            std::memmove(reinterpret_cast<void*>(buf), reinterpret_cast<const void*>(old2), sz2);
            buf += sz2;
            w100k_at<uintptr_t>(grp, 528) = buf;
            std::memmove(reinterpret_cast<void*>(buf), reinterpret_cast<const void*>(old3), sz2);
            buf += sz2;
            w100k_at<uintptr_t>(grp, 552) = buf;
            w100k_at<uint32_t>(grp, 572) = n3;
            std::memmove(reinterpret_cast<void*>(buf), reinterpret_cast<const void*>(old4), 20u * n3);
        }
    }

    uintptr_t node = w100k_at<uintptr_t>(grp, 904);
    uintptr_t result = node;
    if ((node & 1ULL) != 0) node = 0;
    while (node != 0 && (node & 1ULL) == 0) {
        int32_t link_off = w100k_at<int32_t>(grp, 888);
        uintptr_t next = w100k_at<uintptr_t>(node + link_off, 8);
        w100k_at<uint64_t>(node, 40) = 0;
        w100k_at<uint64_t>(node, 48) = 0;
        w100k_at<uint32_t>(node, 56) = 0;
        w100k_at<uint64_t>(node, 64) = 0;
        w100k_at<uint32_t>(node, 72) = 0;
        node = next;
        result = static_cast<uintptr_t>(link_off);
    }
    if (w100k_at<uintptr_t>(grp, 120) != 0) {
        result = reinterpret_cast<FnReleaseGeom>(0x141A79690ULL)();
        w100k_at<uintptr_t>(grp, 120) = 0;
    }
    return result;
}

// 0x141AC4000 (717B) - LiquidChunkGenerateGridVertices
uint32_t LiquidChunkGenerateGridVertices(uintptr_t chunk, const uint32_t* color_ptr, uintptr_t /*unused*/, uintptr_t* out_cursor) {
    int32_t rows = w100k_at<int32_t>(chunk, 860);
    int32_t cols = w100k_at<int32_t>(chunk, 856);
    const auto* verts = w100k_at<const int16_t*>(chunk, 784);
    float y = w100k_at<float>(chunk, 876);
    uint32_t col = *color_ptr;

    for (int32_t r = 0; r < rows; ++r) {
        float x = w100k_at<float>(chunk, 872);
        uintptr_t dst = *out_cursor;
        for (int32_t c = 0; c < cols; ++c) {
            w100k_at<float>(dst, 0) = x;
            w100k_at<float>(dst, 4) = y;
            w100k_at<uint32_t>(dst, 8) = *reinterpret_cast<const uint32_t*>(verts + 2);
            w100k_at<uint32_t>(dst, 12) = col;
            w100k_at<float>(dst, 16) = static_cast<float>(verts[0]) * 0.00390625f;
            w100k_at<float>(dst, 20) = static_cast<float>(verts[1]) * 0.00390625f;
            x += 4.1666665f;
            verts += 4;
            dst += 24;
        }
        *out_cursor = dst;
        y += 4.1666665f;
    }
    return static_cast<uint32_t>(cols * rows);
}

// 0x1412D3A50 (717B) - UnitDispatchDecodedMovementOpcode
int64_t UnitDispatchDecodedMovementOpcode(uintptr_t unit, uintptr_t /*unused*/, uint64_t /*arg3*/) {
    uint32_t op = w100k_at<uint32_t>(0x142F90BC0ULL, 0) ^
                  static_cast<uint32_t>(-907315842 - w100k_at<int32_t>(0x142C9062EULL, 0));
    uint64_t lo = w100k_at<uint64_t>(0x142F90BC8ULL, 0) ^
                  (2ULL * w100k_at<uint64_t>(0x142C9087EULL, 0) - 0x34445629D9D733BBULL);
    uint64_t hi = w100k_at<uint64_t>(0x142F90BD0ULL, 0) ^
                  w100k_at<uint64_t>(0x142C91039ULL, 0) ^ 0xE367345D8146950FULL;
    auto dispatch = reinterpret_cast<FnMoveDispatch>(0x1412BE8F0ULL);

    switch (op) {
        case 5:
            return dispatch(unit, 1, 1);
        case 6:
            w100k_at<uint64_t>(0x142F90CF0ULL, 0) = lo;
            w100k_at<uint64_t>(0x142F90CF0ULL, 8) = hi;
            return dispatch(unit, 1, 0xE367345D81469501ULL);
        case 7:
            w100k_at<uint64_t>(0x142F90CC0ULL, 0) = lo;
            w100k_at<uint64_t>(0x142F90CC0ULL, 8) = hi;
            return dispatch(unit, 1, 0xE367345D81469501ULL);
        case 8:
            w100k_at<uint64_t>(0x142F90CD0ULL, 0) = lo;
            w100k_at<uint64_t>(0x142F90CD0ULL, 8) = hi;
            return dispatch(unit, 1, 0xE367345D81469501ULL);
        case 10:
            w100k_at<uint64_t>(0x142F90CE0ULL, 0) = lo;
            w100k_at<uint64_t>(0x142F90CE0ULL, 8) = hi;
            return dispatch(unit, 1, 0xE367345D81469501ULL);
        case 11:
        case 12:
            w100k_at<uint64_t>(0x142F90CB0ULL, 0) = lo;
            w100k_at<uint64_t>(0x142F90CB0ULL, 8) = hi;
            return dispatch(unit, 1, 0xE367345D81469501ULL);
        default: {
            uint32_t id = reinterpret_cast<FnMoveFallbackId>(0x1411CEFD0ULL)();
            return reinterpret_cast<FnMoveFallback>(0x1412F1DD0ULL)(unit, id);
        }
    }
}

} // namespace wow
