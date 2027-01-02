#include "wow/sound.h"
#include <cstdint>
#include <cstring>

namespace {
template <typename T>
inline T& w98b_at(uint8_t* base, size_t off) {
    return *reinterpret_cast<T*>(base + off);
}
inline uint32_t w98b_rol32(uint32_t v, unsigned int n) {
    return (v << (n & 31u)) | (v >> ((32u - (n & 31u)) & 31u));
}
} // namespace

extern "C" {
extern int64_t qword_142BD73E0;
extern int64_t qword_142BD76E0;
extern uint32_t off_142BD7420[];
extern uint32_t dword_142BD6F80[];
int64_t sub_141D53850(void* mod, void* ch, void* samp, void** outVoice);
void sub_141D52BE0(void* mod, uint32_t param, void* samp);
void sub_141D53580(void* mod, uint32_t bpm);
void sub_141D533D0(void* mod, void* samp, void* voice, int32_t arg3, int64_t arg4);
void sub_141C955E0(void* ch, uint64_t arg1, int64_t arg2, int64_t arg3);
void sub_141C94720(void* ch, uint64_t arg1, uint8_t arg2, int64_t arg3);
void sub_141C939A0(void* ch, uint32_t freq);
void sub_141C959F0(void* ch, int64_t arg1, void* voice, int64_t arg3);
void sub_141C81830(void* sys, uint8_t flag, int64_t arg2);

void sub_1404FF230(void* dst, const void* src, uint64_t n);
int64_t sub_141C967C0(void* ch, uint8_t flag);
}

// =========================================================================
// 0x141D0BBEF (1299B) - FmodCodecS3mUpdateNote
// =========================================================================
int64_t FmodCodecS3mUpdateNote(void* modVoid, int8_t playFlag) {
    auto* mod = reinterpret_cast<uint8_t*>(modVoid);
    bool jumpFlag = false;
    int32_t order = w98b_at<int32_t>(mod, 2828);
    int32_t numCh = w98b_at<int32_t>(mod, 1032);
    int32_t row = w98b_at<int32_t>(mod, 2824);

    uint8_t patIdx = w98b_at<uint8_t>(mod, 776 + order);
    auto* patTable = w98b_at<uint8_t*>(mod, 752);
    auto* patData = w98b_at<uint8_t*>(patTable, 16ull * patIdx + 8);
    uint8_t* notePtr = patData + 5ll * row * numCh;
    if (!notePtr) return 0;

    auto* visited = w98b_at<uint8_t*>(mod, 768);
    if (visited) {
        int32_t visitIdx = row + (order << 8);
        if (visited[visitIdx]) {
            w98b_at<uint8_t>(mod, 2809) = 1;
            return 0;
        }
        visited[visitIdx] = 1;
        numCh = w98b_at<int32_t>(mod, 1032);
    }

    for (int32_t chIdx = 0; chIdx < numCh; ++chIdx, notePtr += 5) {
        auto* ch = w98b_at<uint8_t*>(mod, 1040 + 8ull * chIdx);
        uint8_t paramByte = notePtr[4];
        uint8_t paramHi = paramByte >> 4;
        uint8_t paramLo = paramByte & 0xFu;

        auto* voice = w98b_at<uint32_t*>(ch, 0);
        if (w98b_at<void*>(ch, 0) == ch && w98b_at<void*>(ch, 8) == ch) {
            qword_142BD76E0 = reinterpret_cast<int64_t>(&qword_142BD73E0);
            voice = off_142BD7420;
        }
        void* voicePtr = voice;

        if (notePtr[1]) w98b_at<uint8_t>(ch, 864) = notePtr[1] - 1;
        if (static_cast<uint8_t>(notePtr[0] - 1) <= 0xFDu)
            w98b_at<uint8_t>(ch, 865) = notePtr[0] - 1;

        uint8_t* samp = reinterpret_cast<uint8_t*>(&qword_142BD73E0);
        int32_t sampIdx = w98b_at<uint8_t>(ch, 864);
        if (sampIdx < w98b_at<int32_t>(mod, 2060))
            samp = mod + 2848 + 56ull * sampIdx;

        int32_t savedVol = static_cast<int32_t>(voice[183]);
        int32_t savedPeriod = static_cast<int32_t>(voice[182]);
        if (w98b_at<uint8_t>(ch, 872) == 18 && notePtr[3] != 18)
            voice[183] = static_cast<uint32_t>(savedVol + static_cast<int32_t>(voice[185]));

        w98b_at<uint8_t>(ch, 872) = notePtr[3];
        voice[185] = 0;
        reinterpret_cast<uint8_t*>(voice)[724] = 0;

        if (static_cast<uint8_t>(notePtr[0] - 1) <= 0xFDu) {
            if (voice == off_142BD7420) {
                if (sub_141D53850(mod, ch, samp, &voicePtr)) {
                    voicePtr = off_142BD7420;
                    qword_142BD76E0 = reinterpret_cast<int64_t>(&qword_142BD73E0);
                }
                voice = reinterpret_cast<uint32_t*>(voicePtr);
            }
            uint8_t note = notePtr[0] - 1;
            w98b_at<uint8_t>(ch, 865) = note;
            uint32_t c2spd = w98b_at<uint32_t>(samp, 8);
            uint32_t period = c2spd ? (8363u * dword_142BD6F80[note] / c2spd) : dword_142BD6F80[note];
            w98b_at<uint32_t>(ch, 868) = period;
            voice[184] = w98b_at<uint8_t>(mod, 1912 + chIdx);
            if (notePtr[3] != 7 && notePtr[3] != 12)
                voice[182] = period;
            reinterpret_cast<uint8_t*>(voice)[724] = 8;
        }

        if (notePtr[1]) {
            voice[183] = w98b_at<uint8_t>(samp, 12);
            uint8_t wave = w98b_at<uint8_t>(ch, 950);
            w98b_at<uint8_t>(ch, 934) = 0;
            if ((wave & 0xFu) < 4u) w98b_at<uint8_t>(ch, 918) = 0;
            if ((wave & 0xF0u) < 0x40u) w98b_at<uint8_t>(ch, 922) = 0;
        }

        voice[186] = 0;
        reinterpret_cast<uint8_t*>(voice)[724] |= 7u;
        if (notePtr[2]) voice[183] = static_cast<uint32_t>(notePtr[2] - 1);
        if (notePtr[0] == 0xFFu) voice[183] = 0;

        uint64_t aux = 0;
        switch (notePtr[3]) {
        case 1:
            if (paramByte) w98b_at<uint32_t>(mod, 2816) = paramByte;
            break;
        case 2: {
            int32_t targetOrd = paramByte;
            w98b_at<int32_t>(mod, 2840) = 0;
            if (targetOrd >= w98b_at<int32_t>(mod, 2044)) targetOrd = 0;
            jumpFlag = true;
            w98b_at<int32_t>(mod, 2844) = targetOrd;
            break;
        }
        case 3: {
            uint32_t targetRow = paramLo + 10u * paramHi;
            if (targetRow > 0x3Fu) targetRow = 0;
            w98b_at<uint32_t>(mod, 2840) = targetRow;
            int32_t nextOrd = jumpFlag ? w98b_at<int32_t>(mod, 2844) : (w98b_at<int32_t>(mod, 2828) + 1);
            if (!jumpFlag) w98b_at<int32_t>(mod, 2844) = nextOrd;
            if (nextOrd >= w98b_at<int32_t>(mod, 2044)) w98b_at<int32_t>(mod, 2844) = 0;
            break;
        }
        case 4: {
            uint8_t p = paramByte ? (w98b_at<uint8_t>(ch, 905) = paramByte) : w98b_at<uint8_t>(ch, 905);
            if ((p & 0xFu) == 0xFu) voice[183] = static_cast<uint32_t>(static_cast<int32_t>(voice[183]) + (p >> 4));
            else if ((p & 0xF0u) == 0xF0u) voice[183] = static_cast<uint32_t>(static_cast<int32_t>(voice[183]) - (p & 0xFu));
            if (w98b_at<uint16_t>(mod, 2806) == 1) {
                uint8_t q = w98b_at<uint8_t>(ch, 905);
                if ((q & 0xFu) == 0) voice[183] = static_cast<uint32_t>(static_cast<int32_t>(voice[183]) + (q >> 4));
                q = w98b_at<uint8_t>(ch, 905);
                if ((q & 0xF0u) == 0) voice[183] = static_cast<uint32_t>(static_cast<int32_t>(voice[183]) - (q & 0xFu));
            }
            if (static_cast<int32_t>(voice[183]) > 64) voice[183] = 64;
            if (static_cast<int32_t>(voice[183]) < 0) voice[183] = 0;
            break;
        }
        case 5: {
            uint8_t p = paramByte ? (w98b_at<uint8_t>(ch, 900) = paramByte) : w98b_at<uint8_t>(ch, 900);
            if ((p & 0xF0u) == 0xF0u) {
                voice[182] += 4u * (p & 0xFu);
                p = w98b_at<uint8_t>(ch, 900);
            }
            if ((p & 0xF0u) == 0xE0u) voice[182] += (p & 0xFu);
            break;
        }
        case 6: {
            uint8_t p = paramByte ? (w98b_at<uint8_t>(ch, 900) = paramByte) : w98b_at<uint8_t>(ch, 900);
            if ((p & 0xF0u) == 0xF0u) {
                voice[182] -= 4u * (p & 0xFu);
                p = w98b_at<uint8_t>(ch, 900);
            }
            if ((p & 0xF0u) == 0xE0u) voice[182] -= (p & 0xFu);
            break;
        }
        case 7:
            if (paramByte) w98b_at<uint8_t>(ch, 916) = paramByte;
            w98b_at<uint32_t>(ch, 912) = w98b_at<uint32_t>(ch, 868);
            reinterpret_cast<uint8_t*>(voice)[724] &= static_cast<uint8_t>(~9u);
            break;
        case 8:
        case 0x15:
            if (paramHi) w98b_at<uint8_t>(ch, 919) = paramHi;
            if (paramLo) w98b_at<uint8_t>(ch, 920) = paramLo;
            break;
        case 9: {
            uint8_t onTime = paramByte ? (w98b_at<uint8_t>(ch, 935) = paramHi + 1, w98b_at<uint8_t>(ch, 936) = paramLo + 1, static_cast<uint8_t>(paramHi + 1)) : w98b_at<uint8_t>(ch, 935);
            uint8_t pos = w98b_at<uint8_t>(ch, 934);
            if (pos >= onTime) {
                voice[185] = static_cast<uint32_t>(-static_cast<int32_t>(voice[183]));
                pos = w98b_at<uint8_t>(ch, 934);
                onTime = w98b_at<uint8_t>(ch, 935);
            }
            uint8_t nextPos = pos + 1;
            if (nextPos >= onTime + static_cast<uint32_t>(w98b_at<uint8_t>(ch, 936))) nextPos = 0;
            w98b_at<uint8_t>(ch, 934) = nextPos;
            reinterpret_cast<uint8_t*>(voice)[724] |= 2u;
            break;
        }
        case 0xA:
            if (paramByte) w98b_at<uint8_t>(ch, 937) = paramByte;
            break;
        case 0xB:
            if (paramByte) w98b_at<uint8_t>(ch, 905) = paramByte;
            break;
        case 0xC:
            if (paramByte) w98b_at<uint8_t>(ch, 905) = paramByte;
            w98b_at<uint32_t>(ch, 912) = w98b_at<uint32_t>(ch, 868);
            reinterpret_cast<uint8_t*>(voice)[724] &= static_cast<uint8_t>(~9u);
            break;
        case 0xF: {
            uint32_t off = static_cast<uint32_t>(paramByte) << 8;
            if (off < w98b_at<uint32_t>(samp, 16) + w98b_at<uint32_t>(samp, 20)) {
                voice[188] = off;
            } else {
                reinterpret_cast<uint8_t*>(voice)[724] &= static_cast<uint8_t>(~8u);
                reinterpret_cast<uint8_t*>(voice)[724] |= 0x20u;
            }
            break;
        }
        case 0x11:
            if (paramByte) {
                w98b_at<uint8_t>(ch, 907) = paramHi;
                w98b_at<uint8_t>(ch, 908) = paramLo;
            }
            break;
        case 0x12:
            if (paramHi) w98b_at<uint8_t>(ch, 924) = paramHi;
            if (paramLo) w98b_at<uint8_t>(ch, 924) = paramLo;
            break;
        case 0x13:
            switch (paramHi) {
            case 2: sub_141D52BE0(mod, paramLo, samp + 8); break;
            case 3:
                w98b_at<uint8_t>(ch, 950) = (w98b_at<uint8_t>(ch, 950) & 0xF0u) | paramLo;
                break;
            case 4:
                w98b_at<uint8_t>(ch, 950) = (w98b_at<uint8_t>(ch, 950) & 0x0Fu) | static_cast<uint8_t>(paramLo << 4);
                break;
            case 8:
                voice[184] = 16u * paramLo;
                reinterpret_cast<uint8_t*>(voice)[724] |= 4u;
                break;
            case 0xA: {
                uint8_t p = (paramLo <= 7u) ? static_cast<uint8_t>(paramLo + 8) : static_cast<uint8_t>(paramLo - 8);
                voice[184] = 16u * p;
                reinterpret_cast<uint8_t*>(voice)[724] |= 4u;
                break;
            }
            case 0xB:
                if (paramLo) {
                    int32_t cnt = w98b_at<int32_t>(ch, 944);
                    int32_t nextCnt = cnt ? (cnt - 1) : static_cast<int32_t>(paramLo);
                    w98b_at<int32_t>(ch, 944) = nextCnt;
                    if (nextCnt) {
                        w98b_at<int32_t>(mod, 2840) = w98b_at<int32_t>(ch, 940);
                        auto* vis = w98b_at<uint8_t*>(mod, 768);
                        if (vis) {
                            for (int32_t r = w98b_at<int32_t>(ch, 940); r <= w98b_at<int32_t>(mod, 2824); ++r)
                                vis[r + (w98b_at<int32_t>(mod, 2828) << 8)] = 0;
                        }
                    }
                } else {
                    w98b_at<int32_t>(ch, 940) = w98b_at<int32_t>(mod, 2824);
                }
                break;
            case 0xD:
                voice[183] = static_cast<uint32_t>(savedVol);
                voice[182] = static_cast<uint32_t>(savedPeriod);
                reinterpret_cast<uint8_t*>(voice)[724] &= static_cast<uint8_t>(~0xFu);
                break;
            case 0xE:
                w98b_at<int32_t>(mod, 2832) = w98b_at<int32_t>(mod, 2816) * paramLo;
                break;
            default: break;
            }
            break;
        case 0x14:
            if (paramByte >= 0x20u) sub_141D53580(mod, paramByte);
            break;
        case 0x16: {
            uint32_t gv = paramByte > 0x40u ? 0x40u : paramByte;
            w98b_at<uint32_t>(mod, 2800) = gv;
            break;
        }
        case 0x18:
            voice[184] = 2u * paramByte;
            reinterpret_cast<uint8_t*>(voice)[724] |= 4u;
            break;
        default: break;
        }

        if (playFlag) {
            auto* v = w98b_at<uint32_t*>(ch, 0);
            if (!(v[182] + v[186])) reinterpret_cast<uint8_t*>(v)[724] &= static_cast<uint8_t>(~1u);
            if (v[181] & 8u) sub_141D533D0(mod, samp, v, 0, 0);
            if (v[181] & 2u) sub_141C955E0(v + 8, aux, 0, chIdx);
            if (v[181] & 4u) sub_141C94720(v + 8, aux, 1, chIdx);
            if (v[181] & 1u) {
                int32_t p = static_cast<int32_t>(v[182] + v[186]);
                if (p < 1) p = 1;
                sub_141C939A0(v + 8, 0xDA7600u % static_cast<uint32_t>(p));
            }
            if (v[181] & 0x20u) {
                sub_141C959F0(v + 8, 4, v, chIdx);
                sub_141C81830(w98b_at<void*>(mod, 40), 1, 0);
                v[188] = 0;
            }
        }
    }
    return 0;
}

// =========================================================================
// 0x141CAB13D (1299B) - FmodDspChorusRead
// =========================================================================
int64_t FmodDspChorusRead(void* dspVoid, float* inBuf, float* outBuf,
                          uint32_t length, int32_t inCh, int32_t outCh) {
    if (!inBuf) return 0;
    auto* dsp = reinterpret_cast<uint8_t*>(dspVoid);
    float bufLenF = static_cast<float>(w98b_at<int32_t>(dsp, 560));
    uint16_t oldMask = w98b_at<uint16_t>(dsp, 604);
    uint16_t curMask = w98b_at<uint16_t>(dsp, 72);
    if (curMask != oldMask) {
        int32_t diff = oldMask ^ curMask;
        for (int32_t c = 0; c < inCh; ++c) {
            if ((diff >> c) & 1) {
                auto* ring = w98b_at<int16_t*>(dsp, 544) + c;
                uint32_t ringLen = w98b_at<uint32_t>(dsp, 560);
                for (uint32_t i = 0; i < ringLen; ++i) ring[i * inCh] = 0;
            }
        }
        w98b_at<uint16_t>(dsp, 604) = w98b_at<uint16_t>(dsp, 72);
        curMask = w98b_at<uint16_t>(dsp, 72);
    }

    if ((((1u << inCh) - 1u) & curMask) == 0) {
        sub_1404FF230(outBuf, inBuf, 4ull * static_cast<uint64_t>(inCh) * length);
        return 0;
    }

    float curDelay = w98b_at<float>(dsp, 480);
    float newDelay = w98b_at<float>(dsp, 484);
    if (curDelay != newDelay ||
        w98b_at<float>(dsp, 492) != w98b_at<float>(dsp, 488) ||
        w98b_at<float>(dsp, 508) != w98b_at<float>(dsp, 496) ||
        w98b_at<float>(dsp, 512) != w98b_at<float>(dsp, 500) ||
        w98b_at<float>(dsp, 516) != w98b_at<float>(dsp, 504) ||
        w98b_at<float>(dsp, 540) != w98b_at<float>(dsp, 536)) {
        float oldDepth = w98b_at<float>(dsp, 528);
        float newRate = w98b_at<float>(dsp, 540);
        float newDepth = w98b_at<float>(dsp, 532);
        w98b_at<float>(dsp, 488) = w98b_at<float>(dsp, 492);
        w98b_at<float>(dsp, 480) = newDelay;
        w98b_at<float>(dsp, 496) = w98b_at<float>(dsp, 508);
        w98b_at<float>(dsp, 500) = w98b_at<float>(dsp, 512);
        w98b_at<float>(dsp, 504) = w98b_at<float>(dsp, 516);
        w98b_at<float>(dsp, 520) = w98b_at<float>(dsp, 524);
        w98b_at<float>(dsp, 536) = newRate;
        w98b_at<float>(dsp, 528) = newDepth;
        if (newDelay != curDelay || newDepth != oldDepth) {
            float targetDepthSamples = (static_cast<float>(w98b_at<int32_t>(dsp, 580)) * 0.001f) * (newDelay * newDepth) * newDelay;
            w98b_at<float>(dsp, 584) = targetDepthSamples < 4.0f ? 4.0f : targetDepthSamples;
        }
        w98b_at<float>(dsp, 576) = newRate / static_cast<float>(w98b_at<int32_t>(dsp, 580));
    }

    while (length) {
        uint32_t writePos = w98b_at<uint32_t>(dsp, 568);
        uint32_t ringLen = w98b_at<uint32_t>(dsp, 560);
        uint32_t chunk = (writePos + length <= ringLen) ? length : (ringLen - writePos);
        uint32_t totalSamples = static_cast<uint32_t>(inCh) * chunk;
        auto* ring = w98b_at<int16_t*>(dsp, 544);
        for (uint32_t i = 0; i < totalSamples; ++i)
            ring[writePos * inCh + i] = static_cast<int16_t>(static_cast<int32_t>(inBuf[i] * 16384.0f));

        float phase = w98b_at<float>(dsp, 572);
        for (uint32_t s = 0; s < chunk; ++s) {
            float curD = w98b_at<float>(dsp, 588);
            float tgtD = w98b_at<float>(dsp, 584);
            if (curD < tgtD - 0.015625f) curD += 0.015625f;
            else if (curD > tgtD + 0.015625f) curD -= 0.015625f;
            else curD = tgtD;
            w98b_at<float>(dsp, 588) = curD;

            int32_t tap = 0;
            uint32_t chBit = 1u;
            for (int32_t c = 0; c < inCh; ++c) {
                int32_t idx = static_cast<int32_t>((w98b_at<float>(dsp, 592 + 4ull * tap) + phase) * 32768.0f);
                if (idx < 0) idx = -idx;
                uint32_t lut = static_cast<uint32_t>(idx) & 0x7FFFu;
                float lfo = 0.0f;
                switch (lut >> 13) {
                case 0: lfo = w98b_at<float>(dsp, 608 + 4ull * lut); break;
                case 1: lfo = -w98b_at<float>(dsp, 4ull * (16535ull - lut)); break;
                case 2: lfo = -w98b_at<float>(dsp, 4ull * lut - 64928ull); break;
                case 3: lfo = w98b_at<float>(dsp, 4ull * (32919ull - lut)); break;
                default: break;
                }
                float pos0 = (((lfo + 1.0f) * 0.5f) * curD - curD) + static_cast<float>(w98b_at<int32_t>(dsp, 568)) + static_cast<float>(s);
                if (pos0 < 0.0f) pos0 += bufLenF;
                else if (pos0 >= bufLenF) pos0 -= bufLenF;
                float pos1 = pos0 + 1.0f;
                if (pos1 < 0.0f) pos1 += bufLenF;
                else if (pos1 >= bufLenF) pos1 -= bufLenF;

                int32_t i0 = static_cast<int32_t>(pos0);
                int32_t i1 = static_cast<int32_t>(pos1);
                float frac = pos0 - static_cast<float>(i0);
                float src = inBuf[s * inCh + c];
                if (w98b_at<uint16_t>(dsp, 72) & static_cast<uint16_t>(chBit)) {
                    float d0 = static_cast<float>(ring[c + inCh * i0]) * 0.000061035156f;
                    float d1 = static_cast<float>(ring[c + inCh * i1]) * 0.000061035156f;
                    outBuf[s * outCh + c] = (d0 * (1.0f - frac) + d1 * frac) * w98b_at<float>(dsp, 496 + 4ull * tap) + src * w98b_at<float>(dsp, 488);
                } else {
                    outBuf[s * outCh + c] = src;
                }
                chBit = w98b_rol32(chBit, 1);
                tap = (tap + 1 < 3) ? (tap + 1) : 0;
            }
            phase += w98b_at<float>(dsp, 576);
            if (phase > 1.0f) phase -= 1.0f;
            w98b_at<float>(dsp, 572) = phase;
        }

        uint32_t nextWrite = writePos + chunk;
        w98b_at<uint32_t>(dsp, 568) = (nextWrite >= ringLen) ? 0u : nextWrite;
        inBuf += totalSamples;
        outBuf += static_cast<uint32_t>(outCh) * chunk;
        length -= chunk;
    }
    return 0;
}

// =========================================================================
// 0x141C955F0 (1165B) - FmodChannelSetPosition
// =========================================================================
int64_t FmodChannelSetPosition(void* chVoid, uint32_t pos, uint32_t posType) {
    auto* ch = reinterpret_cast<uint8_t*>(chVoid);
    auto** realList = reinterpret_cast<uint8_t**>(ch + 144);
    uint8_t* firstReal = realList[0];
    if (!firstReal) return 36;

    uint8_t* sound = w98b_at<uint8_t*>(firstReal, 56);
    uint32_t curPos = pos;
    uint32_t curType = posType;
    uint8_t waveFmt[280]{};

    auto bytesToPcm = [](uint32_t bytes, int32_t fmt, uint32_t chans, uint32_t& outPcm) -> bool {
        if (!chans) return false;
        uint32_t samples = 0;
        switch (fmt) {
        case 0: samples = 0; break;
        case 1: samples = bytes; break;
        case 2: samples = static_cast<uint32_t>((8ull * bytes) / 16ull); break;
        case 3: samples = static_cast<uint32_t>((8ull * bytes) / 24ull); break;
        case 4:
        case 5: samples = static_cast<uint32_t>((8ull * bytes) / 32ull); break;
        case 6: samples = (14u * bytes) >> 3; break;
        case 7: samples = (bytes << 6) / 36u; break;
        case 8:
        case 9: samples = (28u * bytes) >> 4; break;
        default: return false;
        }
        outPcm = samples / chans;
        return true;
    };

    if (sound && posType != 16u) {
        uint8_t* subSound = w98b_at<uint8_t*>(sound, 224);
        uint32_t maxLen = 0;
        uint32_t subIdx = 0;

        if (posType != 0x10000u && posType != 0x20000u && posType != 0x40000u && posType != 0x100000u) {
            using GetLenFn = int64_t (*)(void*, uint32_t*, uint32_t);
            int64_t r = (*reinterpret_cast<GetLenFn*>(w98b_at<uint8_t*>(subSound, 0) + 184))(subSound, &maxLen, posType);
            if (r) return r;
            if (curPos >= maxLen) return 38;
        } else {
            auto* sentence = w98b_at<uint32_t*>(subSound, 208);
            if (!sentence) return 37;
            uint32_t entryIdx = 0;
            if (posType == 0x100000u) {
                if (pos >= w98b_at<uint32_t>(subSound, 216)) return 38;
                curType = 2;
                subIdx = pos;
                curPos = 0;
                entryIdx = sentence[2 * pos];
            } else {
                using GetPosFn = int64_t (*)(void*, uint32_t*, uint32_t);
                int64_t r = (*reinterpret_cast<GetPosFn*>(w98b_at<uint8_t*>(firstReal, 0) + 200))(firstReal, &subIdx, 0x80000u);
                if (r) return r;
                entryIdx = sentence[2 * subIdx];
                if (posType == 0x10000u) curType = 1;
                else if (posType == 0x20000u) curType = 2;
                else if (posType == 0x40000u) curType = 4;
            }

            if (w98b_at<void*>(subSound, 176)) {
                auto* codec = w98b_at<uint8_t*>(subSound, 88);
                using GetFmtFn = int64_t (*)(void*, uint32_t, void*);
                w98b_at<GetFmtFn>(codec, 224)(codec ? codec + 56 : nullptr, entryIdx, waveFmt);
                maxLen = w98b_at<uint32_t>(waveFmt, 272);
                if (curType == 1u) {
                    curPos = static_cast<uint32_t>(static_cast<int32_t>((static_cast<float>(static_cast<int32_t>(curPos)) * 0.001f) * static_cast<float>(w98b_at<int32_t>(waveFmt, 264))));
                } else if (curType == 4u) {
                    uint32_t pcm = curPos;
                    if (bytesToPcm(curPos, w98b_at<int32_t>(waveFmt, 256), w98b_at<uint32_t>(waveFmt, 260), pcm))
                        curPos = pcm;
                }
                curType = 2;
            } else {
                auto** subs = w98b_at<uint8_t**>(subSound, 168);
                uint8_t* item = subs[entryIdx];
                using GetLenFn = int64_t (*)(void*, uint32_t*, uint32_t);
                int64_t r = (*reinterpret_cast<GetLenFn*>(w98b_at<uint8_t*>(item, 0) + 184))(item, &maxLen, curType);
                if (r) return r;
            }
            if (curPos >= maxLen) return 38;
            for (uint32_t i = 0; i < subIdx; ++i) {
                uint32_t idx = sentence[2 * i];
                if (w98b_at<void*>(subSound, 176)) {
                    auto* codec = w98b_at<uint8_t*>(subSound, 88);
                    using GetFmtFn = int64_t (*)(void*, uint32_t, void*);
                    w98b_at<GetFmtFn>(codec, 224)(codec ? codec + 56 : nullptr, idx, waveFmt);
                    curPos += w98b_at<uint32_t>(waveFmt, 272);
                } else {
                    auto** subs = w98b_at<uint8_t**>(subSound, 168);
                    uint8_t* item = subs[idx];
                    using GetLenFn = int64_t (*)(void*, uint32_t*, uint32_t);
                    (*reinterpret_cast<GetLenFn*>(w98b_at<uint8_t*>(item, 0) + 184))(item, &maxLen, curType);
                    curPos += maxLen;
                }
            }
        }

        if (w98b_at<void*>(subSound, 168) && w98b_at<void*>(subSound, 208)) {
            uint32_t targetPcm = curPos;
            if (curType == 1u) {
                targetPcm = static_cast<uint32_t>(static_cast<int32_t>((static_cast<float>(static_cast<int32_t>(curPos)) * 0.001f) * w98b_at<float>(subSound, 104)));
            } else if (curType == 4u) {
                uint32_t pcm = curPos;
                if (bytesToPcm(curPos, w98b_at<int32_t>(subSound, 40), w98b_at<uint32_t>(subSound, 96), pcm))
                    targetPcm = pcm;
            }
            uint32_t acc = 0;
            int32_t numSent = w98b_at<int32_t>(subSound, 216);
            auto* sentence = w98b_at<int32_t*>(subSound, 208);
            auto** subs = w98b_at<uint8_t**>(subSound, 168);
            for (int32_t s = 0; s < numSent; ++s) {
                int32_t idx = sentence[2 * s];
                uint8_t* item = subs[idx];
                if (!item) continue;
                uint32_t itemLen = 0;
                if (w98b_at<void*>(subSound, 176)) {
                    auto* codec = w98b_at<uint8_t*>(subSound, 88);
                    using GetFmtFn = int64_t (*)(void*, int32_t, void*);
                    int64_t r = w98b_at<GetFmtFn>(codec, 224)(codec ? codec + 56 : nullptr, idx, waveFmt);
                    if (r) return r;
                    itemLen = w98b_at<uint32_t>(waveFmt, 272);
                } else {
                    itemLen = w98b_at<uint32_t>(item, 60);
                }
                if (targetPcm >= acc && targetPcm < acc + itemLen) {
                    int32_t numReal = w98b_at<int32_t>(ch, 136);
                    for (int32_t r = 0; r < numReal; ++r)
                        w98b_at<int32_t>(realList[r], 116) = s;
                    break;
                }
                acc += itemLen;
            }
        }
    }

    int32_t numReal = w98b_at<int32_t>(ch, 136);
    for (int32_t i = 0; i < numReal; ++i) {
        using SetPosFn = int64_t (*)(void*, uint32_t, uint32_t);
        int64_t r = (*reinterpret_cast<SetPosFn*>(w98b_at<uint8_t*>(realList[i], 0) + 184))(realList[i], curPos, curType);
        if (r && r != 38) return r;
    }
    return sub_141C967C0(ch, 1);
}
