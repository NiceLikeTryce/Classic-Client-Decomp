#include "wow/sound.h"
#include <cstdint>
#include <cstring>
#include <cmath>

namespace {
template <typename T>
inline T& w98g_at(uint8_t* base, size_t off) {
    return *reinterpret_cast<T*>(base + off);
}
} // namespace

extern "C" {
extern int32_t dword_14326BAA0[];
extern void* off_142BCDC30[];
extern uint8_t unk_14325F85F[];
extern uint64_t qword_143260188;
extern int32_t unk_142BCDC60[];
extern uint8_t unk_14327BC90[];

void sub_141CE9710(void* codec, int32_t subsound, void* outWaveFmt, int32_t flags);
int64_t sub_141CA3670(void* file, uint64_t pos, int64_t mode);
int64_t sub_141CAD340(void* subCodec, uint32_t subsound, uint32_t pos, uint32_t posType);
int64_t sub_141D0DD50(void* subCodec, uint32_t subsound, uint32_t pos, uint32_t posType);
void celt_decoder_init_custom(void* dec, void* mode, int64_t channels, int64_t err);
int64_t sub_141CAF820(void* subCodec, uint32_t subsound, uint32_t pos, uint32_t posType);
int64_t sub_141CE8E50(void* codec, uint32_t subsound, uint64_t* outPtr, int64_t flags);
void sub_141D26760(void* subCodec, uint32_t channels, int32_t freq, uint32_t headerSize, uint64_t headerPtr);
int64_t sub_141D26990(void* subCodec, uint32_t subsound, uint32_t pos, uint32_t posType);
uint32_t sub_141CA42B0(void* codec, void* buf, uint64_t len, int32_t* outRead);

uint32_t sub_141D5A270(void* opb, int64_t bits);
void* sub_141D26E00(int64_t align, uint32_t size);
uint32_t sub_141D74A60(void* opb, void* book);
void* sub_141D26DB0(uint32_t size);
void* sub_141D75310(void* vi, void* opb);
uint32_t sub_141D76520(void* residue, void* vi, void* opb);
uint32_t sub_141D76840(void* mapping, void* vi, void* opb);

void sub_141C90B20(void* channel, float* outAudibility, int64_t flags);
void sub_141C90610(void* channel, int64_t isVirtual);
}

// 0x141CC70B0 (894B) - FmodFftBitrv2
int64_t FmodFftBitrv2(void* ctxVoid, void* dataVoid, int32_t n) {
    (void)ctxVoid;
    auto* a = reinterpret_cast<uint32_t*>(dataVoid);
    int32_t* ip = &dword_14326BAA0[2];
    ip[0] = 0;
    int32_t l = n;
    int32_t m = 1;
    while (8 * m < l) {
        l >>= 1;
        for (int32_t j = 0; j < m; ++j)
            ip[m + j] = ip[j] + l;
        m <<= 1;
    }

    int32_t m2 = 2 * m;
    int64_t result = static_cast<uint32_t>(8 * m);
    if (8 * m == l) {
        for (int32_t k = 0; k < m; ++k) {
            for (int32_t j = 0; j < k; ++j) {
                int32_t j1 = 2 * j + ip[k];
                int32_t k1 = 2 * k + ip[j];
                uint32_t r0 = a[j1], r1 = a[j1 + 1];
                a[j1] = a[k1]; a[j1 + 1] = a[k1 + 1];
                a[k1] = r0; a[k1 + 1] = r1;

                j1 += m2; k1 += 2 * m2;
                r0 = a[j1]; r1 = a[j1 + 1];
                a[j1] = a[k1]; a[j1 + 1] = a[k1 + 1];
                a[k1] = r0; a[k1 + 1] = r1;

                j1 += m2; k1 -= m2;
                r0 = a[j1]; r1 = a[j1 + 1];
                a[j1] = a[k1]; a[j1 + 1] = a[k1 + 1];
                a[k1] = r0; a[k1 + 1] = r1;

                j1 += m2; k1 += 2 * m2;
                r0 = a[j1]; r1 = a[j1 + 1];
                a[j1] = a[k1]; a[j1 + 1] = a[k1 + 1];
                a[k1] = r0; a[k1 + 1] = r1;
            }
            int32_t j1 = 2 * k + m2 + ip[k];
            int32_t k1 = j1 + m2;
            uint32_t r0 = a[j1], r1 = a[j1 + 1];
            result = a[k1];
            a[j1] = a[k1]; a[j1 + 1] = a[k1 + 1];
            a[k1] = r0; a[k1 + 1] = r1;
        }
    } else {
        for (int32_t k = 1; k < m; ++k) {
            for (int32_t j = 0; j < k; ++j) {
                int32_t j1 = 2 * j + ip[k];
                int32_t k1 = 2 * k + ip[j];
                uint32_t r0 = a[j1], r1 = a[j1 + 1];
                a[j1] = a[k1]; a[j1 + 1] = a[k1 + 1];
                a[k1] = r0; a[k1 + 1] = r1;

                j1 += m2; k1 += m2;
                r0 = a[j1]; r1 = a[j1 + 1];
                result = a[k1];
                a[j1] = a[k1]; a[j1 + 1] = a[k1 + 1];
                a[k1] = r0; a[k1 + 1] = r1;
            }
        }
    }
    return result;
}

// 0x141CEDC10 (864B) - FmodCodecFsbSetPosition
int64_t FmodCodecFsbSetPosition(void* codecVoid, uint32_t subsound, uint32_t pos, uint32_t posType) {
    auto* codec = reinterpret_cast<uint8_t*>(codecVoid);
    if (static_cast<int32_t>(subsound) < 0)
        return 38;
    int32_t numSub = w98g_at<int32_t>(codec, 56);
    if (numSub && static_cast<int32_t>(subsound) >= numSub)
        return 38;

    auto* file = w98g_at<uint8_t*>(codec, 480);
    if ((w98g_at<uint32_t>(file, 424) & 1u) == 0)
        return 0;

    int32_t curSub = w98g_at<int32_t>(codec, 616);
    if (static_cast<int32_t>(subsound) != curSub) {
        w98g_at<int32_t>(codec, 616) = static_cast<int32_t>(subsound);
        curSub = static_cast<int32_t>(subsound);
    }

    auto** table = w98g_at<uint64_t**>(codec, 600);
    uint64_t meta = *table[curSub];
    uint32_t baseOff = w98g_at<uint32_t>(codec, 392) + static_cast<uint32_t>(32u * (meta >> 7));

    uint32_t waveFmt[74]{};
    sub_141CE9710(codec, curSub, waveFmt, 0);

    if (posType == 8)
        return sub_141CA3670(w98g_at<void*>(codec, 480), static_cast<uint64_t>(baseOff + pos), 0);

    int32_t fmt = static_cast<int32_t>(waveFmt[64]);
    uint32_t channels = waveFmt[65];
    int32_t freq = static_cast<int32_t>(waveFmt[66]);
    int32_t fsbMode = w98g_at<int32_t>(codec, 561);

    auto copyFmt = [&](uint8_t* subCodec) {
        std::memcpy(w98g_at<void*>(subCodec, 128), waveFmt, 296);
    };

    if (fsbMode == 11 && fmt == 2) {
        auto* sc = w98g_at<uint8_t*>(codec, 512);
        w98g_at<uint32_t>(sc, 392) = baseOff;
        w98g_at<void*>(sc, 480) = w98g_at<void*>(codec, 480);
        w98g_at<uint32_t>(sc, 524) = 2304u * channels;
        copyFmt(sc);
        return sub_141CAD340(sc, subsound, pos, posType);
    }
    if (fsbMode == 8 && fmt == 2) {
        auto* sc = w98g_at<uint8_t*>(codec, 520);
        w98g_at<uint32_t>(sc, 392) = baseOff;
        w98g_at<void*>(sc, 480) = w98g_at<void*>(codec, 480);
        copyFmt(sc);
        return sub_141D0DD50(sc, subsound, pos, posType);
    }
    if (fsbMode == 12 && fmt == 2) {
        auto* sc = w98g_at<uint8_t*>(codec, 528);
        w98g_at<uint32_t>(sc, 392) = baseOff;
        w98g_at<void*>(sc, 480) = w98g_at<void*>(codec, 480);
        copyFmt(sc);
        int32_t numStreams = static_cast<int32_t>(channels + 1) / 2;
        for (int32_t i = 0; i < numStreams; ++i) {
            int64_t ch = (w98g_at<int32_t>(codec, 656) <= 2) ? channels : 2;
            celt_decoder_init_custom(w98g_at<void*>(sc, 824 + 8 * i), w98g_at<void*>(sc, 504), ch, 0);
        }
        return sub_141CAF820(sc, subsound, pos, posType);
    }
    if (fsbMode == 15) {
        auto* sc = w98g_at<uint8_t*>(codec, 672);
        copyFmt(sc);
        w98g_at<uint32_t>(sc, 392) = baseOff;
        uint64_t infoPtr = 0;
        int64_t res = sub_141CE8E50(codec, w98g_at<uint32_t>(codec, 616), &infoPtr, 0);
        if (res)
            return res;
        uint32_t hdrSize = 0;
        uint64_t hdrData = 0;
        if (w98g_at<int32_t>(codec, 565)) {
            hdrSize = *reinterpret_cast<uint32_t*>(infoPtr);
            hdrData = infoPtr + 8;
        } else {
            hdrSize = *reinterpret_cast<uint32_t*>(infoPtr + 4);
            hdrData = infoPtr + 16;
        }
        sub_141D26760(sc, channels, freq, hdrSize, hdrData);
        return sub_141D26990(sc, subsound, pos, posType);
    }

    auto samplesToBytes = [&](uint32_t s, uint64_t& outBytes) -> bool {
        switch (fmt) {
            case 0: outBytes = 0; return true;
            case 1: outBytes = static_cast<uint64_t>(channels) * s; return true;
            case 2: outBytes = static_cast<uint64_t>(channels) * 2u * s; return true;
            case 3: outBytes = static_cast<uint64_t>(channels) * 3u * s; return true;
            case 4:
            case 5: outBytes = static_cast<uint64_t>(channels) * 4u * s; return true;
            case 6: outBytes = static_cast<uint64_t>(channels) * ((((s + 13u) / 14u) * 8u)); return true;
            case 7: outBytes = static_cast<uint64_t>(channels) * 36u * ((s + 63u) >> 6); return true;
            case 8:
            case 9: outBytes = static_cast<uint64_t>(channels) * ((((s + 27u) / 28u) * 16u)); return true;
            case 10:
            case 11:
            case 12:
            case 13:
            case 15: outBytes = s; return true;
            default: return false;
        }
    };

    if (fsbMode == 7 && fmt == 2) {
        int64_t res = sub_141CA3670(w98g_at<void*>(codec, 480),
                                    baseOff + static_cast<uint64_t>(channels) * 36u * ((pos & 0xFFFFFFC0u) >> 6), 0);
        if (res)
            return res;
        uint64_t remBytes = 0;
        if (!samplesToBytes(pos & 63u, remBytes))
            return 0;
        uint32_t rem = static_cast<uint32_t>(remBytes);
        while (rem) {
            uint64_t chunk = (rem < 1000u) ? rem : 1000u;
            int32_t got = 0;
            uint32_t r = sub_141CA42B0(codec, unk_14327BC90, chunk, &got);
            if (r)
                return r;
            rem -= static_cast<uint32_t>(got);
        }
        return 0;
    }

    uint64_t byteOff = 0;
    if (!samplesToBytes(pos, byteOff))
        return 25;
    return sub_141CA3670(w98g_at<void*>(codec, 480), baseOff + byteOff, 0);
}

// 0x141D5A8F0 (864B) - TremorUnpackBooks
int64_t TremorUnpackBooks(void* viVoid, void* opb) {
    auto* vi = reinterpret_cast<uint8_t*>(viVoid);
    auto* ci = w98g_at<uint8_t*>(vi, 32);
    if (!ci)
        return -129;

    int32_t books = static_cast<int32_t>(sub_141D5A270(opb, 8)) + 1;
    w98g_at<int32_t>(ci, 24) = books;
    w98g_at<void*>(ci, 72) = sub_141D26E00(16, static_cast<uint32_t>(books << 6));
    for (int32_t i = 0; i < w98g_at<int32_t>(ci, 24); ++i) {
        if (sub_141D74A60(opb, w98g_at<uint8_t*>(ci, 72) + (static_cast<int64_t>(i) << 6)))
            return -133;
    }

    int32_t times = static_cast<int32_t>(sub_141D5A270(opb, 6));
    while (times >= 0) {
        if (sub_141D5A270(opb, 16))
            return -133;
        --times;
    }

    int32_t floors = static_cast<int32_t>(sub_141D5A270(opb, 6)) + 1;
    w98g_at<int32_t>(ci, 16) = floors;
    w98g_at<void*>(ci, 56) = sub_141D26DB0(static_cast<uint32_t>(8 * floors));
    w98g_at<void*>(ci, 48) = sub_141D26DB0(static_cast<uint32_t>(floors));
    for (int32_t i = 0; i < w98g_at<int32_t>(ci, 16); ++i) {
        uint8_t ftype = static_cast<uint8_t>(sub_141D5A270(opb, 16));
        w98g_at<uint8_t*>(ci, 48)[i] = ftype;
        if (ftype > 1u)
            return -133;
        if (ftype)
            w98g_at<void**>(ci, 56)[i] = sub_141D75310(vi, opb);
        if (!w98g_at<void**>(ci, 56)[i])
            return -133;
    }

    int32_t residues = static_cast<int32_t>(sub_141D5A270(opb, 6)) + 1;
    w98g_at<int32_t>(ci, 20) = residues;
    w98g_at<void*>(ci, 64) = sub_141D26DB0(static_cast<uint32_t>(40 * residues));
    for (int32_t i = 0; i < w98g_at<int32_t>(ci, 20); ++i) {
        if (sub_141D76520(w98g_at<uint8_t*>(ci, 64) + 40 * i, vi, opb))
            return -133;
    }

    int32_t maps = static_cast<int32_t>(sub_141D5A270(opb, 6)) + 1;
    w98g_at<int32_t>(ci, 12) = maps;
    w98g_at<void*>(ci, 40) = sub_141D26DB0(static_cast<uint32_t>(40 * maps));
    for (int32_t i = 0; i < w98g_at<int32_t>(ci, 12); ++i) {
        if (sub_141D5A270(opb, 16) || sub_141D76840(w98g_at<uint8_t*>(ci, 40) + 40 * i, vi, opb))
            return -133;
    }

    int32_t modes = static_cast<int32_t>(sub_141D5A270(opb, 6)) + 1;
    w98g_at<int32_t>(ci, 8) = modes;
    w98g_at<void*>(ci, 32) = sub_141D26DB0(static_cast<uint32_t>(2 * modes));
    for (int32_t i = 0; i < w98g_at<int32_t>(ci, 8); ++i) {
        auto* mp = w98g_at<uint8_t*>(ci, 32) + 2 * i;
        mp[0] = static_cast<uint8_t>(sub_141D5A270(opb, 1));
        if (sub_141D5A270(opb, 16) || sub_141D5A270(opb, 16))
            return -133;
        mp[1] = static_cast<uint8_t>(sub_141D5A270(opb, 8));
        if (static_cast<int32_t>(mp[1]) >= w98g_at<int32_t>(ci, 12))
            return -133;
    }

    if (sub_141D5A270(opb, 1) != 1u)
        return -133;
    return 0;
}

// 0x141CACBA0 (861B) - FmodMpegInitDecodeTables
int64_t FmodMpegInitDecodeTables(int32_t scale) {
    for (int32_t t = 0; t < 5; ++t) {
        auto* dst = reinterpret_cast<float*>(off_142BCDC30[t]);
        int32_t count = static_cast<int32_t>(16u >> t);
        int32_t denom = static_cast<int32_t>(64u >> t);
        for (int32_t i = 0; i < count; ++i) {
            float c = std::cos((static_cast<float>(i) * 6.2831855f + 3.1415927f) * (1.0f / static_cast<float>(denom)));
            dst[i] = 0.5f / c;
        }
    }

    uintptr_t baseAddr = reinterpret_cast<uintptr_t>(unk_14325F85F) & ~static_cast<uintptr_t>(0xFu);
    qword_143260188 = static_cast<uint64_t>(baseAddr);
    auto* win = reinterpret_cast<float*>(baseAddr);
    uintptr_t endAddr = baseAddr + 2112u;
    int32_t sign = -scale;

    for (int32_t i = 0; i < 256; ++i) {
        if (reinterpret_cast<uintptr_t>(win) < endAddr) {
            float val = (static_cast<float>(unk_142BCDC60[i]) * 0.000015258789f) * static_cast<float>(sign);
            win[0] = val;
            win[16] = val;
        }
        if ((i & 0x1F) == 0x1F)
            win -= 1023;
        if ((i & 0x3F) == 0x3F)
            sign = -sign;
        win += 32;
    }

    for (int32_t i = 256; i < 512; ++i) {
        int32_t srcIdx = 512 - i;
        if (reinterpret_cast<uintptr_t>(win) < endAddr) {
            float val = (static_cast<float>(unk_142BCDC60[srcIdx]) * 0.000015258789f) * static_cast<float>(sign);
            win[0] = val;
            win[16] = val;
        }
        if ((i % 32) == 31)
            win -= 1023;
        if ((i % 64) == 63)
            sign = -sign;
        win += 32;
    }
    return 0;
}

// 0x141C97110 (858B) - FmodChannelUpdateAudibility
int64_t FmodChannelUpdateAudibility(void* chanVoid) {
    auto* ch = reinterpret_cast<uint8_t*>(chanVoid);
    bool isVirt = false;
    if ((w98g_at<uint32_t>(ch, 276) & 0x100u) != 0)
        return 0;

    auto* sys = w98g_at<uint8_t*>(ch, 128);
    if (!sys)
        return 36;
    auto* real = w98g_at<uint8_t*>(ch, 144);
    if (!real)
        return 36;

    auto* snd = w98g_at<uint64_t*>(real, 56);
    auto* dsp = w98g_at<void*>(real, 64);

    float rawAud = 0.0f;
    sub_141C90B20(ch, &rawAud, 0);

    auto* cg = w98g_at<uint8_t*>(ch, 312);
    float effAud = rawAud * w98g_at<float>(ch, 344);
    if (effAud <= w98g_at<float>(sys, 38176))
        isVirt = (w98g_at<int8_t>(sys, 48) < 0);

    float directPath = (1.0f - w98g_at<float>(ch, 612)) * (1.0f - w98g_at<float>(ch, 596)) * w98g_at<float>(cg, 144);
    float reverbPath = (1.0f - w98g_at<float>(ch, 616)) * (1.0f - w98g_at<float>(ch, 600)) * w98g_at<float>(cg, 148);
    if (directPath == 0.0f && reverbPath > 0.0f)
        isVirt = false;

    if (!w98g_at<int32_t>(ch, 284) && snd) {
        using IsStreamFn = uint8_t (*)(void*);
        auto* vt = reinterpret_cast<uintptr_t*>(*snd);
        if (reinterpret_cast<IsStreamFn>(vt[2])(snd))
            isVirt = false;
    }

    sub_141C90610(ch, (!dsp && isVirt) ? 1 : 0);

    int32_t prioBase = 1001 * w98g_at<int32_t>(ch, 284);
    int32_t oldSortA = w98g_at<int32_t>(ch, 288);
    int32_t oldSortB = w98g_at<int32_t>(ch, 292);
    int32_t newSortA = prioBase - static_cast<int32_t>(effAud * 1000.0f) + 1000;
    int32_t newSortB = prioBase - static_cast<int32_t>(rawAud * 1000.0f) + 1000;
    w98g_at<int32_t>(ch, 288) = newSortA;
    w98g_at<int32_t>(ch, 292) = newSortB;

    auto reinsertNode = [&](uint8_t* node, uint8_t* head, uint32_t key) {
        auto* next = w98g_at<uint8_t*>(node, 0);
        auto* prev = w98g_at<uint8_t*>(node, 8);
        w98g_at<uint8_t*>(prev, 0) = next;
        w98g_at<uint8_t*>(next, 8) = prev;
        w98g_at<uint8_t*>(node, 8) = node;
        w98g_at<uint8_t*>(node, 0) = node;
        w98g_at<int32_t>(node, 24) = -1;
        w98g_at<void*>(node, 16) = nullptr;

        auto* cur = w98g_at<uint8_t*>(head, 0);
        while (key >= w98g_at<uint32_t>(cur, 24)) {
            cur = w98g_at<uint8_t*>(cur, 0);
            if (w98g_at<uint8_t*>(cur, 8) == head) {
                w98g_at<void*>(node, 16) = ch;
                return;
            }
        }
        w98g_at<uint32_t>(node, 24) = key;
        auto* curPrev = w98g_at<uint8_t*>(cur, 8);
        w98g_at<uint8_t*>(node, 8) = curPrev;
        w98g_at<uint8_t*>(node, 0) = cur;
        w98g_at<uint8_t*>(cur, 8) = node;
        w98g_at<uint8_t*>(curPrev, 0) = node;
        w98g_at<void*>(node, 16) = ch;
    };

    if (newSortA != oldSortA)
        reinsertNode(ch + 40, w98g_at<uint8_t*>(ch, 128) + 1936, static_cast<uint32_t>(newSortA));

    if (snd && snd[56] && newSortB != oldSortB)
        reinsertNode(ch + 72, reinterpret_cast<uint8_t*>(snd[56]) + 72, static_cast<uint32_t>(newSortB));

    return 0;
}

// 0x141C94C40 (858B) - FmodChannelSetLoopPoints
int64_t FmodChannelSetLoopPoints(void* chanVoid, uint32_t loopStart, int32_t startType, uint32_t loopEnd, int32_t endType) {
    auto* ch = reinterpret_cast<uint8_t*>(chanVoid);
    auto** realArr = reinterpret_cast<uint8_t**>(ch + 144);
    if (!realArr[0])
        return 36;
    if (((startType - 1) & 0xFFFFFFFC) != 0 || startType == 3 ||
        ((endType - 1) & 0xFFFFFFFC) != 0 || endType == 3)
        return 25;

    auto* snd = w98g_at<uint8_t*>(realArr[0], 56);
    if (!snd)
        return 37;
    auto* wave = w98g_at<uint8_t*>(snd, 224);

    auto toPcm = [&](uint32_t val, int32_t unit, uint32_t& outPcm) -> bool {
        if (unit == 2) {
            outPcm = val;
            return true;
        }
        if (unit == 1) {
            outPcm = static_cast<uint32_t>(static_cast<int32_t>(static_cast<float>(static_cast<int32_t>(val)) * 0.001f * w98g_at<float>(wave, 104)));
            return true;
        }
        if (unit == 4) {
            uint32_t channels = w98g_at<uint32_t>(wave, 96);
            if (!channels)
                return false;
            int32_t fmt = w98g_at<int32_t>(wave, 40);
            switch (fmt) {
                case 0: outPcm = 0; return true;
                case 1: outPcm = val / channels; return true;
                case 2: outPcm = static_cast<uint32_t>((8ULL * val) / 16ULL) / channels; return true;
                case 3: outPcm = static_cast<uint32_t>((8ULL * val) / 24ULL) / channels; return true;
                case 4:
                case 5: outPcm = static_cast<uint32_t>((8ULL * val) / 32ULL) / channels; return true;
                case 6: outPcm = ((14u * val) >> 3) / channels; return true;
                case 7: outPcm = ((val << 6) / 36u) / channels; return true;
                case 8:
                case 9: outPcm = ((28u * val) >> 4) / channels; return true;
                case 10:
                case 11:
                case 12:
                case 13:
                case 15: outPcm = val; return true;
                default: return false;
            }
        }
        return false;
    };

    uint32_t startPcm = 0;
    toPcm(loopStart, startType, startPcm);
    uint32_t endPcm = 0;
    if (!toPcm(loopEnd, endType, endPcm))
        return 37;
    if (startPcm >= endPcm)
        return 37;

    uint32_t loopLen = endPcm - startPcm + 1u;
    uint32_t ret = 0;
    int32_t numReal = w98g_at<int32_t>(ch, 136);
    for (int32_t i = 0; i < numReal; ++i) {
        auto* r = realArr[i];
        auto* vt = *reinterpret_cast<uintptr_t**>(r);
        using SetLoopFn = uint32_t (*)(void*, uint32_t, uint32_t);
        uint32_t err = reinterpret_cast<SetLoopFn>(vt[26])(r, startPcm, loopLen);
        if (!ret)
            ret = err;
    }
    return ret;
}
