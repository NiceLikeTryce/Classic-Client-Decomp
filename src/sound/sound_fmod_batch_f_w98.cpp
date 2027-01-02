#include "wow/sound.h"
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <cmath>
#include <vector>

namespace {
template <typename T>
inline T& w98f_at(uint8_t* base, size_t off) {
    return *reinterpret_cast<T*>(base + off);
}
inline uint32_t w98f_bitrev32(uint32_t v) {
    v = ((v >> 1) & 0x55555555u) | ((v & 0x55555555u) << 1);
    v = ((v >> 2) & 0x33333333u) | ((v & 0x33333333u) << 2);
    v = ((v >> 4) & 0x0F0F0F0Fu) | ((v & 0x0F0F0F0Fu) << 4);
    v = ((v >> 8) & 0x00FF00FFu) | ((v & 0x00FF00FFu) << 8);
    return (v >> 16) | (v << 16);
}
inline int16_t w98f_clamp_s16(float v) {
    if (v > 32767.0f) return 0x7FFF;
    if (v < -32768.0f) return static_cast<int16_t>(0x8000);
    return static_cast<int16_t>(static_cast<int32_t>(v));
}
} // namespace

extern "C" {
int64_t sub_141C81D00(void* sys, int32_t* outNumListeners);
int64_t sub_141C826D0(void* sys, uint32_t idx, void** outListener);
int64_t sub_141C81D50(void* sys, float* doppler, float* distFactor, float* rolloff);

int64_t sub_141CA3A30(void* file, uint32_t* outPos);
int64_t sub_141CA3670(void* file, int64_t pos, int64_t mode);
uint32_t sub_141CA30C0(void* file, void* dst, uint32_t sz, uint32_t cnt, uint32_t* outRead);
int32_t sub_141CA0190(const void* a, const char* b, int64_t n);
void sub_141C97A20(void* pool, void* ptr, const char* file, int64_t line);
void* sw_w_141c984c0(void* pool, int32_t size, const char* file, int32_t line, int32_t flags);
extern void* off_142BCD7B0[];

int32_t sub_141D73DC0(uint32_t* outCodes, const uint8_t* lengths, uint32_t entries, uint32_t used);
int sub_141D6F730(const void* a, const void* b);
void* sub_141D26E00(uint64_t align, uint64_t size);
void* sub_141D26DB0(uint64_t size);
void* sub_141D26D50(uint64_t n, uint64_t sz);
void sub_1404FFA10(void* dst, int val, uint64_t n);

extern float* qword_143260188;
uint32_t cfg20_141d1bee0();
}

// 0x141C90DB0 (982B) - FmodChannelUpdate3dRolloffAndDoppler
int64_t FmodChannelUpdate3dRolloffAndDoppler(void* chVoid) {
    auto* ch = reinterpret_cast<uint8_t*>(chVoid);
    float rolloffVol = 1.0f;
    float dopplerPitch = 1.0f;
    float coneVol = 1.0f;

    int32_t numReal = w98f_at<int32_t>(ch, 136);
    auto** realList = reinterpret_cast<uint8_t**>(ch + 144);
    for (int32_t r = 0; r < numReal; ++r) {
        if (w98f_at<uint8_t>(realList[r], 72) & 8u) continue;
        int32_t numListeners = 0;
        int64_t err = sub_141C81D00(w98f_at<void*>(ch, 128), &numListeners);
        if (err) return err;
        float minDist = 3.4028234e38f;

        for (int32_t li = 0; li < numListeners; ++li) {
            void* listenerVoid = nullptr;
            err = sub_141C826D0(w98f_at<void*>(ch, 128), static_cast<uint32_t>(li), &listenerVoid);
            if (err) return err;
            auto* listener = reinterpret_cast<uint8_t*>(listenerVoid);
            if ((w98f_at<uint8_t>(ch, 276) & 0x10u) == 0 && !w98f_at<uint8_t>(listener, 108))
                return 0;

            float dopplerScale = 0.0f, distFactor = 0.0f, rolloffScale = 0.0f;
            err = sub_141C81D50(w98f_at<void*>(ch, 128), &dopplerScale, &distFactor, &rolloffScale);
            if (err) return err;
            float effDoppler = dopplerScale * w98f_at<float>(ch, 652);

            float dx, dy, dz;
            auto* lf = reinterpret_cast<float*>(listener);
            if (w98f_at<uint32_t>(realList[r], 72) & 0x40000u) {
                dx = w98f_at<float>(ch, 532);
                dy = w98f_at<float>(ch, 536);
                dz = w98f_at<float>(ch, 540);
            } else {
                dx = w98f_at<float>(ch, 532) - lf[0];
                dy = w98f_at<float>(ch, 536) - lf[1];
                dz = w98f_at<float>(ch, 540) - lf[2];
            }
            auto* sys = w98f_at<uint8_t*>(ch, 128);
            if (w98f_at<uint8_t>(sys, 48) & 2u) dz = -dz;

            float dist = std::sqrt(dx * dx + dy * dy + dz * dz);
            if (dist < minDist) {
                minDist = dist;
                w98f_at<float>(ch, 556) = dist;
                using RolloffCb = float (*)(uint32_t, float);
                auto cb = w98f_at<RolloffCb>(sys, 37816);
                if (cb) {
                    auto* chHandle = w98f_at<uint8_t*>(realList[r], 40);
                    rolloffVol = cb(w98f_at<uint32_t>(chHandle, 272), dist);
                } else {
                    uint32_t mode = w98f_at<uint32_t>(realList[r], 72);
                    if (mode & 0x4000000u) {
                        auto* pts = w98f_at<float*>(ch, 632);
                        int32_t numPts = w98f_at<int32_t>(ch, 640);
                        if (pts && numPts > 0) {
                            if (dist >= pts[3 * (numPts - 1)]) {
                                rolloffVol = pts[3 * (numPts - 1) + 1];
                            } else {
                                rolloffVol = 1.0f;
                                for (int32_t p = 1; p < numPts; ++p) {
                                    float x0 = pts[3 * (p - 1)];
                                    float x1 = pts[3 * p];
                                    if (dist >= x0 && dist < x1) {
                                        float t = (dist - x0) / (x1 - x0);
                                        rolloffVol = (1.0f - t) * pts[3 * (p - 1) + 1] + t * pts[3 * p + 1];
                                        break;
                                    }
                                }
                            }
                        } else {
                            rolloffVol = 1.0f;
                        }
                    } else {
                        float dMin = w98f_at<float>(ch, 560);
                        uint32_t rollMode = mode & 0x4700000u;
                        rolloffVol = 1.0f;
                        if (dist > dMin) {
                            float dMax = w98f_at<float>(ch, 564);
                            float clamped = std::fmin(dMax, dist);
                            if (rollMode == 0x200000u || rollMode == 0x400000u) {
                                rolloffVol = (dMin >= dMax) ? 1.0f : ((dMax - clamped) / (dMax - dMin));
                                if (rollMode != 0x200000u) rolloffVol *= rolloffVol;
                            } else if (rollMode != 0x4000000u && clamped > 0.0f) {
                                float rs = 1.0f;
                                sub_141C81D50(sys, nullptr, nullptr, &rs);
                                float dm = w98f_at<float>(ch, 560);
                                if (clamped > dm && rs != 1.0f) clamped = (clamped - dm) * rs + dm;
                                rolloffVol = dm / clamped;
                            }
                        }
                    }
                }
                rolloffVol = std::fmin(std::fmax(rolloffVol, 0.0f), 1.0f);

                float outCone = w98f_at<float>(ch, 576);
                float inCone = w98f_at<float>(ch, 572);
                if (outCone < 360.0f || inCone < 360.0f) {
                    float curD = w98f_at<float>(ch, 556);
                    float angleDeg = 0.0f;
                    if (curD > 0.0f) {
                        float oz = w98f_at<float>(ch, 592);
                        if (w98f_at<uint8_t>(sys, 48) & 2u) oz = -oz;
                        float invD = 1.0f / curD;
                        float dot = -((invD * dy) * w98f_at<float>(ch, 588) +
                                      (invD * dx) * w98f_at<float>(ch, 584) +
                                      (invD * dz) * oz);
                        dot = std::fmin(std::fmax(dot, -1.0f), 1.0f);
                        angleDeg = std::acos(dot) * 57.295776f * 2.0f;
                    }
                    if (angleDeg < inCone) {
                        coneVol = 1.0f;
                    } else if (angleDeg < outCone) {
                        float t = (angleDeg - inCone) / (outCone - inCone);
                        coneVol = w98f_at<float>(ch, 580) * t + (1.0f - t);
                    } else {
                        coneVol = w98f_at<float>(ch, 580);
                    }
                }
            }

            if (effDoppler > 0.0f && numListeners == 1) {
                float vx, vy, vz, px, py, pz;
                if (w98f_at<uint32_t>(realList[r], 72) & 0x40000u) {
                    vx = w98f_at<float>(ch, 544); vy = w98f_at<float>(ch, 548); vz = w98f_at<float>(ch, 552);
                    px = w98f_at<float>(ch, 532); py = w98f_at<float>(ch, 536); pz = w98f_at<float>(ch, 540);
                } else {
                    vx = w98f_at<float>(ch, 544) - lf[6]; vy = w98f_at<float>(ch, 548) - lf[7]; vz = w98f_at<float>(ch, 552) - lf[8];
                    px = w98f_at<float>(ch, 532) - lf[0]; py = w98f_at<float>(ch, 536) - lf[1]; pz = w98f_at<float>(ch, 540) - lf[2];
                }
                float len = std::sqrt(px * px + py * py + pz * pz);
                float relVel = (len > 0.0f) ? ((px * vx + py * vy + pz * vz) / len) : 0.0f;
                float c = distFactor * 340.0f;
                dopplerPitch = (c - relVel * effDoppler) / c;
            }
            dopplerPitch = std::fmax(dopplerPitch, 0.000001f);
        }
    }

    w98f_at<float>(ch, 524) = rolloffVol;
    w98f_at<float>(ch, 568) = coneVol;
    w98f_at<float>(ch, 528) = dopplerPitch;
    return 0;
}

// 0x141D31570 (942B) - FmodCodecWavRiffParseChunks
int64_t FmodCodecWavRiffParseChunks(void* codecVoid, uint32_t maxChunkSize) {
    auto* codec = reinterpret_cast<uint8_t*>(codecVoid);
    bool stopAtData = false;
    uint32_t filePos = 0;
    int64_t res = sub_141CA3A30(w98f_at<void*>(codec, 480), &filePos);
    if (res) return res;

    filePos -= 8u;
    uint32_t consumed = 4u;
    uint32_t err = static_cast<uint32_t>(sub_141CA3670(w98f_at<void*>(codec, 480), filePos + 8u, 0));
    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_codec_wav_riff.cpp";

    while (!err) {
        struct ChunkHdr { char id[4]; uint32_t size; } hdr{};
        err = sub_141CA30C0(w98f_at<void*>(codec, 480), &hdr, 1, 8, nullptr);
        if (err) break;

        if (!sub_141CA0190(hdr.id, "fmt ", 4)) {
            int32_t allocSz = (hdr.size < 40u) ? 40 : static_cast<int32_t>(hdr.size);
            void* fmtBuf = sw_w_141c984c0(off_142BCD7B0[1], allocSz, kSrc, 73, 0);
            w98f_at<void*>(codec, 608) = fmtBuf;
            if (!fmtBuf) return 43;
            err = sub_141CA30C0(w98f_at<void*>(codec, 480), fmtBuf, 1, hdr.size, nullptr);
            if (err) break;
        } else if (!sub_141CA0190(hdr.id, "cue ", 4)) {
            err = sub_141CA30C0(w98f_at<void*>(codec, 480), codec + 544, 4, 1, nullptr);
            int32_t numCues = w98f_at<int32_t>(codec, 544);
            if (numCues) {
                if (w98f_at<void*>(codec, 552))
                    sub_141C97A20(off_142BCD7B0[1], w98f_at<void*>(codec, 552), kSrc, 120);
                auto* cueArr = reinterpret_cast<uint8_t*>(sw_w_141c984c0(off_142BCD7B0[1], 316 * numCues, kSrc, 123, 0));
                w98f_at<void*>(codec, 552) = cueArr;
                if (!cueArr) return 43;
                for (int32_t i = 0; i < w98f_at<int32_t>(codec, 544); ++i) {
                    uint8_t* ent = w98f_at<uint8_t*>(codec, 552) + 316ull * i;
                    uint8_t rawCue[24]{};
                    err = sub_141CA30C0(w98f_at<void*>(codec, 480), rawCue, 1, 24, nullptr);
                    if (err) break;
                    w98f_at<void*>(ent, 32) = ent + 60;
                    int32_t sampleOff = w98f_at<int32_t>(rawCue, 20);
                    w98f_at<int32_t>(ent, 48) = (sampleOff < 0) ? 0 : sampleOff;
                    w98f_at<uint16_t>(ent, 54) = w98f_at<uint16_t>(rawCue, 0);
                }
            }
        } else if (!sub_141CA0190(hdr.id, "fact", 4)) {
            uint32_t samples = 0;
            err = sub_141CA30C0(w98f_at<void*>(codec, 480), &samples, 4, 1, nullptr);
            if (err) break;
            w98f_at<uint32_t>(w98f_at<uint8_t*>(codec, 64), 272) = samples;
        } else if (!sub_141CA0190(hdr.id, "LIST", 4)) {
            char listType[4]{};
            err = sub_141CA30C0(w98f_at<void*>(codec, 480), listType, 1, 4, nullptr);
            if (err) break;
            err = static_cast<uint32_t>(FmodCodecWavRiffParseChunks(codec, hdr.size));
            if (err) break;
        } else if (!sub_141CA0190(hdr.id, "labl", 4)) {
            if (w98f_at<void*>(codec, 552)) {
                uint32_t cueId = 0;
                err = sub_141CA30C0(w98f_at<void*>(codec, 480), &cueId, 4, 1, nullptr);
                if (err) break;
                int32_t numCues = w98f_at<int32_t>(codec, 544);
                auto* cuePtr = w98f_at<uint8_t*>(codec, 552);
                for (int32_t i = 0; i < numCues; ++i, cuePtr += 316) {
                    if (w98f_at<uint16_t>(cuePtr, 54) == cueId) {
                        err = sub_141CA30C0(w98f_at<void*>(codec, 480), w98f_at<void*>(cuePtr, 32), 1, hdr.size - 4u, nullptr);
                        break;
                    }
                }
            }
        } else if (!sub_141CA0190(hdr.id, "smpl", 4)) {
            uint8_t smpl[60]{};
            uint32_t got = 0;
            err = sub_141CA30C0(w98f_at<void*>(codec, 480), smpl, 1, 60, &got);
            if (err) break;
            if (got == 60u && w98f_at<uint32_t>(smpl, 28)) {
                w98f_at<uint32_t>(codec, 396) = w98f_at<uint32_t>(smpl, 44);
                w98f_at<uint32_t>(codec, 400) = w98f_at<uint32_t>(smpl, 48);
            }
        } else if (!sub_141CA0190(hdr.id, "data", 4)) {
            if (w98f_at<int32_t>(codec, 392) == -1) {
                w98f_at<uint32_t>(w98f_at<uint8_t*>(codec, 64), 268) = hdr.size;
                err = static_cast<uint32_t>(sub_141CA3A30(w98f_at<void*>(codec, 480), reinterpret_cast<uint32_t*>(codec + 392)));
                if (err) break;
            }
            if (w98f_at<uint32_t>(w98f_at<uint8_t*>(codec, 480), 424) & 1u) {
                err = static_cast<uint32_t>(sub_141CA3670(w98f_at<void*>(codec, 480), hdr.size, 1));
                if (err) break;
            } else {
                stopAtData = true;
            }
        } else {
            sub_141CA3670(w98f_at<void*>(codec, 480), hdr.size, 1);
        }

        consumed += hdr.size + 8u;
        filePos += hdr.size + 8u;
        if (hdr.size & 1u) {
            ++consumed;
            ++filePos;
        }
        if (consumed < maxChunkSize && consumed && !stopAtData) {
            err = static_cast<uint32_t>(sub_141CA3670(w98f_at<void*>(codec, 480), filePos + 8u, 0));
            if (!err) continue;
        }
        break;
    }

    return (err == 22u) ? 0 : err;
}

// 0x141D746C0 (928B) - TremorBookInitDecode
int64_t TremorBookInitDecode(const uint8_t* lengthList, int32_t quantVals, const uint16_t* quantList, void* bookVoid) {
    auto* book = reinterpret_cast<uint8_t*>(bookVoid);
    int16_t used = w98f_at<int16_t>(book, 50);
    if (used <= 0) return 0;

    std::vector<uint32_t> codes(static_cast<size_t>(used));
    if (sub_141D73DC0(codes.data(), lengthList, static_cast<uint32_t>(w98f_at<int16_t>(book, 48)), static_cast<uint32_t>(used)) < 0)
        return -1;

    std::vector<uint32_t*> ptrs(static_cast<size_t>(used));
    for (int32_t i = 0; i < used; ++i) {
        codes[i] = w98f_bitrev32(codes[i]);
        ptrs[i] = &codes[i];
    }
    std::qsort(ptrs.data(), static_cast<size_t>(used), sizeof(uint32_t*), sub_141D6F730);

    std::vector<int32_t> sortIdx(static_cast<size_t>(used));
    for (int32_t i = 0; i < used; ++i)
        sortIdx[static_cast<size_t>(ptrs[i] - codes.data())] = i;

    if (w98f_at<uint8_t>(book, 56) == 2) {
        auto* list16 = reinterpret_cast<uint16_t*>(sub_141D26E00(16, static_cast<uint64_t>(2 * used + 2)));
        w98f_at<void*>(book, 8) = list16;
        for (int32_t i = 0; i < used; ++i) list16[sortIdx[i]] = static_cast<uint16_t>(codes[i] >> 16);
        int32_t padEnd = (used + 8) & ~7;
        for (int32_t i = used; i < padEnd; ++i) list16[i] = 0xFFFFu;
    } else {
        auto* list32 = reinterpret_cast<uint32_t*>(sub_141D26E00(16, static_cast<uint64_t>(4 * used + 4)));
        w98f_at<void*>(book, 8) = list32;
        for (int32_t i = 0; i < used; ++i) list32[sortIdx[i]] = codes[i];
        int32_t padEnd = (used + 4) & ~3;
        for (int32_t i = used; i < padEnd; ++i) list32[i] = 0xFFFFFFFFu;
    }

    int16_t entries = w98f_at<int16_t>(book, 48);
    if (w98f_at<uint8_t>(book, 54)) {
        int8_t valBytes = w98f_at<int8_t>(book, 57);
        auto* valBuf = reinterpret_cast<uint8_t*>(sub_141D26DB0(static_cast<uint64_t>(used * valBytes)));
        w98f_at<void*>(book, 32) = valBuf;
        int32_t n = 0;
        for (int32_t i = 0; i < entries; ++i) {
            if (lengthList[i]) {
                int32_t dim = w98f_at<int8_t>(book, 52);
                int32_t div = 1;
                uint16_t packed = 0;
                int32_t shift = 0;
                for (int32_t d = 0; d < dim; ++d) {
                    int32_t idx = (i / div) % quantVals;
                    div *= quantVals;
                    packed |= static_cast<uint16_t>(quantList[idx] << shift);
                    shift += w98f_at<int8_t>(book, 55);
                }
                if (valBytes == 1) valBuf[sortIdx[n]] = static_cast<uint8_t>(packed);
                else reinterpret_cast<uint16_t*>(valBuf)[sortIdx[n]] = packed;
                ++n;
            }
        }
    } else {
        auto* idxBuf = reinterpret_cast<uint16_t*>(sub_141D26DB0(static_cast<uint64_t>(2 * used)));
        w98f_at<void*>(book, 40) = idxBuf;
        int32_t n = 0;
        for (int32_t i = 0; i < entries; ++i) {
            if (static_cast<int8_t>(lengthList[i]) > 0) idxBuf[sortIdx[n++]] = static_cast<uint16_t>(i);
        }
    }

    auto* lenBuf = reinterpret_cast<uint8_t*>(sub_141D26DB0(static_cast<uint64_t>(used)));
    w98f_at<void*>(book, 16) = lenBuf;
    int32_t n = 0;
    for (int32_t i = 0; i < entries; ++i) {
        if (static_cast<int8_t>(lengthList[i]) > 0) lenBuf[sortIdx[n++]] = lengthList[i];
    }

    uint32_t tmp = static_cast<uint32_t>(used);
    int32_t bits = 0;
    while (tmp) { ++bits; tmp >>= 1; }
    int32_t tabN = bits - 4;
    if (tabN < 5) tabN = 5;
    if (tabN > 8) tabN = 8;
    w98f_at<uint8_t>(book, 58) = static_cast<uint8_t>(tabN);

    int32_t tabSize = 1 << tabN;
    auto* firstTab = reinterpret_cast<uint16_t*>(sub_141D26D50(static_cast<uint64_t>(tabSize), 2));
    w98f_at<void*>(book, 24) = firstTab;
    sub_1404FFA10(firstTab, 0, static_cast<uint64_t>(2 * tabSize));

    for (int32_t i = 0; i < used; ++i) {
        int8_t len = static_cast<int8_t>(lenBuf[i]);
        if (len <= tabN) {
            uint32_t c = (w98f_at<uint8_t>(book, 56) == 2)
                             ? (static_cast<uint32_t>(w98f_at<uint16_t*>(book, 8)[i]) << 16)
                             : w98f_at<uint32_t*>(book, 8)[i];
            uint32_t orig = w98f_bitrev32(c);
            int32_t fill = 1 << (tabN - len);
            for (int32_t j = 0; j < fill; ++j)
                firstTab[orig | (static_cast<uint32_t>(j) << len)] = static_cast<uint16_t>(i + 1);
        }
    }

    uint32_t lo = 0;
    for (int32_t i = 0; i < tabSize; ++i) {
        uint32_t word = static_cast<uint32_t>(i) << (32 - tabN);
        uint32_t revIdx = w98f_bitrev32(word);
        if (!firstTab[revIdx]) {
            while (static_cast<int32_t>(lo + 1) < used) {
                uint32_t c = (w98f_at<uint8_t>(book, 56) == 2)
                                 ? (static_cast<uint32_t>(w98f_at<uint16_t*>(book, 8)[lo + 1]) << 16)
                                 : w98f_at<uint32_t*>(book, 8)[lo + 1];
                if (c > word) break;
                ++lo;
            }
            uint16_t clamped = (lo > 0x7FFFu) ? 0x7FFFu : static_cast<uint16_t>(lo);
            firstTab[revIdx] = static_cast<uint16_t>(clamped | 0x8000u);
        }
    }
    return 0;
}

// 0x141D30900 (923B) - FmodMpegSynthPolyphase
int64_t FmodMpegSynthPolyphase(void* ctx, const float* b0, int32_t bo1, int32_t stride, int16_t* out) {
    (void)ctx;
    const float* win = qword_143260188 + (16 - bo1);
    const float* b = b0;
    int16_t* dst = out;

    for (int32_t k = 0; k < 16; ++k) {
        float sum = 0.0f;
        for (int32_t j = 0; j < 16; ++j)
            sum += (j & 1) ? -(win[j] * b[j]) : (win[j] * b[j]);
        *dst = w98f_clamp_s16(sum * 32767.0f);
        dst += stride;
        b += 16;
        win += 32;
    }

    float mid = 0.0f;
    for (int32_t j = 0; j < 16; j += 2) mid += win[j] * b[j];
    *dst = w98f_clamp_s16(mid * 32767.0f);
    dst += stride;

    const float* rb = b - 16;
    const float* rw = win + 2 * bo1 - 32;
    for (int32_t k = 0; k < 15; ++k) {
        float sum = 0.0f;
        for (int32_t j = 0; j < 16; ++j)
            sum -= rw[-1 - j] * rb[j];
        *dst = w98f_clamp_s16(sum * 32767.0f);
        dst += stride;
        rb -= 16;
        rw -= 32;
    }
    return 0;
}

// 0x141D1C350 (894B) - FmodDlmallocFree
void FmodDlmallocFree(void* mspaceVoid, void* memVoid) {
    if (!memVoid) return;
    if (cfg20_141d1bee0()) return;

    auto* ms = reinterpret_cast<uint8_t*>(mspaceVoid);
    auto* mU64 = reinterpret_cast<uint64_t*>(mspaceVoid);
    auto* mU32 = reinterpret_cast<uint32_t*>(mspaceVoid);
    uintptr_t leastAddr = mU64[3];
    uintptr_t p = reinterpret_cast<uintptr_t>(memVoid) - 16;
    if (p < leastAddr) return;

    auto rd64 = [](uintptr_t a) -> uint64_t& { return *reinterpret_cast<uint64_t*>(a); };
    auto rd32 = [](uintptr_t a) -> uint32_t& { return *reinterpret_cast<uint32_t*>(a); };

    uint64_t head = rd64(p + 8);
    if ((head & 2ull) == 0) return;
    uint64_t psize = head & ~3ull;
    uintptr_t next = p + psize;

    auto unlinkChunk = [&](uintptr_t c, uint64_t csize) {
        uint64_t idx = csize >> 3;
        if (idx < 32) {
            uintptr_t fd = rd64(c + 16);
            uintptr_t bk = rd64(c + 24);
            if (fd == bk) {
                mU32[0] &= ~(1u << idx);
            } else {
                uintptr_t bin = reinterpret_cast<uintptr_t>(&mU32[4 * idx + 16]);
                if ((fd == bin || fd >= leastAddr) && (bk == bin || bk >= leastAddr)) {
                    rd64(fd + 24) = bk;
                    rd64(bk + 16) = fd;
                }
            }
            return;
        }
        uintptr_t r = rd64(c + 24);
        uintptr_t par = rd64(c + 48);
        if (r == c) {
            uintptr_t* rp = reinterpret_cast<uintptr_t*>(c + 40);
            r = *rp;
            if (!r) {
                rp = reinterpret_cast<uintptr_t*>(c + 32);
                r = *rp;
            }
            if (r) {
                while (true) {
                    uintptr_t* nxt = reinterpret_cast<uintptr_t*>(r + 40);
                    if (!*nxt) {
                        nxt = reinterpret_cast<uintptr_t*>(r + 32);
                        if (!*nxt) break;
                    }
                    rp = nxt;
                    r = *nxt;
                }
                if (reinterpret_cast<uintptr_t>(rp) >= leastAddr) *rp = 0;
            }
        } else {
            uintptr_t fd = rd64(c + 16);
            if (fd >= leastAddr) {
                rd64(fd + 24) = r;
                rd64(r + 16) = fd;
            }
        }
        if (par) {
            uint32_t tIdx = rd32(c + 56);
            uintptr_t& root = *reinterpret_cast<uintptr_t*>(&mU32[2 * tIdx + 148]);
            if (c == root) {
                root = r;
                if (!r) {
                    mU32[1] &= ~(1u << tIdx);
                    return;
                }
            } else if (par >= mU64[3]) {
                if (rd64(par + 32) == c) rd64(par + 32) = r;
                else rd64(par + 40) = r;
            }
            if (r && r >= mU64[3]) {
                rd64(r + 48) = par;
                uintptr_t c0 = rd64(c + 32);
                if (c0 && c0 >= mU64[3]) { rd64(r + 32) = c0; rd64(c0 + 48) = r; }
                uintptr_t c1 = rd64(c + 40);
                if (c1 && c1 >= mU64[3]) { rd64(r + 40) = c1; rd64(c1 + 48) = r; }
            }
        }
    };

    if ((head & 1ull) == 0) {
        uint64_t prevSize = rd64(p);
        p -= prevSize;
        psize += prevSize;
        if (p < leastAddr) return;
        if (p == mU64[4]) {
            if ((rd64(next + 8) & 3ull) == 3ull) {
                mU64[1] = psize;
                rd64(next + 8) &= ~1ull;
                rd64(p + 8) = psize | 1ull;
                rd64(p + psize) = psize;
                return;
            }
        } else {
            unlinkChunk(p, prevSize);
        }
    }

    if (p >= next) return;
    uint64_t nextHead = rd64(next + 8);
    if ((nextHead & 1ull) == 0) return;

    if ((nextHead & 2ull) == 0) {
        if (next == mU64[5]) {
            mU64[2] += psize;
            uint64_t topSize = mU64[2];
            mU64[5] = p;
            rd64(p + 8) = topSize | 1ull;
            if (p == mU64[4]) { mU64[4] = 0; mU64[1] = 0; }
            if (topSize > mU64[6] && mU64[5]) mU64[6] = ~0ull;
            return;
        }
        if (next == mU64[4]) {
            mU64[1] += psize;
            uint64_t dvSize = mU64[1];
            mU64[4] = p;
            rd64(p + 8) = dvSize | 1ull;
            rd64(p + dvSize) = dvSize;
            return;
        }
        uint64_t nsize = nextHead & ~3ull;
        psize += nsize;
        unlinkChunk(next, nsize);
        rd64(p + 8) = psize | 1ull;
        rd64(p + psize) = psize;
        if (p == mU64[4]) { mU64[1] = psize; return; }
    } else {
        rd64(next + 8) = nextHead & ~1ull;
        rd64(p + 8) = psize | 1ull;
        rd64(p + psize) = psize;
    }

    uint64_t smallIdx = psize >> 3;
    if (smallIdx < 32) {
        uintptr_t bin = reinterpret_cast<uintptr_t>(&mU32[4 * smallIdx + 16]);
        uintptr_t fd = bin;
        if (mU32[0] & (1u << smallIdx)) {
            if (rd64(bin + 16) >= mU64[3]) fd = rd64(bin + 16);
        } else {
            mU32[0] |= (1u << smallIdx);
        }
        rd64(bin + 16) = p;
        rd64(fd + 24) = p;
        rd64(p + 16) = fd;
        rd64(p + 24) = bin;
    } else {
        uint64_t x = psize >> 8;
        uint32_t tIdx = 0;
        if (x == 0) tIdx = 0;
        else if (x > 0xFFFFull) tIdx = 31;
        else {
            uint32_t k = 0;
            uint64_t y = x;
            while (y >>= 1) ++k;
            tIdx = (k << 1) + static_cast<uint32_t>((psize >> (k + 7)) & 1ull);
        }
        rd32(p + 56) = tIdx;
        rd64(p + 32) = 0;
        rd64(p + 40) = 0;
        auto* rootPtr = reinterpret_cast<uintptr_t*>(&mU32[2 * tIdx + 148]);
        if ((mU32[1] & (1u << tIdx)) == 0) {
            mU32[1] |= (1u << tIdx);
            *rootPtr = p;
            rd64(p + 48) = reinterpret_cast<uintptr_t>(rootPtr);
            rd64(p + 16) = p;
            rd64(p + 24) = p;
        } else {
            uintptr_t t = *rootPtr;
            uint64_t shift = (tIdx == 31) ? 0 : (63 - ((tIdx >> 1) + 6));
            uint64_t sizeBits = psize << shift;
            while (true) {
                if ((rd64(t + 8) & ~3ull) == psize) {
                    if (t >= mU64[3]) {
                        uintptr_t f = rd64(t + 16);
                        if (f >= mU64[3]) {
                            rd64(f + 24) = p;
                            rd64(t + 16) = p;
                            rd64(p + 16) = f;
                            rd64(p + 24) = t;
                            rd64(p + 48) = 0;
                        }
                    }
                    return;
                }
                auto* childPtr = reinterpret_cast<uintptr_t*>(t + 8 * ((sizeBits >> 63) + 4));
                sizeBits <<= 1;
                if (!*childPtr) {
                    if (reinterpret_cast<uintptr_t>(childPtr) >= mU64[3]) {
                        *childPtr = p;
                        rd64(p + 48) = t;
                        rd64(p + 16) = p;
                        rd64(p + 24) = p;
                    }
                    return;
                }
                t = *childPtr;
            }
        }
    }
    (void)ms;
}
