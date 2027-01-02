#include "wow/world.h"
#include <cstdint>
#include <cstring>
#include <immintrin.h>

namespace wow {

namespace {

template <typename T>
static inline T& w100m_at(uintptr_t base, ptrdiff_t offset) {
    return *reinterpret_cast<T*>(base + offset);
}

using FnTxfmFinish = int64_t (*)(void*);
using FnAllocMem = uintptr_t (*)(uint32_t, int, uint32_t, uint32_t, int, int);
using FnFreeMem = void (*)(void*, const char*, uint64_t);
using FnDxtColorPal = void (*)(const uint8_t*, void*);
using FnDxtAlphaPal = void (*)(uint8_t*);
using FnWmoRefresh = void (*)(uintptr_t, const void*);
using FnWmoNotify = void (*)(uintptr_t);
using FnWmoSub1 = void (*)(uintptr_t, int64_t, uintptr_t**);
using FnWmoSub2 = void (*)(uintptr_t, int64_t, uintptr_t**, uintptr_t);
using FnWmoFinalize = int64_t (*)(uintptr_t**);
using FnCountChunk = void (*)(uintptr_t, uintptr_t, int32_t*);
using FnLock = void (*)(void*);
using FnJobExec = void (*)(uintptr_t);
using FnCondWake = void (*)(void*);
using FnCondWait = void (*)(void*, void*);

} // namespace

// 0x142343330 (699B) - Dav1dInvTxfm8x8AdstPrepSse
int64_t Dav1dInvTxfm8x8AdstPrepSse(const __m128i* coeffs) {
    __m128i buf[32] = {};
    __m128i k_c0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(0x14294BD90ULL));
    __m128i k_rnd = _mm_loadu_si128(reinterpret_cast<const __m128i*>(0x14294BBA0ULL));
    __m128i k_c1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(0x14294BE60ULL));

    auto rot_pair = [&](__m128i a, __m128i b, uintptr_t k_addr) {
        __m128i k = _mm_loadu_si128(reinterpret_cast<const __m128i*>(k_addr));
        __m128i lo = _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(_mm_unpacklo_epi16(a, b), k), k_rnd), 14);
        __m128i hi = _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(_mm_unpackhi_epi16(a, b), k), k_rnd), 14);
        return _mm_packs_epi32(lo, hi);
    };

    __m128i r1 = _mm_loadu_si128(coeffs + 1);
    __m128i r3 = _mm_loadu_si128(coeffs + 3);
    __m128i r5 = _mm_loadu_si128(coeffs + 5);
    __m128i r7 = _mm_loadu_si128(coeffs + 7);

    __m128i a0 = _mm_mulhrs_epi16(r1, _mm_loadu_si128(reinterpret_cast<const __m128i*>(0x14294C660ULL)));
    __m128i a1 = _mm_mulhrs_epi16(r1, _mm_loadu_si128(reinterpret_cast<const __m128i*>(0x14294C4C0ULL)));
    __m128i b0 = _mm_mulhrs_epi16(r7, _mm_loadu_si128(reinterpret_cast<const __m128i*>(0x14294C5F0ULL)));
    __m128i b1 = _mm_mulhrs_epi16(r7, _mm_loadu_si128(reinterpret_cast<const __m128i*>(0x14294C6B0ULL)));
    __m128i c0 = _mm_mulhrs_epi16(r5, _mm_loadu_si128(reinterpret_cast<const __m128i*>(0x14294C610ULL)));
    __m128i c1 = _mm_mulhrs_epi16(r5, _mm_loadu_si128(reinterpret_cast<const __m128i*>(0x14294C4F0ULL)));
    __m128i d0 = _mm_mulhrs_epi16(r3, _mm_loadu_si128(reinterpret_cast<const __m128i*>(0x14294C640ULL)));
    __m128i d1 = _mm_mulhrs_epi16(r3, _mm_loadu_si128(reinterpret_cast<const __m128i*>(0x14294C6D0ULL)));

    buf[16] = a1;
    buf[17] = _mm_packs_epi32(
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(_mm_unpacklo_epi16(a0, a1), k_c0), k_rnd), 14),
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(_mm_unpackhi_epi16(a0, a1), k_c0), k_rnd), 14));
    buf[18] = rot_pair(b0, b1, 0x14294BEB0ULL);
    buf[19] = b1;
    buf[20] = c1;
    buf[21] = _mm_packs_epi32(
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(_mm_unpacklo_epi16(c0, c1), k_c1), k_rnd), 14),
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(_mm_unpackhi_epi16(c0, c1), k_c1), k_rnd), 14));
    buf[22] = rot_pair(d0, d1, 0x14294BDF0ULL);
    buf[23] = d1;
    buf[24] = d0;
    buf[25] = _mm_packs_epi32(
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(_mm_unpacklo_epi16(d0, d1), k_c1), k_rnd), 14),
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(_mm_unpackhi_epi16(d0, d1), k_c1), k_rnd), 14));
    buf[26] = rot_pair(c0, c1, 0x14294BCD0ULL);
    buf[27] = c0;
    buf[28] = b0;
    buf[29] = _mm_packs_epi32(
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(_mm_unpacklo_epi16(b0, b1), k_c0), k_rnd), 14),
        _mm_srai_epi32(_mm_add_epi32(_mm_madd_epi16(_mm_unpackhi_epi16(b0, b1), k_c0), k_rnd), 14));
    buf[30] = rot_pair(a0, a1, 0x14294BBD0ULL);
    buf[31] = a0;

    return reinterpret_cast<FnTxfmFinish>(0x1423267A0ULL)(buf);
}

// 0x140A2AE60 (699B) - ColorTransformListPushBack
uint64_t ColorTransformListPushBack(uint64_t entry) {
    auto*& data = w100m_at<uint64_t*>(0x142F29BB0ULL, 0);
    auto& size = w100m_at<uint64_t>(0x142F29BB8ULL, 0);
    auto& cap_raw = w100m_at<uint64_t>(0x142F29BC0ULL, 0);
    uint64_t cap = cap_raw & 0x7FFFFFFFFFFFFFFFULL;

    if (size == cap) {
        uint64_t grow = (cap >> 1) >= 1 ? (cap >> 1) : 1;
        uint64_t new_cap = cap + grow;
        const char* tag = ".PEAUColorTransformData@@";
        uint32_t hash = 2166136261u;
        for (const char* c = tag; *c != '\0'; ++c) {
            hash = 16777619u * (hash ^ static_cast<uint8_t>(*c));
        }
        auto* fresh = reinterpret_cast<uint64_t*>(
            reinterpret_cast<FnAllocMem>(0x14020BCA0ULL)(
                static_cast<uint32_t>(8 * new_cap), 11, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tag)), hash, -6, 0));
        if (data && size) {
            std::memcpy(fresh, data, 8 * size);
        }
        if (static_cast<int64_t>(cap_raw) >= 0 && data) {
            reinterpret_cast<FnFreeMem>(0x14020BD90ULL)(data, tag, 4294967290ULL);
        }
        data = fresh;
        cap_raw = new_cap & 0x7FFFFFFFFFFFFFFFULL;
    }
    uint64_t idx = size++;
    data[idx] = entry;
    return idx;
}

// 0x140A39E80 (697B) - Dxt5DecompressBlockGridRgba32
int64_t Dxt5DecompressBlockGridRgba32(const int32_t* dims, uintptr_t src, int32_t src_pitch, uintptr_t dst, uint32_t dst_pitch) {
    int32_t total_w = dims[0];
    int32_t height = dims[1];
    int32_t faces = (total_w == 6 * height) ? 6 : 1;
    int32_t face_w = (faces == 6) ? (total_w / 6) : total_w;
    auto build_rgb = reinterpret_cast<FnDxtColorPal>(0x14061C880ULL);
    auto build_alpha = reinterpret_cast<FnDxtAlphaPal>(0x1406213C0ULL);

    int64_t result = 0;
    for (int32_t f = 0; f < faces; ++f) {
        result = 0;
        for (int32_t y = 0; y < height; y += 4) {
            const auto* blk = reinterpret_cast<const uint8_t*>(src + static_cast<uint32_t>(src_pitch * (y >> 2)));
            uintptr_t rows[4];
            for (int r = 0; r < 4; ++r) {
                rows[r] = dst + static_cast<uint64_t>(dst_pitch) * static_cast<uint32_t>(r);
            }
            uint32_t max_r = static_cast<uint32_t>((height - 1 - y) < 3 ? (height - 1 - y) : 3);
            for (int32_t x = 0; x < face_w; x += 4) {
                uint32_t max_c = static_cast<uint32_t>((face_w - 1 - x) < 3 ? (face_w - 1 - x) : 3);
                uint8_t rgb_pal[16] = {};
                build_rgb(blk + 8, rgb_pal);
                uint8_t a_pal[8] = {blk[0], blk[1]};
                build_alpha(a_pal);

                uint32_t bit_pos = 0;
                uint64_t row_adv = 4ULL * (max_c + 1u);
                for (uint32_t r = 0; r <= max_r; ++r) {
                    uintptr_t out_row = rows[r];
                    uint8_t c_bits = blk[12 + r];
                    uint32_t cur_bit = bit_pos;
                    for (uint32_t c = 0; c <= max_c; ++c) {
                        uint32_t b_idx = cur_bit >> 3;
                        uint32_t shift = cur_bit & 7u;
                        cur_bit += 3u;
                        uint32_t a_idx = ((static_cast<uint32_t>(blk[b_idx + 2]) >> shift) |
                                          static_cast<uint8_t>(blk[b_idx + 3] << (8u - shift))) & 7u;
                        const uint8_t* col = rgb_pal + 4 * (c_bits & 3u);
                        c_bits >>= 2;
                        auto* px = reinterpret_cast<uint8_t*>(out_row + 4LL * c);
                        px[0] = col[0];
                        px[1] = col[1];
                        px[2] = col[2];
                        px[3] = a_pal[a_idx];
                    }
                    rows[r] = out_row + row_adv;
                    bit_pos += 12u;
                }
                blk += 16;
            }
            result = static_cast<uint32_t>(y + 4);
        }
        src += 16LL * face_w;
        dst += 4LL * face_w;
    }
    return result;
}

// 0x141499E60 (695B) - M2ModelAttachParticleEmitters
uint32_t M2ModelAttachParticleEmitters(uintptr_t model, uintptr_t target) {
    if (!model || !target) return 0;
    auto ensure_loaded = [&]() {
        if ((w100m_at<uint8_t>(model, 8) & 1u) == 0) {
            using FnLoad = void (*)(uintptr_t, uint64_t);
            w100m_at<FnLoad>(w100m_at<uintptr_t>(model, 0), 8)(model, 0);
        }
    };
    ensure_loaded();
    uintptr_t header = w100m_at<uintptr_t>(w100m_at<uintptr_t>(model, 976), 472);
    uint32_t count = w100m_at<uint16_t>(header, 296);
    if (count >= 4u) count = 4u;
    uint32_t res = 0;
    for (uint32_t i = 0; i < count; ++i) {
        ensure_loaded();
        uint32_t idx = w100m_at<uint32_t>(target, 176);
        uintptr_t em = w100m_at<uintptr_t>(w100m_at<uintptr_t>(model, 1456), 8LL * i);
        res = idx + 1u;
        w100m_at<uint32_t>(target, 176) = res;
        w100m_at<uintptr_t>(target, 184 + 8LL * idx) = em;
        w100m_at<uint32_t>(em, 480) |= 1u;
    }
    return res;
}

// 0x141B76E80 (693B) - WmoLightGroupRefreshAllRegions
int64_t WmoLightGroupRefreshAllRegions(uintptr_t mgr) {
    uint8_t tint[16];
    std::memcpy(tint, reinterpret_cast<const void*>(0x1425E8310ULL), 16);
    reinterpret_cast<FnWmoRefresh>(0x141B71530ULL)(mgr, tint);
    reinterpret_cast<FnWmoNotify>(0x141A68DA0ULL)(w100m_at<uintptr_t>(mgr, 16));

    uint32_t count = w100m_at<uint32_t>(mgr, 952);
    int64_t result = count;
    auto prep_grp = reinterpret_cast<FnWmoNotify>(0x141B45420ULL);
    auto sub1 = reinterpret_cast<FnWmoSub1>(0x141B71D60ULL);
    auto sub2 = reinterpret_cast<FnWmoSub2>(0x141B71C40ULL);
    auto finalize = reinterpret_cast<FnWmoFinalize>(0x142513FB0ULL);

    for (uint32_t i = 0; i < count; ++i) {
        uintptr_t grp = w100m_at<uintptr_t>(w100m_at<uintptr_t>(mgr, 960), 8LL * i);
        prep_grp(grp);
        uintptr_t node = w100m_at<uintptr_t>(grp, 904);
        if ((node & 1ULL) != 0) node = 0;
        while (node && (node & 1ULL) == 0) {
            auto** obj = w100m_at<uintptr_t**>(node, 8);
            uintptr_t next = w100m_at<uintptr_t>(node + w100m_at<int32_t>(grp, 888), 8);
            using FnCheck = uint32_t (*)(uintptr_t*);
            uint32_t ok = w100m_at<FnCheck>(*obj[0], 48)(*obj);
            if (ok) {
                w100m_at<uint8_t>(mgr, 464) |= 0xCu;
                if ((w100m_at<uint8_t>(mgr, 88) & 1u) != 0 && w100m_at<uint32_t>(reinterpret_cast<uintptr_t>(obj[4]), 60) == 1u) {
                    if (w100m_at<uint8_t>(grp, 207) == 2u) {
                        sub1(mgr, 2, obj);
                    } else {
                        sub2(mgr, 2, obj, node + 16);
                    }
                }
            }
            w100m_at<uint8_t>(reinterpret_cast<uintptr_t>(obj), 188) |= 2u;
            std::memcpy(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(obj) + 172), tint, 16);
            result = finalize(obj);
            node = next;
        }
    }
    return result;
}

// 0x141ABA780 (688B) - WorldSceneCountVisibleRegionStats
uintptr_t WorldSceneCountVisibleRegionStats(uintptr_t world, uintptr_t layer, int32_t* stats, int use_override_rect) {
    auto count_chunk = reinterpret_cast<FnCountChunk>(0x141ABA390ULL);
    for (int32_t gx = stats[51]; gx <= stats[53]; ++gx) {
        int32_t tx = gx >> 4;
        for (int32_t gy = stats[52]; gy <= stats[54]; ++gy) {
            int32_t cols = w100m_at<int32_t>(layer, 936);
            int32_t ty = gy >> 4;
            if (!cols || !w100m_at<int32_t>(layer, 940)) continue;
            int32_t min_ty = w100m_at<int32_t>(layer, 924);
            int32_t min_tx = w100m_at<int32_t>(layer, 920);
            if (ty < min_ty || ty > w100m_at<int32_t>(layer, 932) ||
                tx < min_tx || tx > w100m_at<int32_t>(layer, 928)) continue;
            uintptr_t tile = w100m_at<uintptr_t>(layer, 952) + ((static_cast<int64_t>(cols) * (tx - min_tx) + (ty - min_ty)) << 6);
            uint8_t tflags = w100m_at<uint8_t>(tile, 0);
            if ((tflags & 4u) != 0 || (tflags & 1u) == 0) continue;
            uintptr_t adt = w100m_at<uintptr_t>(tile, 8);
            if (adt && (w100m_at<uint8_t>(adt, 16) & 0x40u) != 0) {
                uintptr_t sub = w100m_at<uintptr_t>(adt, 1432 + 8LL * (((gy & 0xF) >> 1) + 4 * (gx & 0xE)));
                if (sub) {
                    uintptr_t chunk = w100m_at<uintptr_t>(sub, 120 + 8LL * ((gy & 1) + 2 * (gx & 1)));
                    if (chunk) count_chunk(world, chunk, stats);
                }
            }
        }
    }

    uintptr_t node = w100m_at<uintptr_t>(layer, 48);
    if ((node & 1ULL) != 0) node = 0;
    while (node && (node & 1ULL) == 0) {
        uintptr_t next = w100m_at<uintptr_t>(node + w100m_at<int32_t>(layer, 32), 8);
        if ((w100m_at<uint32_t>(node, 16) & 0x20000u) == 0) {
            const int32_t* rect = use_override_rect
                ? (stats + 29)
                : reinterpret_cast<const int32_t*>(world + 16LL * (w100m_at<uint32_t>(node, 84) + 64LL));
            int32_t x = w100m_at<int32_t>(node, 76);
            int32_t y = w100m_at<int32_t>(node, 80);
            if (x >= rect[1] && x <= rect[3] && y >= rect[0] && y <= rect[2]) {
                ++stats[55];
                if ((w100m_at<uint8_t>(node, 16) & 0x40u) != 0) ++stats[62];
            }
        }
        node = next;
    }

    uintptr_t wmo = w100m_at<uintptr_t>(layer, 72);
    uintptr_t result = wmo;
    if ((wmo & 1ULL) != 0) wmo = 0;
    while (wmo && (wmo & 1ULL) == 0) {
        uintptr_t next = w100m_at<uintptr_t>(wmo + w100m_at<int32_t>(layer, 56), 8);
        uint32_t flags = w100m_at<uint32_t>(wmo, 16);
        if ((flags & 0x20000u) == 0) {
            uint32_t kind = w100m_at<uint32_t>(wmo, 84);
            result = kind;
            if (kind < 2u) {
                const int32_t* rect = use_override_rect
                    ? (stats + 29)
                    : reinterpret_cast<const int32_t*>(world + 16LL * (kind + 64LL));
                int32_t x = w100m_at<int32_t>(wmo, 76);
                int32_t y = w100m_at<int32_t>(wmo, 80);
                if (x >= rect[1] && x <= rect[3] && y >= rect[0] && y <= rect[2]) {
                    ++stats[59];
                    ++stats[55];
                    if ((flags & 0x40u) != 0) {
                        ++stats[62];
                        if ((flags & 0x80000u) != 0) ++stats[66];
                    }
                }
            }
        }
        wmo = next;
    }
    return result;
}

// 0x1414BD5D0 (688B) - JobQueueDrainAndWaitSlot
int64_t JobQueueDrainAndWaitSlot(uint32_t* slot) {
    int32_t pending = static_cast<int32_t>(slot[0]);
    if (pending <= 0) return static_cast<uint32_t>(pending);

    auto lock = reinterpret_cast<FnLock>(0x1404E1910ULL);
    auto unlock = reinterpret_cast<FnLock>(0x1404E1940ULL);
    auto exec = reinterpret_cast<FnJobExec>(0x1414BD160ULL);
    auto wake = reinterpret_cast<FnCondWake>(0x1404F2370ULL);
    auto wait = reinterpret_cast<FnCondWait>(0x1404F23D0ULL);

    uintptr_t ring = 0x143135B40ULL + 8256LL * static_cast<int32_t>(slot[7]);
    void* ring_lock = reinterpret_cast<void*>(ring + 16);
    lock(ring_lock);
    while (w100m_at<uint32_t>(ring, 24) != w100m_at<uint32_t>(ring, 28)) {
        uint32_t tail = w100m_at<uint32_t>(ring, 28);
        uint64_t job = w100m_at<uint64_t>(ring, 32 + 8LL * tail);
        uintptr_t ptr = static_cast<uintptr_t>(static_cast<int64_t>(job << 16) >> 16);
        if (w100m_at<uint32_t*>(ptr, 48) != slot) {
            break;
        }
        w100m_at<uint64_t>(ring, 32 + 8LL * tail) = job & 0xFFFF000000000000ULL;
        w100m_at<uint32_t>(ring, 28) = (tail + 1u) & 0x3FFu;
        unlock(ring_lock);
        exec(static_cast<uintptr_t>(job));
        wake(reinterpret_cast<void*>(ring + 8));
        lock(ring_lock);
    }
    unlock(ring_lock);

    lock(slot + 2);
    while (slot[0] != 0) {
        wait(slot + 4, slot + 2);
    }
    unlock(slot + 2);
    return 0;
}

// 0x1422E6C20 (687B) - Dav1dWarpAffine8x8Prep8Bpc
uint32_t Dav1dWarpAffine8x8Prep8Bpc(
    int16_t* dst,
    int64_t dst_stride,
    const uint8_t* src,
    int64_t src_stride,
    const int16_t* abcd,
    int32_t mx,
    int32_t my) {
    const auto* filt_base = reinterpret_cast<const int8_t*>(0x14293C608ULL);
    int16_t tmp[15 * 8] = {};
    const uint8_t* srow = src - 3 * src_stride - 1;
    int32_t cur_mx = mx + 512;

    for (int r = 0; r < 15; ++r) {
        int32_t sx = cur_mx;
        for (int c = 0; c < 8; ++c) {
            const int8_t* f = filt_base + 8 * (sx >> 10) + 512;
            const uint8_t* p = srow + c;
            int32_t sum = 4 +
                f[0] * p[-2] + f[1] * p[0] + f[2] * p[2] + f[3] * p[4] +
                f[4] * p[-1] + f[5] * p[1] + f[6] * p[3] + f[7] * p[5];
            tmp[r * 8 + c] = static_cast<int16_t>(sum >> 3);
            sx += abcd[0];
        }
        srow += src_stride;
        cur_mx += abcd[1];
    }

    int32_t cur_my = my;
    for (int r = 0; r < 8; ++r) {
        int32_t sy = cur_my;
        for (int c = 0; c < 8; ++c) {
            const int8_t* f = filt_base + 8 * ((sy + 512) >> 10) + 512;
            int32_t sum = 64 +
                f[0] * tmp[(r + 0) * 8 + c] + f[4] * tmp[(r + 1) * 8 + c] +
                f[1] * tmp[(r + 2) * 8 + c] + f[5] * tmp[(r + 3) * 8 + c] +
                f[2] * tmp[(r + 4) * 8 + c] + f[6] * tmp[(r + 5) * 8 + c] +
                f[3] * tmp[(r + 6) * 8 + c] + f[7] * tmp[(r + 7) * 8 + c];
            dst[c] = static_cast<int16_t>(sum >> 7);
            sy += abcd[2];
        }
        cur_my += abcd[3];
        dst += dst_stride;
    }
    return static_cast<uint32_t>(abcd[3]);
}

} // namespace wow
