#include "wow/sound.h"
#include <cstdint>
#include <cstring>
#include <cmath>

namespace {
template <typename T>
inline T& w98c_at(uint8_t* base, size_t off) {
    return *reinterpret_cast<T*>(base + off);
}
inline uint32_t w98c_ilog(uint32_t v) {
    uint32_t bits = 0;
    while (v) {
        ++bits;
        v >>= 1;
    }
    return bits;
}
} // namespace

extern "C" {
void* cfg28_141d06210(void* ctx, int64_t n, int64_t sz);
void sub_1404FFA10(void* dst, int val, uint64_t n);
int32_t oggpack_read(void* opb, int64_t bits);
void ext_wrap_141d06270(void* ctx, void* ptr);

void sub_141C99B90(void* cg);
void* sw_w_141c984c0(void* pool, int32_t size, const char* file, int32_t line, int32_t flags);
extern void* off_142BCD7B0[];
extern void* off_142859100;
extern void* off_142858F38;
extern void* vftable_sound_fmod_channelgroupi_90F0;
void sub_141C9ABF0(void* dsp);
char* cfg28_141ca0c10(const char* s);
void sub_141C9FFE0(char* dst, const char* src);
void sub_141C9FF30(char* dst, const char* src);
void sub_141CA0140(char* dst, const char* src, int64_t maxLen);
uint32_t sub_141C7CF80(void* sys, void* desc, void** outDsp, void* arg3);
uint32_t sub_141C9B140(void* dstDsp, void* srcDsp, int32_t a2, int32_t a3, void* a4);
uint32_t sub_141CA0090(const char* a, const char* b);

uint32_t sub_141D67100(void* ctx, void* br, uint32_t* outVal, uint32_t bits);
uint32_t sub_141D67D90(void* ctx, void* br, uint32_t bytes);
extern const char aFlaccalf[];
extern const uint8_t byte_142BD6E58[];

uint32_t sub_141CD2E50(void* dev, int32_t flags, void* srb, int32_t cdbLen,
                       void* buf, int32_t bufLen, int8_t a6, int8_t a7,
                       int8_t a8, int8_t a9, uint64_t cdbLo, uint64_t cdbHi);

void sub_141CDEBA0(void* rev, int32_t inst, int32_t chIdx, void* outProp, void** outConn);
int64_t sub_141C9D830(void* dsp, void* target, void* conn);
void sub_141CDF380(void* rev, uint32_t inst, uint32_t chIdx);
int64_t sub_141D39000(void* ch);
void sub_141D3C810(void* ch);
int64_t sub_141CDF410(void* rev, int32_t inst, int32_t chIdx, void* prop, void* arg4);
int64_t sub_141D3CB60(void* ch, void* rev);
}

// =========================================================================
// 0x141D7CB40 (1013B) - VorbisMapping0Unpack
// =========================================================================
int32_t* VorbisMapping0Unpack(void* memCtx, void* viVoid, void* opb) {
    auto* vi = reinterpret_cast<uint8_t*>(viVoid);
    auto* info = reinterpret_cast<int32_t*>(cfg28_141d06210(memCtx, 1, 3208));
    auto* ci = w98c_at<uint8_t*>(vi, 32);
    if (!info) return nullptr;

    auto fail = [&]() -> int32_t* {
        sub_1404FFA10(info, 0, 3208);
        ext_wrap_141d06270(memCtx, info);
        return nullptr;
    };

    sub_1404FFA10(info, 0, 3208);
    int32_t flag = oggpack_read(opb, 1);
    if (flag < 0) return fail();
    if (flag) {
        info[0] = oggpack_read(opb, 4) + 1;
        if (info[0] <= 0) return fail();
    } else {
        info[0] = 1;
    }

    int32_t coupling = oggpack_read(opb, 1);
    if (coupling < 0) return fail();
    if (coupling) {
        info[289] = oggpack_read(opb, 8) + 1;
        if (info[289] <= 0) return fail();
        for (int32_t i = 0; i < info[289]; ++i) {
            int32_t chCount = w98c_at<int32_t>(vi, 4);
            uint32_t bits = w98c_ilog(chCount ? static_cast<uint32_t>(chCount - 1) : 0u);
            int32_t mag = oggpack_read(opb, bits);
            info[290 + i] = mag;
            chCount = w98c_at<int32_t>(vi, 4);
            bits = w98c_ilog(chCount ? static_cast<uint32_t>(chCount - 1) : 0u);
            int32_t ang = oggpack_read(opb, bits);
            info[546 + i] = ang;
            chCount = w98c_at<int32_t>(vi, 4);
            if (mag < 0 || ang < 0 || mag == ang || mag >= chCount || ang >= chCount)
                return fail();
        }
    }

    if (oggpack_read(opb, 2) != 0) return fail();

    if (info[0] > 1) {
        for (int32_t i = 0; i < w98c_at<int32_t>(vi, 4); ++i) {
            int32_t mux = oggpack_read(opb, 4);
            info[1 + i] = mux;
            if (mux >= info[0] || mux < 0) return fail();
        }
    }

    for (int32_t i = 0; i < info[0]; ++i) {
        oggpack_read(opb, 8);
        int32_t fl = oggpack_read(opb, 8);
        info[257 + i] = fl;
        if (fl >= w98c_at<int32_t>(ci, 16) || fl < 0) return fail();
        int32_t res = oggpack_read(opb, 8);
        info[273 + i] = res;
        if (res >= w98c_at<int32_t>(ci, 20) || res < 0) return fail();
    }
    return info;
}

// =========================================================================
// 0x141C7D750 (1013B) - FmodSystemCreateChannelGroupInternal
// =========================================================================
int64_t FmodSystemCreateChannelGroupInternal(void** sys, const char* name, void** outCg,
                                             int8_t withDsp, int8_t copyName) {
    uint8_t* cg = nullptr;
    auto cleanup = [&](uint32_t err) -> int64_t {
        if (cg) sub_141C99B90(cg);
        return err;
    };
    if (!outCg) return cleanup(37);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\fmod\\fmod4\\src\\fmod_systemi.cpp";
    if (sys[252] && withDsp) {
        cg = reinterpret_cast<uint8_t*>(sw_w_141c984c0(off_142BCD7B0[1], 656, kSrc, 9601, 0));
        if (!cg) return cleanup(43);
        w98c_at<uint64_t>(cg, 24) = 0;
        w98c_at<uint64_t>(cg, 104) = 0;
        w98c_at<float>(cg, 132) = 1.0f;
        w98c_at<void*>(cg, 8) = cg + 8;
        w98c_at<void*>(cg, 16) = cg + 8;
        w98c_at<float>(cg, 128) = 1.0f;
        w98c_at<float>(cg, 156) = 1.0f;
        w98c_at<float>(cg, 152) = 1.0f;
        w98c_at<uint64_t>(cg, 136) = 0;
        w98c_at<float>(cg, 148) = 1.0f;
        w98c_at<float>(cg, 144) = 1.0f;
        w98c_at<void*>(cg, 88) = cg + 88;
        w98c_at<void*>(cg, 96) = cg + 88;
        w98c_at<void*>(cg, 0) = off_142859100;
        sub_141C9ABF0(cg + 176);
        w98c_at<void*>(cg, 176) = off_142858F38;
    } else {
        cg = reinterpret_cast<uint8_t*>(sw_w_141c984c0(off_142BCD7B0[1], 168, kSrc, 9606, 0));
        if (!cg) return cleanup(43);
        w98c_at<uint64_t>(cg, 24) = 0;
        w98c_at<uint64_t>(cg, 104) = 0;
        w98c_at<float>(cg, 132) = 1.0f;
        w98c_at<void*>(cg, 8) = cg + 8;
        w98c_at<void*>(cg, 16) = cg + 8;
        w98c_at<void*>(cg, 0) = vftable_sound_fmod_channelgroupi_90F0;
        w98c_at<void*>(cg, 88) = cg + 88;
        w98c_at<void*>(cg, 96) = cg + 88;
        w98c_at<float>(cg, 128) = 1.0f;
        w98c_at<float>(cg, 156) = 1.0f;
        w98c_at<float>(cg, 152) = 1.0f;
        w98c_at<uint64_t>(cg, 136) = 0;
        w98c_at<float>(cg, 148) = 1.0f;
        w98c_at<float>(cg, 144) = 1.0f;
    }

    auto** head = reinterpret_cast<void**>(sys + 4792);
    auto* node = reinterpret_cast<void**>(cg + 8);
    void* oldNext = head[0];
    node[0] = oldNext;
    node[1] = head;
    reinterpret_cast<void**>(oldNext)[1] = node;
    head[0] = node;
    w98c_at<void*>(cg, 40) = sys;

    if (name && copyName) {
        char* dup = cfg28_141ca0c10(name);
        w98c_at<char*>(cg, 120) = dup;
        if (!dup) return cleanup(43);
    } else {
        w98c_at<void*>(cg, 120) = nullptr;
    }

    if (sys[252]) {
        if (withDsp) {
            uint8_t desc[232]{};
            sub_1404FFA10(desc, 0, sizeof(desc));
            sub_141C9FFE0(reinterpret_cast<char*>(desc), "ChannelGroup");
            if (name) {
                sub_141C9FF30(reinterpret_cast<char*>(desc), ":");
                sub_141CA0140(reinterpret_cast<char*>(desc), name, 18);
            }
            w98c_at<int32_t>(desc, 32) = 65792;
            w98c_at<void*>(cg, 56) = cg + 176;
            uint32_t err = sub_141C7CF80(sys, desc, reinterpret_cast<void**>(cg + 56), nullptr);
            if (err) return cleanup(err);
            auto* dsp = w98c_at<uint8_t*>(cg, 56);
            using ActivateFn = void (*)(void*);
            (*reinterpret_cast<ActivateFn*>(w98c_at<uint8_t*>(dsp, 0) + 160))(dsp);
            w98c_at<uint32_t>(dsp, 448) |= 2u;
            err = sub_141C9B140(sys[390], dsp, 0, 0, nullptr);
            if (err) return cleanup(err);
            w98c_at<void*>(cg, 64) = w98c_at<void*>(cg, 56);
        } else {
            w98c_at<void*>(cg, 64) = sys[390];
        }
    }

    if (name && !sub_141CA0090("music", name))
        w98c_at<void*>(reinterpret_cast<uint8_t*>(sys[246]), 112) = cg;

    *outCg = cg;
    return 0;
}

// =========================================================================
// 0x141D50250 (1012B) - FlacFindFrameSync
// =========================================================================
int64_t FlacFindFrameSync(void* ctx, void* decoderVoid) {
    auto* decoder = reinterpret_cast<uint8_t*>(decoderVoid);
    int32_t id3Idx = 0;
    uint32_t flacIdx = 0;
    int32_t firstError = 1;
    uint32_t byteVal = 0;
    uint32_t tmp = 0;
    using ErrCb = void (*)(void*, int64_t, void*);

    while (true) {
        auto* priv = w98c_at<uint8_t*>(decoder, 8);
        if (w98c_at<int32_t>(priv, 3976)) {
            byteVal = w98c_at<uint8_t>(priv, 4038);
            w98c_at<int32_t>(priv, 3976) = 0;
        } else if (!sub_141D67100(ctx, w98c_at<void*>(priv, 120), &byteVal, 8u)) {
            return 0;
        }

        if (byteVal == static_cast<uint8_t>(aFlaccalf[flacIdx])) {
            ++flacIdx;
            firstError = 1;
            id3Idx = 0;
            if (flacIdx >= 4u) {
                *w98c_at<int32_t*>(decoder, 0) = 1;
                return 1;
            }
            continue;
        }

        if (byteVal == byte_142BD6E58[id3Idx]) {
            ++id3Idx;
            flacIdx = 0;
            if (id3Idx == 3) {
                auto* p = w98c_at<uint8_t*>(decoder, 8);
                if (!sub_141D67100(ctx, w98c_at<void*>(p, 120), &tmp, 24u)) return 0;
                uint32_t skip = 0;
                for (uint32_t k = 0; k < 4u; ++k) {
                    if (!sub_141D67100(ctx, w98c_at<void*>(w98c_at<uint8_t*>(decoder, 8), 120), &tmp, 8u))
                        return 0;
                    skip = (skip << 7) | (tmp & 0x7Fu);
                }
                if (!sub_141D67D90(ctx, w98c_at<void*>(w98c_at<uint8_t*>(decoder, 8), 120), skip))
                    return 0;
                id3Idx = 0;
            }
            continue;
        }

        id3Idx = 0;
        if (byteVal == 255u) {
            auto* p = w98c_at<uint8_t*>(decoder, 8);
            w98c_at<uint8_t>(p, 4036) = 0xFFu;
            if (!sub_141D67100(ctx, w98c_at<void*>(p, 120), &byteVal, 8u)) return 0;
            if (byteVal == 255u) {
                w98c_at<uint8_t>(p, 4038) = 0xFFu;
                w98c_at<int32_t>(p, 3976) = 1;
            } else if ((byteVal & 0xFFFFFFFCu) == 0xF8u) {
                w98c_at<uint8_t>(p, 4037) = static_cast<uint8_t>(byteVal);
                *w98c_at<int32_t*>(decoder, 0) = 3;
                return 1;
            }
        }

        flacIdx = 0;
        if (firstError) {
            auto* p = w98c_at<uint8_t*>(decoder, 8);
            if (!w98c_at<int32_t>(p, 4112))
                w98c_at<ErrCb>(p, 56)(decoder, 0, w98c_at<void*>(p, 104));
            firstError = 0;
        }
    }
}

// =========================================================================
// 0x141CD5D50 (1012B) - FmodOsCddaReadToc
// =========================================================================
int64_t FmodOsCddaReadToc(void* devVoid, int32_t* toc) {
    if (!devVoid || !toc) return 37;
    auto* dev = reinterpret_cast<uint8_t*>(devVoid);
    uint8_t rawBuf[2048]{};
    uint64_t srb[2]{};
    sub_1404FFA10(rawBuf, 0, sizeof(rawBuf));
    sub_1404FFA10(toc, 0, 1004);
    auto* devToc = reinterpret_cast<int32_t*>(dev + 56);
    if (toc == devToc) sub_1404FFA10(dev + 1060, 0, 1204);

    if (sub_141CD2E50(dev, 8, srb, 10, rawBuf, 2048,
                      w98c_at<int8_t>(dev, 28), w98c_at<int8_t>(dev, 32),
                      w98c_at<int8_t>(dev, 36), w98c_at<int8_t>(dev, 40),
                      0x801000000020043ull, 0) != 1u) {
        return 8;
    }

    uint64_t payloadLen = static_cast<uint64_t>((rawBuf[0] << 8) | rawBuf[1]) - 2ull;
    if (payloadLen < 0x2Cu || payloadLen != 11ull * (payloadLen / 11ull)) return 9;

    int32_t count = static_cast<int32_t>(payloadLen / 11ull);
    int32_t firstTrack = 0, lastTrack = 0;
    uint32_t leadOut = 0, prevStart = 0, maxSector = 0;

    if (count > 0) {
        uint8_t* ent = rawBuf + 12;
        toc[0] = 0;
        for (int32_t i = 0; i < count; ++i, ent += 11) {
            uint8_t point = *(ent - 5);
            switch (static_cast<int8_t>(point)) {
            case -96:
                if (firstTrack < ent[0] && lastTrack < ent[0]) firstTrack = ent[0];
                break;
            case -95:
                if (firstTrack <= ent[0] && lastTrack < ent[0]) lastTrack = ent[0];
                break;
            case -94: {
                uint32_t sec = ent[2] + 75u * (60u * ent[0] + ent[1]) + 1053696u * *(ent - 1);
                if (sec > maxSector) {
                    leadOut = sec;
                    maxSector = sec;
                }
                break;
            }
            case -80: case -79: case -78: case -77: case -76: case -75: case -74: case -64: case -63:
                break;
            default:
                if (point >= firstTrack && point <= lastTrack) {
                    uint32_t sec = ent[2] + 1053696u * *(ent - 1) + 75u * (ent[1] + 60u * ent[0]);
                    if (sec >= maxSector) maxSector = sec + 1u;
                    if (sec >= prevStart && sec < maxSector) {
                        prevStart = sec;
                        uint32_t idx = static_cast<uint32_t>(toc[0]);
                        reinterpret_cast<uint8_t*>(toc)[idx + 4] = 0;
                        reinterpret_cast<uint8_t*>(toc)[idx + 104] = point;
                        toc[idx + 51] = static_cast<int32_t>(sec - 150u);
                        if (point != firstTrack && idx > 0 && !toc[idx - 1 + 151])
                            toc[idx - 1 + 151] = toc[idx + 51] - toc[idx - 1 + 51];
                        if (point == lastTrack)
                            toc[idx + 151] = static_cast<int32_t>(maxSector) - toc[idx + 51] - 150;
                        if (toc == devToc) {
                            uint32_t absSec = static_cast<uint32_t>(toc[idx + 51] + 150);
                            int32_t mIdx = w98c_at<int32_t>(dev, 1060);
                            w98c_at<uint32_t>(dev, 1064 + 4ull * mIdx) = absSec / 4500u;
                            w98c_at<uint32_t>(dev, 1464 + 4ull * mIdx) = (absSec % 4500u) / 75u;
                            w98c_at<uint32_t>(dev, 1864 + 4ull * mIdx) = absSec % 75u;
                            w98c_at<int32_t>(dev, 1060) = mIdx + 1;
                        }
                        if ((*(ent - 7) & 4u) == 0 || toc != devToc)
                            ++toc[0];
                    }
                }
                break;
            }
        }
        uint32_t endIdx = static_cast<uint32_t>(toc[0]);
        reinterpret_cast<uint8_t*>(toc)[endIdx + 4] = 0;
        reinterpret_cast<uint8_t*>(toc)[endIdx + 104] = 0xAAu;
        toc[endIdx + 51] = static_cast<int32_t>(leadOut);
        toc[0] = static_cast<int32_t>(endIdx + 1u);
        if (toc == devToc) {
            int32_t mIdx = w98c_at<int32_t>(dev, 1060);
            w98c_at<uint32_t>(dev, 1064 + 4ull * mIdx) = leadOut / 4500u;
            w98c_at<uint32_t>(dev, 1464 + 4ull * mIdx) = (leadOut % 4500u) / 75u;
            w98c_at<uint32_t>(dev, 1864 + 4ull * mIdx) = leadOut % 75u;
            w98c_at<int32_t>(dev, 1060) = mIdx + 1;
        }
    }
    return 0;
}

// =========================================================================
// 0x141D3C060 (1006B) - FmodChannelSetReverbProperties
// =========================================================================
int64_t FmodChannelSetReverbProperties(void** ch, void* propVoid) {
    if (!propVoid) return 37;
    auto* prop = reinterpret_cast<uint8_t*>(propVoid);
    auto* sys = reinterpret_cast<uint8_t*>(ch[2]);
    auto* chState = reinterpret_cast<uint8_t*>(ch[5]);

    auto ensureSendTarget = [&]() {
        if (!ch[150]) {
            void* tgt = ch[151];
            if (!tgt) tgt = ch[147];
            if (!tgt) tgt = ch[78];
            ch[150] = tgt;
        }
        sub_141D39000(ch);
    };

    void* connPoint = w98c_at<void*>(prop, 16);
    if (connPoint && ch[150] != connPoint) {
        for (int32_t i = 0; i < 4; ++i) {
            void* revDsp = w98c_at<void*>(sys, 39224 + 128ull * i);
            if (revDsp) {
                void* conn = nullptr;
                sub_141CDEBA0(sys + 39184, i, w98c_at<int32_t>(chState, 104), nullptr, &conn);
                int64_t r = sub_141C9D830(revDsp, ch[150], conn);
                if (r) return r;
                sub_141CDF380(sys + 39184, static_cast<uint32_t>(i), w98c_at<uint32_t>(chState, 104));
            }
        }
        void* ambDsp = w98c_at<void*>(sys, 42104);
        if (ambDsp) {
            int64_t r = sub_141C9D830(ambDsp, ch[150], nullptr);
            if (r) return r;
        }
        uint8_t* node = w98c_at<uint8_t*>(sys, 42680);
        uint8_t* rev = node ? (node - 8) : nullptr;
        while (rev != sys + 42672) {
            void* rDsp = w98c_at<void*>(rev, 40);
            if (rDsp) {
                int64_t r = sub_141C9D830(rDsp, ch[150], nullptr);
                if (r) return r;
            }
            uint8_t* next = w98c_at<uint8_t*>(rev, 8);
            rev = next ? (next - 8) : nullptr;
        }
        ch[150] = connPoint;
        int64_t r = sub_141D39000(ch);
        if (r) return r;
    }

    float directGain = static_cast<float>(std::pow(10.0, static_cast<double>(static_cast<float>(w98c_at<int32_t>(prop, 0)) * 0.00050000002f)));
    if (directGain != w98c_at<float>(chState, 520)) {
        w98c_at<float>(chState, 520) = directGain;
        sub_141D3C810(ch);
    }

    uint32_t flags = w98c_at<uint32_t>(prop, 8);
    uint32_t instCount = ((flags >> 4) & 1u) + ((flags >> 5) & 1u) + ((flags >> 6) & 1u) + ((flags >> 7) & 1u);

    uint32_t tmpProp[8]{};
    void* conn = nullptr;
    for (int32_t i = 0; i < 4; ++i) {
        if (((16u << i) & flags) == 0 && (instCount || i)) {
            sub_141CDEBA0(sys + 39184, i, w98c_at<int32_t>(chState, 104), tmpProp, nullptr);
            tmpProp[0] = w98c_at<uint32_t>(prop, 0);
            sub_141CDF410(sys + 39184, i, w98c_at<int32_t>(chState, 104), tmpProp, nullptr);
        } else {
            int64_t r = sub_141CDF410(sys + 39184, i, w98c_at<int32_t>(chState, 104), prop, nullptr);
            if (instCount <= 1u && r) return r;
            if (w98c_at<void*>(sys, 39224 + 128ull * i)) {
                sub_141CDEBA0(sys + 39184, i, w98c_at<int32_t>(chState, 104), nullptr, &conn);
                if (!conn) ensureSendTarget();
                r = sub_141D3CB60(ch, sys + 39184);
                if (r) return r;
            }
        }
    }

    if ((flags & 0x10u) || !instCount) {
        int64_t r = sub_141CDF410(sys + 42064, 0, w98c_at<int32_t>(chState, 104), prop, nullptr);
        if (r) return r;
    }
    if (w98c_at<void*>(sys, 42104)) {
        sub_141CDEBA0(sys + 42064, 0, w98c_at<int32_t>(chState, 104), nullptr, &conn);
        if (!conn) ensureSendTarget();
        int64_t r = sub_141D3CB60(ch, sys + 42064);
        if (r) return r;
    }

    uint8_t* node = w98c_at<uint8_t*>(sys, 42680);
    uint8_t* rev = node ? (node - 8) : nullptr;
    while (rev != sys + 42672) {
        if (w98c_at<int32_t>(rev, 576) == 1) {
            sub_141CDF410(rev, 0, w98c_at<int32_t>(chState, 104), prop, nullptr);
            if (w98c_at<void*>(rev, 40)) {
                sub_141CDEBA0(rev, 0, w98c_at<int32_t>(chState, 104), nullptr, &conn);
                if (!conn) ensureSendTarget();
                int64_t r = sub_141D3CB60(ch, rev);
                if (r) return r;
            }
        }
        uint8_t* next = w98c_at<uint8_t*>(rev, 8);
        rev = next ? (next - 8) : nullptr;
    }
    return 0;
}
