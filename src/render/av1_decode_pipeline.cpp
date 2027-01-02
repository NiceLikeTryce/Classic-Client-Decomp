// AV1 decoder SIMD loop filter, loop restoration row driver, frame reset, worker sync, and 16x16 iTX.
#include "wow/render.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <intrin.h>

namespace wow::render {

struct Av1Ctx {
    uint8_t pad00[0x18];
    const struct Av1StreamInfo* streamInfo;
    uint8_t pad20[0xC88];
    const struct Av1FnTable* fnTable;
    uint8_t padCB0[0x4B4];
    int32_t outputFlag;
};
static_assert(offsetof(Av1Ctx, streamInfo) == 0x18, "Av1Ctx::streamInfo");
static_assert(offsetof(Av1Ctx, fnTable) == 0xCA8, "Av1Ctx::fnTable");
static_assert(offsetof(Av1Ctx, outputFlag) == 0x1164, "Av1Ctx::outputFlag");

struct Av1StreamInfo {
    uint8_t pad00[0x08];
    int32_t bitDepthMinusOrWidth;
    uint8_t pad0C[0x1B0];
    int32_t isHighBitDepth;
    uint8_t pad1C0[0x50];
    int32_t maxThreads;
};
static_assert(offsetof(Av1StreamInfo, bitDepthMinusOrWidth) == 0x08, "Av1StreamInfo::bitDepthMinusOrWidth");
static_assert(offsetof(Av1StreamInfo, isHighBitDepth) == 0x1BC, "Av1StreamInfo::isHighBitDepth");
static_assert(offsetof(Av1StreamInfo, maxThreads) == 0x210, "Av1StreamInfo::maxThreads");

struct Av1FnTable {
    uint8_t pad00[0x2A0];
    void (*restoreRowFn)(
        uint16_t* dst, const void* params, const uint16_t* src,
        intptr_t srcStride, int32_t w, int32_t h, int32_t p0, int32_t p1, int32_t flag);
};
static_assert(offsetof(Av1FnTable, restoreRowFn) == 0x2A0, "Av1FnTable::restoreRowFn");

struct Av1FrameState {
    uint8_t pad00[0x33C];
    int32_t enableFeatureA;
    uint8_t pad340[0x0C];
    uint8_t disableResetFlag;
    uint8_t pad34D[0x07];
    int32_t frameType;
    uint8_t pad358[0x08];
    int32_t width;
    uint8_t pad364[0x04];
    int32_t stride;
    int32_t height;
    uint8_t pad370[0x68];
    void* tileAuxBuf;
    uint8_t pad3E0[0x60];
    void* planeA;
    void* planeB;
    uint8_t pad450[0xC54];
    uint8_t zeroStateA[8];
    uint8_t zeroStateB[8];
    uint8_t pad10B4[0x10];
    int32_t sentinel;
    uint32_t flags10C8;
    uint16_t flags10CC;
    uint8_t state10CE[8];
    uint8_t pad10D6[0x12];
    uint8_t subCtx[0x03];
    uint8_t resetByte;
    uint8_t pad10EC[0x7C];
    uint8_t* cdfState;
    uint8_t* cdfHistory;
    int32_t cdfSlot;
    uint8_t pad117C[0x33B8];
    int32_t skipHistoryFlag;
};
static_assert(offsetof(Av1FrameState, width) == 0x360, "Av1FrameState::width");
static_assert(offsetof(Av1FrameState, stride) == 0x368, "Av1FrameState::stride");
static_assert(offsetof(Av1FrameState, height) == 0x36C, "Av1FrameState::height");
static_assert(offsetof(Av1FrameState, cdfState) == 0x1168, "Av1FrameState::cdfState");
static_assert(offsetof(Av1FrameState, cdfHistory) == 0x1170, "Av1FrameState::cdfHistory");
static_assert(offsetof(Av1FrameState, cdfSlot) == 0x1178, "Av1FrameState::cdfSlot");
static_assert(offsetof(Av1FrameState, skipHistoryFlag) == 0x4534, "Av1FrameState::skipHistoryFlag");

struct Av1TilePlane {
    void* handle;
    uint8_t pad08[0x38];
    uint8_t* rowFlagsA;
    uint8_t* rowFlagsB;
    uint8_t pad50[0x38];
};
static_assert(sizeof(Av1TilePlane) == 0x88, "Av1TilePlane size");

struct Av1TileDecoder {
    uint8_t pad00[0x10];
    uint8_t baseAnchor[1];
    uint8_t pad11[0x33FF];
    Av1TilePlane planes[3];
    uint8_t pad35A8[0x40];
    uint32_t cropWidth;
    uint32_t cropHeight;
};
static_assert(offsetof(Av1TileDecoder, planes) == 0x3410, "Av1TileDecoder::planes");

struct Av1TileJob {
    int32_t sbRow;
    int32_t tileIdx;
};

struct Av1TileSync {
    uint8_t pad00[0x3630];
    int32_t rowStart;
    int32_t rowEnd;
    uint8_t pad3638[0x08];
    volatile long completedRow;
    uint8_t pad3644[0x04];
    void* mutex;
    void* condVar;
    uint8_t pad3658[0x2A8];
};
static_assert(sizeof(Av1TileSync) == 0x3900, "Av1TileSync size");

struct Av1WorkerPool {
    uint64_t activeMask;
    void* mutex;
    void* condVar;
    void* mainCond;
    int32_t pendingCount;
    int32_t totalJobs;
};

struct Av1DecoderRoot {
    uint8_t pad00[0x18];
    Av1StreamInfo* streamInfo;
    uint8_t pad20[0xC68];
    uint8_t* workersBase;
    int32_t activeWorkerCount;
    uint8_t padC94[0x04];
    Av1TileSync* tileSyncs;
    uint8_t padCA0[0x7C];
    int32_t sbShift;
    int32_t sbStep;
    uint8_t padD24[0x474];
    int32_t singleThreadFlag;
    uint8_t pad119C[0x40C];
    Av1TileJob* jobQueue;
};
static_assert(offsetof(Av1DecoderRoot, tileSyncs) == 0xC98, "Av1DecoderRoot::tileSyncs");
static_assert(offsetof(Av1DecoderRoot, jobQueue) == 0x15A8, "Av1DecoderRoot::jobQueue");

struct Av1WorkerCtx {
    Av1DecoderRoot* root;
    Av1TileSync* currentTile;
    uint8_t pad10[0x04];
    int32_t currentRow;
    uint8_t pad18[0x3F4B8];
    Av1WorkerPool* pool;
    int32_t stopFlag;
};
static_assert(offsetof(Av1WorkerCtx, pool) == 0x3F4D0, "Av1WorkerCtx::pool");
static_assert(offsetof(Av1WorkerCtx, stopFlag) == 0x3F4D8, "Av1WorkerCtx::stopFlag");

struct Av1CoordPair {
    void* a;
    uint8_t pad08[0x08];
    void* b;
};

extern "C" {
extern const uint8_t kAv1SignMask16[16]; // 0x14285F300
extern const uint8_t kAv1ZeroMask16[16]; // 0x14294B2D0
extern const uint8_t kAv1Round1[16]; // 0x14294B2F0
extern const uint8_t kAv1Round4[16]; // 0x14294B300
extern const uint8_t kAv1Round3[16]; // 0x14294B320
extern const uint8_t kAv1Mask1F[16]; // 0x14294B330
extern const uint8_t kAv1Mask7F[16]; // 0x14294B340
extern const uint8_t kAv1MaskE0[16]; // 0x14294B350
extern const uint8_t kAv1MaskFE[16]; // 0x14294B360

int32_t Av1Tile_DecodeFlag(
    void* tilePlanes, int32_t isChroma, void* handle, uint32_t planeFlag,
    const void* coeffPtr, int32_t nonzeroCnt, void* a, void* b, void* base); // 0x14231C980

void Av1Frame_SubCtxReset(void* subCtx); // 0x142316030
void Av1Frame_InitHeader(Av1FrameState* frame); // 0x142313720
void Av1Frame_InitQuant(Av1FrameState* frame); // 0x142314080
extern const uint8_t kAv1DefaultCdf0[0x24]; // 0x142945120
extern const uint8_t kAv1DefaultCdf1[0x15]; // 0x142945148
extern const uint8_t kAv1DefaultCdf2[0x5A]; // 0x142945160
extern const uint8_t kAv1DefaultCdf3[0x03]; // 0x1429451BC
extern const uint8_t kAv1DefaultCdf4[0x30]; // 0x1429451C0
extern const uint8_t kAv1DefaultCdf5[0x05]; // 0x1429451F0
extern const uint8_t kAv1DefaultCdf6[0x05]; // 0x1429451F8
extern const uint8_t kAv1DefaultCdf7[0x0A]; // 0x142945200
extern const uint8_t kAv1DefaultCdf8[0x08]; // 0x142945210
extern const uint8_t kAv1DefaultCdf9[0x0C]; // 0x1429456B8

void Av1Thread_SetName(const char* name); // 0x14229DBE0
int32_t Av1Worker_ProcessRow(Av1WorkerCtx* ctx); // 0x1422AFB70
extern void (*g_av1MutexLock)(void*); // 0x1425D0878
extern void (*g_av1MutexUnlock)(void*); // 0x1425D0870
extern void (*g_av1CondSignal)(void*); // 0x1425D0950
extern void (*g_av1CondBroadcast)(void*); // 0x1425D0958
extern void (*g_av1CondWait)(void*, void*, uint32_t, uint32_t); // 0x1425D0960
extern const char kAv1WorkerThreadName[]; // 0x14293AFD8

void Av1Txfm_Idct16_Pass1(int16_t* inout, int16_t* dst); // 0x142326910
void Av1Txfm_Idct16_Pass2(const int16_t* src, int16_t* dst); // 0x1423229D0
extern const int16_t kAv1InvTxfmRound[8]; // 0x14294AF90
}

static __m128i Av1AbsDiffU8(__m128i a, __m128i b) {
    return _mm_or_si128(_mm_subs_epu8(a, b), _mm_subs_epu8(b, a));
}

// 0x1423325E0 (842B)
void Av1LoopFilter_H8_Sse2(
    uint8_t* s, int32_t pitch,
    const uint8_t* blimit0, const uint8_t* limit0, const uint8_t* thresh0,
    const uint8_t* blimit1, const uint8_t* limit1, const uint8_t* thresh1) {
    uint8_t* p1Ptr = s - pitch * 2;
    uint8_t* p0Ptr = s - pitch;
    uint8_t* q0Ptr = s;
    uint8_t* q1Ptr = s + pitch;

    __m128i p3 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(s - pitch * 4));
    __m128i p2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(s - pitch * 3));
    __m128i p1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(p1Ptr));
    __m128i p0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(p0Ptr));
    __m128i q0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(q0Ptr));
    __m128i q1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(q1Ptr));
    __m128i q2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(s + pitch * 2));
    __m128i q3 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(s + pitch * 3));

    __m128i limit = _mm_unpacklo_epi64(
        _mm_loadu_si128(reinterpret_cast<const __m128i*>(limit0)),
        _mm_loadu_si128(reinterpret_cast<const __m128i*>(limit1)));
    __m128i blimit = _mm_unpacklo_epi64(
        _mm_loadu_si128(reinterpret_cast<const __m128i*>(blimit0)),
        _mm_loadu_si128(reinterpret_cast<const __m128i*>(blimit1)));
    __m128i thresh = _mm_unpacklo_epi64(
        _mm_loadu_si128(reinterpret_cast<const __m128i*>(thresh0)),
        _mm_loadu_si128(reinterpret_cast<const __m128i*>(thresh1)));

    __m128i absP1P0 = Av1AbsDiffU8(p1, p0);
    __m128i absQ1Q0 = Av1AbsDiffU8(q1, q0);
    __m128i absP0Q0 = Av1AbsDiffU8(p0, q0);
    __m128i absP1Q1 = Av1AbsDiffU8(p1, q1);
    __m128i hevMax = _mm_max_epu8(absP1P0, absQ1Q0);
    __m128i allOnes = _mm_cmpeq_epi8(absP1P0, absP1P0);
    __m128i zero = _mm_setzero_si128();
    __m128i hev = _mm_xor_si128(
        _mm_cmpeq_epi8(_mm_subs_epu8(hevMax, thresh), zero), allOnes);

    __m128i maskFE = _mm_load_si128(reinterpret_cast<const __m128i*>(kAv1MaskFE));
    __m128i work = _mm_adds_epu8(
        _mm_srli_epi16(_mm_and_si128(absP1Q1, maskFE), 1),
        _mm_adds_epu8(absP0Q0, absP0Q0));
    __m128i mask = _mm_xor_si128(_mm_cmpeq_epi8(_mm_subs_epu8(work, blimit), zero), allOnes);
    mask = _mm_max_epu8(mask, hevMax);
    mask = _mm_max_epu8(mask, _mm_max_epu8(Av1AbsDiffU8(p2, p1), Av1AbsDiffU8(p3, p2)));
    mask = _mm_max_epu8(mask, _mm_max_epu8(Av1AbsDiffU8(q1, q2), Av1AbsDiffU8(q2, q3)));
    __m128i applyMask = _mm_cmpeq_epi8(_mm_subs_epu8(mask, limit), zero);

    __m128i sign = _mm_load_si128(reinterpret_cast<const __m128i*>(kAv1SignMask16));
    __m128i ps1 = _mm_xor_si128(p1, sign);
    __m128i ps0 = _mm_xor_si128(p0, sign);
    __m128i qs0 = _mm_xor_si128(q0, sign);
    __m128i qs1 = _mm_xor_si128(q1, sign);

    __m128i filt = _mm_and_si128(_mm_subs_epi8(ps1, qs1), hev);
    __m128i q0MinusP0 = _mm_subs_epi8(qs0, ps0);
    filt = _mm_adds_epi8(filt, q0MinusP0);
    filt = _mm_adds_epi8(filt, q0MinusP0);
    filt = _mm_adds_epi8(filt, q0MinusP0);
    filt = _mm_and_si128(filt, applyMask);

    __m128i maskE0 = _mm_load_si128(reinterpret_cast<const __m128i*>(kAv1MaskE0));
    __m128i mask1F = _mm_load_si128(reinterpret_cast<const __m128i*>(kAv1Mask1F));
    __m128i f1 = _mm_adds_epi8(filt, _mm_load_si128(reinterpret_cast<const __m128i*>(kAv1Round4)));
    __m128i f2 = _mm_adds_epi8(filt, _mm_load_si128(reinterpret_cast<const __m128i*>(kAv1Round3)));
    f1 = _mm_or_si128(_mm_and_si128(_mm_cmpgt_epi8(zero, f1), maskE0),
                      _mm_and_si128(_mm_srli_epi16(f1, 3), mask1F));
    f2 = _mm_or_si128(_mm_and_si128(_mm_cmpgt_epi8(zero, f2), maskE0),
                      _mm_and_si128(_mm_srli_epi16(f2, 3), mask1F));

    __m128i adj = _mm_adds_epi8(f2, _mm_load_si128(reinterpret_cast<const __m128i*>(kAv1Round1)));
    adj = _mm_or_si128(
        _mm_and_si128(_mm_cmpgt_epi8(zero, adj), sign),
        _mm_and_si128(_mm_srli_epi16(adj, 1),
                      _mm_load_si128(reinterpret_cast<const __m128i*>(kAv1Mask7F))));
    adj = _mm_andnot_si128(hev, adj);

    _mm_storeu_si128(reinterpret_cast<__m128i*>(p1Ptr), _mm_xor_si128(_mm_adds_epi8(ps1, adj), sign));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(q1Ptr), _mm_xor_si128(_mm_subs_epi8(qs1, adj), sign));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(p0Ptr), _mm_xor_si128(_mm_adds_epi8(ps0, f1), sign));
    _mm_storeu_si128(reinterpret_cast<__m128i*>(q0Ptr), _mm_xor_si128(_mm_subs_epi8(qs0, f2), sign));
}

// 0x142306430 (819B)
void Av1LoopRestore_ProcessRows(
    Av1Ctx* ctx, uint16_t* dst, ptrdiff_t dstStride,
    const void* params, uint16_t* src, ptrdiff_t srcStride,
    int32_t shift, int32_t unitIdx, int32_t startRow,
    int32_t endRow, int32_t widthArg, int32_t lastRow, int32_t plane) {
    const Av1StreamInfo* info = ctx->streamInfo;
    int32_t rowWidth = info->isHighBitDepth
        ? ((info->bitDepthMinusOrWidth + plane) >> plane)
        : widthArg;
    int32_t firstH = ((startRow == 0) ? 0x38 : 0x40) >> shift;
    ptrdiff_t dStride = dstStride >> 1;
    ptrdiff_t sStride = srcStride >> 1;
    size_t copyBytes = static_cast<size_t>(rowWidth * 2);

    if (startRow != 0) {
        int32_t baseRow = 4 << unitIdx;
        for (int32_t i = 0; i < 4; ++i) {
            std::memcpy(dst + dStride * i, dst + dStride * (baseRow + i), copyBytes);
        }
    }

    uint16_t* curDst = dst + dStride * 4;
    const uint16_t* curSrc = src + sStride * (firstH - 2);
    int32_t row = startRow + firstH;
    if (row > endRow) {
        return;
    }

    int32_t step = 0x40 >> shift;
    if (info->isHighBitDepth) {
        const int32_t* pBase = reinterpret_cast<const int32_t*>(ctx) + plane;
        const int32_t* pA = pBase + 0x31C;
        const int32_t* pB = pBase + 0x31E;
        while (row <= endRow) {
            int32_t nextRow = row + 1;
            int32_t h = (nextRow != lastRow) ? 4 : 3;
            ctx->fnTable->restoreRowFn(
                curDst, params, curSrc, srcStride, rowWidth, widthArg, h, *pA, *pB);
            curDst += dStride * h;
            curSrc += sStride * step;
            if (nextRow == lastRow) {
                std::memcpy(curDst, curDst - dStride, copyBytes);
                curDst += dStride;
            }
            row += step;
        }
    } else {
        while (row <= endRow) {
            int32_t nextRow = row + 1;
            int32_t h = (nextRow != lastRow) ? 4 : 3;
            for (int32_t i = 0; i < 4; ++i) {
                const uint16_t* copyFrom = (i != h) ? curSrc : (curDst - dStride);
                std::memcpy(curDst, copyFrom, copyBytes);
                curDst += dStride;
                curSrc += sStride;
            }
            curSrc += sStride * (step - 4);
            row += step;
        }
    }
}

// 0x14231D880 (811B)
void Av1Tile_SetBlockNonzeroFlags(
    Av1TileDecoder* dec, int32_t planeIdx, const Av1CoordPair* coords,
    int32_t x, int32_t y, uint8_t sizeLog, int32_t coeffIdx) {
    Av1TilePlane* plane = &dec->planes[planeIdx];
    uint8_t* pA = plane->rowFlagsA + x;
    uint8_t* pB = plane->rowFlagsB + y;
    const int32_t* coeffPtr = reinterpret_cast<const int32_t*>(plane) + (coeffIdx + 20);
    int32_t shiftA = 0;
    int32_t shiftB = 0;

    if (sizeLog == 0) {
        int32_t mask = (*pB != 0 ? 1 : 0) + (*pA != 0 ? 1 : 0);
        int32_t nz = Av1Tile_DecodeFlag(
            dec->planes, planeIdx > 0 ? 1 : 0, plane->handle, sizeLog,
            coeffPtr, mask, coords->a, coords->b, dec->baseAnchor);
        uint8_t v = nz > 0 ? 1 : 0;
        *pA = v;
        *pB = v;
    } else if (sizeLog == 1) {
        if (dec->cropWidth && static_cast<uint32_t>(x + 2) > dec->cropWidth) {
            shiftA = (x - static_cast<int32_t>(dec->cropWidth)) * 8 + 16;
        }
        if (dec->cropHeight && static_cast<uint32_t>(y + 2) > dec->cropHeight) {
            shiftB = (y - static_cast<int32_t>(dec->cropHeight)) * 8 + 16;
        }
        int32_t mask = (*reinterpret_cast<uint16_t*>(pB) != 0 ? 1 : 0)
                     + (*reinterpret_cast<uint16_t*>(pA) != 0 ? 1 : 0);
        int32_t nz = Av1Tile_DecodeFlag(
            dec->planes, planeIdx > 0 ? 1 : 0, plane->handle, sizeLog,
            coeffPtr, mask, coords->a, coords->b, dec->baseAnchor);
        uint16_t v = nz > 0 ? 0x0101u : 0u;
        *reinterpret_cast<uint16_t*>(pA) = static_cast<uint16_t>(v >> shiftA);
        *reinterpret_cast<uint16_t*>(pB) = static_cast<uint16_t>(v >> shiftB);
    } else if (sizeLog == 2) {
        if (dec->cropWidth && static_cast<uint32_t>(x + 4) > dec->cropWidth) {
            shiftA = (x - static_cast<int32_t>(dec->cropWidth)) * 8 + 32;
        }
        if (dec->cropHeight && static_cast<uint32_t>(y + 4) > dec->cropHeight) {
            shiftB = (y - static_cast<int32_t>(dec->cropHeight)) * 8 + 32;
        }
        int32_t mask = (*reinterpret_cast<uint32_t*>(pB) != 0 ? 1 : 0)
                     + (*reinterpret_cast<uint32_t*>(pA) != 0 ? 1 : 0);
        int32_t nz = Av1Tile_DecodeFlag(
            dec->planes, planeIdx > 0 ? 1 : 0, plane->handle, sizeLog,
            coeffPtr, mask, coords->a, coords->b, dec->baseAnchor);
        uint32_t v = nz > 0 ? 0x01010101u : 0u;
        *reinterpret_cast<uint32_t*>(pA) = v >> shiftA;
        *reinterpret_cast<uint32_t*>(pB) = v >> shiftB;
    } else if (sizeLog == 3) {
        if (dec->cropWidth && static_cast<uint32_t>(x + 8) > dec->cropWidth) {
            shiftA = (x - static_cast<int32_t>(dec->cropWidth)) * 8 + 64;
        }
        if (dec->cropHeight && static_cast<uint32_t>(y + 8) > dec->cropHeight) {
            shiftB = (y - static_cast<int32_t>(dec->cropHeight)) * 8 + 64;
        }
        int32_t mask = (*reinterpret_cast<uint64_t*>(pB) != 0 ? 1 : 0)
                     + (*reinterpret_cast<uint64_t*>(pA) != 0 ? 1 : 0);
        int32_t nz = Av1Tile_DecodeFlag(
            dec->planes, planeIdx > 0 ? 1 : 0, plane->handle, sizeLog,
            coeffPtr, mask, coords->a, coords->b, dec->baseAnchor);
        uint64_t v = nz > 0 ? 0x0101010101010101ull : 0ull;
        *reinterpret_cast<uint64_t*>(pA) = v >> shiftA;
        *reinterpret_cast<uint64_t*>(pB) = v >> shiftB;
    }
}

// 0x142314FA0 (791B)
void Av1Frame_ResetContext(Av1FrameState* frame) {
    Av1Frame_SubCtxReset(frame->subCtx);
    frame->resetByte = 0;
    size_t planeBytes = static_cast<size_t>(frame->stride * frame->width);
    if (frame->planeA) {
        std::memset(frame->planeA, 0, planeBytes);
    }
    if (frame->planeB) {
        std::memset(frame->planeB, 0, planeBytes);
    }
    std::memset(frame->state10CE, 0, sizeof(frame->state10CE));
    frame->flags10C8 = 0x010101u;
    frame->flags10CC = 0xFFFFu;
    frame->sentinel = -1;
    Av1Frame_InitHeader(frame);

    uint8_t* cdf = frame->cdfState;
    std::memcpy(cdf + 0x00, kAv1DefaultCdf0, sizeof(kAv1DefaultCdf0));
    std::memcpy(cdf + 0x24, kAv1DefaultCdf2, sizeof(kAv1DefaultCdf2));
    std::memcpy(cdf + 0x7E, kAv1DefaultCdf4, sizeof(kAv1DefaultCdf4));
    std::memcpy(cdf + 0x76E, kAv1DefaultCdf8, sizeof(kAv1DefaultCdf8));
    std::memcpy(cdf + 0x776, kAv1DefaultCdf1, sizeof(kAv1DefaultCdf1));
    std::memcpy(cdf + 0x78B, kAv1DefaultCdf0 + 0x24, 4);
    std::memcpy(cdf + 0x78F, kAv1DefaultCdf5, sizeof(kAv1DefaultCdf5));
    std::memcpy(cdf + 0x794, kAv1DefaultCdf7, sizeof(kAv1DefaultCdf7));
    std::memcpy(cdf + 0x79E, kAv1DefaultCdf6, sizeof(kAv1DefaultCdf6));
    std::memcpy(cdf + 0x7A3, kAv1DefaultCdf9, sizeof(kAv1DefaultCdf9));
    std::memcpy(cdf + 0x7AF, kAv1DefaultCdf3, sizeof(kAv1DefaultCdf3));

    Av1Frame_InitQuant(frame);
    const int32_t initFlag = 1;
    std::memcpy(frame->cdfState + 0x7F8, &initFlag, sizeof(initFlag));

    if (frame->enableFeatureA != 0 && frame->skipHistoryFlag == 0 && frame->frameType != 3) {
        if (frame->frameType == 2) {
            std::memcpy(frame->cdfHistory + static_cast<size_t>(frame->cdfSlot) * 0x7FC,
                        frame->cdfState, 0x7FC);
        } else {
            for (int i = 0; i < 4; ++i) {
                std::memcpy(frame->cdfHistory + static_cast<size_t>(i) * 0x7FC,
                            frame->cdfState, 0x7FC);
            }
        }
    }

    if (frame->enableFeatureA != 0 && frame->disableResetFlag != 0 && frame->tileAuxBuf) {
        size_t auxBytes = static_cast<size_t>((frame->width + 1) * frame->height) * 0x44;
        std::memset(frame->tileAuxBuf, 0, auxBytes);
    }
    std::memset(frame->zeroStateA, 0, sizeof(frame->zeroStateA));
    std::memset(frame->zeroStateB, 0, sizeof(frame->zeroStateB));
    frame->cdfSlot = 0;
}

// 0x1422AAA50 (750B)
int32_t Av1Worker_ThreadLoop(Av1WorkerCtx* ctx) {
    Av1DecoderRoot* root = ctx->root;
    Av1WorkerPool* pool = ctx->pool;
    intptr_t workerIdx = (reinterpret_cast<uint8_t*>(ctx) - root->workersBase) / 0x3F4E0;
    uint64_t workerBit = 1ull << workerIdx;
    Av1Thread_SetName(kAv1WorkerThreadName);

    for (;;) {
        g_av1MutexLock(pool->mutex);
        pool->activeMask |= workerBit;
        int signaled = 0;
        while (pool->pendingCount == 0) {
            if (ctx->stopFlag != 0) {
                g_av1CondSignal(pool->mainCond);
                g_av1MutexUnlock(pool->mutex);
                return 0;
            }
            if (!signaled) {
                signaled = 1;
                g_av1CondSignal(pool->mainCond);
            }
            g_av1CondWait(pool->condVar, pool->mutex, UINT32_MAX, 0);
        }
        if (ctx->stopFlag != 0) {
            g_av1CondSignal(pool->mainCond);
            g_av1MutexUnlock(pool->mutex);
            return 0;
        }
        int32_t jobIdx = pool->totalJobs - pool->pendingCount;
        pool->pendingCount -= 1;
        pool->activeMask &= ~workerBit;
        g_av1MutexUnlock(pool->mutex);

        if (root->singleThreadFlag != 1 && root->activeWorkerCount < root->streamInfo->maxThreads) {
            Av1TileJob job = root->jobQueue[jobIdx];
            Av1TileSync* sync = &root->tileSyncs[job.tileIdx];
            long prev = _InterlockedCompareExchange(&sync->completedRow, 0, 0);
            if (prev < job.sbRow) {
                g_av1MutexLock(sync->mutex);
                while (_InterlockedCompareExchange(&sync->completedRow, 0, 0) < job.sbRow) {
                    g_av1CondWait(sync->condVar, sync->mutex, UINT32_MAX, 0);
                }
                g_av1MutexUnlock(sync->mutex);
            }
            if (prev != 0x7FFFFFFE) {
                ctx->currentTile = sync;
                ctx->currentRow = job.sbRow << root->sbShift;
                long nextVal = (Av1Worker_ProcessRow(ctx) != 0) ? 0x7FFFFFFE : (job.sbRow + 1);
                g_av1MutexLock(sync->mutex);
                _InterlockedExchange(&sync->completedRow, nextVal);
                g_av1CondBroadcast(sync->condVar);
                g_av1MutexUnlock(sync->mutex);
            }
        } else {
            Av1TileSync* sync = &root->tileSyncs[jobIdx];
            ctx->currentTile = sync;
            ctx->currentRow = sync->rowStart;
            while (ctx->currentRow < sync->rowEnd) {
                int32_t err = Av1Worker_ProcessRow(ctx);
                long nextVal = (err != 0) ? 0x7FFFFFFE : ((ctx->currentRow >> root->sbShift) + 1);
                g_av1MutexLock(sync->mutex);
                _InterlockedExchange(&sync->completedRow, nextVal);
                g_av1CondSignal(sync->condVar);
                g_av1MutexUnlock(sync->mutex);
                if (err != 0) {
                    break;
                }
                ctx->currentRow += root->sbStep;
            }
        }
    }
}

// 0x142328600 (723B)
void Av1Txfm_InvIdct16x16Add_Sse2(const int16_t* input, uint8_t* output, int32_t stride) {
    alignas(16) int16_t stage1[128];
    alignas(16) int16_t temp[256];

    for (int i = 0; i < 8; ++i) {
        _mm_store_si128(
            reinterpret_cast<__m128i*>(stage1 + i * 8),
            _mm_loadu_si128(reinterpret_cast<const __m128i*>(input + i * 16)));
    }
    Av1Txfm_Idct16_Pass1(stage1, stage1);
    std::memset(temp, 0, sizeof(int16_t) * 64);
    Av1Txfm_Idct16_Pass2(stage1, temp + 64);

    __m128i round = _mm_load_si128(reinterpret_cast<const __m128i*>(kAv1InvTxfmRound));
    for (int half = 0; half < 2; ++half) {
        const __m128i* src = reinterpret_cast<const __m128i*>(temp + 64 + half * 64);
        __m128i t0 = _mm_unpacklo_epi16(src[0], src[1]);
        __m128i t1 = _mm_unpackhi_epi16(src[0], src[1]);
        __m128i t2 = _mm_unpacklo_epi16(src[2], src[3]);
        __m128i t3 = _mm_unpackhi_epi16(src[2], src[3]);
        __m128i t4 = _mm_unpacklo_epi16(src[4], src[5]);
        __m128i t5 = _mm_unpackhi_epi16(src[4], src[5]);
        __m128i t6 = _mm_unpacklo_epi16(src[6], src[7]);
        __m128i t7 = _mm_unpackhi_epi16(src[6], src[7]);

        __m128i q0 = _mm_unpacklo_epi32(t0, t2);
        __m128i q1 = _mm_unpacklo_epi32(t4, t6);
        __m128i q2 = _mm_unpackhi_epi32(t0, t2);
        __m128i q3 = _mm_unpackhi_epi32(t4, t6);
        __m128i q4 = _mm_unpacklo_epi32(t1, t3);
        __m128i q5 = _mm_unpacklo_epi32(t5, t7);
        __m128i q6 = _mm_unpackhi_epi32(t1, t3);
        __m128i q7 = _mm_unpackhi_epi32(t5, t7);

        auto* stage1Vec = reinterpret_cast<__m128i*>(stage1);
        _mm_store_si128(&stage1Vec[0], _mm_unpacklo_epi64(q0, q1));
        _mm_store_si128(&stage1Vec[1], _mm_unpackhi_epi64(q0, q1));
        _mm_store_si128(&stage1Vec[2], _mm_unpacklo_epi64(q2, q3));
        _mm_store_si128(&stage1Vec[3], _mm_unpackhi_epi64(q2, q3));
        _mm_store_si128(&stage1Vec[4], _mm_unpacklo_epi64(q4, q5));
        _mm_store_si128(&stage1Vec[5], _mm_unpackhi_epi64(q4, q5));
        _mm_store_si128(&stage1Vec[6], _mm_unpacklo_epi64(q6, q7));
        _mm_store_si128(&stage1Vec[7], _mm_unpackhi_epi64(q6, q7));

        alignas(16) int16_t outBlock[128];
        Av1Txfm_Idct16_Pass2(stage1, outBlock);
        uint8_t* rowPtr = output + half * 8;
        for (int r = 0; r < 16; ++r) {
            __m128i px = _mm_unpacklo_epi8(
                _mm_loadl_epi64(reinterpret_cast<const __m128i*>(rowPtr)), _mm_setzero_si128());
            __m128i delta = _mm_srai_epi16(
                _mm_adds_epi16(round, _mm_load_si128(reinterpret_cast<const __m128i*>(outBlock + r * 8))),
                6);
            __m128i res = _mm_packus_epi16(_mm_add_epi16(px, delta), _mm_add_epi16(px, delta));
            _mm_storel_epi64(reinterpret_cast<__m128i*>(rowPtr), res);
            rowPtr += stride;
        }
    }
}

} // namespace wow::render
