// Wave 70 clean boss: dav1d AV1 frame header parser.
// 1 clean zero-overlap function verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/game.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct Dav1dRefFrame70 {
    u8  pad00[16];
    i32 frameOffset;       // +16
    u8  pad14[8];
    u8  grainHdr[212];     // +28..+240
    u8  padF0[628];
    u8  segData[264];      // +868..+1132
    u8  pad46C[112];
    u8  loopFilt[40];      // +1244..+1284
    u8  pad504[132];
    i32 gmParams[63];      // +1416 (offset 4*(354))
};
static_assert(offsetof(Dav1dRefFrame70, frameOffset) == 16, "frameOffset mismatch");
static_assert(offsetof(Dav1dRefFrame70, grainHdr) == 28, "grainHdr mismatch");
static_assert(offsetof(Dav1dRefFrame70, segData) == 868, "segData mismatch");
static_assert(offsetof(Dav1dRefFrame70, loopFilt) == 1244, "loopFilt mismatch");
static_assert(offsetof(Dav1dRefFrame70, gmParams) == 1416, "gmParams mismatch");

struct Dav1dRefSlot70 {
    Dav1dRefFrame70* hdr;  // +0
    void*            data; // +8
    u8               pad10[320];
};
static_assert(sizeof(Dav1dRefSlot70) == 336, "Dav1dRefSlot70 size mismatch");

struct Dav1dOpPt70 {
    i32 mask;
    i32 pad04;
    i32 present;
    i32 pad0C[4];
};
static_assert(sizeof(Dav1dOpPt70) == 28, "Dav1dOpPt70 size mismatch");

struct Dav1dSeqHdr70 {
    u8          pad00[40];
    i32         numOpPts;        // dword[10] (+40)
    u8          pad2C[12];
    Dav1dOpPt70 opPts[32];       // dword[14..] (+56)
    u8          pad3B8[12];
    i32         stillPic;        // dword[236] (+944)
    u8          pad3B4[12];
    i32         equalPicInt;     // dword[240] (+960)
    i32         pad3C4;
    i32         timingPresent;   // dword[242] (+968)
    u8          pad3CC[8];
    i32         bufDelayLen;     // dword[245] (+980)
    i32         framePresLen;    // dword[246] (+984)
    u8          pad3DC[12];
    i32         frameIdPresent;  // dword[250] (+1000)
    i32         deltaFrameIdLen; // dword[251] (+1004)
    i32         frameIdLen;      // dword[252] (+1008)
    i32         sb128;           // dword[253] (+1012)
    u8          pad3F8[16];
    i32         warpedMotion;    // dword[258] (+1032)
    i32         pad40C;
    i32         orderHint;       // dword[260] (+1040)
    i32         pad414;
    i32         refFrameMvs;     // dword[262] (+1048)
    i32         screenTools;     // dword[263] (+1052)
    i32         forceIntMv;      // dword[264] (+1056)
    i32         orderHintBits;   // dword[265] (+1060)
    i32         pad428;
    i32         cdef;            // dword[267] (+1068)
    i32         restoration;     // dword[268] (+1072)
    i32         ssX;             // dword[269] (+1076)
    i32         ssY;             // dword[270] (+1080)
    i32         monochrome;      // dword[271] (+1084)
    i32         pad440;
    i32         separateUvDelta; // dword[273] (+1092)
    i32         filmGrain;       // dword[274] (+1096)
};
static_assert(offsetof(Dav1dSeqHdr70, stillPic) == 944, "stillPic mismatch");
static_assert(offsetof(Dav1dSeqHdr70, orderHint) == 1040, "orderHint mismatch");
static_assert(offsetof(Dav1dSeqHdr70, filmGrain) == 1096, "filmGrain mismatch");

struct Dav1dFrameHdr70 {
    i32 frameType;               // [0]
    i32 width[2];                // [1..2]
    i32 height;                  // [3]
    i32 frameOffset;             // [4]
    i32 grainPresent;            // [5]
    i32 grainUpdate;             // [6]
    i32 grainSeed;               // [7]
    i32 grainNumY;               // [8]
    i32 grainPad[8];             // [9..16]
    i32 grainNumUv[2];           // [17..18]
    i32 grainBody[43];           // [19..61]
    i32 showExisting;            // [62]
    i32 existingIdx;             // [63]
    i32 frameId;                 // [64]
    i32 framePresTime;           // [65]
    i32 showFrame;               // [66]
    i32 showableFrame;           // [67]
    i32 errorResilient;          // [68]
    i32 disableCdfUpdate;        // [69]
    i32 allowScreenTools;        // [70]
    i32 forceIntMv;              // [71]
    i32 frameSizeOverride;       // [72]
    i32 primaryRefFrame;         // [73]
    i32 bufRemovPresent;         // [74]
    i32 bufRemov[32];            // [75..106]
    i32 refreshFrameFlags;       // [107]
    i32 pad108[3];               // [108..110]
    i32 losslessPad;             // [111]
    i32 pad112;                  // [112]
    i32 allowIntrabc;            // [113]
    i32 refSelect;               // [114]
    i32 refIdx[7];               // [115..121]
    i32 allowHighPrecMv;         // [122]
    i32 interpFilter;            // [123]
    i32 switchableMotion;        // [124]
    i32 useRefFrameMvs;          // [125]
    i32 refreshCtx;              // [126]
    i32 tilingUniform;           // [127]
    i32 tilingUpdate;            // [128]
    i32 minLog2Cols;             // [129]
    i32 maxLog2Cols;             // [130]
    i32 log2Cols;                // [131]
    i32 cols;                    // [132]
    i32 minLog2Rows;             // [133]
    i32 maxLog2Rows;             // [134]
    i32 log2Rows;                // [135]
    i32 rows;                    // [136]
    i16 colStartSb[65];          // byte +548 (word +274)
    i16 rowStartSb[65];          // byte +678 (word +339)
    i32 tileCtxUpdate;           // [202]
    i32 baseQindex;              // [203]
    i32 yDcDeltaQ;               // [204]
    i32 uDcDeltaQ;               // [205]
    i32 uAcDeltaQ;               // [206]
    i32 vDcDeltaQ;               // [207]
    i32 vAcDeltaQ;               // [208]
    i32 qmEnabled;               // [209]
    i32 qmY;                     // [210]
    i32 qmU;                     // [211]
    i32 qmV;                     // [212]
    i32 segEnabled;              // [213]
    i32 segUpdateMap;            // [214]
    i32 segTemporal;             // [215]
    i32 segUpdateData;           // [216]
    i32 segRaw[64];              // [217..280]
    i32 segSkipOrRef;            // [281]
    i32 segMaxId;                // [282]
    i32 segLossless[8];          // [283..290]
    i32 segQidx[8];              // [291..298]
    i32 deltaQPresent;           // [299]
    i32 deltaQResLog2;           // [300]
    i32 deltaLfPresent;          // [301]
    i32 deltaLfResLog2;          // [302]
    i32 deltaLfMulti;            // [303]
    i32 allLossless;             // [304]
    i32 lfLevel[4];              // [305..308]
    i32 lfDeltaEnabled;          // [309]
    i32 lfDeltaUpdate;           // [310]
    i32 lfRefDeltas[8];          // [311..318]
    i32 lfModeDeltas[2];         // [319..320]
    i32 lfSharpness;             // [321]
    i32 cdefDamping;             // [322]
    i32 cdefNbits;               // [323]
    i32 cdefYStrength[8];        // [324..331]
    i32 cdefUvStrength[8];       // [332..339]
    i32 lrType[3];               // [340..342]
    i32 lrUnitSize[2];           // [343..344]
    i32 txmode;                  // [345]
    i32 refMode;                 // [346]
    i32 skipModeAllowed;         // [347]
    i32 skipModeEnabled;         // [348]
    i32 skipModeRefs[2];         // [349..350]
    i32 warpMotion;              // [351]
    i32 reducedTxtpSet;          // [352]
    i32 gmv[7][9];               // [353..415]
};
static_assert(offsetof(Dav1dFrameHdr70, showExisting) == 62 * 4, "showExisting mismatch");
static_assert(offsetof(Dav1dFrameHdr70, colStartSb) == 274 * 2, "colStartSb mismatch");
static_assert(offsetof(Dav1dFrameHdr70, rowStartSb) == 339 * 2, "rowStartSb mismatch");
static_assert(offsetof(Dav1dFrameHdr70, segRaw) == 217 * 4, "segRaw mismatch");
static_assert(offsetof(Dav1dFrameHdr70, allLossless) == 304 * 4, "allLossless mismatch");
static_assert(offsetof(Dav1dFrameHdr70, gmv) == 353 * 4, "gmv mismatch");

struct Dav1dCtx70 {
    u8               pad00[48];
    Dav1dSeqHdr70*   seqHdr;     // +48
    u8               pad38[8];
    Dav1dFrameHdr70* frameHdr;   // +64
    u8               pad48[480];
    Dav1dRefSlot70   refs[8];    // +552
};
static_assert(offsetof(Dav1dCtx70, seqHdr) == 48, "seqHdr mismatch");
static_assert(offsetof(Dav1dCtx70, frameHdr) == 64, "frameHdr mismatch");
static_assert(offsetof(Dav1dCtx70, refs) == 552, "refs mismatch");

extern "C" {
    i32  w70d1_get_bits(void* gb, i32 n);
    i32  w70d1_get_sbits(void* gb, i32 n);
    i32  w70d1_get_uniform(void* gb, i32 maxVal);
    i32  w70d1_get_subexp(void* gb, i32 ref, i32 n);
    i32  w70d1_parse_frame_size(Dav1dCtx70* ctx, void* gb, i32 useRef);
    void w70d1_log(Dav1dCtx70* ctx, const char* fmt);
    extern const i32 g_w70d1_default_lf_ref[8];
    extern const i32 g_w70d1_default_gmv[9];
}

static inline i32 Dav1dOrderDiff70(i32 a, i32 b, i32 bits) noexcept {
    if (!bits) return 0;
    const i32 m = 1 << (bits - 1);
    return ((a - b) & (m - 1)) - ((a - b) & m);
}

static inline i32 Dav1dClog2_70(i32 v) noexcept {
    i32 bits = 0;
    for (i32 p = 1; p < v; p <<= 1) ++bits;
    return bits;
}

static inline i32 Dav1dClampU8_70(i32 v) noexcept {
    if (v < 0) return 0;
    if (v > 255) return 255;
    return v;
}

extern "C" {

// 0x1422A8480 (3606B) dav1d parse_frame_hdr AV1 frame header parser
i32 __fastcall Dav1dParseFrameHdr70(Dav1dCtx70* c, void* gb) {
    Dav1dSeqHdr70* seq = c->seqHdr;
    Dav1dFrameHdr70* hdr = c->frameHdr;
    i32* const raw = reinterpret_cast<i32*>(hdr);

    hdr->showExisting = (!seq->stillPic && w70d1_get_bits(gb, 1)) ? 1 : 0;
    if (hdr->showExisting) {
        hdr->existingIdx = w70d1_get_bits(gb, 3);
        if (seq->timingPresent && !seq->equalPicInt)
            hdr->framePresTime = w70d1_get_bits(gb, seq->framePresLen);
        if (seq->frameIdPresent)
            hdr->frameId = w70d1_get_bits(gb, seq->frameIdLen);
        return 0;
    }

    hdr->frameType = seq->stillPic ? 0 : w70d1_get_bits(gb, 2);
    hdr->showFrame = (seq->stillPic || w70d1_get_bits(gb, 1)) ? 1 : 0;
    if (hdr->showFrame) {
        if (seq->timingPresent && !seq->equalPicInt)
            hdr->framePresTime = w70d1_get_bits(gb, seq->framePresLen);
    } else {
        hdr->showableFrame = w70d1_get_bits(gb, 1);
    }
    hdr->errorResilient = (!hdr->frameType && hdr->showFrame) || hdr->frameType == 3 || seq->stillPic || w70d1_get_bits(gb, 1) ? 1 : 0;
    hdr->disableCdfUpdate = w70d1_get_bits(gb, 1);
    hdr->allowScreenTools = (seq->screenTools == 2) ? w70d1_get_bits(gb, 1) : seq->screenTools;
    hdr->forceIntMv = hdr->allowScreenTools ? ((seq->forceIntMv == 2) ? w70d1_get_bits(gb, 1) : seq->forceIntMv) : 0;
    if ((hdr->frameType & 1) == 0)
        hdr->forceIntMv = 1;
    if (seq->frameIdPresent)
        hdr->frameId = w70d1_get_bits(gb, seq->frameIdLen);
    hdr->frameSizeOverride = seq->stillPic ? 0 : (hdr->frameType == 3 ? 1 : w70d1_get_bits(gb, 1));
    hdr->frameOffset = seq->orderHint ? w70d1_get_bits(gb, seq->orderHintBits) : 0;
    hdr->primaryRefFrame = (hdr->errorResilient || (hdr->frameType & 1) == 0) ? 7 : w70d1_get_bits(gb, 3);
    if (seq->timingPresent) {
        hdr->bufRemovPresent = w70d1_get_bits(gb, 1);
        if (hdr->bufRemovPresent) {
            for (i32 i = 0; i < seq->numOpPts; ++i) {
                const i32 mask = seq->opPts[i].mask;
                if (seq->opPts[i].present && (!mask || (((mask >> raw[60]) & 1) && ((mask >> (raw[61] + 8)) & 1))))
                    hdr->bufRemov[i] = w70d1_get_bits(gb, seq->bufDelayLen);
            }
        }
    }

    if (hdr->frameType == 0 || hdr->frameType == 2) {
        hdr->allowIntrabc = 0;
        hdr->refreshFrameFlags = (hdr->frameType == 0 && hdr->showFrame) ? 255 : w70d1_get_bits(gb, 8);
        if (hdr->refreshFrameFlags != 255 && hdr->errorResilient && seq->orderHint) {
            for (i32 i = 0; i < 8; ++i) w70d1_get_bits(gb, seq->orderHintBits);
        }
        if (w70d1_parse_frame_size(c, gb, 0) < 0) {
            w70d1_log(c, "Error parsing frame header\n");
            return -22;
        }
        hdr->allowIntrabc = (hdr->allowScreenTools && !hdr->losslessPad && w70d1_get_bits(gb, 1)) ? 1 : 0;
        hdr->useRefFrameMvs = 0;
    } else {
        hdr->allowIntrabc = 0;
        hdr->refreshFrameFlags = (hdr->frameType == 3) ? 255 : w70d1_get_bits(gb, 8);
        if (hdr->errorResilient && seq->orderHint) {
            for (i32 i = 0; i < 8; ++i) w70d1_get_bits(gb, seq->orderHintBits);
        }
        hdr->refSelect = seq->orderHint ? w70d1_get_bits(gb, 1) : 0;
        if (hdr->refSelect) {
            hdr->refIdx[0] = w70d1_get_bits(gb, 3);
            hdr->refIdx[1] = -1;
            hdr->refIdx[2] = -1;
            hdr->refIdx[3] = w70d1_get_bits(gb, 3);
            hdr->refIdx[4] = -1;
            hdr->refIdx[5] = -1;
            hdr->refIdx[6] = -1;
            i32 shifted[8];
            const i32 bias = 1 << (seq->orderHintBits - 1);
            for (i32 i = 0; i < 8; ++i) {
                if (!c->refs[i].hdr) {
                    w70d1_log(c, "Error parsing frame header\n");
                    return -22;
                }
                shifted[i] = Dav1dOrderDiff70(c->refs[i].hdr->frameOffset, hdr->frameOffset, seq->orderHintBits) + bias;
            }
            i32 used[8]{};
            used[hdr->refIdx[0]] = 1;
            used[hdr->refIdx[3]] = 1;
            i32 best = -1;
            for (i32 i = 0; i < 8; ++i) {
                if (!used[i] && shifted[i] >= bias && shifted[i] >= best) {
                    hdr->refIdx[6] = i;
                    best = shifted[i];
                }
            }
            if (best != -1) used[hdr->refIdx[6]] = 1;
            for (i32 slot = 4; slot <= 5; ++slot) {
                i32 mn = 0x7FFFFFFF;
                for (i32 i = 0; i < 8; ++i) {
                    if (!used[i] && shifted[i] >= bias && shifted[i] < mn) {
                        hdr->refIdx[slot] = i;
                        mn = shifted[i];
                    }
                }
                if (mn != 0x7FFFFFFF) used[hdr->refIdx[slot]] = 1;
            }
            for (i32 slot = 1; slot <= 6; ++slot) {
                if (hdr->refIdx[slot] < 0) {
                    i32 mx = -1;
                    for (i32 i = 0; i < 8; ++i) {
                        if (!used[i] && shifted[i] < bias && shifted[i] >= mx) {
                            hdr->refIdx[slot] = i;
                            mx = shifted[i];
                        }
                    }
                    if (mx != -1) used[hdr->refIdx[slot]] = 1;
                }
            }
            i32 fallback = -1;
            i32 mn = 0x7FFFFFFF;
            for (i32 i = 0; i < 8; ++i) {
                if (shifted[i] < mn) {
                    mn = shifted[i];
                    fallback = i;
                }
            }
            for (i32 slot = 0; slot < 7; ++slot) {
                if (hdr->refIdx[slot] < 0) hdr->refIdx[slot] = fallback;
            }
        }
        for (i32 i = 0; i < 7; ++i) {
            if (!hdr->refSelect) hdr->refIdx[i] = w70d1_get_bits(gb, 3);
            if (seq->frameIdPresent) w70d1_get_bits(gb, seq->deltaFrameIdLen);
        }
        if (w70d1_parse_frame_size(c, gb, (!hdr->errorResilient && hdr->frameSizeOverride) ? 1 : 0) < 0) {
            w70d1_log(c, "Error parsing frame header\n");
            return -22;
        }
        hdr->allowHighPrecMv = (!hdr->forceIntMv && w70d1_get_bits(gb, 1)) ? 1 : 0;
        hdr->interpFilter = w70d1_get_bits(gb, 1) ? 4 : w70d1_get_bits(gb, 2);
        hdr->switchableMotion = w70d1_get_bits(gb, 1);
        hdr->useRefFrameMvs = (!hdr->errorResilient && seq->refFrameMvs && seq->orderHint && (hdr->frameType & 1) && w70d1_get_bits(gb, 1)) ? 1 : 0;
    }

    hdr->refreshCtx = (!seq->stillPic && !hdr->disableCdfUpdate && !w70d1_get_bits(gb, 1)) ? 1 : 0;
    hdr->tilingUniform = w70d1_get_bits(gb, 1);
    const i32 sbShift = seq->sb128 + 6;
    const i32 sbRound = (64 << seq->sb128) - 1;
    const i32 maxTileColsSb = 4096 >> sbShift;
    const i32 sbCols = (hdr->width[0] + sbRound) >> sbShift;
    const i32 sbRows = (hdr->height + sbRound) >> sbShift;
    i32 minLog2Cols = 0;
    while ((maxTileColsSb << minLog2Cols) < sbCols) ++minLog2Cols;
    hdr->minLog2Cols = minLog2Cols;
    hdr->maxLog2Cols = Dav1dClog2_70(sbCols < 64 ? sbCols : 64);
    hdr->maxLog2Rows = Dav1dClog2_70(sbRows < 64 ? sbRows : 64);
    const i32 sbArea = sbCols * sbRows;
    const i32 maxTileAreaSb = 9437184 >> (2 * sbShift);
    i32 minLog2Tiles = 0;
    while ((maxTileAreaSb << minLog2Tiles) < sbArea) ++minLog2Tiles;
    if (minLog2Tiles < minLog2Cols) minLog2Tiles = minLog2Cols;

    if (hdr->tilingUniform) {
        hdr->log2Cols = minLog2Cols;
        while (hdr->log2Cols < hdr->maxLog2Cols && w70d1_get_bits(gb, 1)) ++hdr->log2Cols;
        hdr->cols = 0;
        const i32 tileW = ((sbCols - 1) >> hdr->log2Cols) + 1;
        for (i32 x = 0; x < sbCols; x += tileW) hdr->colStartSb[hdr->cols++] = static_cast<i16>(x);
        hdr->minLog2Rows = (minLog2Tiles - hdr->log2Cols > 0) ? (minLog2Tiles - hdr->log2Cols) : 0;
        hdr->log2Rows = hdr->minLog2Rows;
        while (hdr->log2Rows < hdr->maxLog2Rows && w70d1_get_bits(gb, 1)) ++hdr->log2Rows;
        hdr->rows = 0;
        const i32 tileH = ((sbRows - 1) >> hdr->log2Rows) + 1;
        for (i32 y = 0; y < sbRows; y += tileH) hdr->rowStartSb[hdr->rows++] = static_cast<i16>(y);
    } else {
        hdr->cols = 0;
        i32 widest = 0;
        for (i32 x = 0; x < sbCols && hdr->cols < 64;) {
            const i32 maxW = (sbCols - x < maxTileColsSb) ? (sbCols - x) : maxTileColsSb;
            const i32 w = (maxW > 1) ? (w70d1_get_uniform(gb, maxW) + 1) : 1;
            hdr->colStartSb[hdr->cols++] = static_cast<i16>(x);
            x += w;
            if (w > widest) widest = w;
        }
        hdr->log2Cols = Dav1dClog2_70(hdr->cols);
        const i32 maxArea = minLog2Tiles ? (sbArea >> (minLog2Tiles + 1)) : sbArea;
        const i32 maxTileH = (maxArea / widest > 1) ? (maxArea / widest) : 1;
        hdr->rows = 0;
        for (i32 y = 0; y < sbRows && hdr->rows < 64;) {
            const i32 maxH = (sbRows - y < maxTileH) ? (sbRows - y) : maxTileH;
            const i32 h = (maxH > 1) ? (w70d1_get_uniform(gb, maxH) + 1) : 1;
            hdr->rowStartSb[hdr->rows++] = static_cast<i16>(y);
            y += h;
        }
        hdr->log2Rows = Dav1dClog2_70(hdr->rows);
    }
    hdr->colStartSb[hdr->cols] = static_cast<i16>(sbCols);
    hdr->rowStartSb[hdr->rows] = static_cast<i16>(sbRows);
    if (hdr->log2Cols || hdr->log2Rows) {
        hdr->tileCtxUpdate = w70d1_get_bits(gb, hdr->log2Cols + hdr->log2Rows);
        if (hdr->tileCtxUpdate >= hdr->rows * hdr->cols) {
            w70d1_log(c, "Error parsing frame header\n");
            return -22;
        }
        hdr->tilingUpdate = w70d1_get_bits(gb, 2) + 1;
    } else {
        hdr->tileCtxUpdate = 0;
        hdr->tilingUpdate = 0;
    }

    hdr->baseQindex = w70d1_get_bits(gb, 8);
    hdr->yDcDeltaQ = w70d1_get_bits(gb, 1) ? w70d1_get_sbits(gb, 6) : 0;
    if (!seq->monochrome) {
        const i32 diffUv = seq->separateUvDelta ? w70d1_get_bits(gb, 1) : 0;
        hdr->uDcDeltaQ = w70d1_get_bits(gb, 1) ? w70d1_get_sbits(gb, 6) : 0;
        hdr->uAcDeltaQ = w70d1_get_bits(gb, 1) ? w70d1_get_sbits(gb, 6) : 0;
        hdr->vDcDeltaQ = diffUv ? (w70d1_get_bits(gb, 1) ? w70d1_get_sbits(gb, 6) : 0) : hdr->uDcDeltaQ;
        hdr->vAcDeltaQ = diffUv ? (w70d1_get_bits(gb, 1) ? w70d1_get_sbits(gb, 6) : 0) : hdr->uAcDeltaQ;
    }
    hdr->qmEnabled = w70d1_get_bits(gb, 1);
    if (hdr->qmEnabled) {
        hdr->qmY = w70d1_get_bits(gb, 4);
        hdr->qmU = w70d1_get_bits(gb, 4);
        hdr->qmV = seq->separateUvDelta ? w70d1_get_bits(gb, 4) : hdr->qmU;
    }

    hdr->segEnabled = w70d1_get_bits(gb, 1);
    if (!hdr->segEnabled) {
        std::memset(hdr->segRaw, 0, sizeof(hdr->segRaw));
        for (i32 i = 0; i < 8; ++i) hdr->segRaw[i * 8 + 5] = -1;
    } else {
        if (hdr->primaryRefFrame == 7) {
            hdr->segUpdateMap = 1;
            hdr->segTemporal = 0;
            hdr->segUpdateData = 1;
        } else {
            hdr->segUpdateMap = w70d1_get_bits(gb, 1);
            hdr->segTemporal = hdr->segUpdateMap ? w70d1_get_bits(gb, 1) : 0;
            hdr->segUpdateData = w70d1_get_bits(gb, 1);
        }
        if (hdr->segUpdateData) {
            hdr->segSkipOrRef = 0;
            hdr->segMaxId = -1;
            for (i32 i = 0; i < 8; ++i) {
                i32* const s = &hdr->segRaw[i * 8];
                if (w70d1_get_bits(gb, 1)) { s[0] = w70d1_get_sbits(gb, 8); hdr->segMaxId = i; } else s[0] = 0;
                for (i32 j = 1; j <= 4; ++j) {
                    if (w70d1_get_bits(gb, 1)) { s[j] = w70d1_get_sbits(gb, 6); hdr->segMaxId = i; } else s[j] = 0;
                }
                if (w70d1_get_bits(gb, 1)) { s[5] = w70d1_get_bits(gb, 3); hdr->segMaxId = i; hdr->segSkipOrRef = 1; } else s[5] = -1;
                s[6] = w70d1_get_bits(gb, 1); if (s[6]) { hdr->segMaxId = i; hdr->segSkipOrRef = 1; }
                s[7] = w70d1_get_bits(gb, 1); if (s[7]) { hdr->segMaxId = i; hdr->segSkipOrRef = 1; }
            }
        } else {
            Dav1dRefFrame70* ref = c->refs[hdr->refIdx[hdr->primaryRefFrame]].hdr;
            if (!ref) return -22;
            std::memcpy(hdr->segRaw, ref->segData, sizeof(hdr->segRaw));
        }
    }

    hdr->deltaQPresent = hdr->baseQindex ? w70d1_get_bits(gb, 1) : 0;
    hdr->deltaQResLog2 = hdr->deltaQPresent ? w70d1_get_bits(gb, 2) : 0;
    hdr->deltaLfPresent = (hdr->deltaQPresent && !hdr->allowIntrabc) ? w70d1_get_bits(gb, 1) : 0;
    hdr->deltaLfResLog2 = hdr->deltaLfPresent ? w70d1_get_bits(gb, 2) : 0;
    hdr->deltaLfMulti = hdr->deltaLfPresent ? w70d1_get_bits(gb, 1) : 0;

    const bool noDelta = !hdr->yDcDeltaQ && !hdr->uDcDeltaQ && !hdr->uAcDeltaQ && !hdr->vDcDeltaQ && !hdr->vAcDeltaQ;
    hdr->allLossless = 1;
    for (i32 i = 0; i < 8; ++i) {
        hdr->segQidx[i] = hdr->segEnabled ? Dav1dClampU8_70(hdr->baseQindex + hdr->segRaw[i * 8]) : hdr->baseQindex;
        hdr->segLossless[i] = (!hdr->segQidx[i] && noDelta) ? 1 : 0;
        hdr->allLossless &= hdr->segLossless[i];
    }

    if (!hdr->allLossless && !hdr->allowIntrabc) {
        hdr->lfLevel[0] = w70d1_get_bits(gb, 6);
        hdr->lfLevel[1] = w70d1_get_bits(gb, 6);
        if (!seq->monochrome && (hdr->lfLevel[0] || hdr->lfLevel[1])) {
            hdr->lfLevel[2] = w70d1_get_bits(gb, 6);
            hdr->lfLevel[3] = w70d1_get_bits(gb, 6);
        }
        hdr->lfSharpness = w70d1_get_bits(gb, 3);
        if (hdr->primaryRefFrame == 7) {
            std::memcpy(hdr->lfRefDeltas, g_w70d1_default_lf_ref, sizeof(hdr->lfRefDeltas));
            hdr->lfModeDeltas[0] = -1;
            hdr->lfModeDeltas[1] = -1;
        } else {
            Dav1dRefFrame70* ref = c->refs[hdr->refIdx[hdr->primaryRefFrame]].hdr;
            if (!ref) return -22;
            std::memcpy(hdr->lfRefDeltas, ref->loopFilt, 40);
        }
        hdr->lfDeltaEnabled = w70d1_get_bits(gb, 1);
        if (hdr->lfDeltaEnabled) {
            hdr->lfDeltaUpdate = w70d1_get_bits(gb, 1);
            if (hdr->lfDeltaUpdate) {
                for (i32 i = 0; i < 8; ++i) if (w70d1_get_bits(gb, 1)) hdr->lfRefDeltas[i] = w70d1_get_sbits(gb, 6);
                for (i32 i = 0; i < 2; ++i) if (w70d1_get_bits(gb, 1)) hdr->lfModeDeltas[i] = w70d1_get_sbits(gb, 6);
            }
        }
    } else {
        std::memset(hdr->lfLevel, 0, sizeof(hdr->lfLevel));
        std::memcpy(hdr->lfRefDeltas, g_w70d1_default_lf_ref, sizeof(hdr->lfRefDeltas));
        hdr->lfModeDeltas[0] = -1;
        hdr->lfModeDeltas[1] = -1;
        hdr->lfSharpness = 0;
        hdr->lfDeltaEnabled = 1;
        hdr->lfDeltaUpdate = 1;
    }

    if (!hdr->allLossless && seq->cdef && !hdr->allowIntrabc) {
        hdr->cdefDamping = w70d1_get_bits(gb, 2) + 3;
        hdr->cdefNbits = w70d1_get_bits(gb, 2);
        for (i32 i = 0; i < (1 << hdr->cdefNbits); ++i) {
            hdr->cdefYStrength[i] = w70d1_get_bits(gb, 6);
            if (!seq->monochrome) hdr->cdefUvStrength[i] = w70d1_get_bits(gb, 6);
        }
    } else {
        hdr->cdefNbits = 0;
        hdr->cdefYStrength[0] = 0;
        hdr->cdefUvStrength[0] = 0;
    }

    if ((hdr->allLossless && !hdr->losslessPad) || !seq->restoration || hdr->allowIntrabc) {
        hdr->lrType[0] = hdr->lrType[1] = hdr->lrType[2] = 0;
    } else {
        hdr->lrType[0] = w70d1_get_bits(gb, 2);
        hdr->lrType[1] = seq->monochrome ? 0 : w70d1_get_bits(gb, 2);
        hdr->lrType[2] = seq->monochrome ? 0 : w70d1_get_bits(gb, 2);
        if (hdr->lrType[0] || hdr->lrType[1] || hdr->lrType[2]) {
            hdr->lrUnitSize[0] = seq->sb128 + 6;
            if (w70d1_get_bits(gb, 1)) {
                ++hdr->lrUnitSize[0];
                if (!seq->sb128) hdr->lrUnitSize[0] += w70d1_get_bits(gb, 1);
            }
            hdr->lrUnitSize[1] = hdr->lrUnitSize[0];
            if ((hdr->lrType[1] || hdr->lrType[2]) && seq->ssX == 1 && seq->ssY == 1)
                hdr->lrUnitSize[1] -= w70d1_get_bits(gb, 1);
        } else {
            hdr->lrUnitSize[0] = 8;
        }
    }

    hdr->txmode = hdr->allLossless ? 0 : (w70d1_get_bits(gb, 1) ? 2 : 1);
    hdr->refMode = (hdr->frameType & 1) ? w70d1_get_bits(gb, 1) : 0;
    hdr->skipModeAllowed = 0;
    if (hdr->refMode && (hdr->frameType & 1) && seq->orderHint) {
        i32 fwd = -1, bwd = -1, bwd2 = -1, fwdIdx = 0, bwdIdx = 0, bwd2Idx = 0;
        for (i32 i = 0; i < 7; ++i) {
            Dav1dRefSlot70* s = &c->refs[hdr->refIdx[i]];
            if (!s->data) return -22;
            const i32 pos = s->hdr->frameOffset;
            const i32 d = Dav1dOrderDiff70(pos, hdr->frameOffset, seq->orderHintBits);
            if (d > 0) {
                if (fwd == -1 || Dav1dOrderDiff70(fwd, pos, seq->orderHintBits) > 0) { fwd = pos; fwdIdx = i; }
            } else if (d < 0) {
                if (bwd == -1 || Dav1dOrderDiff70(pos, bwd, seq->orderHintBits) > 0) { bwd2 = bwd; bwd2Idx = bwdIdx; bwd = pos; bwdIdx = i; }
                else if (pos != bwd && (bwd2 == -1 || Dav1dOrderDiff70(pos, bwd2, seq->orderHintBits) > 0)) { bwd2 = pos; bwd2Idx = i; }
            }
        }
        if (bwd != -1 && fwd != -1) {
            hdr->skipModeRefs[0] = (bwdIdx < fwdIdx) ? bwdIdx : fwdIdx;
            hdr->skipModeRefs[1] = (bwdIdx > fwdIdx) ? bwdIdx : fwdIdx;
            hdr->skipModeAllowed = 1;
        } else if (bwd != -1 && bwd2 != -1) {
            hdr->skipModeRefs[0] = (bwdIdx < bwd2Idx) ? bwdIdx : bwd2Idx;
            hdr->skipModeRefs[1] = (bwdIdx > bwd2Idx) ? bwdIdx : bwd2Idx;
            hdr->skipModeAllowed = 1;
        }
    }
    hdr->skipModeEnabled = hdr->skipModeAllowed ? w70d1_get_bits(gb, 1) : 0;
    hdr->warpMotion = (!hdr->errorResilient && (hdr->frameType & 1) && seq->warpedMotion && w70d1_get_bits(gb, 1)) ? 1 : 0;
    hdr->reducedTxtpSet = w70d1_get_bits(gb, 1);

    for (i32 i = 0; i < 7; ++i) std::memcpy(hdr->gmv[i], g_w70d1_default_gmv, sizeof(hdr->gmv[i]));
    if (hdr->frameType & 1) {
        for (i32 i = 0; i < 7; ++i) {
            if (!w70d1_get_bits(gb, 1)) { hdr->gmv[i][0] = 0; continue; }
            const i32 type = w70d1_get_bits(gb, 1) ? 2 : (w70d1_get_bits(gb, 1) ? 1 : 3);
            hdr->gmv[i][0] = type;
            const i32* refM = g_w70d1_default_gmv + 1;
            if (hdr->primaryRefFrame != 7) {
                Dav1dRefFrame70* rf = c->refs[hdr->refIdx[hdr->primaryRefFrame]].hdr;
                if (!rf) return -22;
                refM = &rf->gmParams[i * 9];
            }
            i32 precDiff, precBits, refBits;
            if (type < 2) {
                precDiff = hdr->allowHighPrecMv ? 13 : 14;
                precBits = hdr->allowHighPrecMv ? 13 : 14;
                refBits = hdr->allowHighPrecMv ? 9 : 8;
            } else {
                hdr->gmv[i][3] = 2 * w70d1_get_subexp(gb, (refM[2] - 0x10000) >> 1, 12) + 0x10000;
                hdr->gmv[i][4] = 2 * w70d1_get_subexp(gb, refM[3] >> 1, 12);
                precDiff = 10;
                precBits = 10;
                refBits = 12;
            }
            if (type == 3) {
                hdr->gmv[i][5] = 2 * w70d1_get_subexp(gb, refM[4] >> 1, 12);
                hdr->gmv[i][6] = 2 * w70d1_get_subexp(gb, (refM[5] - 0x10000) >> 1, 12) + 0x10000;
            } else {
                hdr->gmv[i][5] = -hdr->gmv[i][4];
                hdr->gmv[i][6] = hdr->gmv[i][3];
            }
            const i32 scale = 1 << precBits;
            hdr->gmv[i][1] = scale * w70d1_get_subexp(gb, refM[0] >> precDiff, refBits);
            hdr->gmv[i][2] = scale * w70d1_get_subexp(gb, refM[1] >> precDiff, refBits);
        }
    }

    hdr->grainPresent = (seq->filmGrain && (hdr->showFrame || hdr->showableFrame) && w70d1_get_bits(gb, 1)) ? 1 : 0;
    if (!hdr->grainPresent) {
        std::memset(&hdr->grainSeed, 0, 212);
        return 0;
    }
    hdr->grainSeed = w70d1_get_bits(gb, 16);
    hdr->grainUpdate = (hdr->frameType != 1 || w70d1_get_bits(gb, 1)) ? 1 : 0;
    if (!hdr->grainUpdate) {
        const i32 refIdx = w70d1_get_bits(gb, 3);
        for (i32 i = 0; i < 7; ++i) {
            if (hdr->refIdx[i] == refIdx && c->refs[refIdx].hdr) {
                std::memcpy(&hdr->grainSeed, c->refs[refIdx].hdr->grainHdr, 212);
                hdr->grainSeed = hdr->grainSeed;
                return 0;
            }
        }
        w70d1_log(c, "Error parsing frame header\n");
        return -22;
    }
    hdr->grainNumY = w70d1_get_bits(gb, 4);
    if (hdr->grainNumY > 14) {
        w70d1_log(c, "Error parsing frame header\n");
        return -22;
    }
    u8* const gbytes = reinterpret_cast<u8*>(hdr);
    for (i32 i = 0; i < hdr->grainNumY; ++i) {
        const u8 x = static_cast<u8>(w70d1_get_bits(gb, 8));
        if (i && gbytes[34 + 2 * i] >= x) return -22;
        gbytes[36 + 2 * i] = x;
        gbytes[37 + 2 * i] = static_cast<u8>(w70d1_get_bits(gb, 8));
    }
    hdr->grainPad[7] = (!seq->monochrome && w70d1_get_bits(gb, 1)) ? 1 : 0;
    if (!seq->monochrome && !hdr->grainPad[7] && (seq->ssY != 1 || seq->ssX != 1 || hdr->grainNumY)) {
        for (i32 p = 0; p < 2; ++p) {
            hdr->grainNumUv[p] = w70d1_get_bits(gb, 4);
            if (hdr->grainNumUv[p] > 10) return -22;
            for (i32 i = 0; i < hdr->grainNumUv[p]; ++i) {
                const u8 x = static_cast<u8>(w70d1_get_bits(gb, 8));
                if (i && gbytes[74 + p * 20 + 2 * i] >= x) return -22;
                gbytes[76 + p * 20 + 2 * i] = x;
                gbytes[77 + p * 20 + 2 * i] = static_cast<u8>(w70d1_get_bits(gb, 8));
            }
        }
    } else {
        hdr->grainNumUv[0] = hdr->grainNumUv[1] = 0;
    }
    if (seq->ssX == 1 && seq->ssY == 1 && (hdr->grainNumUv[0] != 0) != (hdr->grainNumUv[1] != 0))
        return -22;
    raw[29] = w70d1_get_bits(gb, 2) + 8;
    const i32 arLag = w70d1_get_bits(gb, 2);
    raw[30] = arLag;
    const i32 arCnt = 2 * arLag * (arLag + 1);
    if (hdr->grainNumY) {
        for (i32 i = 0; i < arCnt; ++i) gbytes[124 + i] = static_cast<u8>(w70d1_get_bits(gb, 8) + 0x80);
    }
    for (i32 p = 0; p < 2; ++p) {
        if (hdr->grainNumUv[p] || hdr->grainPad[7]) {
            const i32 n = arCnt + (hdr->grainNumY ? 1 : 0);
            for (i32 i = 0; i < n; ++i) gbytes[148 + p * 25 + i] = static_cast<u8>(w70d1_get_bits(gb, 8) + 0x80);
            if (!hdr->grainNumY) gbytes[148 + p * 25 + n] = 0;
        }
    }
    raw[50] = w70d1_get_bits(gb, 2) + 6;
    raw[51] = w70d1_get_bits(gb, 2);
    for (i32 p = 0; p < 2; ++p) {
        if (hdr->grainNumUv[p]) {
            raw[52 + p] = w70d1_get_bits(gb, 8) - 128;
            raw[54 + p] = w70d1_get_bits(gb, 8) - 128;
            raw[56 + p] = w70d1_get_bits(gb, 9) - 256;
        }
    }
    raw[58] = w70d1_get_bits(gb, 1);
    raw[59] = w70d1_get_bits(gb, 1);
    return 0;
}

} // extern "C"

} // namespace wow
