// Wave 72 FMOD MP3 intensity stereo subband scaler.
// 1 clean zero-overlap function verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; zero raw byte-offset casts.
#include "wow/sound.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct Mp3SideGranule72 {
    u8  pad00[12];
    u32 mixedBlock;    // +12 (a4[3])
    u32 blockType;     // +16 (a4[4])
    u32 switchFlag;    // +20 (a4[5])
    u8  pad18[24];
    i32 shortStart[3]; // +48 (a4[12..14])
    i32 longEnd;       // +60 (a4[15])
};
static_assert(offsetof(Mp3SideGranule72, blockType) == 16, "blockType mismatch");
static_assert(offsetof(Mp3SideGranule72, shortStart) == 48, "shortStart mismatch");
static_assert(offsetof(Mp3SideGranule72, longEnd) == 60, "longEnd mismatch");

struct Mp3BandTable72 {
    i32 longStart[23];   // +0
    i32 longWidth[22];   // +92  (dword[23..44])
    i32 shortStart[12];  // +180 (dword[45..56])
    i32 shortEnd;        // +228 (dword[57])
    i32 shortWidth[13];  // +232 (dword[58..70])
    i32 shortLastWidth;  // +284 (dword[71])
};
static_assert(sizeof(Mp3BandTable72) == 288, "Mp3BandTable72 size mismatch");
static_assert(offsetof(Mp3BandTable72, longWidth) == 92, "longWidth mismatch");
static_assert(offsetof(Mp3BandTable72, shortStart) == 180, "shortStart mismatch");
static_assert(offsetof(Mp3BandTable72, shortLastWidth) == 284, "shortLastWidth mismatch");

extern "C" {
    extern const Mp3BandTable72 g_w72m_band_tables[9];
    extern const float g_w72m_pan_l_ms[16];
    extern const float g_w72m_pan_r_ms[16];
    extern const float g_w72m_pan_l_ms_hi[16];
    extern const float g_w72m_pan_r_ms_hi[16];
    extern const float g_w72m_pan_l_lr[16];
    extern const float g_w72m_pan_r_lr[16];
    extern const float g_w72m_pan_l_lr_hi[16];
    extern const float g_w72m_pan_r_lr_hi[16];
    extern const float g_w72m_pan_l_s[16];
    extern const float g_w72m_pan_r_s[16];
    extern const float g_w72m_pan_l_s_hi[16];
    extern const float g_w72m_pan_r_s_hi[16];
}

static inline void Mp3ScaleStride72(float* ch0, float* ch1, i32 start, i32 count, i32 stride, float lScale, float rScale) noexcept {
    for (i32 i = 0; i < count; ++i) {
        const i32 idx = start + i * stride;
        const float x = ch0[idx];
        ch0[idx] = x * lScale;
        ch1[idx] = x * rScale;
    }
}

extern "C" {

// 0x141D2C4C0 (2299B) apply MP3 intensity stereo scale factors to subband samples
i32 __fastcall Mp3ApplyIntensityStereo72(
    void*                   /*unused*/,
    float*                  samples,
    const i32*              scaleIdx,
    const Mp3SideGranule72* gr,
    i32                     sfreqIdx,
    i32                     isMode,
    i32                     isMpeg2) {
    const Mp3BandTable72* tbl = &g_w72m_band_tables[sfreqIdx];
    const float* lTbl = nullptr;
    const float* rTbl = nullptr;
    if (isMpeg2) {
        const u32 half = (gr->mixedBlock & 1u) ? 16u : 0u;
        lTbl = (isMode ? g_w72m_pan_l_ms_hi : g_w72m_pan_l_ms) + half;
        rTbl = (isMode ? g_w72m_pan_r_ms_hi : g_w72m_pan_r_ms) + half;
        if (!isMode) {
            lTbl = g_w72m_pan_l_lr + half;
            rTbl = g_w72m_pan_r_lr + half;
        }
    } else if (isMode) {
        lTbl = g_w72m_pan_l_s_hi;
        rTbl = g_w72m_pan_r_s_hi;
    } else {
        lTbl = g_w72m_pan_l_s;
        rTbl = g_w72m_pan_r_s;
    }

    float* ch1 = samples + 576;
    if (gr->blockType == 2u) {
        bool needLong = gr->switchFlag != 0;
        for (i32 w = 0; w < 3; ++w) {
            i32 ssb = gr->shortStart[w];
            if (ssb > 3) needLong = false;
            for (; ssb < 12; ++ssb) {
                const i32 sf = scaleIdx[w + 3 * ssb - static_cast<i32>(gr->switchFlag)];
                if (sf != 7) {
                    Mp3ScaleStride72(samples, ch1, w + tbl->shortStart[ssb], tbl->shortWidth[ssb], 3, lTbl[sf], rTbl[sf]);
                }
            }
            const i32 sfLast = scaleIdx[w - static_cast<i32>(gr->switchFlag) + 33];
            if (sfLast != 7) {
                Mp3ScaleStride72(samples, ch1, w + tbl->shortEnd, tbl->shortLastWidth, 3, lTbl[sfLast], rTbl[sfLast]);
            }
        }
        if (needLong) {
            i32 band = gr->longEnd;
            i32 off = tbl->longStart[band];
            for (; band < 8; ++band) {
                const i32 width = tbl->longWidth[band];
                const i32 sf = scaleIdx[band];
                if (sf != 7) {
                    Mp3ScaleStride72(samples, ch1, off, width, 1, lTbl[sf], rTbl[sf]);
                }
                off += width;
            }
        }
        return 0;
    }

    i32 band = gr->longEnd;
    i32 off = tbl->longStart[band];
    for (; band < 21; ++band) {
        const i32 width = tbl->longWidth[band];
        const i32 sf = scaleIdx[band];
        if (sf != 7) {
            Mp3ScaleStride72(samples, ch1, off, width, 1, lTbl[sf], rTbl[sf]);
        }
        off += width;
    }
    if (off < 576) {
        const i32 sf = scaleIdx[20];
        if (sf != 7) {
            Mp3ScaleStride72(samples, ch1, off, tbl->longWidth[21], 1, lTbl[sf], rTbl[sf]);
        }
    }
    return 0;
}

} // extern "C"

} // namespace wow
