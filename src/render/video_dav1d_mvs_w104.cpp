#include "wow/render.h"
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <intrin.h>

namespace {
struct MvCand {
    std::int32_t x;
    std::int32_t y;
    std::int32_t refX;
    std::int32_t refY;
};
using FindMvsFn = std::int32_t(__fastcall*)(
    MvCand* cands, std::int32_t count, std::int32_t bw, std::int32_t bh,
    std::int32_t refMv, std::int32_t* out, std::int32_t bx, std::int32_t by);
using SortMvsFn = std::int32_t(__fastcall*)(std::int32_t* out, std::int32_t dummy);

inline std::int32_t BlkW(std::int8_t bsz) {
    return reinterpret_cast<const std::uint8_t*>(0x14293B350ULL)[4 * reinterpret_cast<const std::uint8_t*>(0x14292F530ULL)[bsz + 24]];
}
inline std::int32_t BlkH(std::int8_t bsz) {
    return reinterpret_cast<const std::uint8_t*>(0x14293B351ULL)[4 * reinterpret_cast<const std::uint8_t*>(0x14292F530ULL)[bsz + 24]];
}
} // namespace

// 0x1422B91CB (1491B) - Dav1d_GatherRefMvs
extern "C" std::int32_t __fastcall Dav1d_GatherRefMvs(
    std::int32_t* a1, std::int32_t a2, std::int32_t a3, std::uint32_t* a4, std::int32_t a5, std::int32_t* a6) {
    std::int32_t bx = a1[4];
    std::int32_t by = a1[5];
    std::int64_t frame = *reinterpret_cast<const std::int64_t*>(a1);
    std::int64_t stride = *reinterpret_cast<const std::int64_t*>(frame + 3320);
    std::int64_t base = *reinterpret_cast<const std::int64_t*>(frame + 2608) + 12LL * (bx + stride * by);

    MvCand cands[8]{};
    std::int32_t count = 0;

    std::uint32_t topMask = a4[0];
    std::uint64_t topQ = *reinterpret_cast<const std::uint64_t*>(a4);
    std::uint64_t leftQ = *reinterpret_cast<const std::uint64_t*>(a4 + 2);

    if (topMask == 1u && (leftQ >> 32) == 0) {
        const auto* r = reinterpret_cast<const std::int16_t*>(base - 12LL * stride);
        std::int32_t w = BlkW(reinterpret_cast<const std::int8_t*>(r)[11]);
        std::int32_t h = BlkH(reinterpret_cast<const std::int8_t*>(r)[11]);
        cands[0].x = 16 * (w - 2 * (bx & (w - 1))) - 8;
        cands[0].y = -8 - 16 * h;
        cands[0].refX = cands[0].x + r[1];
        cands[0].refY = cands[0].y + r[0];
        count = 1;
    } else {
        std::uint32_t col = 0;
        while (topMask && count < 8) {
            unsigned long idx = 0;
            _BitScanForward(&idx, topMask);
            col += idx;
            const auto* r = reinterpret_cast<const std::int16_t*>(base + 12LL * (static_cast<std::int64_t>(col) - stride));
            std::int32_t w = BlkW(reinterpret_cast<const std::int8_t*>(r)[11]);
            std::int32_t h = BlkH(reinterpret_cast<const std::int8_t*>(r)[11]);
            cands[count].x = 16 * (w + 2 * col) - 8;
            cands[count].y = -8 - 16 * h;
            cands[count].refX = cands[count].x + r[1];
            cands[count].refY = cands[count].y + r[0];
            topMask = (topMask >> idx) & 0xFFFFFFFEu;
            ++count;
        }
    }

    if (leftQ == 1ULL) {
        std::int8_t b0 = *reinterpret_cast<const std::int8_t*>(base - 1);
        std::int32_t h0 = BlkH(b0);
        std::int32_t off = by & (h0 - 1);
        std::int64_t rp = base - 12LL * stride * off;
        std::int8_t b = *reinterpret_cast<const std::int8_t*>(rp - 1);
        std::int32_t w = BlkW(b);
        std::int32_t h = BlkH(b);
        cands[count].x = -8 - 16 * w;
        cands[count].y = 16 * (h - 2 * off) - 8;
        cands[count].refX = cands[count].x + *reinterpret_cast<const std::int16_t*>(rp - 10);
        cands[count].refY = cands[count].y + *reinterpret_cast<const std::int16_t*>(rp - 12);
        ++count;
    } else {
        std::uint32_t leftMask = a4[2];
        std::uint32_t row = 0;
        while (leftMask && count < 8) {
            unsigned long idx = 0;
            _BitScanForward(&idx, leftMask);
            row += idx;
            std::int64_t rp = base + 12LL * stride * row;
            std::int8_t b = *reinterpret_cast<const std::int8_t*>(rp - 1);
            std::int32_t w = BlkW(b);
            std::int32_t h = BlkH(b);
            cands[count].x = -8 - 16 * w;
            cands[count].y = 16 * (h + 2 * row) - 8;
            cands[count].refX = cands[count].x + *reinterpret_cast<const std::int16_t*>(rp - 10);
            cands[count].refY = cands[count].y + *reinterpret_cast<const std::int16_t*>(rp - 12);
            leftMask = (leftMask >> idx) & 0xFFFFFFFEu;
            ++count;
        }
    }

    if (count < 8 && (leftQ >> 32) != 0) {
        std::int64_t rp = base - 12LL * stride;
        std::int8_t b = *reinterpret_cast<const std::int8_t*>(rp - 1);
        cands[count].x = -8 - 16 * BlkW(b);
        cands[count].y = -8 - 16 * BlkH(b);
        cands[count].refX = cands[count].x + *reinterpret_cast<const std::int16_t*>(rp - 10);
        cands[count].refY = cands[count].y + *reinterpret_cast<const std::int16_t*>(rp - 12);
        ++count;
    }

    if (count < 8 && (topQ >> 32) != 0) {
        const auto* r = reinterpret_cast<const std::int16_t*>(base + 12LL * (a2 - stride));
        std::int8_t b = reinterpret_cast<const std::int8_t*>(r)[11];
        cands[count].x = 16 * (BlkW(b) + 2 * a2) - 8;
        cands[count].y = -8 - 16 * BlkH(b);
        cands[count].refX = cands[count].x + r[1];
        cands[count].refY = cands[count].y + r[0];
        ++count;
    }

    std::int32_t dim = (a2 > a3) ? a2 : a3;
    if (dim < 4) dim = 4;
    else if (dim > 28) dim = 28;
    std::int32_t maxDist = 4 * dim;

    std::int32_t dists[8]{};
    std::int32_t good = 0;
    std::int32_t rx = static_cast<std::int16_t>(a5 & 0xFFFF);
    std::int32_t ry = static_cast<std::int16_t>(a5 >> 16);
    for (std::int32_t i = 0; i < count; ++i) {
        std::int32_t dx = std::abs(cands[i].refX - cands[i].x - rx);
        std::int32_t dy = std::abs(cands[i].refY - cands[i].y - ry);
        std::int32_t d = dx + dy;
        if (d <= maxDist) {
            dists[i] = d;
            ++good;
        } else {
            dists[i] = -1;
        }
    }

    if (good) {
        std::int32_t l = 0, r = count - 1;
        std::int32_t bad = count - good;
        for (std::int32_t s = 0; s < bad; ++s) {
            while (dists[l] != -1) ++l;
            while (dists[r] == -1) --r;
            if (l > r) break;
            dists[l] = dists[r];
            cands[l] = cands[r];
            ++l;
            --r;
        }
    } else {
        good = 1;
    }

    std::int32_t res = reinterpret_cast<FindMvsFn>(0x1422FD9E0ULL)(cands, good, a2, a3, a5, a6, bx, by);
    if (!res) res = reinterpret_cast<SortMvsFn>(0x1422FDE40ULL)(a6, 0);
    *a6 = res ? 0 : 3;
    return res;
}
