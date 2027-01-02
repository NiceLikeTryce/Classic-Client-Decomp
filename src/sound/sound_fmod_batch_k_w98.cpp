#include "wow/sound.h"
#include <cstdint>
#include <cstring>
#include <cmath>
#include <algorithm>

namespace {
template <typename T>
inline T& w98k_at(uint8_t* base, size_t off) {
    return *reinterpret_cast<T*>(base + off);
}
} // namespace

extern "C" {
extern void** off_142BCD7B0;
extern uint8_t unk_14328CA70[];
extern int32_t unk_142BD42F0[];
extern void* qword_143299A50;

void sub_141CDF240(void* reverb, int64_t val);

void sub_141C9D500(void* dsp, int64_t a2, uint8_t a3);
void sub_141CA97E0(void* dsp, uint8_t a2, int64_t a3);
void sub_141CDEBA0(void* reverb, int32_t idx, int32_t chId, int32_t flags, void* outConn);
uint32_t sub_141C9D830(void* dsp, void* target, void* conn);
void sub_141CDF380(void* reverb, uint32_t idx, uint32_t chId);
void sub_141D4AA90(void* dsp, uint8_t a2, int64_t a3);
uint32_t sub_141C9E450(void* dsp, int64_t* outCount, uint8_t a3);
uint32_t sub_141C9E4F0(void* dsp, int32_t idx, void* outDsp, int32_t a4, int32_t a5);
void cfg2_141d1f240(void* ch);

int32_t vorbis_synthesis_pcmout(void* vd, void* pcm);
int32_t sub_141D59500(void* ctx, void* vf);
int32_t ogg_stream_packetout(void* os, void* op);
int32_t sub_141D733B0(void* ctx, void* vb, void* op);
void sub_141D71DD0(void* vd, void* vb);
int32_t sub_141D59030(void* ctx, void* vf, void* og, int64_t boundary);
uint32_t ogg_page_serialno(void* og);
uint32_t sub_141D70980(void* og);
void ogg_stream_reset_serialno(void* os, uint32_t serial);
int32_t sub_141D58C80(void* ctx, void* vf, void* vi, void* vc, void* serials, int64_t n, void* og);
void sub_141D70EC0(void* ctx, void* os, void* og);

uint32_t sub_141C83210(void* sys, int32_t* outNum);
uint32_t sub_141C87130(void* sys, uint32_t outputType);
void sub_141CD0300();

int32_t sub_141D566F0();
int32_t ogg_stream_packetpeek(void* os, void* op);
void sub_141D71B80(void* ctx, void* vd);
void sub_141D71A40(void* ctx, void* vb);
int32_t vorbis_packet_blocksize(void* vi, void* op);
int32_t cfg2_141d53c00(void* vi, int64_t flag);
int32_t sub_141D73590(void* ctx, void* vb, void* op);
void vorbis_synthesis_read(void* vd, uint32_t samples);
int32_t sub_141D58880(void* ctx, void* vf, int32_t a3, int32_t a4, int32_t a5);
int64_t ov_pcm_total(void* vf, int64_t i);

uint32_t fmod_mpeg_read_bits(void* codec, int64_t bits);
uint32_t fmod_mpeg_read_bits_fast(void* codec, int64_t bits);

void sub_141CA0AC0(void* tracker, int64_t a2, uint64_t tag, uint32_t size);
int64_t call_wrap_141cd8fc0(void* sample, void* tracker);
}

// 0x141D1A8D0 (768B) - FmodDspConnectionMixRamp
int64_t FmodDspConnectionMixRamp(void* connVoid, float* outBuf, const float* inBuf, int32_t outCh, int32_t inCh, uint32_t length) {
    auto* conn = reinterpret_cast<uint8_t*>(connVoid);
    const float* curIn = inBuf;
    float* curOut = outBuf;

    for (uint32_t s = 0; s < length; ++s) {
        for (int32_t oc = 0; oc < outCh; ++oc) {
            auto* lvl = w98k_at<float*>(conn, 208 + 8 * oc);
            auto* delta = w98k_at<float*>(conn, 336 + 8 * oc);
            float acc = 0.0f;
            for (int32_t ic = 0; ic < inCh; ++ic) {
                acc += lvl[ic] * curIn[ic];
                lvl[ic] += delta[ic];
            }
            *curOut++ += acc;
        }
        curIn += inCh;
    }

    uint16_t rem = w98k_at<uint16_t>(conn, 480);
    uint16_t step = static_cast<uint16_t>(length);
    w98k_at<uint16_t>(conn, 480) = static_cast<uint16_t>(rem - step);
    if (rem == step) {
        int16_t rows = w98k_at<int16_t>(conn, 72);
        int16_t cols = w98k_at<int16_t>(conn, 74);
        float vol = w98k_at<float>(conn, 484);
        for (int16_t r = 0; r < rows; ++r) {
            auto* dst = w98k_at<float*>(conn, 208 + 8 * r);
            auto* base = w98k_at<float*>(conn, 80 + 8 * r);
            for (int16_t c = 0; c < cols; ++c)
                dst[c] = base[c] * vol;
        }
    }
    return 0;
}

// 0x141D4BAF0 (767B) - FmodOctreeUpdateBounds
void FmodOctreeUpdateBounds(void* treeVoid, void* nodeVoid) {
    (void)treeVoid;
    auto* node = reinterpret_cast<uint8_t*>(nodeVoid);
    while (node) {
        uint32_t flags = w98k_at<uint32_t>(node, 24);
        if ((flags & 4u) == 0) {
            auto* left = w98k_at<uint8_t*>(node, 56);
            auto* right = w98k_at<uint8_t*>(node, 64);
            auto expand = [](uint8_t* dst, const uint8_t* src) {
                w98k_at<float>(dst, 0) = std::fmin(w98k_at<float>(const_cast<uint8_t*>(src), 0), w98k_at<float>(dst, 0));
                w98k_at<float>(dst, 4) = std::fmax(w98k_at<float>(const_cast<uint8_t*>(src), 4), w98k_at<float>(dst, 4));
                w98k_at<float>(dst, 8) = std::fmin(w98k_at<float>(const_cast<uint8_t*>(src), 8), w98k_at<float>(dst, 8));
                w98k_at<float>(dst, 12) = std::fmax(w98k_at<float>(const_cast<uint8_t*>(src), 12), w98k_at<float>(dst, 12));
                w98k_at<float>(dst, 16) = std::fmin(w98k_at<float>(const_cast<uint8_t*>(src), 16), w98k_at<float>(dst, 16));
                w98k_at<float>(dst, 20) = std::fmax(w98k_at<float>(const_cast<uint8_t*>(src), 20), w98k_at<float>(dst, 20));
            };

            w98k_at<float>(node, 0) = std::fmin(w98k_at<float>(right, 0), w98k_at<float>(left, 0));
            w98k_at<float>(node, 4) = std::fmax(w98k_at<float>(left, 4), w98k_at<float>(right, 4));
            w98k_at<float>(node, 8) = std::fmin(w98k_at<float>(left, 8), w98k_at<float>(right, 8));
            w98k_at<float>(node, 12) = std::fmax(w98k_at<float>(left, 12), w98k_at<float>(right, 12));
            w98k_at<float>(node, 16) = std::fmin(w98k_at<float>(left, 16), w98k_at<float>(right, 16));
            w98k_at<float>(node, 20) = std::fmax(w98k_at<float>(left, 20), w98k_at<float>(right, 20));

            for (auto* it = w98k_at<uint8_t*>(node, 72); it; it = w98k_at<uint8_t*>(it, 72))
                expand(node, it);
            w98k_at<uint32_t>(node, 24) = flags | 8u;

            if ((w98k_at<uint8_t>(left, 24) & 4u) != 0) {
                for (auto* it = w98k_at<uint8_t*>(left, 72); it; it = w98k_at<uint8_t*>(it, 72))
                    expand(node, it);
            }
            if ((w98k_at<uint8_t>(right, 24) & 4u) != 0) {
                for (auto* it = w98k_at<uint8_t*>(right, 72); it; it = w98k_at<uint8_t*>(it, 72))
                    expand(node, it);
            }
        }
        node = w98k_at<uint8_t*>(node, 48);
    }
}

// 0x141C88060 (765B) - FmodSystemSetReverbAmbientProperties
int64_t FmodSystemSetReverbAmbientProperties(void* sysVoid, const void* props) {
    auto* sys = reinterpret_cast<uint8_t*>(sysVoid);
    if (!props)
        return 37;

    if (*reinterpret_cast<const int32_t*>(reinterpret_cast<const uint8_t*>(props) + 4) == -1) {
        uint8_t* listHead = sys + 42672;
        uint8_t* link = w98k_at<uint8_t*>(sys, 42680);
        uint8_t* cur = link ? (link - 8) : nullptr;
        int32_t activeCount = 0;
        while (cur != listHead) {
            if (w98k_at<int32_t>(cur, 576) == 2)
                ++activeCount;
            uint8_t* nextLink = w98k_at<uint8_t*>(cur, 8);
            cur = nextLink ? (nextLink - 8) : nullptr;
        }
        if (!activeCount) {
            w98k_at<uint8_t>(sys, 43280) = 0;
            sub_141CDF240(sys + 42064, 0);
        } else {
            w98k_at<uint8_t>(sys, 43280) = 1;
        }
    } else {
        w98k_at<uint8_t>(sys, 43280) = 1;
    }

    std::memcpy(sys + 43284, props, 112);
    return 0;
}

// 0x141D3D190 (764B) - FmodChannelStopReverbAndDsp
int64_t FmodChannelStopReverbAndDsp(void* chVoid) {
    auto* ch = reinterpret_cast<uint8_t*>(chVoid);
    auto* dspHead = w98k_at<uint8_t*>(ch, 136);
    if (dspHead) {
        w98k_at<uint32_t>(dspHead, 448) &= ~2u;
        sub_141C9D500(dspHead, 0, 1);
        auto* vt = *reinterpret_cast<uintptr_t**>(dspHead);
        using StopFn = void (*)(void*);
        reinterpret_cast<StopFn>(vt[22])(dspHead);
    }

    auto* lowpass = w98k_at<uint8_t*>(ch, 1208);
    if (lowpass) {
        sub_141CA97E0(lowpass, 1, 0);
        w98k_at<uint32_t>(lowpass, 448) &= ~2u;
        sub_141C9D500(lowpass, 0, 1);
        auto* pool = w98k_at<uint8_t*>(lowpass, 656);
        int32_t slot = w98k_at<int32_t>(lowpass, 1208);
        w98k_at<uint8_t>(pool, static_cast<size_t>(slot) + 32) = 0;
        w98k_at<void*>(ch, 1208) = nullptr;
        w98k_at<float>(ch, 112) = 100.0f;
        w98k_at<float>(ch, 108) = 22000.0f;
    }

    auto* parent = w98k_at<uint8_t*>(ch, 40);
    if (parent && (w98k_at<uint32_t>(parent, 276) & 0x800u) == 0 && w98k_at<void*>(ch, 1200)) {
        auto* sys = w98k_at<uint8_t*>(ch, 16);
        for (int32_t i = 0; i < 4; ++i) {
            void* revDsp = w98k_at<void*>(sys, 39224 + 128 * i);
            if (revDsp) {
                void* conn = nullptr;
                sub_141CDEBA0(sys + 39184, i, w98k_at<int32_t>(parent, 104), 0, &conn);
                sub_141C9D830(revDsp, w98k_at<void*>(ch, 1200), conn);
            }
            sub_141CDF380(sys + 39184, static_cast<uint32_t>(i), w98k_at<uint32_t>(parent, 104));
        }

        void* ambDsp = w98k_at<void*>(sys, 42104);
        if (ambDsp) {
            sub_141C9D830(ambDsp, w98k_at<void*>(ch, 1200), nullptr);
            sub_141CDF380(sys + 42064, 0, w98k_at<uint32_t>(parent, 104));
        }

        uint8_t* listHead = sys + 42672;
        uint8_t* link = w98k_at<uint8_t*>(sys, 42680);
        uint8_t* cur = link ? (link - 8) : nullptr;
        while (cur != listHead) {
            void* curDsp = w98k_at<void*>(cur, 40);
            if (curDsp) {
                sub_141C9D830(curDsp, w98k_at<void*>(ch, 1200), nullptr);
                sub_141CDF380(cur, 0, w98k_at<uint32_t>(parent, 104));
            }
            uint8_t* nextLink = w98k_at<uint8_t*>(cur, 8);
            cur = nextLink ? (nextLink - 8) : nullptr;
        }
        w98k_at<void*>(ch, 1200) = nullptr;
    }

    auto* resampler = w98k_at<uint8_t*>(ch, 1176);
    if (resampler) {
        sub_141CA97E0(resampler, 1, 0);
        w98k_at<uint32_t>(resampler, 448) &= ~2u;
        auto* vt = *reinterpret_cast<uintptr_t**>(resampler);
        using RelFn = void (*)(void*, uint8_t);
        reinterpret_cast<RelFn>(vt[8])(resampler, 1);
        w98k_at<void*>(ch, 1176) = nullptr;
    }

    auto* dspChain = w98k_at<uint8_t*>(ch, 624);
    if (dspChain) {
        auto* vt = *reinterpret_cast<uintptr_t**>(dspChain);
        using ResetFn = void (*)(void*);
        reinterpret_cast<ResetFn>(vt[12])(dspChain);
        sub_141D4AA90(dspChain, 1, 0);
        w98k_at<uint32_t>(dspChain, 448) &= ~2u;
        sub_141C9D500(dspChain, 0, 1);
    }

    void* customDsp = w98k_at<void*>(ch, 64);
    if (customDsp) {
        int64_t numInputs = 0;
        uint32_t err = sub_141C9E450(customDsp, &numInputs, 1);
        if (err)
            return err;
        for (int32_t i = 0; i < static_cast<int32_t>(numInputs); ++i) {
            void* inDsp = nullptr;
            if (!sub_141C9E4F0(customDsp, i, &inDsp, 0, 1)) {
                err = sub_141C9D830(inDsp, customDsp, nullptr);
                if (err)
                    return err;
            }
        }
    }

    cfg2_141d1f240(ch);
    return 0;
}

// 0x141D563DF (748B) - OggVorbisFetchAndProcessPacket
int64_t OggVorbisFetchAndProcessPacket(void* ctx, void* vfVoid) {
    auto* vf = reinterpret_cast<uint8_t*>(vfVoid);
    while (true) {
        if (w98k_at<int32_t>(vf, 128) == 4 && vorbis_synthesis_pcmout(vf + 528, nullptr))
            return 0;

        while (true) {
            if (w98k_at<int32_t>(vf, 128) == 3) {
                int32_t r = sub_141D59500(ctx, vf);
                if (r < 0) {
                    if (r == -3) break;
                    return r;
                }
            }

            if (w98k_at<int32_t>(vf, 128) == 4) {
                uint8_t op[48]{};
                int32_t synthRes = 0;
                bool gotPacket = false;
                while (true) {
                    int32_t ret = ogg_stream_packetout(vf + 152, op);
                    if (ret == -1)
                        goto restart_outer;
                    if (ret == -139)
                        return -139;
                    if (ret <= 0)
                        break;
                    synthRes = sub_141D733B0(ctx, vf + 648, op);
                    if (synthRes == -139)
                        return -139;
                    if (synthRes == 0) {
                        gotPacket = true;
                        break;
                    }
                }
                if (gotPacket) {
                    if (vorbis_synthesis_pcmout(vf + 528, nullptr))
                        return -129;
                    sub_141D71DD0(vf + 528, vf + 648);
                    int32_t pcmNow = vorbis_synthesis_pcmout(vf + 528, nullptr);
                    int32_t opBytes = 0, opEos = 0;
                    int64_t granule = 0;
                    std::memcpy(&opBytes, op + 8, 4);
                    std::memcpy(&opEos, op + 16, 4);
                    std::memcpy(&granule, op + 24, 8);
                    w98k_at<float>(vf, 144) += static_cast<float>(pcmNow);
                    w98k_at<float>(vf, 140) += static_cast<float>(8 * opBytes);
                    if (granule != -1 && !opEos) {
                        int32_t link = w98k_at<int32_t>(vf, 8) ? w98k_at<int32_t>(vf, 136) : 0;
                        auto* pcmOffsets = w98k_at<int64_t*>(vf, 96);
                        if (link > 0)
                            granule -= pcmOffsets[2 * link];
                        int64_t base = (granule >= 0 ? granule : 0) - vorbis_synthesis_pcmout(vf + 528, nullptr);
                        for (int32_t k = 0; k < link; ++k)
                            base += pcmOffsets[2 * k + 1];
                        w98k_at<int64_t>(vf, 120) = base;
                    }
                    goto restart_outer;
                }
            }

            uint8_t og[32]{};
            if (w98k_at<int32_t>(vf, 128) >= 2) {
                bool gotPage = false;
                while (true) {
                    if (sub_141D59030(ctx, vf, og, -1) < 0)
                        return -2;
                    int32_t hdrLen = 0;
                    std::memcpy(&hdrLen, og + 8, 4);
                    w98k_at<float>(vf, 140) += static_cast<float>(8 * hdrLen);
                    if (w98k_at<int32_t>(vf, 128) != 4 || w98k_at<uint32_t>(vf, 132) == ogg_page_serialno(og)) {
                        gotPage = true;
                        break;
                    }
                    if (sub_141D70980(og))
                        return -2;
                }
                (void)gotPage;
            }

            int32_t state = w98k_at<int32_t>(vf, 128);
            if (state < 3) {
                if (w98k_at<int32_t>(vf, 8)) {
                    uint32_t serial = ogg_page_serialno(og);
                    int32_t links = w98k_at<int32_t>(vf, 64);
                    auto* serials = w98k_at<uint32_t*>(vf, 88);
                    int32_t idx = 0;
                    while (idx < links && serials[idx] != serial)
                        ++idx;
                    if (idx < links) {
                        w98k_at<int32_t>(vf, 136) = idx;
                        w98k_at<uint32_t>(vf, 132) = serial;
                        ogg_stream_reset_serialno(vf + 152, serial);
                        w98k_at<int32_t>(vf, 128) = 3;
                        sub_141D70EC0(ctx, vf + 152, og);
                    }
                } else {
                    int32_t r = sub_141D58C80(ctx, vf, w98k_at<void*>(vf, 104), w98k_at<void*>(vf, 112), nullptr, 0, og);
                    if (r) {
                        if (r >= 0) goto restart_outer;
                        if (r == -3) break;
                        return r;
                    }
                    ++w98k_at<int32_t>(vf, 136);
                    w98k_at<uint32_t>(vf, 132) = w98k_at<uint32_t>(vf, 504);
                    sub_141D70EC0(ctx, vf + 152, og);
                }
            } else {
                sub_141D70EC0(ctx, vf + 152, og);
            }
        }
    restart_outer:;
    }
}

// 0x141C82E10 (733B) - FmodSystemGetDriverCaps
int64_t FmodSystemGetDriverCaps(void* sysVoid, int32_t driverIdx, uint32_t* caps, int32_t* minFreq, int32_t* speakerMode) {
    auto* sys = reinterpret_cast<uint8_t*>(sysVoid);
    if (w98k_at<uint8_t>(sys, 33))
        return 32;

    int32_t numDrivers = 0;
    uint32_t res = sub_141C83210(sys, &numDrivers);
    if (res)
        return res;
    if (driverIdx < 0 || driverIdx >= numDrivers)
        return 37;

    if (!w98k_at<uint8_t>(sys, 33)) {
        res = sub_141C87130(sys, w98k_at<uint32_t>(sys, 1976));
        if (res)
            return res;
    }

    auto* out = w98k_at<uint8_t*>(sys, 1968);
    uint32_t localCaps = 0;
    int32_t localMode = 2;
    int32_t localRate = 48000;
    uint32_t localExtra = 0;

    if (w98k_at<void*>(out, 448)) {
        w98k_at<void*>(out, 64) = reinterpret_cast<void*>(&sub_141CD0300);
        using CapsExFn = uint32_t (*)(void*, uint32_t, uint32_t*, int32_t*, int32_t*, uint32_t*);
        res = w98k_at<CapsExFn>(out, 448)(out + 56, static_cast<uint32_t>(driverIdx), &localCaps, &localRate, &localMode, &localExtra);
        if (res)
            return res;
    }

    out = w98k_at<uint8_t*>(sys, 1968);
    if (w98k_at<void*>(out, 440)) {
        w98k_at<void*>(out, 64) = reinterpret_cast<void*>(&sub_141CD0300);
        using Caps2Fn = uint32_t (*)(void*, uint32_t, uint32_t*, int32_t*, int32_t*);
        res = w98k_at<Caps2Fn>(out, 440)(out + 56, static_cast<uint32_t>(driverIdx), &localCaps, &localRate, &localMode);
        if (res)
            return res;
    } else if (w98k_at<void*>(out, 304)) {
        w98k_at<void*>(out, 64) = reinterpret_cast<void*>(&sub_141CD0300);
        using Caps1Fn = uint32_t (*)(void*, uint32_t, uint32_t*);
        res = w98k_at<Caps1Fn>(out, 304)(out + 56, static_cast<uint32_t>(driverIdx), &localCaps);
        if (res)
            return res;
    }

    if (caps) *caps = localCaps;
    if (speakerMode) *speakerMode = localMode;
    if (minFreq) *minFreq = localRate;
    return 0;
}

// 0x141D56FD5 (730B) - OggVorbisPcmSeek
int64_t OggVorbisPcmSeek(void* ctx, void* vfVoid, int64_t targetPcm) {
    auto* vf = reinterpret_cast<uint8_t*>(vfVoid);
    int32_t res = sub_141D566F0();
    if (res < 0)
        return res;
    res = sub_141D59500(ctx, vf);
    if (res)
        return res;

    int32_t lastBlock = 0;
    while (true) {
        uint8_t op[32]{};
        int32_t bs = 0;
        while (true) {
            int32_t peek = ogg_stream_packetpeek(vf + 152, op);
            if (peek > 0) {
                auto* viBase = w98k_at<uint8_t*>(vf, 104);
                bs = vorbis_packet_blocksize(viBase + 40LL * w98k_at<int32_t>(vf, 136), op);
                if (bs >= 0)
                    break;
                ogg_stream_packetout(vf + 152, nullptr);
                continue;
            }
            uint8_t og[32]{};
            if ((peek < 0 && peek != -3) || sub_141D59030(ctx, vf, og, -1) < 0)
                goto finish_seek;
            if (sub_141D70980(og)) {
                sub_141D71B80(ctx, vf + 528);
                sub_141D71A40(ctx, vf + 648);
                w98k_at<int32_t>(vf, 128) = 2;
            } else if (w98k_at<int32_t>(vf, 128) >= 3) {
                sub_141D70EC0(ctx, vf + 152, og);
                continue;
            }

            uint32_t serial = ogg_page_serialno(og);
            int32_t links = w98k_at<int32_t>(vf, 64);
            auto* serials = w98k_at<uint32_t*>(vf, 88);
            int32_t idx = 0;
            while (idx < links && serials[idx] != serial)
                ++idx;
            if (idx < links) {
                w98k_at<int32_t>(vf, 136) = idx;
                w98k_at<int32_t>(vf, 128) = 3;
                w98k_at<uint32_t>(vf, 132) = serial;
                ogg_stream_reset_serialno(vf + 152, serial);
                res = sub_141D59500(ctx, vf);
                if (res)
                    return res;
                lastBlock = 0;
                sub_141D70EC0(ctx, vf + 152, og);
            }
        }

        if (lastBlock)
            w98k_at<int64_t>(vf, 120) += (lastBlock + bs) >> 2;
        if (w98k_at<int64_t>(vf, 120) + ((bs + cfg2_141d53c00(w98k_at<void*>(vf, 104), 1)) >> 2) >= targetPcm)
            break;

        ogg_stream_packetout(vf + 152, nullptr);
        res = sub_141D73590(ctx, vf + 648, op);
        if (res < 0)
            return res;
        sub_141D71DD0(vf + 528, vf + 648);

        int64_t granule = 0;
        std::memcpy(&granule, op + 24, 8);
        if (granule > -1) {
            int32_t link = w98k_at<int32_t>(vf, 136);
            auto* offsets = w98k_at<int64_t*>(vf, 96);
            int64_t pos = granule - offsets[2 * link];
            if (pos < 0)
                pos = 0;
            for (int32_t k = 0; k < link; ++k)
                pos += offsets[2 * k + 1];
            w98k_at<int64_t>(vf, 120) = pos;
        }
        lastBlock = bs;
    }

finish_seek:
    w98k_at<uint64_t>(vf, 140) = 0;
    while (w98k_at<int64_t>(vf, 120) < targetPcm) {
        int64_t diff = targetPcm - w98k_at<int64_t>(vf, 120);
        int32_t avail = vorbis_synthesis_pcmout(vf + 528, nullptr);
        if (avail > diff)
            avail = static_cast<int32_t>(diff);
        vorbis_synthesis_read(vf + 528, static_cast<uint32_t>(avail));
        w98k_at<int64_t>(vf, 120) += avail;
        if (avail < diff && sub_141D58880(ctx, vf, 0, 1, 1) <= 0)
            w98k_at<int64_t>(vf, 120) = ov_pcm_total(vf, -1);
    }
    return 0;
}

// 0x141D2B89C (728B) - FmodMpegLayer3SideInfo2
int64_t FmodMpegLayer3SideInfo2(void* codecVoid, uint32_t* si, int32_t stereo, int32_t msStereo, int32_t sfFreq) {
    auto* codec = reinterpret_cast<uint8_t*>(codecVoid);
    auto readBit = [&]() -> uint32_t {
        auto* frame = w98k_at<uint8_t*>(codec, 496);
        int32_t bitIdx = w98k_at<int32_t>(frame, 18600);
        auto* ptr = w98k_at<uint8_t*>(frame, 18608);
        uint8_t val = static_cast<uint8_t>((*ptr) << bitIdx);
        int32_t nextBit = bitIdx + 1;
        w98k_at<uint8_t*>(frame, 18608) = ptr + (nextBit >> 3);
        w98k_at<int32_t>(frame, 18600) = nextBit & 7;
        return val >> 7;
    };

    si[0] = fmod_mpeg_read_bits(codec, 9);
    si[1] = fmod_mpeg_read_bits_fast(codec, (stereo == 1) ? 5 : 3);
    for (int32_t ch = 0; ch < stereo; ++ch) {
        si[2 + 60 * ch] = 0xFFFFFFFFu;
        si[32 + 60 * ch] = fmod_mpeg_read_bits_fast(codec, 4);
    }

    for (int32_t gr = 0; gr < 2; ++gr) {
        for (int32_t ch = 0; ch < stereo; ++ch) {
            uint32_t* g = si + 3 + 30 * gr + 60 * ch;
            g[0] = fmod_mpeg_read_bits(codec, 12);
            g[1] = fmod_mpeg_read_bits_fast(codec, 9);
            if (g[1] > 288u || g[0] > 4096u)
                return 19;

            uint8_t* gainPtr = unk_14328CA70 - 4u * fmod_mpeg_read_bits_fast(codec, 8);
            if (msStereo)
                gainPtr += 8;
            std::memcpy(g + 27, &gainPtr, 8);

            g[2] = fmod_mpeg_read_bits_fast(codec, 4);
            if (readBit()) {
                g[3] = fmod_mpeg_read_bits_fast(codec, 2);
                g[4] = readBit();
                g[5] = fmod_mpeg_read_bits_fast(codec, 5);
                g[6] = fmod_mpeg_read_bits_fast(codec, 5);
                g[7] = 0;
                uint8_t* baseGain = nullptr;
                std::memcpy(&baseGain, g + 27, 8);
                uint8_t* sg0 = baseGain + 32u * fmod_mpeg_read_bits_fast(codec, 3);
                uint8_t* sg1 = baseGain + 32u * fmod_mpeg_read_bits_fast(codec, 3);
                uint8_t* sg2 = baseGain + 32u * fmod_mpeg_read_bits_fast(codec, 3);
                std::memcpy(g + 21, &sg0, 8);
                std::memcpy(g + 23, &sg1, 8);
                std::memcpy(g + 25, &sg2, 8);
                if (!g[3])
                    return 19;
                g[16] = 18;
                g[17] = 288;
            } else {
                g[5] = fmod_mpeg_read_bits_fast(codec, 5);
                g[6] = fmod_mpeg_read_bits_fast(codec, 5);
                g[7] = fmod_mpeg_read_bits_fast(codec, 5);
                int32_t r0 = static_cast<int32_t>(fmod_mpeg_read_bits_fast(codec, 4));
                int32_t r1 = static_cast<int32_t>(fmod_mpeg_read_bits_fast(codec, 3));
                int64_t row = 72LL * sfFreq;
                g[16] = static_cast<uint32_t>(unk_142BD42F0[row + r0 + 1] >> 1);
                g[17] = static_cast<uint32_t>(unk_142BD42F0[row + r0 + r1 + 2] >> 1);
                g[3] = 0;
                g[4] = 0;
            }
            g[18] = readBit();
            g[19] = readBit();
            g[20] = readBit();
        }
    }
    return 0;
}

// 0x141D3DB10 (724B) - FmodSampleGetMemoryInfo
int64_t FmodSampleGetMemoryInfo(void* sampleVoid, void* tracker) {
    auto* sample = reinterpret_cast<uint8_t*>(sampleVoid);
    sub_141CA0AC0(tracker, 0, 512, 48);

    auto calcPad = [&](int32_t fmt, uint32_t ch) -> uint32_t {
        switch (fmt) {
            case 0: return 0;
            case 1: return 4u * ch;
            case 2:
            case 6: return 8u * ch;
            case 3: return 12u * ch;
            case 4:
            case 5:
            case 8:
            case 9: return 16u * ch;
            case 7: return 36u * ch;
            case 10:
            case 11:
            case 12:
            case 13:
            case 15: return 4u;
            default: return 0;
        }
    };

    if (w98k_at<void*>(sample, 552)) {
        int32_t fmt = w98k_at<int32_t>(sample, 40);
        uint32_t pad = (fmt == 7 || static_cast<uint32_t>(fmt - 10) <= 1u) ? 0u : calcPad(fmt, w98k_at<uint32_t>(sample, 96));
        uint32_t mode = w98k_at<uint32_t>(sample, 44);
        if ((mode & 0x20000000u) != 0 && (reinterpret_cast<uintptr_t>(off_142BCD7B0[4]) & 0x400000u) != 0)
            sub_141CA0AC0(tracker, 0, 1024, w98k_at<uint32_t>(sample, 64) + 16u + 2u * pad);
        else if ((mode & 0x10000000u) == 0)
            sub_141CA0AC0(tracker, 0, 512, w98k_at<uint32_t>(sample, 64) + 16u + 2u * pad);
    }

    if (w98k_at<void*>(sample, 568) != sample + 576) {
        uint32_t extra = calcPad(w98k_at<int32_t>(sample, 40), w98k_at<uint32_t>(sample, 96));
        sub_141CA0AC0(tracker, 0, 512, extra);
    }
    return call_wrap_141cd8fc0(sample, tracker);
}

// 0x141D64290 (720B) - FmodRsaGetStatus
int64_t FmodRsaGetStatus(uint32_t* outA, uint32_t* outB) {
    if (qword_143299A50) {
        auto* vt = *reinterpret_cast<uintptr_t**>(qword_143299A50);
        using StatusFn = int64_t (*)(void*, uint32_t*, uint32_t*);
        return reinterpret_cast<StatusFn>(vt[9])(qword_143299A50, outA, outB);
    }
    *outB = 0;
    *outA = 0;
    return -1000;
}
