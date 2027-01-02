#include "wow/world.h"
#include <algorithm>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
static inline T& w100l_at(uintptr_t base, ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

using FnAllocMem = uintptr_t (*)(uint32_t, int, uint32_t, uint32_t, int, int);
using FnFreeMem = void (*)(uintptr_t, const char*, uint64_t);
using FnDestroyRange = void (*)(uintptr_t, uintptr_t, uint8_t);
using FnCheckBool = uint32_t (*)();
using FnVoidCall = void (*)();
using FnFlushCall = int64_t (*)();
using FnTileBounds = void (*)(float*, uint32_t, uint32_t);
using FnQueueTile = void (*)(uintptr_t, const float*);
using FnLoadChunk = void (*)(uintptr_t, const void*);
using FnFadeApply = void (*)(uintptr_t);
using FnTestAaBox = uint32_t (*)(uintptr_t, uintptr_t);
using FnCullObj = void (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
using FnBoxFromPts = void (*)(float*, uintptr_t, int64_t);
using FnCullGrid = void (*)(uintptr_t, uintptr_t, uint32_t, uint32_t, uintptr_t, uintptr_t, uintptr_t);
using FnWeatherClear = void (*)(uintptr_t);
using FnWeatherStopSfx = void (*)(uint32_t);

} // namespace

// 0x141B3B8E0 (714B) - WmoCollisionBitgridTestCellBit
uint8_t WmoCollisionBitgridTestCellBit(uintptr_t grid, int32_t x, int32_t y, uint8_t bit_idx, int32_t layer) {
    int32_t dy = y - w100l_at<int32_t>(grid, 228);
    int32_t min_x = w100l_at<int32_t>(grid, 224);
    int32_t dx = x - min_x;
    if (dx < 0 || dy < 0) return 1;
    int32_t w = w100l_at<int32_t>(grid, 216);
    if (dx >= w || dy >= w100l_at<int32_t>(grid, 220)) return 1;
    int16_t word = w100l_at<int16_t>(w100l_at<uintptr_t>(grid, 192), 2LL * (layer + 16 * (dx + w * dy)));
    return static_cast<uint8_t>((word >> (bit_idx & 0xFu)) & 1);
}

// 0x1414EDCE0 (706B) - FrameBufferCacheRelocateEntries
void FrameBufferCacheRelocateEntries(uintptr_t* vec, uintptr_t dst_buf) {
    uint64_t count = vec[1];
    uintptr_t src_buf = vec[0];
    uintptr_t src_end = src_buf + 40ULL * count;
    uintptr_t dst = dst_buf;
    auto alloc_mem = reinterpret_cast<FnAllocMem>(0x14020BCA0ULL);

    for (uintptr_t s = src_buf; s != src_end; s += 40ULL, dst += 40ULL) {
        if (dst != 0) {
            w100l_at<uint8_t>(dst, 0) = w100l_at<uint8_t>(s, 0);
            w100l_at<uint32_t>(dst, 4) = w100l_at<uint32_t>(s, 4);
            w100l_at<uintptr_t>(dst, 8) = w100l_at<uintptr_t>(s, 8);
            w100l_at<uintptr_t>(s, 8) = 0;
            w100l_at<uintptr_t>(dst, 16) = 0;
            w100l_at<uint64_t>(dst, 24) = 0;
            w100l_at<uint64_t>(dst, 32) = 0;
            int64_t cap = w100l_at<int64_t>(s, 32);
            if (cap < 0) {
                uint64_t n = w100l_at<uint64_t>(s, 24);
                const char* tag = ".?AV?$unique_ptr@UGxTex@@UGxResourceDelete@@@blz@@";
                uint32_t h = 2166136261u;
                for (const char* c = tag; *c != '\0'; ++c) {
                    h = 16777619u * (h ^ static_cast<uint8_t>(*c));
                }
                auto* fresh = reinterpret_cast<uintptr_t*>(
                    alloc_mem(static_cast<uint32_t>(8 * n), 11, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tag)), h, -6, 0));
                w100l_at<uintptr_t*>(dst, 16) = fresh;
                w100l_at<uint64_t>(dst, 32) = n & 0x7FFFFFFFFFFFFFFFULL;
                auto* sp = w100l_at<uintptr_t*>(s, 16);
                for (uint64_t i = 0; i < n; ++i) {
                    if (fresh) {
                        fresh[i] = sp[i];
                        sp[i] = 0;
                    }
                }
                w100l_at<uint64_t>(dst, 24) = n;
            } else {
                w100l_at<uintptr_t>(dst, 16) = w100l_at<uintptr_t>(s, 16);
                w100l_at<uint64_t>(dst, 24) = w100l_at<uint64_t>(s, 24);
                w100l_at<uint64_t>(dst, 32) = static_cast<uint64_t>(cap) & 0x7FFFFFFFFFFFFFFFULL;
                w100l_at<uint64_t>(s, 32) &= 0x8000000000000000ULL;
                w100l_at<uintptr_t>(s, 16) = 0;
                w100l_at<uint64_t>(s, 24) = 0;
            }
        }
    }

    reinterpret_cast<FnDestroyRange>(0x1414EB960ULL)(vec[0], vec[0] + 40ULL * vec[1], 0);
    if (static_cast<int64_t>(vec[2]) >= 0) {
        reinterpret_cast<FnFreeMem>(0x14020BD90ULL)(vec[0], ".?AUCacheEntry@FrameBufferCache@@", 4294967290ULL);
        vec[0] = 0;
    }
}

// 0x141B695F0 (704B) - TerrainStreamingUpdateNearCamera
int64_t TerrainStreamingUpdateNearCamera(uintptr_t mgr) {
    auto check_a = reinterpret_cast<FnCheckBool>(0x1408A9A50ULL);
    auto check_b = reinterpret_cast<FnCheckBool>(0x1408A9920ULL);
    int64_t res = 0;
    if (!check_a()) {
        res = check_b();
        if (!res) return res;
    }
    reinterpret_cast<FnVoidCall>(0x14061C620ULL)();
    reinterpret_cast<FnVoidCall>(0x1415336F0ULL)();
    if (w100l_at<uintptr_t>(w100l_at<uintptr_t>(mgr, 16), 40)) {
        reinterpret_cast<FnVoidCall>(0x14238C2A0ULL)();
    }

    uintptr_t node = w100l_at<uintptr_t>(0x142BC57A0ULL, 0);
    if ((node & 1ULL) != 0) node = 0;
    while (node && (node & 1ULL) == 0) {
        uintptr_t next = w100l_at<uintptr_t>(node + w100l_at<int32_t>(0x142BC5790ULL, 0), 8);
        using FnCb = void (*)(uintptr_t);
        w100l_at<FnCb>(node, 0)(w100l_at<uintptr_t>(node, 8));
        node = next;
    }

    float cx = w100l_at<float>(mgr, 1160);
    float cy = w100l_at<float>(mgr, 1164);
    float cz = w100l_at<float>(mgr, 1168);
    int32_t max_y = static_cast<int32_t>((cy - 17083.332f) * -0.029999999f);
    int32_t max_x = static_cast<int32_t>((cx - 17083.332f) * -0.029999999f);
    int32_t min_x = static_cast<int32_t>(511.5f - cx * 0.029999999f);
    int32_t min_y = static_cast<int32_t>(511.5f - cy * 0.029999999f);
    uint32_t is_active = check_a();
    ++w100l_at<uint32_t>(0x143247820ULL, 0);

    struct StreamQuery {
        float pos[3];
        float radius;
        float bbox[6];
        uint32_t active;
    };
    StreamQuery q = {
        {cx, cy, cz}, 16.666666f,
        {cx - 16.666666f, cy - 16.666666f, cz - 16.666666f, cx + 16.666666f, cy + 16.666666f, cz + 16.666666f},
        is_active
    };

    for (int32_t gx = min_x; gx <= max_x; ++gx) {
        int32_t tx = gx >> 4;
        for (int32_t gy = min_y; gy <= max_y; ++gy) {
            int32_t ty = gy >> 4;
            uintptr_t layer = 0;
            if ((w100l_at<uint8_t>(mgr, 36) & 0x20u) != 0) {
                layer = w100l_at<uintptr_t>(mgr, 40);
            } else {
                int32_t cols = w100l_at<int32_t>(mgr, 256);
                if (cols && w100l_at<int32_t>(mgr, 260)) {
                    int32_t min_ty = w100l_at<int32_t>(mgr, 244);
                    int32_t min_tx = w100l_at<int32_t>(mgr, 240);
                    if (ty >= min_ty && ty <= w100l_at<int32_t>(mgr, 252) &&
                        tx >= min_tx && tx <= w100l_at<int32_t>(mgr, 248)) {
                        uintptr_t cell = w100l_at<uintptr_t>(mgr, 272) + 2LL * ((ty - min_ty) + static_cast<int64_t>(cols) * (tx - min_tx));
                        if ((w100l_at<uint8_t>(cell, 0) & 1u) != 0) {
                            layer = w100l_at<uintptr_t>(mgr, 40 + 8LL * w100l_at<uint8_t>(cell, 1));
                        }
                    }
                }
            }
            if (!layer) continue;
            int32_t lcols = w100l_at<int32_t>(layer, 936);
            if (!lcols || !w100l_at<int32_t>(layer, 940)) continue;
            int32_t lmin_ty = w100l_at<int32_t>(layer, 924);
            int32_t lmin_tx = w100l_at<int32_t>(layer, 920);
            if (ty < lmin_ty || ty > w100l_at<int32_t>(layer, 932) ||
                tx < lmin_tx || tx > w100l_at<int32_t>(layer, 928)) continue;
            uintptr_t tile = w100l_at<uintptr_t>(layer, 952) + ((static_cast<int64_t>(lcols) * (tx - lmin_tx) + (ty - lmin_ty)) << 6);
            uint8_t tflags = w100l_at<uint8_t>(tile, 0);
            if ((tflags & 4u) != 0 || (tflags & 1u) == 0) continue;
            uintptr_t adt = w100l_at<uintptr_t>(tile, 8);
            if (!adt || (w100l_at<uint8_t>(adt, 16) & 0x40u) == 0) {
                if (is_active) {
                    float box[6] = {};
                    reinterpret_cast<FnTileBounds>(0x141B3CF50ULL)(box, static_cast<uint32_t>(ty), static_cast<uint32_t>(tx));
                    box[2] = cz - 33.333332f;
                    box[5] = cz + 33.333332f;
                    reinterpret_cast<FnQueueTile>(0x141AF4DC0ULL)(w100l_at<uintptr_t>(mgr, 16) + 976, box);
                }
            } else {
                uintptr_t sub = w100l_at<uintptr_t>(adt, 1432 + 8LL * (((gy & 0xF) >> 1) + 4 * (gx & 0xE)));
                if (sub && w100l_at<uintptr_t>(sub, 120 + 8LL * ((gy & 1) + 2 * (gx & 1)))) {
                    reinterpret_cast<FnLoadChunk>(0x141B69120ULL)(mgr, &q);
                }
            }
        }
    }

    res = reinterpret_cast<FnFlushCall>(0x141AD36C0ULL)();
    ++w100l_at<uint32_t>(0x143247820ULL, 0);
    return res;
}

// 0x141AA0430 (704B) - WeatherRainSetIntensityParams
void WeatherRainSetIntensityParams(uintptr_t weather, float intensity) {
    float density = w100l_at<float>(weather, 68);
    w100l_at<float>(weather, 56) = intensity;
    float clamped = (density < 1.0f) ? density : 1.0f;
    float scale = w100l_at<float>(0x142BC5684ULL, 0);
    w100l_at<uint32_t>(weather, 48) = 1074910549u;
    w100l_at<float>(weather, 52) = (intensity * 14000.0f) * scale * clamped;
    float over = intensity - 0.5f;
    w100l_at<float>(weather, 116) = ((over >= 0.0f) ? over : 0.0f) * 96.0f * scale;
}

// 0x141497EB0 (704B) - M2TrackBinarySearchKeyInterval
float M2TrackBinarySearchKeyInterval(const uint16_t* track, float t, uint32_t* out_lo, uint32_t* out_hi) {
    uint16_t count = track[0];
    if (count == 2u) {
        *out_lo = 0;
        *out_hi = 1;
        return t;
    }
    uintptr_t keys = static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(track + 2)) |
                     (static_cast<uintptr_t>(track[1]) << 32);
    if (count == 3u) {
        float mid = static_cast<float>(w100l_at<int16_t>(keys, 2)) * 0.000030518509f;
        if (t >= mid) {
            *out_lo = 1;
            *out_hi = 2;
            return (t - mid) / (1.0f - mid);
        }
        *out_lo = 0;
        *out_hi = 1;
        return t / mid;
    }
    uint32_t lo = 0;
    uint32_t hi = count - 1u;
    if (count != 1u) {
        while (lo < hi) {
            uint32_t mid = (lo + hi) >> 1;
            float tm = static_cast<float>(w100l_at<int16_t>(keys, 2LL * mid)) * 0.000030518509f;
            if (t >= tm) {
                uint32_t nxt = mid + 1u;
                if (nxt < static_cast<uint32_t>(count - 1u) &&
                    t >= static_cast<float>(w100l_at<int16_t>(keys, 2LL * nxt)) * 0.000030518509f) {
                    lo = nxt;
                } else {
                    lo = mid;
                    break;
                }
            } else {
                hi = mid - 1u;
            }
        }
    }
    *out_lo = lo;
    *out_hi = lo + 1u;
    int16_t k0 = w100l_at<int16_t>(keys, 2LL * lo);
    int16_t k1 = w100l_at<int16_t>(keys, 2LL * (lo + 1u));
    return (32767.0f / static_cast<float>(static_cast<int16_t>(k1 - k0))) *
           (t - static_cast<float>(k0) * 0.000030518509f);
}

// 0x1412A8E00 (704B) - UnitFadeCurveEvaluateSmoothstep
void UnitFadeCurveEvaluateSmoothstep(uintptr_t unit) {
    uintptr_t curve = w100l_at<uintptr_t>(unit, 88);
    if (!curve) return;
    float elapsed = w100l_at<float>(unit, 76);
    float dur = w100l_at<float>(curve, 4);
    float start = w100l_at<float>(curve, 8);
    float end = w100l_at<float>(curve, 12);
    float clamped = (elapsed >= 0.0f) ? (elapsed < dur ? elapsed : dur) : 0.0f;
    float delta = (1.0f / dur) * clamped * (end - start);
    float val = delta + start;

    if ((w100l_at<uint8_t>(curve, 0) & 1u) == 0) {
        if (val < start) {
            val = 0.0f;
        } else if (val >= end) {
            val = 1.0f;
        } else {
            float u = delta / (end - start);
            val = (3.0f - 2.0f * u) * (u * u);
        }
    }
    if (val < 0.0f) val = 0.0f;
    else if (val >= 1.0f) val = 1.0f;

    auto apply = reinterpret_cast<FnFadeApply>(0x141A57F30ULL);
    apply(w100l_at<uintptr_t>(curve, 16));
    apply(w100l_at<uintptr_t>(w100l_at<uintptr_t>(unit, 88), 24));

    uintptr_t c2 = w100l_at<uintptr_t>(unit, 88);
    float s2 = w100l_at<float>(c2, 8);
    float e2 = w100l_at<float>(c2, 12);
    float cur = w100l_at<float>(c2, 32);
    uint8_t done_bit = ((s2 > e2 && e2 >= cur) || (s2 <= e2 && e2 <= cur)) ? 2u : 0u;
    w100l_at<uint8_t>(c2, 0) = (w100l_at<uint8_t>(c2, 0) & ~2u) | done_bit;
    w100l_at<float>(c2, 32) = val;
}

// 0x141AB6B00 (703B) - WorldSceneCullFrustumChunks
bool WorldSceneCullFrustumChunks(uintptr_t world, uintptr_t frustum, uintptr_t out_list, uintptr_t ctx) {
    ++w100l_at<uint32_t>(0x143247820ULL, 0);
    using FnReset = void (*)(uintptr_t);
    w100l_at<FnReset>(w100l_at<uintptr_t>(out_list, 0), 0)(out_list);

    auto test_box = reinterpret_cast<FnTestAaBox>(0x14159D7F0ULL);
    auto cull_obj = reinterpret_cast<FnCullObj>(0x141A90C80ULL);
    uintptr_t node = w100l_at<uintptr_t>(world, 504);
    if ((node & 1ULL) != 0) node = 0;
    while (node && (node & 1ULL) == 0) {
        uintptr_t next = w100l_at<uintptr_t>(node + w100l_at<int32_t>(world, 488), 8);
        if ((w100l_at<uint32_t>(node, 16) & 0x8090u) == 0 && test_box(frustum, node + 188)) {
            cull_obj(node, frustum, out_list, ctx);
        }
        node = next;
    }

    if ((w100l_at<uint8_t>(world, 36) & 0x20u) == 0) {
        float box[6] = {};
        reinterpret_cast<FnBoxFromPts>(0x1415A6F80ULL)(box, frustum + 96, 8);
        int32_t q_rect[4] = {
            static_cast<int32_t>((box[3] - 17066.666f) * -0.23999999f),
            static_cast<int32_t>((box[4] - 17066.666f) * -0.23999999f),
            static_cast<int32_t>((box[0] - 17066.666f) * -0.23999999f),
            static_cast<int32_t>((box[1] - 17066.666f) * -0.23999999f)
        };
        int32_t cx0 = q_rect[0] >> 3, cx1 = q_rect[2] >> 3;
        int32_t cy0 = q_rect[1] >> 3, cy1 = q_rect[3] >> 3;
        int32_t tx0 = q_rect[0] >> 7, tx1 = q_rect[2] >> 7;
        int32_t ty0 = q_rect[1] >> 7, ty1 = q_rect[3] >> 7;

        auto cull_grid = reinterpret_cast<FnCullGrid>(0x141B38B40ULL);
        for (int32_t tx = tx0; tx <= tx1; ++tx) {
            int32_t sub_rect[4] = {
                std::max(16 * tx, cx0), 0,
                std::min(16 * tx + 15, cx1), 0
            };
            for (int32_t ty = ty0; ty <= ty1; ++ty) {
                uintptr_t layer = 0;
                if ((w100l_at<uint8_t>(world, 36) & 0x20u) != 0) {
                    layer = w100l_at<uintptr_t>(world, 40);
                } else {
                    int32_t cols = w100l_at<int32_t>(world, 256);
                    if (cols && w100l_at<int32_t>(world, 260)) {
                        int32_t min_ty = w100l_at<int32_t>(world, 244);
                        int32_t min_tx = w100l_at<int32_t>(world, 240);
                        if (ty >= min_ty && ty <= w100l_at<int32_t>(world, 252) &&
                            tx >= min_tx && tx <= w100l_at<int32_t>(world, 248)) {
                            uintptr_t cell = w100l_at<uintptr_t>(world, 272) + 2LL * ((ty - min_ty) + static_cast<int64_t>(cols) * (tx - min_tx));
                            if ((w100l_at<uint8_t>(cell, 0) & 1u) != 0) {
                                layer = w100l_at<uintptr_t>(world, 40 + 8LL * w100l_at<uint8_t>(cell, 1));
                            }
                        }
                    }
                }
                if (layer) {
                    sub_rect[1] = std::max(16 * ty, cy0);
                    sub_rect[3] = std::min(16 * ty + 15, cy1);
                    cull_grid(layer, frustum,
                              static_cast<uint32_t>(reinterpret_cast<uintptr_t>(box)),
                              static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub_rect)),
                              reinterpret_cast<uintptr_t>(q_rect), out_list, ctx);
                }
            }
        }
    }
    return w100l_at<uint32_t>(out_list, 8) != 0;
}

// 0x141AA0030 (703B) - WeatherManagerResetState
void WeatherManagerResetState(uintptr_t mgr) {
    if (w100l_at<uint8_t>(0x143247768ULL, 0)) return;
    reinterpret_cast<FnWeatherClear>(0x141A98290ULL)(mgr);
    uint32_t sfx = w100l_at<uint32_t>(mgr, 4592);
    w100l_at<uint64_t>(mgr, 4436) = 0;
    w100l_at<uint64_t>(mgr, 4444) = 0;
    w100l_at<uint64_t>(mgr, 4452) = 0;
    w100l_at<float>(mgr, 4488) = 1.0f;
    w100l_at<float>(mgr, 4484) = 1.0f;
    w100l_at<float>(mgr, 4480) = 1.0f;
    w100l_at<int32_t>(mgr, 4468) = -1;
    w100l_at<uint32_t>(mgr, 4472) = 0;
    w100l_at<uint32_t>(mgr, 4496) = 0;
    if (sfx) {
        reinterpret_cast<FnWeatherStopSfx>(0x141ACA060ULL)(sfx);
        w100l_at<uint32_t>(mgr, 4592) = 0;
    }
    std::memset(reinterpret_cast<void*>(mgr + 4748), 0, 132);
}

} // namespace wow
