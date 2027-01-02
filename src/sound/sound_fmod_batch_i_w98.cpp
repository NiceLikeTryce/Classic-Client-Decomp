#include "wow/sound.h"
#include <cstdint>
#include <cstring>
#include <cmath>
#include <cwchar>

namespace {
template <typename T>
inline T& w98i_at(uint8_t* base, size_t off) {
    return *reinterpret_cast<T*>(base + off);
}
} // namespace

extern "C" {
extern void** off_142BCD7B0;
extern uint64_t qword_143260188;
extern float flt_142BD2B38[];
extern int32_t dword_143299A60;
extern uint8_t unk_142880220[];
extern uint8_t unk_142880230[];
extern uint8_t unk_142880240[];
extern uint8_t unk_142880250[];
extern uint8_t unk_142880268[];

void sub_141CA04F0(void* crit);
void sub_141CA0570(void* crit);
void sub_141C8F1D0(void* subSound, uint32_t index, int64_t flags);
void sub_141C8A8B0(void* buf, int64_t val, uint32_t len);
void sub_141CA15C0(void* sem, int64_t flags);
uint32_t sub_141CA56E0(void* sound, uint32_t pos, uint32_t posType);
uint32_t sub_141CA5480(void* sound);

uint32_t sub_141CA3A30(void* file, uint32_t* outPos);
uint32_t sub_141CA3670(void* file, uint64_t pos, int64_t mode);
uint32_t sub_141CA30C0(void* file, void* dst, uint32_t sz, uint32_t cnt, uint32_t* outRead);
uint32_t sub_141CA0190(const void* a, const char* b, int64_t len);
void* sw_w_141c984c0(void* pool, int32_t size, const char* file, int32_t line, int32_t flags);
void sub_141CA01D0(void* dst, const void* src, int64_t len);

void sub_141CA0A10(int32_t* outTime);
uint32_t sub_141D175E0(void* conn, uint32_t inCh, uint32_t outCh);
void sub_141D1ACD0(void* conn);
void sub_141D1A7E0(void* conn, int32_t unused, uint32_t outCh, int32_t inCh, int32_t mode);
void sub_141D17C70(void* conn, float* outBuf, void* inBuf, uint32_t outCh, int32_t inCh, uint32_t len);
void sub_141C9B4F0(void* dsp, void* buf, uint32_t len, int32_t ch, int64_t flags);

void cfg15_141d40f50(void* out);
uint32_t sub_141D40B70(void* out, void* enumerator);
int32_t sub_141CDCD30(const wchar_t* s);
void sub_141CDCE40(void* dst, const wchar_t* src, uint64_t maxLen);
uint32_t sub_141CDCBF0(void* devId);
void sub_141CDCFF0(void* buf);

void* sub_141C97500(void* pool, int32_t size, const char* file, int32_t line, int32_t a5, int32_t a6);
uint8_t sub_141D64DE0(void* a, void* b, uint64_t unused);
int64_t sub_141C97A20(void* pool, void* ptr, const char* file, int64_t line);
}

// 0x141CA7FC0 (831B) - FmodChannelStreamSetPosition
int64_t FmodChannelStreamSetPosition(void* chVoid, uint64_t pos, uint32_t posType, int8_t fromAsync) {
    auto* ch = reinterpret_cast<uint8_t*>(chVoid);
    if (w98i_at<int8_t>(ch, 76) < 0)
        return 36;
    auto* snd = w98i_at<uint8_t*>(ch, 56);
    if (!snd)
        return 37;
    if (w98i_at<int32_t>(snd, 440) == 7 && !fromAsync)
        return 54;

    uint32_t pcm = static_cast<uint32_t>(pos);
    uint32_t unit = posType;
    if (posType == 1u) {
        pcm = static_cast<uint32_t>(static_cast<int32_t>(static_cast<float>(static_cast<int32_t>(pos)) * 0.001f * w98i_at<float>(snd, 104)));
        unit = 2u;
    } else if (posType == 4u) {
        uint32_t channels = w98i_at<uint32_t>(snd, 96);
        if (channels) {
            int32_t fmt = w98i_at<int32_t>(snd, 40);
            switch (fmt) {
                case 0: pcm = 0; break;
                case 1: pcm = pcm / channels; break;
                case 2: pcm = static_cast<uint32_t>((8ULL * pcm) / 16ULL) / channels; break;
                case 3: pcm = static_cast<uint32_t>((8ULL * pcm) / 24ULL) / channels; break;
                case 4:
                case 5: pcm = static_cast<uint32_t>((8ULL * pcm) / 32ULL) / channels; break;
                case 6: pcm = ((14u * pcm) >> 3) / channels; break;
                case 7: pcm = ((pcm << 6) / 36u) / channels; break;
                case 8:
                case 9: pcm = ((28u * pcm) >> 4) / channels; break;
                default: break;
            }
        }
        unit = 2u;
    } else if (posType == 0x80000u) {
        unit = 1u;
        pcm = 0;
        auto* list = w98i_at<uint32_t*>(snd, 208);
        w98i_at<uint32_t>(snd, 200) = list[2u * static_cast<uint32_t>(pos)];
    }

    bool notPaused = false;
    auto* sys = w98i_at<uint8_t*>(snd, 392);
    if ((w98i_at<uint8_t>(ch, 76) & 0x40u) != 0) {
        sub_141CA04F0(w98i_at<void*>(sys, 40208));
        auto* parent = w98i_at<uint8_t*>(ch, 40);
        if (parent)
            notPaused = (w98i_at<uint8_t>(parent, 276) & 4u) == 0;
        sub_141CA0570(w98i_at<void*>(sys, 40208));
    }

    uint32_t sndFlags = w98i_at<uint32_t>(snd, 80);
    auto** realArr = reinterpret_cast<uint8_t**>(ch + 200);
    int32_t numReal = w98i_at<int32_t>(ch, 192);
    if ((sndFlags & 0x80u) != 0) {
        for (int32_t i = 0; i < numReal; ++i) {
            auto* vt = *reinterpret_cast<uintptr_t**>(realArr[i]);
            using SetPosFn = void (*)(void*, uint32_t, int64_t);
            reinterpret_cast<SetPosFn>(vt[23])(realArr[i], pcm, 2);
        }
        w98i_at<uint32_t>(ch, 148) = pcm;
        w98i_at<uint64_t>(ch, 152) = 0;
        w98i_at<uint32_t>(ch, 84) = pcm;
        w98i_at<uint32_t>(ch, 160) = 0;
        return 0;
    }

    if (unit == 16u) {
        sub_141CA04F0(w98i_at<void*>(sys, 40208));
        if (realArr[0]) {
            auto* vt = *reinterpret_cast<uintptr_t**>(realArr[0]);
            using SetPosFn = void (*)(void*, uint32_t, int64_t);
            reinterpret_cast<SetPosFn>(vt[23])(realArr[0], pcm, 16);
        }
        sub_141CA0570(w98i_at<void*>(sys, 40208));
        return 0;
    }

    if (unit == 2u) {
        uint32_t subIdx = w98i_at<uint32_t>(snd, 200);
        auto* codec = w98i_at<uint8_t*>(snd, 88);
        if (subIdx == w98i_at<uint32_t>(codec, 404) && (sndFlags & 0x10u) == 0 && !notPaused) {
            if (w98i_at<void*>(snd, 208) && w98i_at<void*>(snd, 176)) {
                auto* subSnd = w98i_at<uint8_t*>(snd, 176);
                if (subIdx != w98i_at<uint32_t>(subSnd, 200))
                    sub_141C8F1D0(subSnd, subIdx, 1);
                w98i_at<int32_t>(ch, 116) = 0;
                uint32_t target = w98i_at<uint32_t>(w98i_at<uint8_t*>(snd, 560), 60) + pcm;
                uint32_t accum = 0;
                int32_t count = w98i_at<int32_t>(snd, 216);
                auto* orderList = w98i_at<int32_t*>(snd, 208);
                auto** subArr = w98i_at<uint8_t**>(snd, 168);
                for (int32_t i = 0; i < count; ++i) {
                    int32_t sIdx = orderList[2 * i];
                    auto* entry = subArr[sIdx];
                    if (entry) {
                        uint32_t len = 0;
                        if (w98i_at<void*>(snd, 176)) {
                            uint8_t wf[280]{};
                            using GetWfFn = int64_t (*)(void*, int64_t, void*);
                            auto fn = w98i_at<GetWfFn>(codec, 224);
                            int64_t r = fn(codec ? (codec + 56) : nullptr, sIdx, wf);
                            if (r)
                                return r;
                            std::memcpy(&len, wf + 272, 4);
                        } else {
                            len = w98i_at<uint32_t>(entry, 60);
                        }
                        if (target >= accum && target < accum + len) {
                            w98i_at<int32_t>(ch, 116) = i;
                            return 0;
                        }
                        accum += len;
                    }
                }
            }
            return 0;
        }
    }

    if ((w98i_at<uint32_t>(snd, 44) & 0x10000u) != 0 && !fromAsync) {
        w98i_at<uint32_t>(ch, 76) |= 0x4000u;
        for (int32_t i = 0; i < numReal; ++i) {
            auto* vt = *reinterpret_cast<uintptr_t**>(realArr[i]);
            using PauseFn = void (*)(void*, uint8_t);
            reinterpret_cast<PauseFn>(vt[14])(realArr[i], 1);
        }
        auto* streamBuf = w98i_at<uint8_t*>(snd, 560);
        sub_141C8A8B0(streamBuf, 0, w98i_at<uint32_t>(streamBuf, 60));
        auto* async = w98i_at<uint8_t*>(snd, 432);
        auto* thread = w98i_at<uint8_t*>(async, 2056);
        sub_141CA04F0(w98i_at<void*>(thread, 392));
        w98i_at<int32_t>(snd, 440) = 7;
        auto* parentSnd = w98i_at<uint8_t*>(snd, 192);
        if (parentSnd)
            w98i_at<int32_t>(parentSnd, 440) = 7;
        w98i_at<uint32_t>(async, 2316) = pcm;
        w98i_at<uint32_t>(async, 2320) = unit;
        w98i_at<void*>(async, 2080) = snd;

        auto* head = thread + 368;
        auto* node = async + 2064;
        auto* tail = w98i_at<uint8_t*>(head, 8);
        w98i_at<uint8_t*>(node, 8) = tail;
        w98i_at<uint8_t*>(node, 0) = head;
        w98i_at<uint8_t*>(head, 8) = node;
        w98i_at<uint8_t*>(tail, 0) = node;

        sub_141CA0570(w98i_at<void*>(thread, 392));
        sub_141CA15C0(thread + 24, 0);
        return 0;
    }

    uint8_t wasPaused = 0;
    auto* chSys = w98i_at<uint8_t*>(ch, 16);
    if (!fromAsync) {
        sub_141CA04F0(w98i_at<void*>(chSys, 40216));
        auto* vt = *reinterpret_cast<uintptr_t**>(realArr[0]);
        using GetPauseFn = uint32_t (*)(void*, uint8_t*);
        uint32_t err = reinterpret_cast<GetPauseFn>(vt[15])(realArr[0], &wasPaused);
        if (err) {
            sub_141CA0570(w98i_at<void*>(chSys, 40216));
            return err;
        }
        for (int32_t i = 0; i < numReal; ++i) {
            auto* vt2 = *reinterpret_cast<uintptr_t**>(realArr[i]);
            using PauseFn = void (*)(void*, uint8_t);
            reinterpret_cast<PauseFn>(vt2[14])(realArr[i], 1);
        }
    }

    uint32_t ret = sub_141CA56E0(snd, pcm, unit);
    if (!ret) {
        sub_141CA04F0(w98i_at<void*>(sys, 40208));
        for (int32_t i = 0; i < numReal; ++i) {
            if (realArr[i]) {
                auto* vt = *reinterpret_cast<uintptr_t**>(realArr[i]);
                using SetPosFn = void (*)(void*, uint32_t, int64_t);
                reinterpret_cast<SetPosFn>(vt[23])(realArr[i], 0, 2);
            }
        }
        sub_141CA0570(w98i_at<void*>(sys, 40208));
        w98i_at<uint64_t>(ch, 148) = 0;
        w98i_at<uint32_t>(ch, 84) = pcm;
        w98i_at<uint64_t>(ch, 156) = 0;
        ret = sub_141CA5480(snd);
    }

    if (!fromAsync) {
        for (int32_t i = 0; i < numReal; ++i) {
            auto* vt = *reinterpret_cast<uintptr_t**>(realArr[i]);
            using PauseFn = void (*)(void*, uint8_t);
            reinterpret_cast<PauseFn>(vt[14])(realArr[i], wasPaused);
        }
        sub_141CA0570(w98i_at<void*>(chSys, 40216));
    }
    return ret;
}

// 0x141CE7F00 (814B) - FmodCodecDlsParseChunks
int64_t FmodCodecDlsParseChunks(void* codecVoid, const char* parentChunk, uint32_t chunkSize) {
    static const char kSrc[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_codec_dls.cpp";
    auto* codec = reinterpret_cast<uint8_t*>(codecVoid);
    uint32_t basePos = 0;
    uint32_t res = sub_141CA3A30(w98i_at<void*>(codec, 480), &basePos);
    if (res)
        return res;

    basePos -= 8u;
    uint32_t consumed = 4u;
    while (true) {
        res = sub_141CA3670(w98i_at<void*>(codec, 480), static_cast<uint64_t>(basePos + 8u), 0);
        if (res)
            return res;

        char hdrId[4]{};
        uint32_t subSize = 0;
        uint8_t hdrRaw[8]{};
        res = sub_141CA30C0(w98i_at<void*>(codec, 480), hdrRaw, 1, 8, nullptr);
        if (res)
            return res;
        std::memcpy(hdrId, hdrRaw, 4);
        std::memcpy(&subSize, hdrRaw + 4, 4);

        auto eq = [&](const char* tag) { return sub_141CA0190(hdrId, tag, 4) == 0; };
        if (!eq("vers") && !eq("msyn") && !eq("dlid")) {
            if (eq("colh")) {
                res = sub_141CA30C0(w98i_at<void*>(codec, 480), codec + 496, 4, 1, nullptr);
                if (res) return res;
                void* p = sw_w_141c984c0(off_142BCD7B0[1], 296 * w98i_at<int32_t>(codec, 496), kSrc, 151, 0);
                w98i_at<void*>(codec, 504) = p;
                if (!p) return 43;
            } else if (eq("ptbl")) {
                uint32_t cbSize = 0;
                res = sub_141CA30C0(w98i_at<void*>(codec, 480), &cbSize, 4, 1, nullptr);
                if (res) return res;
                res = sub_141CA30C0(w98i_at<void*>(codec, 480), codec + 512, 4, 1, nullptr);
                if (res) return res;
                void* p1 = sw_w_141c984c0(off_142BCD7B0[1], 296 * w98i_at<int32_t>(codec, 512), kSrc, 178, 0);
                w98i_at<void*>(codec, 64) = p1;
                if (!p1) return 43;
                void* p2 = sw_w_141c984c0(off_142BCD7B0[1], 296 * w98i_at<int32_t>(codec, 512), kSrc, 184, 0);
                w98i_at<void*>(codec, 520) = p2;
                if (!p2) return 43;
            } else if (eq("LIST")) {
                char listType[4]{};
                res = sub_141CA30C0(w98i_at<void*>(codec, 480), listType, 1, 4, nullptr);
                if (res) return res;
                res = static_cast<uint32_t>(FmodCodecDlsParseChunks(codec, listType, subSize));
                if (res) return res;
                if (sub_141CA0190(listType, "wave", 4) == 0)
                    ++w98i_at<int32_t>(codec, 516);
                else if (sub_141CA0190(listType, "ins ", 4) == 0)
                    ++w98i_at<int32_t>(codec, 500);
                else if (sub_141CA0190(listType, "rgn ", 4) == 0)
                    ++w98i_at<int32_t>(codec, 532);
            } else if (eq("insh")) {
                int32_t insIdx = w98i_at<int32_t>(codec, 500);
                auto* insBase = w98i_at<uint8_t*>(codec, 504) + 296LL * insIdx;
                res = sub_141CA30C0(w98i_at<void*>(codec, 480), insBase + 256, 1, 12, nullptr);
                if (res) return res;
                void* rgn = sw_w_141c984c0(off_142BCD7B0[1], 72 * w98i_at<int32_t>(insBase, 256), kSrc, 250, 0);
                w98i_at<void*>(insBase, 272) = rgn;
                if (!rgn) return 43;
                w98i_at<int32_t>(codec, 532) = 0;
            } else if (eq("rgnh") || eq("wlnk")) {
                int32_t insIdx = w98i_at<int32_t>(codec, 500);
                auto* insBase = w98i_at<uint8_t*>(codec, 504) + 296LL * insIdx;
                auto* rgnBase = w98i_at<uint8_t*>(insBase, 272) + 72LL * w98i_at<int32_t>(codec, 532);
                res = sub_141CA30C0(w98i_at<void*>(codec, 480), eq("rgnh") ? rgnBase : (rgnBase + 48), 1, 12, nullptr);
                if (res) return res;
            } else if (eq("wsmp")) {
                uint32_t readLen = (subSize < 36u) ? subSize : 36u;
                if (sub_141CA0190(parentChunk, "wave", 4) == 0) {
                    int32_t wIdx = w98i_at<int32_t>(codec, 516);
                    auto* wInfo = w98i_at<uint8_t*>(codec, 520) + 296LL * wIdx;
                    res = sub_141CA30C0(w98i_at<void*>(codec, 480), wInfo + 260, 1, readLen, nullptr);
                    if (res) return res;
                    if (w98i_at<uint32_t>(wInfo, 276)) {
                        auto* wf = w98i_at<uint8_t*>(codec, 64) + 296LL * wIdx;
                        w98i_at<uint32_t>(wf, 288) = 2;
                        w98i_at<uint32_t>(wf, 280) = w98i_at<uint32_t>(wInfo, 288);
                        w98i_at<uint32_t>(wf, 284) = w98i_at<uint32_t>(wInfo, 288) + w98i_at<uint32_t>(wInfo, 292) - 1u;
                    }
                } else if (sub_141CA0190(parentChunk, "rgn ", 4) == 0) {
                    int32_t insIdx = w98i_at<int32_t>(codec, 500);
                    auto* insBase = w98i_at<uint8_t*>(codec, 504) + 296LL * insIdx;
                    auto* rgnBase = w98i_at<uint8_t*>(insBase, 272) + 72LL * w98i_at<int32_t>(codec, 532);
                    res = sub_141CA30C0(w98i_at<void*>(codec, 480), rgnBase + 12, 1, readLen, nullptr);
                    if (res) return res;
                }
            } else if (eq("art1")) {
                uint32_t artHdr[2]{};
                res = sub_141CA30C0(w98i_at<void*>(codec, 480), artHdr, 1, 8, nullptr);
                if (res) return res;
                if (artHdr[0] > 8u)
                    sub_141CA3670(w98i_at<void*>(codec, 480), artHdr[0] - 8u, 1);
                int32_t insIdx = w98i_at<int32_t>(codec, 500);
                auto* insBase = w98i_at<uint8_t*>(codec, 504) + 296LL * insIdx;
                uint32_t rgnIdx = w98i_at<uint32_t>(codec, 532);
                void* blocks = sw_w_141c984c0(off_142BCD7B0[1], static_cast<int32_t>(12u * artHdr[1]), kSrc, 380, 0);
                if (!blocks) return 43;
                if (rgnIdx < w98i_at<uint32_t>(insBase, 256)) {
                    auto* rgnBase = w98i_at<uint8_t*>(insBase, 272) + 72LL * rgnIdx;
                    w98i_at<void*>(rgnBase, 64) = blocks;
                    w98i_at<uint32_t>(rgnBase, 60) = artHdr[1];
                } else {
                    w98i_at<void*>(insBase, 288) = blocks;
                    w98i_at<uint32_t>(insBase, 280) = artHdr[1];
                }
                res = sub_141CA30C0(w98i_at<void*>(codec, 480), blocks, 1, 12u * artHdr[1], nullptr);
                if (res) return res;
            } else if (eq("fmt ")) {
                uint32_t readLen = (subSize > 40u) ? 40u : subSize;
                uint8_t fmtBuf[40]{};
                res = sub_141CA30C0(w98i_at<void*>(codec, 480), fmtBuf, 1, readLen, nullptr);
                if (res) return res;
                if (subSize > 40u) {
                    res = sub_141CA3670(w98i_at<void*>(codec, 480), subSize - 40u, 1);
                    if (res) return res;
                }
                uint16_t tag = 0, ch = 0, bps = 0, blkAlign = 0;
                uint32_t rate = 0;
                std::memcpy(&tag, fmtBuf + 0, 2);
                std::memcpy(&ch, fmtBuf + 2, 2);
                std::memcpy(&rate, fmtBuf + 4, 4);
                std::memcpy(&blkAlign, fmtBuf + 12, 2);
                std::memcpy(&bps, fmtBuf + 14, 2);
                auto* wf = w98i_at<uint8_t*>(codec, 64) + 296LL * w98i_at<int32_t>(codec, 516);
                if (bps == 4u)
                    w98i_at<int32_t>(wf, 256) = (tag == 26214u) ? 8 : (tag == 30583u ? 6 : 0);
                else if (bps == 8u)
                    w98i_at<int32_t>(wf, 256) = 1;
                else if (bps == 16u)
                    w98i_at<int32_t>(wf, 256) = 2;
                else if (bps == 24u)
                    w98i_at<int32_t>(wf, 256) = 3;
                else if (bps == 32u)
                    w98i_at<int32_t>(wf, 256) = (tag == 1u) ? 4 : (tag == 3u ? 5 : 0);
                w98i_at<uint32_t>(wf, 260) = ch;
                w98i_at<uint32_t>(wf, 264) = rate;
                w98i_at<uint32_t>(wf, 276) = blkAlign;
            } else if (eq("data")) {
                auto* wf = reinterpret_cast<uint32_t*>(w98i_at<uint8_t*>(codec, 64) + 296LL * w98i_at<int32_t>(codec, 516));
                uint32_t ch = wf[65];
                if (ch) {
                    int32_t fmt = static_cast<int32_t>(wf[64]);
                    uint32_t len = 0;
                    switch (fmt) {
                        case 0: len = 0; break;
                        case 1: len = subSize / ch; break;
                        case 2: len = static_cast<uint32_t>((8ULL * subSize) / 16ULL) / ch; break;
                        case 3: len = static_cast<uint32_t>((8ULL * subSize) / 24ULL) / ch; break;
                        case 4:
                        case 5: len = static_cast<uint32_t>((8ULL * subSize) / 32ULL) / ch; break;
                        case 6: len = ((14u * subSize) >> 3) / ch; break;
                        case 7: len = ((subSize << 6) / 36u) / ch; break;
                        case 8:
                        case 9: len = ((28u * subSize) >> 4) / ch; break;
                        default: len = subSize; break;
                    }
                    wf[68] = len;
                }
                auto* wInfo = w98i_at<uint8_t*>(codec, 520) + 296LL * w98i_at<int32_t>(codec, 516);
                res = sub_141CA3A30(w98i_at<void*>(codec, 480), reinterpret_cast<uint32_t*>(wInfo + 256));
                if (res) return res;
            } else if (eq("INAM")) {
                int32_t insIdx = w98i_at<int32_t>(codec, 500);
                if (insIdx < w98i_at<int32_t>(codec, 496)) {
                    auto* dst = w98i_at<uint8_t*>(codec, 504) + 296LL * insIdx;
                    std::memset(dst, 0, 256);
                    res = sub_141CA30C0(w98i_at<void*>(codec, 480), dst, 1, subSize, nullptr);
                    if (res) return res;
                } else {
                    int32_t wIdx = w98i_at<int32_t>(codec, 516);
                    if (wIdx < w98i_at<int32_t>(codec, 512)) {
                        auto* dst = w98i_at<uint8_t*>(codec, 520) + 296LL * wIdx;
                        std::memset(dst, 0, 256);
                        res = sub_141CA30C0(w98i_at<void*>(codec, 480), dst, 1, subSize, nullptr);
                        if (res) return res;
                        sub_141CA01D0(w98i_at<uint8_t*>(codec, 64) + 296LL * wIdx, dst, 256);
                    }
                }
            } else if (!eq("IARL") && !eq("IART") && !eq("ICMS") && !eq("ICMT") &&
                       !eq("ICOP") && !eq("ICRD") && !eq("IENG") && !eq("IGNR") &&
                       !eq("IKEY") && !eq("IMED") && !eq("IPRD") && !eq("ISBJ") &&
                       !eq("ISFT") && !eq("ISRC") && !eq("ISRF") && !eq("ITCH")) {
                sub_141CA3670(w98i_at<void*>(codec, 480), subSize, 1);
            }
        }

        consumed += subSize + 8u;
        basePos += subSize + 8u;
        if (subSize & 1u) {
            ++consumed;
            ++basePos;
        }
        if (consumed >= chunkSize || !consumed)
            return 0;
    }
}

// 0x141D31170 (811B) - FmodMpegSynthWindow16
int64_t FmodMpegSynthWindow16(void* ctxVoid, const float* b0, int32_t bo1, int32_t step, int16_t* outSamples) {
    (void)ctxVoid;
    auto clip16 = [](float v) -> int16_t {
        if (v > 32767.0f) return 32767;
        if (v < -32768.0f) return -32768;
        return static_cast<int16_t>(static_cast<int32_t>(v));
    };

    const float* win = reinterpret_cast<const float*>(qword_143260188) + (16 - bo1);
    const float* curB = b0;
    int16_t* dst = outSamples;

    for (int32_t j = 0; j < 16; ++j) {
        float sum = 0.0f;
        for (int32_t k = 0; k < 16; k += 2)
            sum += win[k] * curB[k] - win[k + 1] * curB[k + 1];
        *dst = clip16(sum * 32767.0f);
        dst += step;
        curB += 16;
        win += 32;
    }

    float midSum = 0.0f;
    for (int32_t k = 0; k < 16; k += 2)
        midSum += win[k] * curB[k];
    *dst = clip16(midSum * 32767.0f);
    dst += step;

    curB -= 16;
    win += 2 * bo1 - 32;
    for (int32_t j = 0; j < 15; ++j) {
        float sum = 0.0f;
        for (int32_t k = 0; k < 16; ++k)
            sum -= win[-(k + 1)] * curB[k];
        *dst = clip16(sum * 32767.0f);
        dst += step;
        curB -= 16;
        win -= 32;
    }
    return 0;
}

// 0x141CA9039 (803B) - FmodDspRead
int64_t FmodDspRead(void* dspVoid, float** outBuf, int32_t* outCh, uint32_t* length, int32_t speakerMode, uint32_t maxCh, int32_t tick) {
    auto* dsp = reinterpret_cast<uint8_t*>(dspVoid);
    auto* sys = w98i_at<uint8_t*>(dsp, 40);
    uint32_t maxLen = w98i_at<uint32_t>(sys, 2028);
    if (*length > maxLen)
        *length = maxLen;

    *outBuf = nullptr;
    *outCh = 0;
    if (w98i_at<int32_t>(dsp, 444) == tick) {
        *outBuf = w98i_at<float*>(dsp, 432);
        *outCh = w98i_at<int32_t>(dsp, 476);
        return 0;
    }

    w98i_at<uint32_t>(dsp, 448) |= 0x10u;
    bool mixed = false;
    int32_t tStart = 0, tEnd = 0;
    if ((w98i_at<uint8_t>(sys, 48) & 0x20u) != 0)
        sub_141CA0A10(&tStart);

    uint32_t ret = 0;
    auto* head = dsp + 88;
    for (auto* node = w98i_at<uint8_t*>(head, 0); node != head; node = w98i_at<uint8_t*>(node, 0)) {
        auto* conn = w98i_at<uint8_t*>(node, 16);
        auto* inputDsp = w98i_at<uint8_t*>(conn, 464);
        if ((w98i_at<uint32_t>(inputDsp, 448) & 0x10Au) == 2u) {
            if ((w98i_at<uint8_t>(w98i_at<uint8_t*>(dsp, 40), 48) & 0x20u) != 0) {
                sub_141CA0A10(&tEnd);
                w98i_at<uint16_t>(dsp, 168) += static_cast<uint16_t>(tEnd - tStart);
            }
            auto* vt = *reinterpret_cast<uintptr_t**>(inputDsp);
            using ReadFn = uint32_t (*)(void*, float**, int32_t*, uint32_t*, int32_t, uint32_t, int32_t);
            ret = reinterpret_cast<ReadFn>(vt[4])(inputDsp, outBuf, outCh, length, speakerMode, maxCh, tick);
            if (ret)
                break;
            if ((w98i_at<uint8_t>(w98i_at<uint8_t*>(dsp, 40), 48) & 0x20u) != 0)
                sub_141CA0A10(&tStart);

            bool needMix = false;
            if ((w98i_at<uint8_t>(inputDsp, 448) & 0x10u) == 0) {
                w98i_at<uint32_t>(dsp, 448) &= ~0x10u;
                int32_t fixedCh = w98i_at<int32_t>(dsp, 220);
                if (w98i_at<int32_t>(dsp, 136) > 1 ||
                    w98i_at<float>(conn, 484) != 1.0f ||
                    (w98i_at<int32_t>(dsp, 356) == 9 && *outCh != static_cast<int32_t>(maxCh)) ||
                    (w98i_at<uint16_t>(conn, 482) && sub_141D175E0(conn, static_cast<uint32_t>(*outCh), maxCh)) ||
                    (w98i_at<void*>(dsp, 248) && fixedCh != 0 && fixedCh != *outCh)) {
                    needMix = true;
                }
            }

            if (needMix) {
                if (!w98i_at<uint16_t>(conn, 482)) {
                    if ((static_cast<int32_t>(maxCh) == *outCh || !*outCh) && w98i_at<float>(conn, 484) == 1.0f)
                        sub_141D1ACD0(conn);
                    else
                        sub_141D1A7E0(conn, 0, maxCh, *outCh, speakerMode);
                    w98i_at<uint16_t>(conn, 482) = 1;
                }
                if (!mixed)
                    std::memset(w98i_at<void*>(dsp, 432), 0, 4ULL * (*length) * maxCh);
                sub_141D17C70(conn, w98i_at<float*>(dsp, 432), *outBuf, maxCh, *outCh, *length);
                mixed = true;
            } else if (w98i_at<uint16_t>(conn, 480)) {
                int16_t rows = w98i_at<int16_t>(conn, 72);
                int16_t cols = w98i_at<int16_t>(conn, 74);
                float vol = w98i_at<float>(conn, 484);
                for (int16_t r = 0; r < rows; ++r) {
                    auto* dstRow = w98i_at<float*>(conn, 208 + 8 * r);
                    auto* srcRow = w98i_at<float*>(conn, 80 + 8 * r);
                    auto* deltaRow = w98i_at<int32_t*>(conn, 336 + 8 * r);
                    for (int16_t c = 0; c < cols; ++c) {
                        dstRow[c] = srcRow[c] * vol;
                        deltaRow[c] = 0;
                    }
                }
                w98i_at<uint16_t>(conn, 480) = 0;
            }
        } else {
            w98i_at<uint32_t>(inputDsp, 448) |= 0x10u;
        }
        w98i_at<int32_t>(inputDsp, 444) = tick;
    }

    if (mixed) {
        *outBuf = w98i_at<float*>(dsp, 432);
        *outCh = static_cast<int32_t>(maxCh);
    }

    using DspCb = void (*)(void*, float*, float*, uint32_t, int32_t, int32_t);
    auto readCb = w98i_at<DspCb>(dsp, 248);
    if (readCb && (w98i_at<uint8_t>(dsp, 448) & 4u) == 0) {
        float* inBuf = *outBuf;
        auto* scratch = w98i_at<float*>(w98i_at<uint8_t*>(dsp, 40), 2040);
        if (inBuf == w98i_at<float*>(dsp, 432)) {
            if (inBuf)
                std::memcpy(scratch, inBuf, 4ULL * (*length) * (*outCh));
            inBuf = scratch;
        } else if (!inBuf) {
            inBuf = scratch;
        }
        int32_t fixedCh = w98i_at<int32_t>(dsp, 220);
        if (fixedCh) {
            *outCh = fixedCh;
            std::memset(inBuf, 0, 4ULL * fixedCh * (*length));
        } else if (!*outCh) {
            *outCh = static_cast<int32_t>(maxCh);
        }
        if ((w98i_at<uint8_t>(dsp, 448) & 0x10u) != 0)
            std::memset(inBuf, 0, 4ULL * (*length) * (*outCh));
        float* dspOut = w98i_at<float*>(dsp, 432);
        if (dspOut) {
            w98i_at<void*>(dsp, 56) = dsp;
            readCb(dsp + 56, inBuf, dspOut, *length, *outCh, *outCh);
        }
        *outBuf = w98i_at<float*>(dsp, 432);
        w98i_at<uint32_t>(dsp, 448) &= ~0x10u;
    }

    if (w98i_at<int32_t>(dsp, 140) > 1 && w98i_at<int32_t>(dsp, 356) != 11 && (w98i_at<uint8_t>(dsp, 448) & 0x10u) == 0) {
        if (!mixed && *outBuf != w98i_at<float*>(dsp, 432)) {
            size_t bytes = 4ULL * (*length) * (*outCh);
            if (*outBuf)
                std::memcpy(w98i_at<void*>(dsp, 432), *outBuf, bytes);
            else
                std::memset(w98i_at<void*>(dsp, 432), 0, bytes);
            *outBuf = w98i_at<float*>(dsp, 432);
        }
        w98i_at<int32_t>(dsp, 476) = *outCh;
    }

    auto* histBuf = w98i_at<uint8_t*>(dsp, 464);
    if (histBuf) {
        if (!*outCh)
            *outCh = static_cast<int32_t>(maxCh);
        uint32_t rem = *length;
        auto* srcPtr = reinterpret_cast<uint8_t*>(*outBuf);
        uint32_t hPos = w98i_at<uint32_t>(dsp, 472);
        while (rem) {
            uint32_t chunk = (hPos + rem <= 0x4000u) ? rem : (0x4000u - hPos);
            size_t bytes = 4ULL * chunk * (*outCh);
            uint8_t* dstPtr = histBuf + 4ULL * hPos * (*outCh);
            if (*outBuf)
                std::memcpy(dstPtr, srcPtr, bytes);
            else
                std::memset(dstPtr, 0, bytes);
            hPos += chunk;
            rem -= chunk;
            srcPtr += bytes;
            if (hPos >= 0x4000u)
                hPos = 0;
            w98i_at<uint32_t>(dsp, 472) = hPos;
        }
    }

    if ((w98i_at<uint8_t>(w98i_at<uint8_t*>(dsp, 40), 48) & 0x20u) != 0) {
        sub_141CA0A10(&tEnd);
        w98i_at<uint16_t>(dsp, 168) += static_cast<uint16_t>(tEnd - tStart);
        int32_t dspType = w98i_at<int32_t>(dsp, 356);
        if (dspType != 9)
            sub_141C9B4F0(dsp, *outBuf, *length, *outCh, 0);
        if (((dspType - 9) & 0xFFFFFFFD) != 0)
            w98i_at<uint32_t>(dsp, 166) = w98i_at<uint16_t>(dsp, 168);
    }
    return ret;
}

// 0x141D415C0 (800B) - FmodOutputWasapiEnumerate
int64_t FmodOutputWasapiEnumerate(void* outVoid) {
    static const char kSrc[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\win\\src\\fmod_output_wasapi.cpp";
    auto* out = reinterpret_cast<uint8_t*>(outVoid);
    off_142BCD7B0 = w98i_at<void**>(out, 48);
    if (w98i_at<uint8_t>(out, 88))
        return 0;

    cfg15_141d40f50(out);

    void* enumerator = nullptr;
    void* collection = nullptr;
    void* device = nullptr;
    void* propStore = nullptr;
    uint32_t count = 0;

    auto releaseCom = [](void*& p) {
        if (p) {
            auto* vt = *reinterpret_cast<uintptr_t**>(p);
            using RelFn = void (*)(void*);
            reinterpret_cast<RelFn>(vt[2])(p);
            p = nullptr;
        }
    };

    uint32_t err = sub_141D40B70(out, enumerator);
    if (err) {
        releaseCom(enumerator);
        return err;
    }

    if (enumerator) {
        auto* vtEnum = *reinterpret_cast<uintptr_t**>(enumerator);
        using EnumFn = int32_t (*)(void*, int64_t, int64_t, void**);
        if (reinterpret_cast<EnumFn>(vtEnum[3])(enumerator, 2, 1, &collection) < 0) {
            releaseCom(enumerator);
            return 60;
        }
        auto* vtCol = *reinterpret_cast<uintptr_t**>(collection);
        using CntFn = int32_t (*)(void*, uint32_t*);
        if (reinterpret_cast<CntFn>(vtCol[3])(collection, &count) < 0) {
            releaseCom(collection);
            releaseCom(enumerator);
            return 60;
        }
    }

    for (uint32_t i = 0; i < count; ++i) {
        wchar_t nameBuf[256]{};
        uint8_t utf8Buf[512]{};
        void* devId = nullptr;
        void* endpoint = nullptr;
        int32_t dataFlow = 2;

        auto* vtCol = *reinterpret_cast<uintptr_t**>(collection);
        using ItemFn = int32_t (*)(void*, uint32_t, void**);
        if (reinterpret_cast<ItemFn>(vtCol[4])(collection, i, &device) < 0) {
            releaseCom(propStore); releaseCom(device); releaseCom(collection); releaseCom(enumerator);
            return 60;
        }
        auto* vtDev = *reinterpret_cast<uintptr_t**>(device);
        using OpenPropFn = int32_t (*)(void*, uint32_t, void**);
        if (reinterpret_cast<OpenPropFn>(vtDev[4])(device, 0, &propStore) < 0) {
            releaseCom(propStore); releaseCom(device); releaseCom(collection); releaseCom(enumerator);
            return 60;
        }

        uint64_t pv1[3]{}, pv2[3]{};
        auto* vtProp = *reinterpret_cast<uintptr_t**>(propStore);
        using GetValFn = int32_t (*)(void*, void*, void*);
        if (reinterpret_cast<GetValFn>(vtProp[5])(propStore, unk_142880250, pv1) < 0 ||
            reinterpret_cast<GetValFn>(vtProp[5])(propStore, unk_142880268, pv2) < 0) {
            releaseCom(propStore); releaseCom(device); releaseCom(collection); releaseCom(enumerator);
            return 60;
        }

        std::swprintf(nameBuf, 256, L"%ls (%ls)",
                      reinterpret_cast<const wchar_t*>(pv1[1]),
                      reinterpret_cast<const wchar_t*>(pv2[1]));

        using QiFn = void (*)(void*, void*, void**);
        reinterpret_cast<QiFn>(vtDev[0])(device, unk_142880240, &endpoint);
        if (endpoint) {
            auto* vtEp = *reinterpret_cast<uintptr_t**>(endpoint);
            using FlowFn = void (*)(void*, int32_t*);
            reinterpret_cast<FlowFn>(vtEp[3])(endpoint, &dataFlow);
        }
        using GetIdFn = int32_t (*)(void*, void**);
        if (reinterpret_cast<GetIdFn>(vtDev[5])(device, &devId) < 0) {
            releaseCom(endpoint); releaseCom(propStore); releaseCom(device); releaseCom(collection); releaseCom(enumerator);
            return 60;
        }

        if ((dataFlow & 0xFFFFFFFD) == 0 && w98i_at<int32_t>(out, 592) < 32 &&
            (!w98i_at<void*>(out, 600) || sub_141CDCBF0(devId))) {
            int32_t idx = w98i_at<int32_t>(out, 592);
            int32_t len = sub_141CDCD30(nameBuf);
            void* mem = sw_w_141c984c0(off_142BCD7B0[1], 2 * len + 2, kSrc, 336, 0);
            if (!mem) {
                releaseCom(endpoint); releaseCom(propStore); releaseCom(device); releaseCom(collection); releaseCom(enumerator);
                return 43;
            }
            w98i_at<void*>(out, 16 * (idx + 38)) = mem;
            sub_141CDCE40(mem, nameBuf, static_cast<uint64_t>(sub_141CDCD30(nameBuf)));
            if (reinterpret_cast<GetIdFn>(vtDev[5])(device, reinterpret_cast<void**>(out + 600 + 16 * idx)) < 0) {
                releaseCom(endpoint); releaseCom(propStore); releaseCom(device); releaseCom(collection); releaseCom(enumerator);
                return 60;
            }
            w98i_at<int32_t>(out, 592) = idx + 1;
        }

        if (static_cast<uint32_t>(dataFlow - 1) <= 1u && w98i_at<int32_t>(out, 1924) < 32 &&
            (!w98i_at<void*>(out, 1928) || sub_141CDCBF0(devId))) {
            int32_t idx = w98i_at<int32_t>(out, 1924);
            int32_t len = sub_141CDCD30(nameBuf);
            void* mem = sw_w_141c984c0(off_142BCD7B0[1], 2 * len + 2, kSrc, 349, 0);
            if (!mem) {
                releaseCom(endpoint); releaseCom(propStore); releaseCom(device); releaseCom(collection); releaseCom(enumerator);
                return 43;
            }
            w98i_at<void*>(out, 16 * (idx + 121)) = mem;
            sub_141CDCE40(mem, nameBuf, static_cast<uint64_t>(sub_141CDCD30(nameBuf)));
            if (reinterpret_cast<GetIdFn>(vtDev[5])(device, reinterpret_cast<void**>(out + 1928 + 16 * idx)) < 0) {
                releaseCom(endpoint); releaseCom(propStore); releaseCom(device); releaseCom(collection); releaseCom(enumerator);
                return 60;
            }
            w98i_at<int32_t>(out, 1924) = idx + 1;
        }

        sub_141CDCE40(utf8Buf, nameBuf, 255);
        sub_141CDCFF0(utf8Buf);
        releaseCom(endpoint);
        releaseCom(propStore);
        releaseCom(device);
    }

    releaseCom(collection);
    releaseCom(enumerator);
    w98i_at<uint8_t>(out, 88) = 1;
    return 0;
}

// 0x141D0E5A0 (799B) - FmodCodecVagRead
int64_t FmodCodecVagRead(void* codecVoid, void* outBufVoid, int32_t sizeBytes, uint32_t* outRead) {
    auto* codec = reinterpret_cast<uint8_t*>(codecVoid);
    auto* outBase = reinterpret_cast<uint8_t*>(outBufVoid);
    int32_t rem = sizeBytes;
    int32_t ch = 0;

    while (rem) {
        uint8_t block[16]{};
        uint32_t res = sub_141CA30C0(w98i_at<void*>(codec, 480), block, 16, 1, nullptr);
        if (res)
            return res;

        int32_t shift = block[0] & 0xF;
        uint32_t predict = block[0] >> 4;
        float samples[28]{};
        for (int32_t i = 0; i < 14; ++i) {
            uint8_t b = block[2 + i];
            int32_t lo = static_cast<int32_t>(static_cast<int16_t>((b & 0x0F) << 12)) >> shift;
            int32_t hi = static_cast<int32_t>(static_cast<int16_t>((b & 0xF0) << 8)) >> shift;
            samples[2 * i] = static_cast<float>(lo);
            samples[2 * i + 1] = static_cast<float>(hi);
        }

        float f0 = flt_142BD2B38[2 * predict];
        float f1 = flt_142BD2B38[2 * predict + 1];
        auto* wf = w98i_at<uint8_t*>(codec, 64);
        int32_t numCh = w98i_at<int32_t>(wf, 260);
        auto* dst = reinterpret_cast<int16_t*>(outBase) + ch;
        float& s1 = w98i_at<float>(codec, 848 + 8 * ch);
        float& s2 = w98i_at<float>(codec, 852 + 8 * ch);

        for (int32_t i = 0; i < 28; ++i) {
            float val = samples[i] + f0 * s1 + f1 * s2;
            s2 = s1;
            s1 = val;
            *dst = static_cast<int16_t>(static_cast<int32_t>(val + 0.5f));
            dst += numCh;
        }

        *outRead += 56u;
        rem -= 56;
        if (++ch >= numCh) {
            ch = 0;
            outBase += 56LL * numCh;
        }
    }
    return 0;
}

// 0x141D661B0 (796B) - FmodRsaMpuintModulo
int64_t FmodRsaMpuintModulo(void* aVoid, void* bVoid) {
    static const char kSrc[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\lib\\rsa\\mpuint.cpp";
    auto* a = reinterpret_cast<uint8_t*>(aVoid);
    auto* b = reinterpret_cast<uint8_t*>(bVoid);
    uint32_t lenA = w98i_at<uint32_t>(a, 8);

    auto* q = reinterpret_cast<uint16_t*>(sub_141C97500(off_142BCD7B0[1], static_cast<int32_t>(4u * lenA), kSrc, 29, 0, 0));
    if (!q) {
        dword_143299A60 = 43;
        return 0;
    }
    uint32_t lenCopy = w98i_at<uint32_t>(a, 8);
    auto* dividend = reinterpret_cast<uint16_t*>(sub_141C97500(off_142BCD7B0[1], static_cast<int32_t>(4u * lenCopy), kSrc, 29, 0, 0));
    if (!dividend) {
        dword_143299A60 = 43;
        return sub_141C97A20(off_142BCD7B0[1], q, kSrc, 21);
    }

    auto* aVal = w98i_at<uint16_t*>(a, 0);
    auto* bVal = w98i_at<uint16_t*>(b, 0);
    for (uint32_t i = 0; i < lenCopy; ++i)
        dividend[i] = aVal[i];

    uint32_t lenB = w98i_at<uint32_t>(b, 8);
    bool bNonZero = false;
    for (uint32_t i = 0; i < lenB; ++i) {
        if (bVal[i]) {
            bNonZero = true;
            break;
        }
    }

    if (!bNonZero) {
        dword_143299A60 = 33;
    } else {
        for (uint32_t i = 0; i < lenA; ++i) {
            aVal[i] = 0;
            q[i] = 0;
        }
        for (uint32_t w = lenCopy; w > 0; --w) {
            uint16_t word = dividend[w - 1];
            for (int32_t bit = 15; bit >= 0; --bit) {
                uint32_t carry = (word >> bit) & 1u;
                for (uint32_t i = 0; i < lenA; ++i) {
                    uint32_t v = (static_cast<uint32_t>(aVal[i]) << 1) | carry;
                    aVal[i] = static_cast<uint16_t>(v);
                    carry = v >> 16;
                }
                if (carry)
                    dword_143299A60 = 33;

                if (sub_141D64DE0(b, a, lenA)) {
                    uint32_t qCarry = 1;
                    for (uint32_t i = 0; i < lenA; ++i) {
                        uint32_t v = (static_cast<uint32_t>(q[i]) << 1) | qCarry;
                        q[i] = static_cast<uint16_t>(v);
                        qCarry = v >> 16;
                    }
                    if (qCarry)
                        dword_143299A60 = 33;

                    uint32_t borrow = 0;
                    for (uint32_t i = 0; i < lenA; ++i) {
                        uint32_t bv = (i < lenB) ? bVal[i] : 0u;
                        uint32_t sub = bv + borrow;
                        uint32_t av = aVal[i];
                        borrow = (av < sub) ? 1u : 0u;
                        aVal[i] = static_cast<uint16_t>(av - sub);
                    }
                    if (borrow) {
                        dword_143299A60 = 33;
                    } else {
                        for (uint32_t i = lenA; i < lenB; ++i) {
                            if (bVal[i]) {
                                dword_143299A60 = 33;
                                break;
                            }
                        }
                    }
                } else {
                    uint32_t qCarry = 0;
                    for (uint32_t i = 0; i < lenA; ++i) {
                        uint32_t v = (static_cast<uint32_t>(q[i]) << 1) | qCarry;
                        q[i] = static_cast<uint16_t>(v);
                        qCarry = v >> 16;
                    }
                    if (qCarry)
                        dword_143299A60 = 33;
                }
            }
        }
    }

    sub_141C97A20(off_142BCD7B0[1], dividend, kSrc, 21);
    return sub_141C97A20(off_142BCD7B0[1], q, kSrc, 21);
}
