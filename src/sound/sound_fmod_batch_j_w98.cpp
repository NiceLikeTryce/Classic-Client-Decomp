#include "wow/sound.h"
#include <cstdint>
#include <cstring>
#include <cmath>

namespace {
template <typename T>
inline T& w98j_at(uint8_t* base, size_t off) {
    return *reinterpret_cast<T*>(base + off);
}
} // namespace

extern "C" {
extern void** off_142BCD7B0;
extern uint8_t byte_142BD6E60[];

int32_t sub_141CA00F0(const void* s);
void sub_141CA01D0(void* dst, const void* src, uint64_t len);
void* sw_w_141c984c0(void* pool, int32_t size, const char* file, int32_t line, int32_t flags);
void sub_141C97A20(void* pool, void* ptr, const char* file, int64_t line);
void sub_141CDCE40(void* dst, const void* src, uint64_t maxLen);
void sub_141CDCFF0(void* buf);

uint32_t sub_141CA3A30(void* file, uint32_t* outPos);
uint32_t sub_141D26680(int32_t hash);
void sub_141CA04F0(void* crit);
void sub_141CA0570(void* crit);

uint32_t sub_141D3C810(void* ch);
uint32_t sub_141D3CB60(void* ch, void* reverb);
}

// 0x141CDF60B (794B) - FmodReverbScaleProperties
void FmodReverbScaleProperties(void* dstVoid, const float* src, float scale) {
    auto* dst = reinterpret_cast<uint8_t*>(dstVoid);
    std::memset(dst, 0, 112);
    if (!dst || !src)
        return;

    auto toMb = [&](float v) -> int32_t {
        if (v <= 0.0f)
            return -10000;
        return static_cast<int32_t>(std::log(v * scale) * 500.0f + 0.5f);
    };

    w98j_at<int32_t>(dst, 12) = toMb(src[1]);
    w98j_at<int32_t>(dst, 16) = toMb(src[2]);
    w98j_at<int32_t>(dst, 20) = toMb(src[3]);
    w98j_at<float>(dst, 24) = scale * src[4];
    w98j_at<float>(dst, 28) = scale * src[5];
    w98j_at<int32_t>(dst, 36) = toMb(src[6]);
    w98j_at<float>(dst, 40) = scale * src[7];
    w98j_at<int32_t>(dst, 44) = toMb(src[8]);
    w98j_at<float>(dst, 48) = scale * src[9];
    w98j_at<float>(dst, 60) = std::exp(scale * src[10]);
    w98j_at<float>(dst, 64) = std::exp(scale * src[11]);
    w98j_at<float>(dst, 68) = scale * src[12];
    w98j_at<float>(dst, 72) = scale * src[13];
    w98j_at<float>(dst, 80) = scale * src[14];
    w98j_at<float>(dst, 84) = scale * src[15];
    w98j_at<float>(dst, 88) = scale * src[16];
    w98j_at<float>(dst, 92) = scale * src[17];
    w98j_at<float>(dst, 96) = scale * src[18];
    w98j_at<float>(dst, 100) = scale * src[19];
    w98j_at<float>(dst, 104) = scale * src[20];
    w98j_at<float>(dst, 108) = scale * src[21];
}

// 0x141CA3AA2 (794B) - FmodFileOpen
int64_t FmodFileOpen(void* fileVoid, const void* name, int32_t length, uint8_t unicode, const void* key) {
    static const char kSrc[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_file.cpp";
    auto* file = reinterpret_cast<uint8_t*>(fileVoid);
    w98j_at<uint32_t>(file, 424) &= ~0x28u;
    w98j_at<uint64_t>(file, 392) = 0;
    w98j_at<uint64_t>(file, 384) = 0;
    w98j_at<uint32_t>(file, 380) = 0;
    w98j_at<uint32_t>(file, 364) = 0;
    w98j_at<uint32_t>(file, 372) = 0;
    w98j_at<uint32_t>(file, 488) = 0;
    w98j_at<uint32_t>(file, 404) = 0;
    w98j_at<uint64_t>(file, 356) = 0;
    w98j_at<int32_t>(file, 36) = length;
    w98j_at<int32_t>(file, 44) = length;

    if (unicode)
        w98j_at<uint32_t>(file, 424) |= 4u;
    else
        w98j_at<uint32_t>(file, 424) &= ~4u;

    if (key) {
        int32_t klen = sub_141CA00F0(key);
        if (klen > 32)
            klen = 32;
        w98j_at<int32_t>(file, 356) = klen;
        std::memset(file + 324, 0, 32);
        sub_141CA01D0(file + 324, key, static_cast<uint64_t>(klen));
    }

    int32_t bufSize = w98j_at<int32_t>(file, 376);
    w98j_at<int32_t>(file, 368) = bufSize;
    if (bufSize && !w98j_at<void*>(file, 496)) {
        void* buf = sw_w_141c984c0(off_142BCD7B0[1], bufSize + 1, kSrc, 570, 0);
        w98j_at<void*>(file, 504) = buf;
        if (!buf)
            return 43;
        w98j_at<void*>(file, 496) = buf;
    }

    auto* vt = *reinterpret_cast<uintptr_t**>(file);
    using OpenFn = uint32_t (*)(void*, const void*, void*);
    uint32_t err = reinterpret_cast<OpenFn>(vt[4])(file, name, file + 44);
    if (err) {
        void* alloc = w98j_at<void*>(file, 504);
        if (alloc) {
            sub_141C97A20(off_142BCD7B0[1], alloc, kSrc, 588);
            w98j_at<void*>(file, 504) = nullptr;
            w98j_at<void*>(file, 496) = nullptr;
        }
        return err;
    }

    if (name && (w98j_at<uint32_t>(file, 424) & 2u) != 0) {
        if ((w98j_at<uint32_t>(file, 424) & 4u) != 0) {
            sub_141CDCE40(file + 68, name, 128);
            sub_141CDCFF0(file + 68);
        } else {
            sub_141CA01D0(file + 68, name, 256);
        }
        w98j_at<uint8_t>(file, 323) = 0;
    }

    auto* sys = w98j_at<uint8_t*>(file, 432);
    if (sys) {
        using UserOpenCb = void (*)(const void*, uint32_t, void*, void*, void*);
        auto cb = w98j_at<UserOpenCb>(sys, 38640);
        if (cb)
            cb(name, unicode, file + 44, file + 56, file + 48);
    }

    int32_t finalLen = w98j_at<int32_t>(file, 36);
    if (!finalLen) {
        finalLen = w98j_at<int32_t>(file, 44);
        w98j_at<int32_t>(file, 36) = finalLen;
    }
    w98j_at<int32_t>(file, 40) = finalLen;
    return 0;
}

// 0x141CE8B10 (792B) - FmodCodecFlacTellCallback
int64_t FmodCodecFlacTellCallback(void* decoder, uint64_t* outOffset, void* codecVoid) {
    (void)decoder;
    auto* codec = reinterpret_cast<uint8_t*>(codecVoid);
    uint32_t pos = 0;
    if (sub_141CA3A30(w98j_at<void*>(codec, 480), &pos))
        return 1;
    *outOffset = pos;
    return 0;
}

// 0x141CE9710 (788B) - FmodCodecFsb5Close
int64_t FmodCodecFsb5Close(void* codecVoid) {
    static const char kSrc[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_codec_fsb5.cpp";
    auto* codec = reinterpret_cast<uint8_t*>(codecVoid);

    if (w98j_at<int32_t>(codec, 561) == 15) {
        int32_t numSub = w98j_at<int32_t>(codec, 56);
        auto** table = w98j_at<uint8_t**>(codec, 600);
        int32_t ver = w98j_at<int32_t>(codec, 565);
        for (int32_t i = 0; i < numSub; ++i) {
            uint8_t* entry = table[i];
            if ((entry[0] & 1u) == 0)
                return 25;
            uint32_t off = 8;
            uint32_t hdr = *reinterpret_cast<uint32_t*>(entry + off);
            uint32_t more = hdr & 1u;
            uint32_t sz = (hdr >> 1) & 0xFFFFFFu;
            uint32_t kind = hdr >> 25;
            uint8_t* payload = entry + 12;
            while (kind != 7u && kind != 6u && (kind - 9u) > 2u) {
                off += sz + 4u;
                if (!more)
                    return 25;
                hdr = *reinterpret_cast<uint32_t*>(entry + off);
                more = hdr & 1u;
                sz = (hdr >> 1) & 0xFFFFFFu;
                kind = hdr >> 25;
                payload = entry + off + 4;
            }
            if (ver || *reinterpret_cast<int32_t*>(payload + 12)) {
                int32_t hash = ver ? *reinterpret_cast<int32_t*>(payload) : *reinterpret_cast<int32_t*>(payload + 4);
                uint32_t r = sub_141D26680(hash);
                if (r)
                    return r;
            }
        }
    }

    auto* shared = w98j_at<uint8_t*>(codec, 624);
    if (shared) {
        if (w98j_at<void*>(shared, 88))
            w98j_at<void*>(codec, 600) = nullptr;
        sub_141CA04F0(off_142BCD7B0[9]);
        shared = w98j_at<uint8_t*>(codec, 624);
        int32_t refs = w98j_at<int32_t>(shared, 112);
        if (refs) {
            w98j_at<int32_t>(shared, 112) = refs - 1;
        } else {
            if (w98j_at<void*>(shared, 96))
                sub_141C97A20(off_142BCD7B0[1], w98j_at<void*>(shared, 96), kSrc, 1769);
            if (w98j_at<void*>(shared, 88))
                sub_141C97A20(off_142BCD7B0[1], w98j_at<void*>(shared, 88), kSrc, 1773);
            auto* next = w98j_at<uint8_t*>(shared, 0);
            auto* prev = w98j_at<uint8_t*>(shared, 8);
            w98j_at<uint8_t*>(prev, 0) = next;
            w98j_at<uint8_t*>(next, 8) = prev;
            w98j_at<uint8_t*>(shared, 8) = shared;
            w98j_at<uint8_t*>(shared, 0) = shared;
            w98j_at<void*>(shared, 16) = nullptr;
            sub_141C97A20(off_142BCD7B0[1], shared, kSrc, 1778);
            w98j_at<void*>(codec, 624) = nullptr;
        }
        sub_141CA0570(off_142BCD7B0[9]);
    }

    auto freeField = [&](size_t off, int64_t line) {
        void* p = w98j_at<void*>(codec, off);
        if (p) {
            sub_141C97A20(off_142BCD7B0[1], p, kSrc, line);
            w98j_at<void*>(codec, off) = nullptr;
        }
    };
    freeField(600, 1792);
    freeField(648, 1797);
    freeField(664, 1802);
    freeField(632, 1807);
    if (w98j_at<void*>(codec, 440)) {
        freeField(440, 1812);
        w98j_at<void*>(codec, 432) = nullptr;
    }
    w98j_at<int32_t>(codec, 452) = 0;
    freeField(416, 1819);
    w98j_at<int32_t>(codec, 424) = 0;

    auto releaseSub = [&](size_t off, bool clear416) {
        auto* sc = w98j_at<uint8_t*>(codec, off);
        if (sc) {
            if (clear416)
                w98j_at<void*>(sc, 416) = nullptr;
            w98j_at<void*>(sc, 480) = nullptr;
            auto* vt = *reinterpret_cast<uintptr_t**>(sc);
            using RelFn = void (*)(void*);
            reinterpret_cast<RelFn>(vt[0])(sc);
        }
    };
    releaseSub(496, true);
    releaseSub(512, true);
    releaseSub(520, true);
    releaseSub(528, true);
    releaseSub(672, false);
    return 0;
}

// 0x141D120E0 (783B) - FmodCodecXmTremolo
int64_t FmodCodecXmTremolo(void* chanVoid) {
    auto* ch = reinterpret_cast<uint8_t*>(chanVoid);
    auto* voice = w98j_at<uint8_t*>(ch, 0);
    int8_t pos = w98j_at<int8_t>(ch, 922);
    uint8_t idx = static_cast<uint8_t>(pos) & 0x1Fu;
    uint8_t wave = (w98j_at<uint8_t>(ch, 950) >> 4) & 3u;

    int32_t delta = 0;
    if (wave == 0 || wave == 3)
        delta = byte_142BD6E60[idx];
    else if (wave == 1)
        delta = (pos >= 0) ? static_cast<uint8_t>(8u * idx) : static_cast<uint8_t>(~(8u * idx));
    else if (wave == 2)
        delta = 255;

    delta = (delta * w98j_at<uint8_t>(ch, 924)) >> 6;
    if (pos < 0) {
        int32_t vol = w98j_at<int32_t>(voice, 732);
        if (static_cast<int16_t>(vol - delta) < 0)
            delta = vol;
        w98j_at<int32_t>(voice, 740) = -delta;
    } else {
        int32_t vol = w98j_at<int32_t>(voice, 732);
        w98j_at<int32_t>(voice, 740) = (vol + delta > 64) ? (64 - vol) : delta;
    }

    int8_t nextPos = static_cast<int8_t>(pos + w98j_at<int8_t>(ch, 923));
    if (nextPos > 31)
        nextPos = static_cast<int8_t>(nextPos - 64);
    w98j_at<int8_t>(ch, 922) = nextPos;
    w98j_at<uint8_t>(voice, 724) |= 2u;
    return 0;
}

// 0x141D3CB60 (782B) - FmodChannelReverbInit
int64_t FmodChannelReverbInit(void* chVoid) {
    auto* ch = reinterpret_cast<uint8_t*>(chVoid);
    if (w98j_at<int32_t>(ch, 24) > 0)
        return 0;

    uint32_t res = sub_141D3C810(ch);
    if (res)
        return res;
    if ((w98j_at<uint32_t>(ch, 76) & 0x800u) != 0)
        return 0;

    auto* sys = w98j_at<uint8_t*>(ch, 16);
    res = sub_141D3CB60(ch, sys + 39184);
    if (res)
        return res;
    res = sub_141D3CB60(ch, sys + 42064);
    if (res)
        return res;

    uint8_t* listHead = sys + 42672;
    uint8_t* link = w98j_at<uint8_t*>(sys, 42680);
    uint8_t* cur = link ? (link - 8) : nullptr;
    while (cur != listHead) {
        if (w98j_at<int32_t>(cur, 576) == 1) {
            res = sub_141D3CB60(ch, cur);
            if (res)
                return res;
        }
        uint8_t* nextLink = w98j_at<uint8_t*>(cur, 8);
        cur = nextLink ? (nextLink - 8) : nullptr;
    }
    return 0;
}

// 0x141CF6A00 (780B) - FmodCodecItProcessEnvelope
int64_t FmodCodecItProcessEnvelope(void* codecVoid, void* envVoid, void* voiceVoid, int32_t numPoints,
                                   const uint8_t* points, int32_t flags, int32_t loopStart, int32_t loopEnd,
                                   int32_t susStart, int32_t susEnd, uint8_t dirtyFlag) {
    (void)codecVoid;
    auto* env = reinterpret_cast<uint8_t*>(envVoid);
    auto* voice = reinterpret_cast<uint8_t*>(voiceVoid);

    int32_t idx = w98j_at<int32_t>(env, 4);
    auto pointTick = [&](int32_t i) -> uint16_t {
        uint16_t t = 0;
        std::memcpy(&t, points + 3 * i + 1, 2);
        return t;
    };
    auto pointVal = [&](int32_t i) -> int32_t {
        return static_cast<int8_t>(points[3 * i]);
    };

    if (idx < numPoints) {
        if (w98j_at<int32_t>(env, 0) != pointTick(idx)) {
            int32_t newVal = w98j_at<int32_t>(env, 8) + w98j_at<int32_t>(env, 16);
            w98j_at<int32_t>(env, 8) = newVal;
            if (newVal < 0 && flags == 2)
                w98j_at<int32_t>(env, 8) = 0;
        } else {
            while (idx < numPoints) {
                while (true) {
                    while ((flags & 2) != 0 && idx >= susEnd && !w98j_at<uint8_t>(voice, 852)) {
                        if (susEnd == susStart) {
                            w98j_at<int32_t>(env, 12) = pointVal(idx);
                            return 0;
                        }
                        idx = susStart;
                        w98j_at<int32_t>(env, 4) = idx;
                        w98j_at<int32_t>(env, 0) = static_cast<int32_t>(pointTick(idx)) - 1;
                    }
                    if ((flags & 4) == 0 || idx < loopEnd)
                        break;
                    if (loopEnd <= loopStart) {
                        w98j_at<int32_t>(env, 12) = pointVal(loopStart);
                        return 0;
                    }
                    idx = loopStart;
                    w98j_at<int32_t>(env, 4) = idx;
                    w98j_at<int32_t>(env, 0) = static_cast<int32_t>(pointTick(idx)) - 1;
                }

                if (idx == numPoints - 1) {
                    w98j_at<int32_t>(env, 12) = pointVal(idx);
                    w98j_at<uint8_t>(env, 20) = 1;
                    return 0;
                }

                int32_t dt = static_cast<int32_t>(pointTick(idx + 1)) - static_cast<int32_t>(pointTick(idx));
                int32_t y0 = pointVal(idx) << 16;
                int32_t y1 = pointVal(idx + 1) << 16;
                w98j_at<int32_t>(env, 16) = dt ? ((y1 - y0) / dt) : 0;
                w98j_at<int32_t>(env, 8) = y0;
                ++idx;
                w98j_at<int32_t>(env, 4) = idx;
                if (w98j_at<int32_t>(env, 0) != pointTick(idx))
                    break;
            }
        }
    }

    int32_t curOut = w98j_at<int16_t>(env, 10);
    ++w98j_at<int32_t>(env, 0);
    w98j_at<int32_t>(env, 12) = curOut;
    w98j_at<uint8_t>(voice, 724) |= dirtyFlag;
    return 0;
}

// 0x141D74B50 (774B) - TremorMakeWords
int64_t TremorMakeWords(uint32_t* outWords, const int8_t* lengths, int32_t n, int32_t sparse) {
    uint32_t marker[33]{};
    uint32_t* dst = outWords;

    for (int32_t i = 0; i < n; ++i) {
        int32_t len = lengths[i];
        if (len <= 0) {
            if (!sparse)
                ++dst;
            continue;
        }
        uint32_t entry = marker[len];
        if (len < 32 && (entry >> len) != 0)
            return -1;
        *dst++ = entry;

        int32_t j = len;
        for (; j > 0; --j) {
            if (marker[j] & 1u) {
                if (j == 1)
                    ++marker[1];
                else
                    marker[j] = marker[j - 1] << 1;
                break;
            }
            ++marker[j];
        }
        for (int32_t k = len + 1; k < 33; ++k) {
            if ((marker[k] >> 1) == entry) {
                entry = marker[k];
                marker[k] = marker[k - 1] << 1;
            } else {
                break;
            }
        }
    }

    if (sparse != 1) {
        for (int32_t i = 1; i < 33; ++i) {
            if (marker[i] & (0xFFFFFFFFu >> (32 - i)))
                return -1;
        }
    }

    uint32_t* cur = outWords;
    for (int32_t i = 0; i < n; ++i) {
        int32_t len = lengths[i];
        uint32_t rev = 0;
        for (int32_t b = 0; b < len; ++b)
            rev = (rev << 1) | ((*cur >> b) & 1u);
        if (!sparse || len)
            *cur++ = rev;
    }
    return 0;
}
