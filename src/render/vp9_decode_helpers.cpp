#include "wow/render.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct Vp9Mv {
    std::int16_t row;
    std::int16_t col;
};
static_assert(sizeof(Vp9Mv) == 4, "Vp9Mv size");

struct Vp9Reader {
    u64 value;
    u32 range;
    i32 count;
};
static_assert(sizeof(Vp9Reader) == 16, "Vp9Reader size");

struct Vp9ScaleFactors {
    void* pad00;
    i32 xStepQ4;
    i32 yStepQ4;
    i32 (*scaleValueX)(i32, const Vp9ScaleFactors*);
    i32 (*scaleValueY)(i32, const Vp9ScaleFactors*);
};
static_assert(offsetof(Vp9ScaleFactors, scaleValueX) == 16, "Vp9ScaleFactors::scaleValueX");
static_assert(offsetof(Vp9ScaleFactors, scaleValueY) == 24, "Vp9ScaleFactors::scaleValueY");

struct Vp9PlaneView {
    u8* buf;
    i32 stride;
};
static_assert(sizeof(Vp9PlaneView) == 16, "Vp9PlaneView size");

struct Vp9RefFrameBuf {
    u8 pad00[64];
    i32 yWidth;
    i32 yHeight;
    u8 pad48[12];
    i32 uvWidth;
    i32 uvHeight;
    u8 pad5C[20];
    u8* yBuffer;
    u8* uBuffer;
    u8* vBuffer;
};
static_assert(offsetof(Vp9RefFrameBuf, yBuffer) == 112, "Vp9RefFrameBuf::yBuffer");
static_assert(offsetof(Vp9RefFrameBuf, uBuffer) == 120, "Vp9RefFrameBuf::uBuffer");
static_assert(offsetof(Vp9RefFrameBuf, vBuffer) == 128, "Vp9RefFrameBuf::vBuffer");

struct Vp9FilterKernel8 {
    std::int16_t tap[8];
};
static_assert(sizeof(Vp9FilterKernel8) == 16, "Vp9FilterKernel8 size");

struct Vp9FrameCounts {
    u32 yMode[4][10];
    u32 uvMode[10][10];
    u32 partition[16][4];
    u32 coef[4][2][2][6][6][4];
    u32 eobBranch[4][2][2][6][6][6];
    u32 switchableInterp[4][3];
    u32 interMode[7][4];
    u32 intraInter[4][2];
    u32 compInter[5][2];
    u32 singleRef[5][2][2];
    u32 compRef[5][2];
    u32 txSize[2][4];
    u32 txSizeMid[2][3];
    u32 txSizeSm[2][2];
    u32 skip[3][2];
    u32 mvJoint[4];
};
static_assert(offsetof(Vp9FrameCounts, partition) == 560, "Vp9FrameCounts::partition");

struct Vp9BlockModeInfo {
    u8 bsize;
    u8 mode;
    u8 txSize;
    u8 skip;
    u8 segmentId;
    u8 pad05;
    u8 uvMode;
    u8 interpFilter;
    std::int8_t refFrame[2];
};
static_assert(offsetof(Vp9BlockModeInfo, refFrame) == 8, "Vp9BlockModeInfo::refFrame");

extern "C" {
extern const u8 byte_142944C38[];
extern const u8 byte_142944C50[];
extern const u8 byte_142946900[];
extern const u8 byte_142946C48[];
extern const u8 byte_142946C80[];
extern const u8 byte_142946C83[];
extern const u8 byte_142946AA0[];
extern const u8 byte_142946A90[];
extern const u32 dword_142945968[];
extern const u32 dword_142945F60[];
extern const void* off_142946D70[];
extern const u64 qword_142945780[];
extern const u64 qword_1429457A0[];
extern const u64 qword_1429457C0[];
extern const u64 qword_142945830[];
extern const u64 qword_1429458A0[];
extern const u16 word_142945828[];
extern const u16 word_142945898[];
extern const u16 word_142945908[];
extern const u16 word_142945928[];
extern const u16 word_142945948[];
extern const u8 __ImageBase[];

i32 vpx_read(Vp9Reader* r, i32 prob);
void vpx_reader_fill(Vp9Reader* r, u64 v, u64 c);
void sub_142338EA0(i32 src, i32 srcStride, i32 dst, i32 dstStride,
                   const Vp9FilterKernel8* filter, i32 subpelX, i32 xStep,
                   i32 subpelY, i32 yStep, i32 w, i32 h);
std::int64_t sub_142338C30(i32 src, i32 srcStride, i32 dst, i32 dstStride,
                           const Vp9FilterKernel8* filter, i32 subpelX, i32 xStep,
                           i32 subpelY, i32 yStep, i32 w, i32 h);
std::int16_t sub_14233AF40(i32 src, i32 srcStride, i32 dst, i32 dstStride,
                           i32 h, const Vp9FilterKernel8* taps, i32 mode);
std::int16_t sub_14015E510(i32 src, i32 srcStride, i32 dst, i32 dstStride,
                           std::int64_t h, const Vp9FilterKernel8* taps);
std::int16_t sub_14015E930(i32 src, i32 srcStride, i32 dst, i32 dstStride,
                           std::int64_t h, const Vp9FilterKernel8* taps);
std::int16_t vpx_filter_block1d16_h2_avg_ssse3(i32 src, i32 srcStride, i32 dst, i32 dstStride,
                                               i32 h, const Vp9FilterKernel8* taps);
std::int16_t vpx_filter_block1d8_h2_avg_ssse3(i32 src, i32 srcStride, i32 dst, i32 dstStride,
                                              i32 h, const Vp9FilterKernel8* taps);
std::int16_t vpx_filter_block1d4_h2_avg_ssse3(i32 src, i32 srcStride, i32 dst, i32 dstStride,
                                              i32 h, const Vp9FilterKernel8* taps);
void sub_1404FFA10(void* dst, i32 val, std::size_t len);
i32 clamp_mv_to_umv_border_sb(const void* xd, const Vp9Mv* mv, i32 bw, i32 bh, i32 ssx, i32 ssy);
u64 vp9_scale_mv(const i32* mv, u32 x, u32 y, const Vp9ScaleFactors* sf);
void* extend_and_predict(i32 ref, i32 refStride, i32 x0, i32 y0, i32 w, i32 h,
                         i32 refW, i32 refH, i32 off, std::int64_t dst, i32 dstStride,
                         i32 sx, i32 sy, std::int64_t kernel, const Vp9ScaleFactors* sf,
                         i32 bw, i32 bh, i32 avg, i32 xStep, i32 yStep);
void* inter_predictor(i32 ref, i32 refStride, std::int64_t dst, i32 dstStride,
                      i32 sx, i32 sy, const Vp9ScaleFactors* sf, i32 bw, i32 bh,
                      i32 avg, std::int64_t kernel, i32 xStep, i32 yStep);
Vp9BlockModeInfo* sub_14230F3B0(i32 cm, i32 xd, u8 bsize, u32 miRow, u32 miCol,
                                i32 bwl, i32 bhl, i32 w, i32 h, i32 a10, i32 a11);
void dav1d_lr_sbrow_16bpc(std::int64_t err, std::int64_t code, const char* msg, const void* base);
void vp9_read_mode_info(std::int64_t pbi, std::int64_t tile, u32 miRow, u32 miCol, i32 xMis, i32 yMis);
void dec_reset_skip_context(std::int64_t xd);
void vp9_get_reference_mode_context(std::int64_t xd, u8 planeType, u8 txSize, u8 mode,
                                    std::int64_t dst, i32 stride, std::int64_t dst2, i32 stride2,
                                    i32 blkCol, i32 blkRow, i32 plane);
i32 vp9_decode_block_tokens(std::int64_t pbi, i32 plane, i32 probs, i32 x, i32 y, i32 txSize, i32 segId);
void sub_14230C060(std::int64_t xd, i32 plane, i32 mode, u8 txSize, std::int64_t dst, i32 stride, i32 eob);
void sub_1423097C0(std::int64_t tile, std::int64_t xd, u32 miRow, u32 miCol);
void sub_14230BF20(std::int64_t xd, i32 plane, u8 txSize, i32 dst, i32 stride, i32 eob);
std::int64_t sub_142317840(std::int64_t cm, i32 mbmi, u32 miRow, u32 miCol, i32 bw, i32 bh);
}

static inline i32 ReadBoolProb(Vp9Reader* r, u8 prob) noexcept {
    u32 split = ((r->range - 1u) * prob + 256u) >> 8;
    if (r->count < 0) {
        vpx_reader_fill(r, r->value, static_cast<u64>(r->count));
    }
    u64 val = r->value;
    u64 bigSplit = static_cast<u64>(split) << 56;
    i32 bit = 0;
    if (val >= bigSplit) {
        bit = 1;
        split = r->range - split;
        val -= bigSplit;
    }
    i32 shift = byte_142946900[static_cast<u8>(split)];
    r->value = val << shift;
    r->count -= shift;
    r->range = split << shift;
    return bit;
}

static inline i32 ReadFieldI32(const void* base, std::size_t off) noexcept {
    i32 v = 0;
    std::memcpy(&v, static_cast<const u8*>(base) + off, sizeof(v));
    return v;
}

static inline u16 ReadFieldU16(const void* base, std::size_t off) noexcept {
    u16 v = 0;
    std::memcpy(&v, static_cast<const u8*>(base) + off, sizeof(v));
    return v;
}

static inline u64 ReadFieldU64(const void* base, std::size_t off) noexcept {
    u64 v = 0;
    std::memcpy(&v, static_cast<const u8*>(base) + off, sizeof(v));
    return v;
}

static inline void WriteFieldI32(void* base, std::size_t off, i32 v) noexcept {
    std::memcpy(static_cast<u8*>(base) + off, &v, sizeof(v));
}

static inline void WriteFieldU16(void* base, std::size_t off, u16 v) noexcept {
    std::memcpy(static_cast<u8*>(base) + off, &v, sizeof(v));
}

static inline void WriteFieldU64(void* base, std::size_t off, u64 v) noexcept {
    std::memcpy(static_cast<u8*>(base) + off, &v, sizeof(v));
}

static inline void AddCountsSpan(i32* dst, const i32* src, std::size_t count) noexcept {
    for (std::size_t i = 0; i < count; ++i) {
        dst[i] += src[i];
    }
}

} // namespace

// 0x1423396E0 (1087B)
std::int64_t Vp9Convolve8Sse2Dispatch(
    i32 src, i32 srcStride, i32 dst, i32 dstStride,
    const Vp9FilterKernel8* filterTable, i32 filterIdx,
    i32 subpelX, i32 xStep, i32 subpelY, i32 yStep, i32 h) noexcept {
    alignas(16) u8 temp[4096]{};
    const Vp9FilterKernel8* taps = &filterTable[filterIdx];
    const bool hasOuter = (taps->tap[0] | taps->tap[1] | taps->tap[6] | taps->tap[7]) != 0;
    const bool hasMid = (taps->tap[2] | taps->tap[5]) != 0;
    i32 tempBase = static_cast<i32>(reinterpret_cast<std::uintptr_t>(temp));
    i32 passSrc = tempBase;
    if (hasOuter || hasMid) {
        sub_142338EA0(src - 3 * srcStride, srcStride, tempBase, 64,
                      filterTable, filterIdx, subpelX, xStep, subpelY, yStep, h + 7);
        passSrc = tempBase + 192;
    } else {
        sub_142338EA0(src, srcStride, tempBase, 64,
                      filterTable, filterIdx, subpelX, xStep, subpelY, yStep, h + 1);
    }
    return sub_142338C30(passSrc, 64, dst, dstStride,
                         filterTable, filterIdx, subpelX, xStep, subpelY, yStep, h);
}

// 0x14233AFE0 (940B)
std::int16_t Vp9Convolve8AvgHorizSsse3Dispatch(
    i32 src, i32 srcStride, i32 dst, i32 dstStride,
    const Vp9FilterKernel8* filterTable, i32 filterIdx,
    i32 subpelX, i32 xStep, i32 subpelY, i32 w, i32 h) noexcept {
    (void)subpelX; (void)xStep; (void)subpelY;
    const Vp9FilterKernel8* taps = &filterTable[filterIdx];
    std::int16_t result = static_cast<std::int16_t>(
        taps->tap[0] | taps->tap[1] | taps->tap[6] | taps->tap[7]);
    i32 rem = w;
    if (result != 0 || (result = static_cast<std::int16_t>(taps->tap[2] | taps->tap[5])) != 0) {
        while (rem >= 16) {
            result = sub_14233AF40(src, srcStride, dst, dstStride, h, taps, 1);
            src += 16;
            dst += 16;
            rem -= 16;
        }
        if (rem == 8) {
            return sub_14015E510(src, srcStride, dst, dstStride, h, taps);
        }
        if (rem == 4) {
            return sub_14015E930(src, srcStride, dst, dstStride, h, taps);
        }
        return result;
    }

    while (rem >= 16) {
        result = vpx_filter_block1d16_h2_avg_ssse3(src, srcStride, dst, dstStride, h, taps);
        src += 16;
        dst += 16;
        rem -= 16;
    }
    if (rem == 8) {
        return vpx_filter_block1d8_h2_avg_ssse3(src, srcStride, dst, dstStride, h, taps);
    }
    if (rem == 4) {
        return vpx_filter_block1d4_h2_avg_ssse3(src, srcStride, dst, dstStride, h, taps);
    }
    return result;
}

// 0x1423209D0 (1038B)
i32 Vp9ReadMvComponent(Vp9Reader* r, const u8* probs, i32 useHp) noexcept {
    i32 sign = vpx_read(r, probs[0]);
    std::int8_t node = 0;
    do {
        node = static_cast<std::int8_t>(byte_142944C38[node + vpx_read(r, probs[(node >> 1) + 1])]);
    } while (node > 0);

    i32 mvClass = -node;
    i32 d = 0;
    i32 magBase = 0;
    const u8* fpProbs = nullptr;
    if (mvClass != 0) {
        for (i32 i = 0; i < mvClass; ++i) {
            d |= ReadBoolProb(r, probs[12 + i]) << i;
        }
        fpProbs = probs + 28;
        magBase = 2 << (mvClass + 2);
    } else {
        d = vpx_read(r, probs[11]);
        fpProbs = probs + 22 + 3 * d;
    }

    std::int8_t fpNode = 0;
    do {
        i32 bit = ReadBoolProb(r, fpProbs[fpNode >> 1]);
        fpNode = static_cast<std::int8_t>(byte_142944C50[bit + fpNode]);
    } while (fpNode > 0);

    i32 hp = 1;
    if (useHp != 0) {
        hp = vpx_read(r, probs[mvClass != 0 ? 32 : 31]);
    }
    i32 mag = magBase + 1 + (hp | (2 * ((-fpNode) | (4 * d))));
    return sign != 0 ? -mag : mag;
}

// 0x142309FB0 (1011B)
void* Vp9BuildInterPredictor(
    const u8* xd, i32 plane, i32 miRow, i32 miCol, i32 x, i32 y, i32 w, i32 h,
    i32 refIdxX, i32 refIdxY, std::int64_t kernel, const Vp9ScaleFactors* sf,
    const Vp9PlaneView* refPlane, const Vp9PlaneView* dstPlane,
    const Vp9Mv* mv, const Vp9RefFrameBuf* refBuf, i32 isScaled, i32 avg) noexcept {
    const u8* pd = xd + 136 * plane;
    std::int64_t dstPtr = static_cast<std::int64_t>(reinterpret_cast<std::uintptr_t>(dstPlane->buf)) +
                          x + static_cast<std::int64_t>(y) * dstPlane->stride;
    i32 refW = 0;
    i32 refH = 0;
    u8* refBase = nullptr;
    if (plane != 0) {
        refW = refBuf->uvWidth;
        refH = refBuf->uvHeight;
        refBase = (plane == 1) ? refBuf->uBuffer : refBuf->vBuffer;
    } else {
        refW = refBuf->yWidth;
        refH = refBuf->yHeight;
        refBase = refBuf->yBuffer;
    }

    i32 ssx = ReadFieldI32(pd, 8);
    i32 ssy = ReadFieldI32(pd, 12);
    i32 mbLeft = ReadFieldI32(xd, 488);
    i32 mbTop = ReadFieldI32(xd, 496);

    i32 x0 = 0;
    i32 y0 = 0;
    i32 mvX = 0;
    i32 mvY = 0;
    i32 q4X = 0;
    i32 q4Y = 0;
    i32 xStep = 16;
    i32 yStep = 16;
    if (isScaled != 0) {
        i32 clamped = clamp_mv_to_umv_border_sb(xd, mv, miRow, miCol, ssx, ssy);
        u32 px = static_cast<u32>(x + (-mbLeft >> (ssx + 3)));
        u32 py = static_cast<u32>(y + (-mbTop >> (ssy + 3)));
        q4X = sf->scaleValueX(static_cast<i32>(16u * px), sf);
        q4Y = sf->scaleValueY(static_cast<i32>(16u * py), sf);
        x0 = sf->scaleValueX(static_cast<i32>(px), sf);
        y0 = sf->scaleValueY(static_cast<i32>(py), sf);
        u64 smv = vp9_scale_mv(&clamped, static_cast<u32>(refIdxX + x), static_cast<u32>(y + refIdxY), sf);
        mvX = static_cast<i32>(smv >> 32);
        mvY = static_cast<i32>(smv & 0xFFFFFFFFu);
        xStep = sf->xStepQ4;
        yStep = sf->yStepQ4;
    } else {
        x0 = x + (-mbLeft >> (ssx + 3));
        y0 = y + (-mbTop >> (ssy + 3));
        q4X = 16 * x0;
        q4Y = 16 * y0;
        mvX = mv->col << (1 - ssx);
        mvY = mv->row << (1 - ssy);
    }

    i32 rx = x0 + (mvX >> 4);
    i32 ry = y0 + (mvY >> 4);
    i32 sx = mvX & 0xF;
    i32 sy = mvY & 0xF;
    i32 refPtr = static_cast<i32>(reinterpret_cast<std::uintptr_t>(refBase)) + ry * refPlane->stride + rx;

    if (isScaled != 0 || mvX != 0 || mvY != 0 || (((refW | refH) & 7) != 0)) {
        i32 rxEnd = ((mvX + q4X + xStep * (w - 1)) >> 4) + 1;
        i32 ryEnd = ((mvY + q4Y + yStep * (h - 1)) >> 4) + 1;
        i32 padX = 0;
        i32 padY = 0;
        if (sx != 0 || sf->xStepQ4 != 16) {
            rx -= 3;
            padX = 1;
            rxEnd += 4;
        }
        if (sy != 0 || sf->yStepQ4 != 16) {
            ry -= 3;
            padY = 1;
            ryEnd += 4;
        }
        if (rx < 0 || rx >= refW || rxEnd < 0 || rxEnd >= refW ||
            ry < 0 || ry >= refH || ryEnd < 0 || ryEnd >= refH) {
            i32 extW = rxEnd - rx + 1;
            i32 extH = ryEnd - ry + 1;
            return extend_and_predict(
                static_cast<i32>(reinterpret_cast<std::uintptr_t>(refBase)) + ry * refPlane->stride + rx,
                refPlane->stride, rx, ry, extW, extH, refW, refH,
                3 * (padX + padY * extW), dstPtr, dstPlane->stride,
                sx, sy, kernel, sf, w, h, avg, xStep, yStep);
        }
    }
    return inter_predictor(refPtr, refPlane->stride, dstPtr, dstPlane->stride,
                           sx, sy, sf, w, h, avg, kernel, xStep, yStep);
}

// 0x14231A480 (956B)
void Vp9AccumulateFrameCounts(i32* dst, const i32* src, i32 isKeyOrIntra) noexcept {
    AddCountsSpan(dst, src, 40);          // yMode
    AddCountsSpan(dst + 40, src + 40, 100);   // uvMode
    AddCountsSpan(dst + 140, src + 140, 64);  // partition

    if (isKeyOrIntra != 0) {
        i32* eob = dst + 2508;
        i32* coef = dst + 204;
        for (i32 i = 0; i < 4 * 2 * 2 * 6 * 6; ++i) {
            *eob += src[eob - dst];
            ++eob;
            AddCountsSpan(coef, src + (coef - dst), 4);
            coef += 4;
        }
    } else {
        AddCountsSpan(dst + 2508, src + 2508, 4 * 2 * 2 * 6 * 6);
    }

    AddCountsSpan(dst + 3084, src + 3084, 12);   // switchableInterp
    AddCountsSpan(dst + 3096, src + 3096, 28);   // interMode
    AddCountsSpan(dst + 3124, src + 3124, 8);    // intraInter
    AddCountsSpan(dst + 3132, src + 3132, 10);   // compInter
    AddCountsSpan(dst + 3142, src + 3142, 20);   // singleRef
    AddCountsSpan(dst + 3162, src + 3162, 10);   // compRef
    AddCountsSpan(dst + 3172, src + 3172, 2 * 10 + 10);
    AddCountsSpan(dst + 3200, src + 3200, 106);
}

// 0x142317480 (950B)
std::int16_t Vp9UpdateSkipMasks(const u8* ctx, const Vp9BlockModeInfo* mbmi, i32 blkRow, i32 blkCol, u8* outMask) noexcept {
    u8 bsize = mbmi->bsize;
    u8 txSize = mbmi->txSize;
    u8 uvTx = byte_142946C83[16 * bsize + 4 * txSize];
    i32 modeOff = static_cast<i32>(dword_142945968[mbmi->mode]);
    u32 val = ctx[modeOff + 3072 + 2 * (mbmi->refFrame[0] + 4 * mbmi->segmentId)];

    std::int16_t ret = static_cast<std::int16_t>(modeOff);
    if (val != 0) {
        u8 rows = byte_142946AA0[bsize];
        u8 cols = byte_142946A90[bsize];
        i32 yOff = blkRow;
        for (u8 r = 0; r < rows; ++r) {
            sub_1404FFA10(outMask + 90 + yOff, static_cast<i32>(val), cols);
            yOff += 8;
        }
        u64 yMask = ReadFieldU64(outMask, 32 + txSize * 8) | (qword_142945830[bsize] << blkRow);
        WriteFieldU64(outMask, 32 + txSize * 8, yMask);
        WriteFieldU16(outMask, 80 + 2 * uvTx,
                      static_cast<u16>(ReadFieldU16(outMask, 80 + 2 * uvTx) | (word_142945928[bsize] << blkCol)));
        WriteFieldU64(outMask, txSize * 8,
                      ReadFieldU64(outMask, txSize * 8) | (qword_1429457C0[bsize] << blkRow));
        ret = static_cast<std::int16_t>(word_142945908[bsize] << blkCol);
        WriteFieldU16(outMask, 72 + 2 * uvTx, static_cast<u16>(ReadFieldU16(outMask, 72 + 2 * uvTx) | ret));

        if (mbmi->skip == 0 || mbmi->refFrame[0] <= 0) {
            u64 m = qword_1429458A0[bsize];
            WriteFieldU64(outMask, 32 + txSize * 8,
                          ReadFieldU64(outMask, 32 + txSize * 8) | ((m & qword_1429457A0[txSize]) << blkRow));
            u16 w = word_142945948[bsize];
            WriteFieldU16(outMask, 80 + 2 * uvTx,
                          static_cast<u16>(ReadFieldU16(outMask, 80 + 2 * uvTx) | ((w & word_142945898[uvTx]) << blkCol)));
            WriteFieldU64(outMask, txSize * 8,
                          ReadFieldU64(outMask, txSize * 8) | ((m & qword_142945780[txSize]) << blkRow));
            ret = static_cast<std::int16_t>((w & word_142945828[uvTx]) << blkCol);
            WriteFieldU16(outMask, 72 + 2 * uvTx, static_cast<u16>(ReadFieldU16(outMask, 72 + 2 * uvTx) | ret));
            if (txSize == 0) {
                WriteFieldU64(outMask, 64, ReadFieldU64(outMask, 64) | (m << blkRow));
            }
            if (uvTx == 0) {
                WriteFieldU16(outMask, 88, static_cast<u16>(ReadFieldU16(outMask, 88) | (w << blkCol)));
            }
        }
    }
    return ret;
}

// 0x14230AF70 (1154B)
std::int64_t Vp9DecodeBlock(
    std::int64_t pbi, std::int64_t tile, u32 miRow, u32 miCol,
    u8 bsize, i32 xShift, i32 yShift) noexcept {
    std::int64_t cm = tile + 656;
    auto* cmPtr = reinterpret_cast<const u8*>(cm);
    auto* tilePtr = reinterpret_cast<const u8*>(tile);
    auto* pbiPtr = reinterpret_cast<const u8*>(pbi);
    i32 maxW = 1 << (xShift - 1);
    i32 maxH = 1 << (yShift - 1);
    i32 xMis = (maxW < ReadFieldI32(tilePtr, 1528) - static_cast<i32>(miCol))
                   ? maxW
                   : ReadFieldI32(tilePtr, 1528) - static_cast<i32>(miCol);
    i32 yMis = (maxH < ReadFieldI32(tilePtr, 1520) - static_cast<i32>(miRow))
                   ? maxH
                   : ReadFieldI32(tilePtr, 1520) - static_cast<i32>(miRow);
    std::int64_t xd = pbi + 13328;
    auto* xdPtr = reinterpret_cast<u8*>(xd);
    Vp9BlockModeInfo* mbmi = sub_14230F3B0(
        static_cast<i32>(cm), static_cast<i32>(xd), bsize, miRow, miCol,
        maxW, maxH, xMis, yMis, xShift, yShift);
    if (bsize >= 3 && ReadFieldU64(cmPtr, 384) != 0 &&
        byte_142946C48[4 * bsize + 2 * ReadFieldI32(cmPtr, 384) + ReadFieldI32(cmPtr, 388)] == 13) {
        dav1d_lr_sbrow_16bpc(ReadFieldI32(xdPtr, 632), 7, "Invalid block size.", __ImageBase);
    }
    vp9_read_mode_info(pbi, tile, miRow, miCol, xMis, yMis);
    if (mbmi->skip != 0) {
        dec_reset_skip_context(xd);
    }

    if (mbmi->refFrame[0] <= 0) {
        for (i32 plane = 0; plane < 3; ++plane) {
            u8* pd = xdPtr + 136 * plane;
            u8 txSize = mbmi->txSize;
            if (plane != 0) {
                txSize = byte_142946C80[16 * mbmi->bsize + 4 * txSize + 2 * ReadFieldI32(pd, 8) + ReadFieldI32(pd, 12)];
            }
            i32 step = 1 << txSize;
            i32 mbRight = ReadFieldI32(xdPtr, 492);
            i32 mbBottom = ReadFieldI32(xdPtr, 500);
            i32 nCol = ReadFieldU16(pd, 112) + ((mbRight < 0) ? (mbRight >> (pd[8] + 5)) : 0);
            i32 nRow = ReadFieldU16(pd, 114) + ((mbBottom < 0) ? (mbBottom >> (pd[12] + 5)) : 0);
            WriteFieldI32(xdPtr, 472, (mbRight < 0) ? nCol : 0);
            WriteFieldI32(xdPtr, 476, (mbBottom < 0) ? nRow : 0);
            for (i32 r = 0; r < nRow; r += step) {
                for (i32 c = 0; c < nCol; c += step) {
                    u8 mode = (plane != 0) ? mbmi->uvMode : mbmi->mode;
                    i32 stride = ReadFieldI32(pd, 24);
                    std::int64_t dst = static_cast<std::int64_t>(ReadFieldU64(pd, 16)) + 4 * (c + r * stride);
                    vp9_get_reference_mode_context(xd, pd[116], txSize, mode, dst, stride, dst, stride, c, r, plane);
                    if (mbmi->skip == 0) {
                        i32 ctx = (plane == 0 && ReadFieldI32(xdPtr, 624) == 0) ? static_cast<i32>(dword_142945F60[mode]) : 0;
                        i32 probs = static_cast<i32>(reinterpret_cast<std::uintptr_t>(
                            (plane == 0 && ReadFieldI32(xdPtr, 624) == 0)
                                ? (__ImageBase + 21640936 + 48 * txSize + 12 * ctx)
                                : reinterpret_cast<const u8*>(&off_142946D70[3 * txSize])));
                        i32 eob = vp9_decode_block_tokens(pbi, plane, probs, c, r, txSize, static_cast<std::int8_t>(mbmi->segmentId));
                        if (eob > 0) {
                            sub_14230C060(xd, plane, ctx, txSize, dst, stride, eob);
                        }
                    }
                }
            }
        }
    } else {
        sub_1423097C0(tile, xd, miRow, miCol);
        if (mbmi->skip == 0) {
            i32 totalEob = 0;
            for (i32 plane = 0; plane < 3; ++plane) {
                u8* pd = xdPtr + 136 * plane;
                u8 txSize = mbmi->txSize;
                if (plane != 0) {
                    txSize = byte_142946C80[16 * mbmi->bsize + 4 * txSize + 2 * ReadFieldI32(pd, 8) + ReadFieldI32(pd, 12)];
                }
                i32 step = 1 << txSize;
                i32 mbRight = ReadFieldI32(xdPtr, 492);
                i32 mbBottom = ReadFieldI32(xdPtr, 500);
                i32 nCol = ReadFieldU16(pd, 112) + ((mbRight < 0) ? (mbRight >> (pd[8] + 5)) : 0);
                i32 nRow = ReadFieldU16(pd, 114) + ((mbBottom < 0) ? (mbBottom >> (pd[12] + 5)) : 0);
                WriteFieldI32(xdPtr, 472, (mbRight < 0) ? nCol : 0);
                WriteFieldI32(xdPtr, 476, (mbBottom < 0) ? nRow : 0);
                i32 probs = static_cast<i32>(reinterpret_cast<std::uintptr_t>(__ImageBase + 21640888 + 12 * txSize));
                for (i32 r = 0; r < nRow; r += step) {
                    for (i32 c = 0; c < nCol; c += step) {
                        i32 eob = vp9_decode_block_tokens(pbi, plane, probs, c, r, txSize, static_cast<std::int8_t>(mbmi->segmentId));
                        if (eob > 0) {
                            i32 stride = ReadFieldI32(pd, 24);
                            sub_14230BF20(xd, plane, txSize, ReadFieldI32(pd, 16) + 4 * (c + r * stride), stride, eob);
                        }
                        totalEob += eob;
                    }
                }
            }
            if (bsize >= 3 && totalEob == 0) {
                mbmi->skip = 1;
            }
        }
    }

    std::int64_t oob = (static_cast<u32>(ReadFieldI32(pbiPtr, 28) - 65) <= 0x3FFFFFBEu) ? 1 : 0;
    WriteFieldI32(xdPtr, 628, ReadFieldI32(xdPtr, 628) | static_cast<i32>(oob));
    if (ReadFieldI32(cmPtr, 4280) != 0) {
        return sub_142317840(cm, static_cast<i32>(reinterpret_cast<std::uintptr_t>(mbmi)), miRow, miCol, maxW, maxH);
    }
    return oob;
}

} // namespace wow
