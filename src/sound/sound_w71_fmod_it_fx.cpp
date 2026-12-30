// Wave 71 FMOD IT/XM tracker pattern effect processor.
// 1 clean zero-overlap function verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; zero raw byte-offset casts.
#include "wow/sound.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct FmodPatternCell71 {
    u8 note;
    u8 instrument;
    u8 volCmd;
    u8 effect;
    u8 param;
};
static_assert(sizeof(FmodPatternCell71) == 5, "FmodPatternCell71 size mismatch");

struct FmodPatternEntry71 {
    u64                meta;
    FmodPatternCell71* rows;
};

struct FmodEnvelopeState71 {
    u8  pad00[20];
    u8  active;
};

struct FmodSample71 {
    u8  pad00[28];
    i32 fineTune; // +28
    u8  pad20[24];
};
static_assert(sizeof(FmodSample71) == 56, "FmodSample71 size mismatch");

struct FmodInstrument71 {
    u8           pad00[32];
    FmodSample71 samples[16]; // +32..+927
    u8           noteMap[96]; // +928..+1023
    u8           volEnvFlags; // +1024
    u8           volEnvNodes; // +1025
    u8           volEnvData[80]; // +1026..+1105
    u8           volEnvSustainEnd; // +1106
    u8           volEnvLoopStart;  // +1107
    u8           volEnvLoopEnd;    // +1108
    u8           pad455[2];
    u8           panEnvFlags; // +1111
    u8           panEnvNodes; // +1112
    u8           pad459;
    u8           panEnvData[80]; // +1114..+1193
    u8           panEnvSustainEnd; // +1194
    u8           panEnvLoopStart;  // +1195
    u8           panEnvLoopEnd;    // +1196
    u8           pad4AD[95];
    u16          fadeOut;     // +1292
    u8           pad50E[266];
};
static_assert(offsetof(FmodInstrument71, noteMap) == 928, "noteMap mismatch");
static_assert(offsetof(FmodInstrument71, volEnvFlags) == 1024, "volEnvFlags mismatch");
static_assert(offsetof(FmodInstrument71, panEnvFlags) == 1111, "panEnvFlags mismatch");
static_assert(offsetof(FmodInstrument71, fadeOut) == 1292, "fadeOut mismatch");
static_assert(sizeof(FmodInstrument71) == 1560, "FmodInstrument71 size mismatch");

struct FmodSubVoice71 {
    u8  pad00[724];
    u8  dirty;          // +724
    u8  pad2D5[3];
    i32 period;         // +728
    i32 volume;         // +732
    i32 pan;            // +736
    i32 tremoloVol;     // +740
    i32 vibratoPeriod;  // +744
    u8  pad2EC[16];
    u8  volEnvBuf[20];  // +764
    u8  volEnvDone;     // +784
    u8  pad311[3];
    u8  panEnvBuf[20];  // +788
    u8  panEnvDone;     // +808
    u8  pad329[31];
    i32 fadeVol;        // +840
    u8  pad34C[8];
    u8  keyOff;         // +852
};
static_assert(offsetof(FmodSubVoice71, dirty) == 724, "dirty mismatch");
static_assert(offsetof(FmodSubVoice71, period) == 728, "period mismatch");
static_assert(offsetof(FmodSubVoice71, volume) == 732, "volume mismatch");
static_assert(offsetof(FmodSubVoice71, pan) == 736, "pan mismatch");
static_assert(offsetof(FmodSubVoice71, tremoloVol) == 740, "tremoloVol mismatch");
static_assert(offsetof(FmodSubVoice71, vibratoPeriod) == 744, "vibratoPeriod mismatch");
static_assert(offsetof(FmodSubVoice71, volEnvDone) == 784, "volEnvDone mismatch");
static_assert(offsetof(FmodSubVoice71, panEnvDone) == 808, "panEnvDone mismatch");
static_assert(offsetof(FmodSubVoice71, fadeVol) == 840, "fadeVol mismatch");
static_assert(offsetof(FmodSubVoice71, keyOff) == 852, "keyOff mismatch");

struct FmodTrackerCh71 {
    FmodSubVoice71* voice;        // +0
    void*           selfCheck;    // +8
    u8              pad10[848];
    u8              instIdx;      // +864
    u8              noteIdx;      // +865
    u8              pad362;
    u8              curNote;      // +867
    i32             lastPeriod;   // +868
    u8              pad368[29];
    u8              portaUp;      // +901
    u8              portaDown;    // +902
    u8              pad387[2];
    u8              volSlide;     // +905
    u8              panSlide;     // +906
    u8              tremorVol;    // +907
    u8              tremorRate;   // +908
    u8              pad38D[3];
    i32             targetPeriod; // +912
    u8              tonePorta;    // +916
    u8              pad395;
    std::int8_t     vibPos;       // +918
    std::int8_t     vibSpeed;     // +919
    u8              vibDepth;     // +920
    u8              pad399;
    std::int8_t     tremPos;      // +922
    std::int8_t     tremSpeed;    // +923
    u8              tremDepth;    // +924
    u8              pad39D[9];
    u8              tremorCnt;    // +934
    u8              tremorOn;     // +935
    u8              tremorOff;    // +936
    u8              pad3A9[13];
    u8              waveFlags;    // +950
};
static_assert(offsetof(FmodTrackerCh71, instIdx) == 864, "instIdx mismatch");
static_assert(offsetof(FmodTrackerCh71, curNote) == 867, "curNote mismatch");
static_assert(offsetof(FmodTrackerCh71, lastPeriod) == 868, "lastPeriod mismatch");
static_assert(offsetof(FmodTrackerCh71, volSlide) == 905, "volSlide mismatch");
static_assert(offsetof(FmodTrackerCh71, targetPeriod) == 912, "targetPeriod mismatch");
static_assert(offsetof(FmodTrackerCh71, vibPos) == 918, "vibPos mismatch");
static_assert(offsetof(FmodTrackerCh71, tremPos) == 922, "tremPos mismatch");
static_assert(offsetof(FmodTrackerCh71, tremorCnt) == 934, "tremorCnt mismatch");
static_assert(offsetof(FmodTrackerCh71, waveFlags) == 950, "waveFlags mismatch");

struct FmodTrackerMod71 {
    u8                 pad00[752];
    FmodPatternEntry71* patterns;  // +752
    u8                 pad2F8[16];
    u8                 order[256]; // +776
    i32                numChans;   // +1032
    u8                 pad40C[4];
    FmodTrackerCh71*   chans[127]; // +1040..+2055
    i32                numInsts;   // +2056
    u8                 pad80C[4];
    FmodInstrument71*  insts;      // +2064
    u8                 pad818[728];
    i32                globalVol;  // +2800
    u8                 gvolSlide;  // +2804
    u8                 padAF5;
    u8                 flags;      // +2806
    u8                 padAF7[5];
    i32                tick;       // +2812
    u8                 padB00[8];
    i32                row;        // +2824
    i32                orderIdx;   // +2828
};
static_assert(offsetof(FmodTrackerMod71, patterns) == 752, "patterns mismatch");
static_assert(offsetof(FmodTrackerMod71, order) == 776, "order mismatch");
static_assert(offsetof(FmodTrackerMod71, numChans) == 1032, "numChans mismatch");
static_assert(offsetof(FmodTrackerMod71, chans) == 1040, "chans mismatch");
static_assert(offsetof(FmodTrackerMod71, numInsts) == 2056, "numInsts mismatch");
static_assert(offsetof(FmodTrackerMod71, insts) == 2064, "insts mismatch");
static_assert(offsetof(FmodTrackerMod71, globalVol) == 2800, "globalVol mismatch");
static_assert(offsetof(FmodTrackerMod71, flags) == 2806, "flags mismatch");
static_assert(offsetof(FmodTrackerMod71, tick) == 2812, "tick mismatch");
static_assert(offsetof(FmodTrackerMod71, row) == 2824, "row mismatch");
static_assert(offsetof(FmodTrackerMod71, orderIdx) == 2828, "orderIdx mismatch");

extern "C" {
    extern FmodSubVoice71  g_w71s_dummy_voice;
    extern FmodSample71    g_w71s_dummy_sample;
    extern FmodInstrument71 g_w71s_dummy_inst;
    extern const i32       g_w71s_period_tbl[128];
    extern const u8        g_w71s_sine_tbl[32];

    void w71s_env_step(FmodTrackerMod71* mod, u8* envBuf, FmodSubVoice71* v, u8 nodes, const u8* data, i32 flags, u8 ls, u8 le, u8 se, i32 dirtyBit);
    void w71s_vib_step(FmodTrackerCh71* ch);
    void w71s_porta_step(FmodTrackerCh71* ch);
    void w71s_vol_update(FmodTrackerCh71* ch, FmodInstrument71* inst);
    void w71s_voice_finalize(FmodTrackerMod71* mod, FmodTrackerCh71* ch, FmodSubVoice71* v, FmodSample71* smp);
    void w71s_alloc_voice(FmodTrackerMod71* mod, FmodTrackerCh71* ch, FmodSample71* smp, FmodSubVoice71** vOut);
    void w71s_note_trigger(FmodTrackerMod71* mod, FmodPatternCell71* cell, FmodTrackerCh71* ch, FmodSubVoice71* v, FmodInstrument71* inst, FmodSample71* smp);
}

static inline void ClampVolSlide71(i32* val, u8 slide, i32 maxVal) noexcept {
    const u8 up = slide >> 4;
    const u8 dn = slide & 0xFu;
    if (up) {
        *val += up;
        if (*val > maxVal) *val = maxVal;
    } else if (dn) {
        *val -= dn;
        if (*val < 0) *val = 0;
    }
}

extern "C" {

// 0x141D1274C (2561B) FMOD IT/XM tracker per-tick pattern effect processor
std::int64_t __fastcall FmodTrackerProcessTick71(FmodTrackerMod71* mod) {
    FmodPatternCell71* cell = mod->patterns[mod->order[mod->orderIdx]].rows + mod->row * mod->numChans;
    if (!cell) return 0;
    for (i32 i = 0; i < mod->numChans; ++i, ++cell) {
        FmodTrackerCh71* ch = mod->chans[i];
        FmodSubVoice71* v = ch->voice;
        if (reinterpret_cast<void*>(v) == ch && ch->selfCheck == ch) {
            v = &g_w71s_dummy_voice;
        }
        FmodInstrument71* inst = nullptr;
        FmodSample71* smp = &g_w71s_dummy_sample;
        if (static_cast<i32>(ch->instIdx) < mod->numInsts) {
            inst = &mod->insts[ch->instIdx];
            const u8 sIdx = inst->noteMap[ch->noteIdx];
            if (sIdx < 16u) smp = &inst->samples[sIdx];
        } else {
            inst = &g_w71s_dummy_inst;
            g_w71s_dummy_sample.fineTune = 0;
        }

        const u8 fx = cell->effect;
        const u8 pHi = cell->param >> 4;
        const u8 pLo = cell->param & 0xFu;
        v->tremoloVol = 0;
        v->vibratoPeriod = 0;
        v->dirty = 0;

        if ((inst->volEnvFlags & 1u) != 0 && !v->volEnvDone) {
            w71s_env_step(mod, v->volEnvBuf, v, inst->volEnvNodes, inst->volEnvData,
                          inst->volEnvFlags, inst->volEnvLoopStart, inst->volEnvLoopEnd, inst->volEnvSustainEnd, 2);
        }
        if ((inst->panEnvFlags & 1u) != 0 && !v->panEnvDone) {
            w71s_env_step(mod, v->panEnvBuf, v, inst->panEnvNodes, inst->panEnvData,
                          inst->panEnvFlags, inst->panEnvLoopStart, inst->panEnvLoopEnd, inst->panEnvSustainEnd, 4);
        }
        if (v->keyOff) {
            v->fadeVol -= inst->fadeOut;
            if (v->fadeVol < 0) v->fadeVol = 0;
            v->dirty |= 2u;
        }

        const u8 vc = cell->volCmd;
        switch (vc >> 4) {
            case 6:
                v->volume -= vc & 0xFu;
                if (v->volume < 0) v->volume = 0;
                v->dirty |= 2u;
                break;
            case 7:
                v->volume += vc & 0xFu;
                if (v->volume > 64) v->volume = 64;
                v->dirty |= 2u;
                break;
            case 0xB:
                ch->vibDepth = vc & 0xFu;
                w71s_vib_step(ch);
                ch->vibPos = static_cast<std::int8_t>(ch->vibPos + ch->vibSpeed);
                if (ch->vibPos > 31) ch->vibPos = static_cast<std::int8_t>(ch->vibPos - 64);
                break;
            case 0xD:
                v->pan -= vc & 0xFu;
                v->dirty |= 4u;
                break;
            case 0xE:
                v->pan += vc & 0xFu;
                v->dirty |= 4u;
                break;
            case 0xF: {
                FmodSubVoice71* cv = ch->voice;
                if (cv->period < ch->targetPeriod) {
                    cv->period += 4 * ch->tonePorta;
                    if (cv->period > ch->targetPeriod) cv->period = ch->targetPeriod;
                } else if (cv->period > ch->targetPeriod) {
                    cv->period -= 4 * ch->tonePorta;
                    if (cv->period < ch->targetPeriod) cv->period = ch->targetPeriod;
                }
                cv->dirty |= 1u;
                break;
            }
            default:
                break;
        }

        switch (fx) {
            case 0:
                if (cell->param) {
                    const i32 slot = mod->tick % 3;
                    if (slot == 1 || slot == 2) {
                        const u32 semi = (slot == 1) ? pHi : pLo;
                        if (mod->flags & 1u) {
                            v->vibratoPeriod = -64 * static_cast<i32>(semi);
                        } else {
                            const i32 baseIdx = ch->curNote;
                            const i32 targetIdx = baseIdx + static_cast<i32>(semi);
                            const i32 ft = smp->fineTune;
                            i32 tp = g_w71s_period_tbl[targetIdx];
                            i32 bp = g_w71s_period_tbl[baseIdx];
                            i32 tAdj = (ft < 0 && targetIdx)
                                ? (tp + ft * (tp - g_w71s_period_tbl[targetIdx - 1]) / 128)
                                : (tp + ft * (g_w71s_period_tbl[targetIdx + 1] - tp) / 128);
                            i32 bDiff = (ft < 0 && baseIdx)
                                ? (bp - g_w71s_period_tbl[baseIdx - 1])
                                : (g_w71s_period_tbl[baseIdx + 1] - bp);
                            v->vibratoPeriod = tAdj - ft * bDiff / 128 - bp;
                        }
                        v->dirty |= 1u;
                    }
                }
                break;
            case 1:
                v->vibratoPeriod = 0;
                v->period -= 4 * ch->portaDown;
                if (v->period < 56) v->period = 56;
                v->dirty |= 1u;
                break;
            case 2:
                v->vibratoPeriod = 0;
                v->period += 4 * ch->portaUp;
                v->dirty |= 1u;
                break;
            case 3:
                v->vibratoPeriod = 0;
                w71s_porta_step(ch);
                break;
            case 4:
                w71s_vib_step(ch);
                ch->vibPos = static_cast<std::int8_t>(ch->vibPos + ch->vibSpeed);
                if (ch->vibPos > 31) ch->vibPos = static_cast<std::int8_t>(ch->vibPos - 64);
                break;
            case 5:
                v->vibratoPeriod = 0;
                w71s_porta_step(ch);
                ClampVolSlide71(&v->volume, ch->volSlide, 64);
                v->dirty |= 2u;
                break;
            case 6:
                w71s_vib_step(ch);
                ch->vibPos = static_cast<std::int8_t>(ch->vibPos + ch->vibSpeed);
                if (ch->vibPos > 31) ch->vibPos = static_cast<std::int8_t>(ch->vibPos - 64);
                ClampVolSlide71(&v->volume, ch->volSlide, 64);
                v->dirty |= 2u;
                break;
            case 7: {
                FmodSubVoice71* cv = ch->voice;
                const u8 wave = (ch->waveFlags >> 4) & 3u;
                const u8 pos = static_cast<u8>(ch->tremPos & 0x1F);
                if (wave == 0 || wave == 3) {
                    cv->tremoloVol = g_w71s_sine_tbl[pos];
                } else if (wave == 1) {
                    const u8 ramp = static_cast<u8>(pos * 8u);
                    cv->tremoloVol = (ch->tremPos < 0) ? static_cast<u8>(~ramp) : ramp;
                } else {
                    cv->tremoloVol = 255;
                }
                i32 tv = (cv->tremoloVol * ch->tremDepth) >> 6;
                if (ch->tremPos < 0) {
                    if (static_cast<std::int16_t>(cv->volume - tv) < 0) tv = cv->volume;
                    cv->tremoloVol = -tv;
                } else {
                    if (cv->volume + tv > 64) tv = 64 - cv->volume;
                    cv->tremoloVol = tv;
                }
                ch->tremPos = static_cast<std::int8_t>(ch->tremPos + ch->tremSpeed);
                if (ch->tremPos > 31) ch->tremPos = static_cast<std::int8_t>(ch->tremPos - 64);
                cv->dirty |= 2u;
                break;
            }
            case 10:
                ClampVolSlide71(&v->volume, ch->volSlide, 64);
                v->dirty |= 2u;
                break;
            case 14:
                if (pHi == 9u && pLo && (mod->tick % pLo) == 0) {
                    v->dirty |= 0x0Bu;
                } else if (pHi == 0xCu && mod->tick == pLo) {
                    v->volume = 0;
                    v->dirty |= 2u;
                } else if (pHi == 0xDu) {
                    if (mod->tick == pLo) {
                        if (v == &g_w71s_dummy_voice) w71s_alloc_voice(mod, ch, smp, &v);
                        v->period = ch->lastPeriod;
                        v->dirty |= 9u;
                        w71s_note_trigger(mod, cell, ch, v, inst, smp);
                    } else {
                        v->dirty &= ~0x0Fu;
                    }
                }
                break;
            case 17:
                ClampVolSlide71(&mod->globalVol, mod->gvolSlide, 64);
                break;
            case 25:
                ClampVolSlide71(&v->pan, ch->panSlide, 255);
                v->dirty |= 4u;
                break;
            case 27:
                if (ch->tremorRate && (mod->tick % ch->tremorRate) == 0) {
                    switch (ch->tremorVol) {
                        case 1: --v->volume; break;
                        case 2: v->volume -= 2; break;
                        case 3: v->volume -= 4; break;
                        case 4: v->volume -= 8; break;
                        case 5: v->volume -= 16; break;
                        case 6: v->volume = (2 * v->volume) / 3; break;
                        case 7: v->volume >>= 1; break;
                        case 9: ++v->volume; break;
                        case 0xA: v->volume += 2; break;
                        case 0xB: v->volume += 4; break;
                        case 0xC: v->volume += 8; break;
                        case 0xD: v->volume += 16; break;
                        case 0xE: v->volume = (3 * v->volume) / 2; break;
                        case 0xF: v->volume *= 2; break;
                        default: break;
                    }
                    if (v->volume > 64) v->volume = 64;
                    if (v->volume < 0) v->volume = 0;
                    v->dirty |= 0x0Au;
                }
                break;
            case 29: {
                if (ch->tremorCnt >= ch->tremorOn) v->tremoloVol = -v->volume;
                u8 next = static_cast<u8>(ch->tremorCnt + 1);
                if (next >= ch->tremorOn + ch->tremorOff) next = 0;
                ch->tremorCnt = next;
                v->dirty |= 2u;
                break;
            }
            default:
                break;
        }
        w71s_vol_update(ch, inst);
        w71s_voice_finalize(mod, ch, ch->voice, smp);
    }
    return 0;
}

} // extern "C"

} // namespace wow
