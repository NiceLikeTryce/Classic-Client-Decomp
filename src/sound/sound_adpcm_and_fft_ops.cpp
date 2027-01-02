#include "wow/sound.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" {
void sub_141C939A0(void* inst, float vol);                                                               // 0x141C939A0
void sub_141C955E0(void* inst, float freq, uint32_t zero);                                               // 0x141C955E0
void sub_141C953C0(void* inst, float a, float b, float c, float d, float e, float f, float g, float h, uint8_t one); // 0x141C953C0
void sub_141C94720(void* inst, float pan, uint8_t one);                                                  // 0x141C94720
void sub_141CDF020(void* dsp, uint32_t zero);                                                            // 0x141CDF020
void sub_141CDF5B0(void* dsp, const void* cfg);                                                          // 0x141CDF5B0
void* sub_141C978C0(void* alloc, uint32_t size, const char* tag, uint32_t align, uint32_t zero);         // 0x141C978C0
float sub_140546330(float value);                                                                        // 0x140546330
void sub_141D10C20(void* ctx);                                                                           // 0x141D10C20
void sub_141D10880(void* dec, void* out, void* st, const void* a, uint32_t b, uint32_t c, uint32_t d, uint8_t e, uint8_t f); // 0x141D10880
uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);                        // 0x1408638B0
uint8_t sub_14151BD50(void* rec);                                                                        // 0x14151BD50
void sub_141D53970(void* seq);                                                                           // 0x141D53970
void sub_141D126B0(void* seq);                                                                           // 0x141D126B0
void sub_141D116D0(void* seq, uint8_t flag);                                                             // 0x141D116D0
}

extern const float g_saf_predCoeffs[10];     // 0x142bd2c58
extern float g_saf_adpcmHist1;               // 0x1432814b4
extern float g_saf_adpcmHist2;               // 0x1432814b8
extern void* g_saf_soundSys;                 // 0x142bcd7b0
extern const uint8_t g_saf_eqDefBytes[16];   // 0x1427deb70
extern const uint8_t g_saf_eqZeroBlock[16];  // 0x1426b5540
extern const char g_saf_dspAllocTag[];       // 0x14285da50
extern float g_saf_win32[32];                // 0x143291ad0
extern float g_saf_win64[64];                // 0x143291b50
extern float g_saf_win128[128];              // 0x143291c50
extern float g_saf_win256[256];              // 0x143291e50
extern float g_saf_win512[512];              // 0x143292250
extern float g_saf_win1024[1024];            // 0x143292a50
extern float g_saf_win2048[2048];            // 0x143293a50
extern float g_saf_win4096[4096];            // 0x143295a50
extern const uint32_t g_saf_bitMasks[33];    // 0x142bd7b80
extern uint8_t g_saf_soundDb[16];            // 0x142d18df0
extern const uint32_t g_saf_fadeCurves[12];  // 0x142bacbf8
extern uint32_t g_saf_fadeDefault;           // 0x142bacbfc
extern int32_t g_saf_fadeLinkOffset;         // 0x142baca98
extern uint8_t* g_saf_fadeListHead;          // 0x142bacaa0

namespace {

struct SafSysRand {
    void* vtbl;
    void* alloc;
    uint8_t pad10[0x98];
    uint32_t rngSeed;
};

struct SafSoundDescA {
    uint8_t pad0[0x60];
    int32_t maxLevels;
    float baseFreq;
    float baseVol;
    float basePan;
    int32_t mode;
    uint32_t channelMask;
    float volVar;
    float freqVar;
    float panVar;
};

struct SafSoundDescB {
    uint8_t pad0[0x1A0];
    float baseFreq;
    float baseVol;
    float basePan;
    int32_t mode;
};

struct SafSoundData {
    uint8_t pad0[0x38];
    const SafSoundDescA* descA;
    const SafSoundDescB* descB;
};

struct SafSoundInst {
    uint8_t pad0[0x88];
    int32_t levelOverride;
    uint32_t pad8C;
    const SafSoundData* data;
    uint8_t pad98[0x84];
    int32_t mode;
    uint8_t pad120[0x134];
    uint64_t zero0;
    uint64_t zero1;
    uint64_t zero2;
    uint64_t zero3;
};

struct SafBankSet {
    float* bank0[16];
    float* bank1[16];
    float* bank2[16];
};

struct SafBankHost {
    uint8_t pad0[0x48];
    int16_t channelCount;
    int16_t blockLen;
    uint32_t pad4C;
    SafBankSet banks;
};

struct SafDspBand {
    int32_t index;
    uint32_t pad0[31];
};

struct SafDspSlot {
    uint64_t zeroA;
    uint32_t val;
    uint32_t padC;
    uint64_t zeroB;
    uint64_t zeroC;
    uint32_t zeroD;
    uint32_t pad24;
};

struct SafDspHostInfo {
    uint8_t pad0[0x240];
    int32_t slotCount;
};

struct SafDspObj {
    uint8_t pad0[0x30];
    SafDspSlot* slots;
    SafDspBand bands[3];
    uint8_t lastBand[0x70];
    uint8_t* host;
    uint8_t pad230[0x08];
    uint32_t initState;
    uint8_t isMainBus;
    uint8_t auxFlag;
    uint8_t pad23E[2];
    int32_t slotCount;
    uint32_t zeroCount;
    uint64_t zeroPairA;
    uint64_t zeroPairB;
    uint32_t zeroTail;
};
static_assert(offsetof(SafDspObj, slots) == 0x30, "slots offset");
static_assert(offsetof(SafDspObj, host) == 0x228, "host offset");
static_assert(offsetof(SafDspObj, initState) == 0x238, "initState offset");
static_assert(offsetof(SafDspObj, slotCount) == 0x240, "slotCount offset");
static_assert(offsetof(SafDspObj, zeroTail) == 0x258, "zeroTail offset");

struct SafCodecHdr {
    uint8_t pad0[0x0C];
    uint8_t chA;
    uint8_t chB;
};

struct SafCodecSide {
    uint8_t pad0[0x396];
    uint8_t flagA;
    uint8_t pad397[3];
    uint8_t flagB;
    uint8_t pad39B[0x0B];
    uint8_t flagC;
    uint8_t pad3A7[0x0F];
    uint8_t nibble;
};

struct SafCodecState {
    uint8_t pad0[0x2D4];
    uint8_t flags;
    uint8_t pad2D5[7];
    uint32_t chA;
    uint32_t chB;
    uint8_t pad2E4[0x18];
    uint8_t subA[0x0C];
    uint32_t capA;
    uint32_t pad30C;
    uint8_t activeA;
    uint8_t pad311[3];
    uint8_t subB[0x0C];
    uint32_t capB;
    uint32_t pad324;
    uint8_t activeB;
    uint8_t pad329[0x1F];
    int32_t remain;
    uint32_t pad34C;
    int32_t zero350;
    uint8_t endFlag;
};

struct SafBitReader {
    uint32_t bitPos;
    uint32_t pad0;
    const uint8_t* data;
    int32_t byteLen;
};

struct SafSoundRef {
    uint8_t pad0[0x30];
    int32_t soundId;
};

struct SafFadeLink {
    SafFadeLink* prev;
    SafFadeLink* next;
};

struct SafFadeInst {
    uint8_t pad0[0xE0];
    const SafSoundRef* ref;
    uint8_t padE8[8];
    uint32_t state;
    int32_t current;
    uint8_t padF8[0x1E8];
    uint32_t curveA;
    int32_t customA;
    uint32_t pad2E8;
    uint32_t curveB;
    int32_t customB;
    uint8_t pad2F4[0xB4];
    void* activePtr;
};

struct SafSeqObj {
    uint8_t pad0[0x2F0];
    const int32_t* patternLens;
    uint8_t pad2F8[0x10];
    uint8_t orderTable[0x45C];
    int32_t stepInc;
    int32_t totalSteps;
    uint8_t pad76C[0x90];
    int32_t patternCount;
    uint8_t pad800[0x2E0];
    int32_t loopOrder;
    uint8_t padAE4[0x15];
    uint8_t stopped;
    uint8_t paused;
    uint8_t padAFB;
    int32_t delay;
    int32_t delayEnd;
    uint8_t padB04[4];
    int32_t row;
    int32_t order;
    int32_t delayReset;
    uint8_t padB14[4];
    int32_t nextRow;
    int32_t nextOrder;
};

struct SafGainObj {
    uint8_t pad0[0x08];
    int32_t bandsPerCh;
    uint8_t pad0C[0x14];
    const int16_t* bandBounds;
    uint8_t pad28[0x50];
    int32_t bandCount;
};

inline float saf_rand_unit(SafSysRand* sys) {
    sys->rngSeed = sys->rngSeed * 0x343FD + 0x269EC3;
    int32_t r = (static_cast<int32_t>(sys->rngSeed) >> 16) & 0x7FFF;
    return static_cast<float>(r) * 6.1035156e-5f - 1.0f;
}

inline float saf_rand_two(SafSysRand* sys) {
    sys->rngSeed = sys->rngSeed * 0x343FD + 0x269EC3;
    int32_t r = (static_cast<int32_t>(sys->rngSeed) >> 16) & 0x7FFF;
    return static_cast<float>(r) * 1.2207031e-4f - 2.0f;
}

inline float saf_clamp_sample(int16_t s) {
    float v = static_cast<float>(s);
    if (v > 30719.0f) {
        return 30719.0f;
    }
    if (v < -30720.0f) {
        return -30720.0f;
    }
    return v;
}

} // namespace

// 0x141D0DE60 (1174B) - sub_141D0DE60
void sub_141D0DE60(void*, const int16_t* pcm, float* outRes, int32_t* outBestPred, int32_t* outShift) {
    float buf[28][5]{};
    float bestPeak = 1.0e10f;
    float lastH1 = 0.0f;
    float lastH2 = 0.0f;
    int32_t bestPred = 0;
    for (int32_t p = 0; p < 5; ++p) {
        float c0 = g_saf_predCoeffs[p * 2];
        float c1 = g_saf_predCoeffs[p * 2 + 1];
        float h1 = g_saf_adpcmHist1;
        float h2 = g_saf_adpcmHist2;
        float peak = 0.0f;
        for (int i = 0; i < 28; ++i) {
            float cur = saf_clamp_sample(pcm[i]);
            float err = cur + c0 * h1 + c1 * h2;
            buf[i][p] = err;
            float ae = std::fabs(err);
            if (ae > peak) {
                peak = ae;
            }
            h2 = h1;
            h1 = cur;
        }
        lastH1 = h1;
        lastH2 = h2;
        if (peak < bestPeak) {
            bestPeak = peak;
            bestPred = p;
            *outBestPred = p;
        }
        if (bestPeak <= 7.0f) {
            bestPred = 0;
            *outBestPred = 0;
            break;
        }
    }
    g_saf_adpcmHist1 = lastH1;
    g_saf_adpcmHist2 = lastH2;
    for (int i = 0; i < 28; ++i) {
        outRes[i] = buf[i][bestPred];
    }
    int32_t peakInt = static_cast<int32_t>(bestPeak);
    int32_t mask = 0x4000;
    int32_t shift = 0;
    while (shift < 12 && ((peakInt + (mask >> 3)) & mask) == 0) {
        ++shift;
        mask >>= 1;
    }
    *outShift = shift;
}

// 0x141D17950 (789B) - sub_141D17950
int32_t sub_141D17950(SafBankHost* host, float** cursor, int16_t channelCount, int16_t blockLen) {
    host->channelCount = channelCount;
    host->blockLen = blockLen < channelCount ? channelCount : blockLen;
    int32_t step = static_cast<int32_t>(host->blockLen);
    for (int32_t i = 0; i < 16; ++i) {
        if (i < host->channelCount) {
            host->banks.bank0[i] = *cursor;
            *cursor += step;
            host->banks.bank1[i] = *cursor;
            *cursor += step;
            host->banks.bank2[i] = *cursor;
            *cursor += step;
        } else {
            host->banks.bank0[i] = nullptr;
            host->banks.bank1[i] = nullptr;
            host->banks.bank2[i] = nullptr;
        }
    }
    return 0;
}

// 0x141C93590 (709B) - sub_141C93590
int32_t sub_141C93590(SafSoundInst* inst) {
    const SafSoundData* data = inst->data;
    if (data == nullptr) {
        return 0x24;
    }
    float freq = 0.0f;
    float vol = 0.0f;
    float pan = 0.0f;
    float freqVar = 0.0f;
    float volVar = 0.0f;
    float panVar = 0.0f;
    int32_t maxLevels = 0;
    uint32_t mask = 0U;
    int32_t mode = 0;
    if (data->descA != nullptr) {
        const SafSoundDescA* d = data->descA;
        maxLevels = inst->levelOverride > 1 ? inst->levelOverride : d->maxLevels;
        mode = d->mode;
        vol = d->baseVol;
        freq = d->baseFreq;
        pan = d->basePan;
        volVar = d->volVar;
        freqVar = d->freqVar;
        panVar = d->panVar;
        mask = d->channelMask;
    } else if (data->descB != nullptr) {
        const SafSoundDescB* d = data->descB;
        mode = d->mode;
        vol = d->baseVol;
        freq = d->baseFreq;
        pan = d->basePan;
    } else {
        return 0x21;
    }
    inst->mode = mode;
    inst->zero0 = 0ULL;
    inst->zero1 = 0ULL;
    inst->zero2 = 0ULL;
    inst->zero3 = 0ULL;
    auto* sys = static_cast<SafSysRand*>(g_saf_soundSys);
    if (volVar > 0.0f) {
        vol += saf_rand_unit(sys) * volVar;
    }
    if (freqVar > 0.0f) {
        freq += saf_rand_unit(sys) * freqVar;
    }
    if (panVar > 0.0f) {
        pan += saf_rand_two(sys) * panVar;
    }
    sub_141C939A0(inst, vol);
    sub_141C955E0(inst, freq, 0U);
    if ((mask & 0xFFFFFU) != 0U) {
        float levels[8]{};
        int outIdx = 0;
        for (int32_t i = 0; i < maxLevels && outIdx < 8; ++i) {
            if ((mask & (1U << i)) != 0U) {
                levels[outIdx++] = 1.0f;
            }
        }
        sub_141C953C0(inst, levels[0], levels[1], levels[2], levels[3], levels[4], levels[5], levels[6], levels[7], 1U);
    } else {
        sub_141C94720(inst, pan, 1U);
    }
    return 0;
}

// 0x141CDEDC0 (601B) - sub_141CDEDC0
int32_t sub_141CDEDC0(SafDspObj* dsp, uint8_t* hostRaw, uint8_t flag, int32_t slotCount) {
    sub_141CDF020(dsp, 0U);
    struct EqCfg {
        int32_t index;
        int32_t presetId;
        float wetMix;
        int32_t roomLevel;
        int32_t roomHf;
        int32_t decayFlags;
        float decayRatio;
        float hfScale;
        float lfScale;
        int32_t reflections;
        float reverbDelay;
        int32_t diffusion;
        uint8_t defBytes[16];
        float maxGain;
        uint64_t zeroState;
        uint32_t paramMask;
        uint8_t zeroA[16];
        uint8_t zeroB[16];
    } cfg{};
    cfg.presetId = -1;
    cfg.wetMix = 1.0f;
    cfg.roomLevel = -10000;
    cfg.roomHf = -10000;
    cfg.decayRatio = 1.0f;
    cfg.hfScale = 1.0f;
    cfg.lfScale = 1.0f;
    cfg.reflections = -2602;
    cfg.reverbDelay = 0.007f;
    cfg.diffusion = 200;
    std::memcpy(cfg.defBytes, g_saf_eqDefBytes, 16U);
    cfg.maxGain = 250.0f;
    cfg.paramMask = 0x33FU;
    std::memcpy(cfg.zeroA, g_saf_eqZeroBlock, 16U);
    std::memcpy(cfg.zeroB, g_saf_eqZeroBlock, 16U);
    dsp->slotCount = slotCount;
    dsp->host = hostRaw;
    for (int32_t i = 0; i < 4; ++i) {
        SafDspBand* band = (i < 3) ? &dsp->bands[i] : reinterpret_cast<SafDspBand*>(dsp->lastBand);
        std::memset(band, 0xFF, 0x70U);
        band->index = i;
        cfg.index = i;
        sub_141CDF5B0(dsp, &cfg);
    }
    if (dsp->slots == nullptr) {
        auto* sys = static_cast<SafSysRand*>(g_saf_soundSys);
        int32_t n = reinterpret_cast<const SafDspHostInfo*>(hostRaw)->slotCount;
        dsp->slots = static_cast<SafDspSlot*>(sub_141C978C0(sys->alloc, static_cast<uint32_t>(n * 0x28), g_saf_dspAllocTag, 0x80U, 0U));
        if (dsp->slots == nullptr) {
            return 0x2B;
        }
        SafDspSlot empty{};
        empty.val = 0x10U;
        for (int32_t i = 0; i < n; ++i) {
            dsp->slots[i] = empty;
        }
    }
    dsp->zeroPairA = 0ULL;
    dsp->zeroCount = 0U;
    dsp->zeroPairB = 0ULL;
    dsp->zeroTail = 0U;
    dsp->initState = 0U;
    dsp->auxFlag = flag;
    auto* dspBytes = reinterpret_cast<uint8_t*>(dsp);
    if (dspBytes == hostRaw + 0x9910 || dspBytes == hostRaw + 0xA450) {
        dsp->isMainBus = 1U;
    }
    return 0;
}

// 0x141D59930 (571B) - sub_141D59930
void sub_141D59930() {
    constexpr float kHalfPi = 1.5707964f;
    for (int32_t n = 32; n <= 4096; n *= 2) {
        float* tbl = nullptr;
        switch (n) {
        case 32: tbl = g_saf_win32; break;
        case 64: tbl = g_saf_win64; break;
        case 128: tbl = g_saf_win128; break;
        case 256: tbl = g_saf_win256; break;
        case 512: tbl = g_saf_win512; break;
        case 1024: tbl = g_saf_win1024; break;
        case 2048: tbl = g_saf_win2048; break;
        case 4096: tbl = g_saf_win4096; break;
        default: continue;
        }
        float invN = 1.0f / static_cast<float>(n);
        for (int32_t i = 0; i < n; ++i) {
            float s = sub_140546330((static_cast<float>(i) + 0.5f) * invN * kHalfPi);
            tbl[i] = sub_140546330(s * s * kHalfPi);
        }
    }
}

// 0x141D10A00 (540B) - sub_141D10A00
int32_t sub_141D10A00(void* dec, const uint8_t* hdr, SafCodecSide* side, SafCodecState* state, const uint8_t* data, const SafCodecHdr* info) {
    if (hdr[1] != 0U) {
        state->chA = info->chA;
        state->chB = info->chB;
        state->capA = 0x40U;
        state->capB = 0x20U;
        state->remain = 0x10000;
        state->activeA = 0U;
        state->activeB = 0U;
        state->endFlag = 0U;
        state->zero350 = 0;
        if ((side->nibble & 0x0FU) < 4U) {
            side->flagA = 0U;
        }
        if ((side->nibble & 0xF0U) < 0x40U) {
            side->flagB = 0U;
        }
        side->flagC = 0U;
        state->flags |= 6U;
    }
    if (hdr[2] != 0U) {
        sub_141D10C20(side);
    }
    if (hdr[0] == 0xFFU || hdr[3] == 0x14U) {
        state->endFlag = 1U;
    }
    if ((data[0x400] & 1U) != 0U) {
        if (state->activeA == 0U) {
            sub_141D10880(dec, state->subA, state, data + 0x402, data[0x401], data[0x400], data[0x453], data[0x452], 2U);
        }
    } else if (state->endFlag != 0U) {
        state->capA = 0U;
    }
    if ((data[0x457] & 1U) != 0U) {
        if (state->activeB == 0U) {
            sub_141D10880(dec, state->subB, state, data + 0x45A, data[0x458], data[0x457], data[0x4AB], data[0x4AA], 4U);
        }
    }
    if (state->endFlag != 0U) {
        int32_t decLen = static_cast<int32_t>(*reinterpret_cast<const uint16_t*>(data + 0x50C));
        int32_t rem = state->remain - decLen;
        state->remain = rem > 0 ? rem : 0;
        state->flags |= 2U;
    }
    return 0;
}

// 0x141CCF280 (427B) - sub_141CCF280
int32_t sub_141CCF280(const char* src, char* dst, int32_t dstCap) {
    static const char kB64[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    if (src == nullptr || dst == nullptr) {
        return 0x25;
    }
    int32_t out = 0;
    int32_t accum = 0;
    int32_t count = 0;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(src); *p != 0U; ++p) {
        accum += *p;
        ++count;
        if (count == 3) {
            if (out + 4 > dstCap) {
                return 0x25;
            }
            dst[out++] = kB64[(accum >> 18) & 0x3F];
            dst[out++] = kB64[(accum >> 12) & 0x3F];
            dst[out++] = kB64[(accum >> 6) & 0x3F];
            dst[out++] = kB64[accum & 0x3F];
            accum = 0;
            count = 0;
        } else {
            accum <<= 8;
        }
    }
    if (count != 0) {
        accum <<= ((2 - count) * 8);
        if (out >= dstCap) {
            return 0x25;
        }
        dst[out++] = kB64[(accum >> 18) & 0x3F];
        if (out >= dstCap) {
            return 0x25;
        }
        dst[out++] = kB64[(accum >> 12) & 0x3F];
        if (out >= dstCap) {
            return 0x25;
        }
        dst[out++] = (count == 1) ? '=' : kB64[(accum >> 6) & 0x3F];
        if (out >= dstCap) {
            return 0x25;
        }
        dst[out++] = '=';
    }
    if (out >= dstCap) {
        return 0x25;
    }
    dst[out] = '\0';
    return 0;
}

// 0x141D5A0E0 (393B) - sub_141D5A0E0
uint32_t sub_141D5A0E0(const SafBitReader* br, int32_t bits) {
    uint32_t mask = g_saf_bitMasks[bits];
    uint32_t bitPos = br->bitPos;
    int32_t endBit = static_cast<int32_t>(bitPos) + bits;
    int32_t byteLen = br->byteLen;
    const uint8_t* data = br->data;
    if (endBit >= byteLen * 8) {
        if (byteLen < 0) {
            return 0xFFFFFFFFU;
        }
        if (endBit == 0) {
            return 0U;
        }
        if (byteLen == 0) {
            return 0xFFFFFFFFU;
        }
        uint32_t val = static_cast<uint32_t>(data[0]) >> bitPos;
        if (endBit > 8) {
            if (--byteLen == 0) return 0xFFFFFFFFU;
            val |= static_cast<uint32_t>(data[1]) << (8U - bitPos);
            if (endBit > 16) {
                if (--byteLen == 0) return 0xFFFFFFFFU;
                val |= static_cast<uint32_t>(data[2]) << (16U - bitPos);
                if (endBit > 24) {
                    if (--byteLen == 0) return 0xFFFFFFFFU;
                    val |= static_cast<uint32_t>(data[3]) << (24U - bitPos);
                    if (endBit > 32 && bitPos != 0U) {
                        if (--byteLen == 0) return 0xFFFFFFFFU;
                        val |= static_cast<uint32_t>(data[4]) << (32U - bitPos);
                    }
                }
            }
        }
        return val & mask;
    }
    uint32_t val = static_cast<uint32_t>(data[0]) >> bitPos;
    if (endBit > 8) {
        val |= static_cast<uint32_t>(data[1]) << (8U - bitPos);
        if (endBit > 16) {
            val |= static_cast<uint32_t>(data[2]) << (16U - bitPos);
            if (endBit > 24) {
                val |= static_cast<uint32_t>(data[3]) << (24U - bitPos);
                if (endBit > 32 && bitPos != 0U) {
                    val |= static_cast<uint32_t>(data[4]) << (32U - bitPos);
                }
            }
        }
    }
    return val & mask;
}

// 0x141524930 (376B) - sub_141524930
void sub_141524930(SafFadeInst* inst) {
    if (inst->activePtr != nullptr && inst->state == 2U) {
        return;
    }
    uint8_t* rec = nullptr;
    if (inst->ref != nullptr) {
        void* handle = nullptr;
        rec = sub_1408638B0(g_saf_soundDb, inst->ref->soundId, 0U, &handle);
    }
    int32_t nextCur = 0;
    if (inst->state == 1U && (rec == nullptr || sub_14151BD50(rec) != 2U)) {
        int32_t d0 = g_saf_fadeDefault;
        if (inst->curveA < 12U) {
            d0 = inst->curveA == 11U ? inst->customA : static_cast<int32_t>(g_saf_fadeCurves[inst->curveA]);
        }
        float ratio = static_cast<float>(inst->current) / static_cast<float>(d0);
        if (ratio < 0.0f) {
            ratio = 0.0f;
        } else if (ratio > 1.0f) {
            ratio = 1.0f;
        }
        int32_t d1 = g_saf_fadeDefault;
        if (inst->curveB < 12U) {
            d1 = inst->curveB == 11U ? inst->customB : static_cast<int32_t>(g_saf_fadeCurves[inst->curveB]);
        }
        nextCur = static_cast<int32_t>((1.0f - ratio) * static_cast<float>(d1));
    }
    inst->current = nextCur;
    inst->state = 2U;
    auto* link = reinterpret_cast<SafFadeLink*>(reinterpret_cast<uint8_t*>(inst) + g_saf_fadeLinkOffset);
    if (link->prev != nullptr) {
        auto** slot = reinterpret_cast<SafFadeLink**>(reinterpret_cast<uintptr_t>(link->next) & ~1ULL);
        *slot = link->prev;
        link->prev->next = link->next;
        link->prev = nullptr;
        link->next = nullptr;
    }
    auto* tail = reinterpret_cast<SafFadeLink*>(g_saf_fadeListHead);
    link->prev = tail;
    link->next = tail->next;
    tail->next = reinterpret_cast<SafFadeLink*>(inst);
    g_saf_fadeListHead = reinterpret_cast<uint8_t*>(link);
}

// 0x141D11580 (291B) - sub_141D11580
int32_t sub_141D11580(SafSeqObj* seq, uint8_t flag) {
    if (seq->delay == 0) {
        if (seq->stopped != 0U && seq->paused == 0U) {
            sub_141D53970(seq);
        } else {
            if (seq->nextOrder >= 0) {
                seq->order = seq->nextOrder;
                seq->nextOrder = -1;
            }
            if (seq->nextRow >= 0) {
                seq->row = seq->nextRow;
                seq->nextRow = -1;
            }
            sub_141D126B0(seq);
            if (seq->nextRow == -1) {
                int32_t nextRow = seq->row + 1;
                seq->nextRow = nextRow;
                uint8_t pat = seq->orderTable[seq->order];
                if (nextRow >= seq->patternLens[pat * 4]) {
                    int32_t nextOrder = seq->order + 1;
                    seq->nextOrder = nextOrder >= seq->patternCount ? seq->loopOrder : nextOrder;
                    seq->nextRow = 0;
                }
            }
        }
    } else if (flag != 0U) {
        sub_141D116D0(seq, flag);
    }
    if (seq->delayEnd != 0) {
        ++seq->delay;
        if (seq->delay >= seq->delayEnd + seq->delayReset) {
            seq->delayReset = 0;
            seq->delay = 0;
        }
    } else {
        seq->stopped = 1U;
    }
    seq->totalSteps += seq->stepInc;
    return 0;
}

// 0x141D5E0C0 (280B) - sub_141D5E0C0
void sub_141D5E0C0(const SafGainObj* obj, const float* inBuf, float* outBuf, const float* gains, int32_t bandCnt, int32_t chCnt, int32_t stride) {
    int32_t chSize = stride * obj->bandCount;
    int32_t offset = 0;
    for (int32_t ch = 0; ch < chCnt; ++ch) {
        const float* src = inBuf + offset;
        float* dst = outBuf + offset;
        for (int32_t b = 0; b < bandCnt; ++b) {
            int32_t start = obj->bandBounds[b] * stride;
            int32_t end = obj->bandBounds[b + 1] * stride;
            float g = gains[ch * obj->bandsPerCh + b];
            for (int32_t s = start; s < end; ++s) {
                *dst++ = (*src++) * g;
            }
        }
        int32_t covered = obj->bandBounds[obj->bandsPerCh] * stride;
        if (covered < chSize) {
            std::memset(dst, 0, static_cast<size_t>(chSize - covered) * sizeof(float));
        }
        offset += chSize;
    }
}
