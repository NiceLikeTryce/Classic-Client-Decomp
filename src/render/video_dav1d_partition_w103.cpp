#include "wow/render.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace {
using MsacSym16Fn = std::int32_t(__fastcall*)(std::int64_t msac, std::uint16_t* cdf, std::int32_t n);
using MsacBoolFn = std::int32_t(__fastcall*)(std::int64_t msac, std::uint32_t f);
using DecodeBlockFn = std::uint32_t(__fastcall*)(std::int64_t* t, std::int32_t bl, std::int32_t bs, std::int32_t bp, std::uint32_t edge);
using SelfPartFn = std::int32_t(__fastcall*)(std::int32_t* t, std::int32_t bl, std::int64_t node);

inline const std::uint8_t* ImageBase() { return reinterpret_cast<const std::uint8_t*>(0x140000000ULL); }
inline const std::uint8_t* NPartTable() { return reinterpret_cast<const std::uint8_t*>(0x14293B4C8ULL); }
inline const std::uint8_t* PartCtxTable() { return reinterpret_cast<const std::uint8_t*>(0x14293B270ULL); }
inline const std::uint8_t* SubBlockTable(std::int32_t bl, std::int32_t bp, std::int32_t idx) {
    return ImageBase() + 43234016ULL + 20 * bl + 2 * bp + idx;
}

inline void UpdatePartCtx(std::int32_t* t, std::int32_t bl, std::int32_t bp, std::int32_t h4, std::int32_t bx, std::int32_t by) {
    const std::uint8_t* pt = PartCtxTable();
    std::int32_t idx = bp + 10 * bl;
    std::uint8_t lval = pt[idx];
    std::uint8_t aval = pt[idx + 50];
    std::int64_t leftCtxPtr = *reinterpret_cast<const std::int64_t*>(reinterpret_cast<const std::uint8_t*>(t) + 648);
    std::uint8_t* ldst = reinterpret_cast<std::uint8_t*>(leftCtxPtr + 544 + bx);
    std::uint8_t* adst = reinterpret_cast<std::uint8_t*>(t) + 568 + by;
    if (h4 == 16) {
        std::uint64_t lv = 0x0101010101010101ULL * lval;
        std::uint64_t av = 0x0101010101010101ULL * aval;
        std::memcpy(ldst, &lv, 8); std::memcpy(ldst + 8, &lv, 8);
        std::memcpy(adst, &av, 8); std::memcpy(adst + 8, &av, 8);
    } else if (h4 == 8) {
        std::uint64_t lv = 0x0101010101010101ULL * lval;
        std::uint64_t av = 0x0101010101010101ULL * aval;
        std::memcpy(ldst, &lv, 8);
        std::memcpy(adst, &av, 8);
    } else if (h4 == 4) {
        std::uint32_t lv = 0x01010101u * lval;
        std::uint32_t av = 0x01010101u * aval;
        std::memcpy(ldst, &lv, 4);
        std::memcpy(adst, &av, 4);
    } else if (h4 == 2) {
        std::uint16_t lv = static_cast<std::uint16_t>(0x0101u * lval);
        std::uint16_t av = static_cast<std::uint16_t>(0x0101u * aval);
        std::memcpy(ldst, &lv, 2);
        std::memcpy(adst, &av, 2);
    } else if (h4 == 1) {
        *ldst = lval;
        *adst = aval;
    }
}
} // namespace

// 0x1422B8620 (2944B) - Dav1d_DecodeSbPartition
extern "C" std::int32_t __fastcall Dav1d_DecodeSbPartition(std::int32_t* a1, std::int32_t a2, std::int64_t a3) {
    std::uint8_t* frame = *reinterpret_cast<std::uint8_t**>(a1);
    std::int32_t bl = a2;
    std::int32_t h4 = 16 >> bl;
    std::int32_t bw4 = *reinterpret_cast<const std::int32_t*>(frame + 3336);
    std::int32_t bh4 = *reinterpret_cast<const std::int32_t*>(frame + 3340);
    std::int32_t bx4 = a1[4];
    std::int32_t by4 = a1[5];
    bool haveH = bw4 > bx4 + h4;
    bool haveV = bh4 > by4 + h4;
    while (!haveH && !haveV) {
        a3 = *reinterpret_cast<const std::int64_t*>(a3 + 104);
        h4 = 16 >> (++bl);
        haveH = bw4 > bx4 + h4;
        haveV = bh4 > by4 + h4;
    }

    std::int32_t pass = *reinterpret_cast<const std::int32_t*>(frame + 4504);
    std::int32_t bx = 2, by = 2;
    std::uint16_t* cdf = nullptr;
    if (pass == 2) {
        cdf = reinterpret_cast<std::uint16_t*>(frame);
    } else {
        bx = (bx4 >> 1) & 0xF;
        by = (by4 >> 1) & 0xF;
        std::int64_t tile = *reinterpret_cast<const std::int64_t*>(a1 + 2);
        std::int64_t leftCtxPtr = *reinterpret_cast<const std::int64_t*>(reinterpret_cast<const std::uint8_t*>(a1) + 648);
        std::int32_t ctxL = (*reinterpret_cast<const std::uint8_t*>(leftCtxPtr + 544 + bx) >> (4 - bl)) & 1;
        std::int32_t ctxA = (reinterpret_cast<const std::uint8_t*>(a1)[568 + by] >> (4 - bl)) & 1;
        cdf = reinterpret_cast<std::uint16_t*>(tile + 32LL * (ctxL + 2 * ctxA + 39 + 4 * bl));
    }

    auto sym16 = reinterpret_cast<MsacSym16Fn>(0x140108570ULL);
    auto decBool = reinterpret_cast<MsacBoolFn>(0x140108740ULL);
    auto decBlk = reinterpret_cast<DecodeBlockFn>(0x1422B1230ULL);
    auto selfRec = reinterpret_cast<SelfPartFn>(0x1422B8620ULL);
    std::int64_t msac = *reinterpret_cast<const std::int64_t*>(a1 + 2) + 13824;
    auto* t64 = reinterpret_cast<std::int64_t*>(a1);
    std::int32_t bp = 0;

    if (haveH && haveV) {
        if (pass == 2) {
            std::int64_t stride = *reinterpret_cast<const std::int64_t*>(frame + 3320);
            std::uint8_t* ref = *reinterpret_cast<std::uint8_t**>(frame + 4512) + 32LL * (bx4 + by4 * stride);
            bp = (*ref == bl) ? ref[2] : 3;
        } else {
            bp = sym16(msac, cdf, NPartTable()[bl]);
            if (*reinterpret_cast<const std::int32_t*>(frame + 2112) == 2 &&
                static_cast<std::uint32_t>(bp) <= 9u && ((708u >> bp) & 1u)) {
                return 1;
            }
        }
        const std::uint8_t* bs = SubBlockTable(bl, bp, 0);
        switch (bp) {
        case 0:
            if (decBlk(t64, bl, bs[0], 0, *reinterpret_cast<const std::uint32_t*>(a3))) return -1;
            break;
        case 1:
            if (decBlk(t64, bl, bs[0], 1, *reinterpret_cast<const std::uint32_t*>(a3 + 4))) return -1;
            a1[5] += h4;
            if (decBlk(t64, bl, bs[0], 1, *reinterpret_cast<const std::uint32_t*>(a3 + 8))) return -1;
            a1[5] -= h4;
            break;
        case 2:
            if (decBlk(t64, bl, bs[0], 2, *reinterpret_cast<const std::uint32_t*>(a3 + 12))) return -1;
            a1[4] += h4;
            if (decBlk(t64, bl, bs[0], 2, *reinterpret_cast<const std::uint32_t*>(a3 + 16))) return -1;
            a1[4] -= h4;
            break;
        case 3:
            if (bl == 4) {
                if (decBlk(t64, 4, 21, 3, *reinterpret_cast<const std::uint32_t*>(a3 + 20))) return -1;
                ++a1[4];
                std::int32_t saved = a1[64806];
                if (decBlk(t64, 4, 21, 3, *reinterpret_cast<const std::uint32_t*>(a3 + 24))) return -1;
                --a1[4]; ++a1[5];
                if (decBlk(t64, 4, 21, 3, *reinterpret_cast<const std::uint32_t*>(a3 + 28))) return -1;
                ++a1[4]; a1[64806] = saved;
                if (decBlk(t64, 4, 21, 3, *reinterpret_cast<const std::uint32_t*>(a3 + 32))) return -1;
                --a1[4]; --a1[5];
            } else {
                if (selfRec(a1, bl + 1, *reinterpret_cast<const std::int64_t*>(a3 + 104))) return 1;
                a1[4] += h4;
                if (selfRec(a1, bl + 1, *reinterpret_cast<const std::int64_t*>(a3 + 112))) return 1;
                a1[4] -= h4; a1[5] += h4;
                if (selfRec(a1, bl + 1, *reinterpret_cast<const std::int64_t*>(a3 + 120))) return 1;
                a1[4] += h4;
                if (selfRec(a1, bl + 1, *reinterpret_cast<const std::int64_t*>(a3 + 128))) return 1;
                a1[4] -= h4; a1[5] -= h4;
            }
            break;
        case 4:
            if (decBlk(t64, bl, bs[0], 4, *reinterpret_cast<const std::uint32_t*>(a3 + 20))) return -1;
            a1[4] += h4;
            if (decBlk(t64, bl, bs[0], 4, *reinterpret_cast<const std::uint32_t*>(a3 + 24))) return -1;
            a1[4] -= h4; a1[5] += h4;
            if (decBlk(t64, bl, bs[1], 4, *reinterpret_cast<const std::uint32_t*>(a3 + 28))) return -1;
            a1[5] -= h4;
            break;
        case 5:
            if (decBlk(t64, bl, bs[0], 5, *reinterpret_cast<const std::uint32_t*>(a3 + 32))) return -1;
            a1[5] += h4;
            if (decBlk(t64, bl, bs[1], 5, *reinterpret_cast<const std::uint32_t*>(a3 + 36))) return -1;
            a1[4] += h4;
            if (decBlk(t64, bl, bs[1], 5, *reinterpret_cast<const std::uint32_t*>(a3 + 40))) return -1;
            a1[4] -= h4; a1[5] -= h4;
            break;
        case 6:
            if (decBlk(t64, bl, bs[0], 6, *reinterpret_cast<const std::uint32_t*>(a3 + 44))) return -1;
            a1[5] += h4;
            if (decBlk(t64, bl, bs[0], 6, *reinterpret_cast<const std::uint32_t*>(a3 + 48))) return -1;
            a1[5] -= h4; a1[4] += h4;
            if (decBlk(t64, bl, bs[1], 6, *reinterpret_cast<const std::uint32_t*>(a3 + 52))) return -1;
            a1[4] -= h4;
            break;
        case 7:
            if (decBlk(t64, bl, bs[0], 7, *reinterpret_cast<const std::uint32_t*>(a3 + 56))) return -1;
            a1[4] += h4;
            if (decBlk(t64, bl, bs[1], 7, *reinterpret_cast<const std::uint32_t*>(a3 + 60))) return -1;
            a1[5] += h4;
            if (decBlk(t64, bl, bs[1], 7, *reinterpret_cast<const std::uint32_t*>(a3 + 64))) return -1;
            a1[5] -= h4; a1[4] -= h4;
            break;
        case 8: {
            std::int32_t hh = h4 >> 1;
            if (decBlk(t64, bl, bs[0], 8, *reinterpret_cast<const std::uint32_t*>(a3 + 68))) return -1;
            a1[5] += hh;
            if (decBlk(t64, bl, bs[0], 8, *reinterpret_cast<const std::uint32_t*>(a3 + 72))) return -1;
            a1[5] += hh;
            if (decBlk(t64, bl, bs[0], 8, *reinterpret_cast<const std::uint32_t*>(a3 + 76))) return -1;
            a1[5] += hh;
            if (a1[5] < bh4 && decBlk(t64, bl, bs[0], 8, *reinterpret_cast<const std::uint32_t*>(a3 + 80))) return -1;
            a1[5] -= (3 * h4) >> 1;
            break;
        }
        case 9: {
            std::int32_t hh = h4 >> 1;
            if (decBlk(t64, bl, bs[0], 9, *reinterpret_cast<const std::uint32_t*>(a3 + 84))) return -1;
            a1[4] += hh;
            if (decBlk(t64, bl, bs[0], 9, *reinterpret_cast<const std::uint32_t*>(a3 + 88))) return -1;
            a1[4] += hh;
            if (decBlk(t64, bl, bs[0], 9, *reinterpret_cast<const std::uint32_t*>(a3 + 92))) return -1;
            a1[4] += hh;
            if (a1[4] < bw4 && decBlk(t64, bl, bs[0], 9, *reinterpret_cast<const std::uint32_t*>(a3 + 96))) return -1;
            a1[4] -= (3 * h4) >> 1;
            break;
        }
        default:
            break;
        }
    } else if (haveH) {
        std::int32_t split = 0;
        if (pass == 2) {
            std::int64_t stride = *reinterpret_cast<const std::int64_t*>(frame + 3320);
            split = (*reinterpret_cast<const std::uint8_t*>(*reinterpret_cast<std::uint8_t**>(frame + 4512) + 32LL * (bx4 + by4 * stride)) != bl);
        } else {
            std::uint32_t p = static_cast<std::uint32_t>(cdf[1] + cdf[5] - cdf[4]);
            if (bl) p += static_cast<std::uint32_t>(cdf[8] - cdf[7]);
            split = decBool(msac, p);
        }
        if (split) {
            bp = 3;
            if (selfRec(a1, bl + 1, *reinterpret_cast<const std::int64_t*>(a3 + 104))) return 1;
            a1[4] += h4;
            if (selfRec(a1, bl + 1, *reinterpret_cast<const std::int64_t*>(a3 + 112))) return 1;
            a1[4] -= h4;
        } else {
            bp = 1;
            if (decBlk(t64, bl, *SubBlockTable(bl, 1, 0), 1, *reinterpret_cast<const std::uint32_t*>(a3 + 4))) return -1;
        }
    } else {
        std::int32_t split = 0;
        if (pass == 2) {
            std::int64_t stride = *reinterpret_cast<const std::int64_t*>(frame + 3320);
            split = (*reinterpret_cast<const std::uint8_t*>(*reinterpret_cast<std::uint8_t**>(frame + 4512) + 32LL * (bx4 + by4 * stride)) != bl);
        } else {
            std::uint32_t p = static_cast<std::uint32_t>(cdf[0] + cdf[2] - cdf[6] - cdf[1]);
            if (bl) p += static_cast<std::uint32_t>(cdf[7] - cdf[8]);
            split = decBool(msac, p);
            if (*reinterpret_cast<const std::int32_t*>(frame + 2112) == 2 && !split) return 1;
        }
        if (split) {
            bp = 3;
            if (selfRec(a1, bl + 1, *reinterpret_cast<const std::int64_t*>(a3 + 104))) return 1;
            a1[5] += h4;
            if (selfRec(a1, bl + 1, *reinterpret_cast<const std::int64_t*>(a3 + 120))) return 1;
            a1[5] -= h4;
        } else {
            bp = 2;
            if (decBlk(t64, bl, *SubBlockTable(bl, 2, 0), 2, *reinterpret_cast<const std::uint32_t*>(a3 + 12))) return -1;
        }
    }

    if (*reinterpret_cast<const std::int32_t*>(frame + 4504) != 2 && (bp != 3 || bl == 4)) {
        UpdatePartCtx(a1, bl, bp, h4, bx, by);
    }
    return 0;
}
