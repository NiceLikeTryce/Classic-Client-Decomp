#include "wow/sound.h"
#include <cstdint>
#include <cstring>

extern "C" char g_va_1425e4858; // 0x1425e4858
extern "C" char g_va_1425e4a54; // 0x1425e4a54

extern "C" void sub_14050F31C(void* ctx);
extern "C" void sub_14051D778(void* buf);
extern "C" int32_t sub_141C86570(void* sys, const void* props, uint8_t flag);
using u32 = uint32_t;
using i32 = int32_t;
extern "C" u32 sub_141D2F8F0(void*, i32);
extern "C" u32 sub_141D2F980(void*, i32);
extern "C" int32_t sub_141D4F830(void* a, void* b, void* c, void* d);
extern "C" int32_t sub_141D66BD0(void* hdr);
extern "C" int32_t sub_141D66BF0(void* stream);
extern "C" int32_t sub_141D66EE0(void* ctx, void* stream, const void* hdrCopy, void* cb, void* streamObj);
extern "C" void sub_141D673B0(void* ctx);
extern "C" void sub_141D6BDE0(void* ctx);
extern "C" void sub_141D6C6B0(void* ctx);
extern "C" void sub_141D6D550(void* state);
extern "C" void sub_141CDE560(void* node, const void* pos, float* outDirect, float* outReverb);
extern "C" void sub_141CDE8D0(void* outProps, const void* inProps, float scale);
extern "C" void sub_141CDEB40(void* node, void* outPos, uint32_t a, uint32_t b);
extern "C" void sub_141CDEB80(void* node, uint8_t* outActive);
extern "C" void sub_141CDED30(void* node, void* outProps);
extern "C" void sub_141CDFCE0(void* dstProps, const void* srcProps, float weight);
extern "C" void sub_141CDFF10(void* dstProps, const void* srcProps, float weight);
extern "C" int32_t sub_141CE0510(void* geom, const void* listenerPos, const void* srcPos, float* outScratch, float* outOcclusion);

namespace {

struct ReverbProps {
    uint8_t bytes[0x70];
};

struct ReverbNode {
    uint8_t pad00[0x08];
    uint8_t* nextLink;
    uint8_t pad10[0x228];
    float lastGain;
    uint8_t pad23c[0x04];
    int32_t mode;
};

struct ReverbSystem {
    uint8_t pad00[0x9178];
    uint8_t listenerPos[0x10];
    uint8_t pad9188[0x10c0];
    uint8_t geometry[0x468];
    uint8_t listSentinel[0x08];
    uint8_t* listHeadLink;
    uint8_t padA6c0[0x250];
    uint8_t hasBackground;
    uint8_t padA911[0x03];
    ReverbProps bgProps;
};

struct VorbisFloorInfo {
    uint8_t pad00[0x4848];
    int16_t* classList;
    int32_t mode;
    int32_t classCountA;
    int32_t classCountB;
};

struct VorbisDecoder {
    uint8_t pad00[0x1f0];
    VorbisFloorInfo* info;
};

struct StreamMeta {
    int32_t state;
    uint8_t pad04[0x14];
    int32_t savedOffset;
};

struct StreamState {
    void* readCb;
    int32_t (*seekCb)(void* self, uint32_t pos, void* userData);
    void* closeCb;
    void* tellCb;
    void* openCb;
    void* userRead;
    void* userSeek;
    void* userClose;
    void* fn40;
    void* fn48;
    void* fn50;
    void* fn58;
    void* fn60;
    void* userData;
    uint64_t expectedPos;
    void* ioHandle;
    uint8_t pad80[0x148];
    int32_t errCode;
    int32_t samplePos;
    void* decodePtr;
    int32_t flag1d8;
    int32_t hasTempBuf;
    uint8_t pad1e0[0xc8];
    void* tempBuf;
    uint8_t pad2b0[0xcd8];
    int32_t tailFlag;
    uint8_t hdrBytes[0x38];
    uint8_t padFc4[0x44];
    int32_t currentOffset;
    int32_t needsReset;
    int32_t pendingReset;
    uint8_t pad1014[0x04];
    uint8_t decoderState[0xaa8];
    uint64_t extra1ac0;
    uint8_t pad1ac8[0x08];
    int32_t extra1ad0;
};

struct StreamObj {
    StreamMeta* meta;
    StreamState* state;
};

} // namespace

// 0x141c88e60 (3443B) - sub_141C88E60
extern "C" int32_t sub_141C88E60(ReverbSystem* sys) {
    float one = *reinterpret_cast<float*>(&g_va_1425e4858);
    float minWet = *reinterpret_cast<float*>(&g_va_1425e4a54);
    float totalWet = 0.0f;
    ReverbProps accum{};
    uint8_t* sentinel = sys->listSentinel;
    uint8_t* rawLink = sys->listHeadLink;
    ReverbNode* cur = rawLink ? reinterpret_cast<ReverbNode*>(rawLink - 8) : nullptr;

    while (reinterpret_cast<uint8_t*>(cur) != sentinel) {
        uint8_t active = 0;
        sub_141CDEB80(cur, &active);
        if (active) {
            float direct = 0.0f;
            float wet = 0.0f;
            sub_141CDE560(cur, sys->listenerPos, &direct, &wet);
            if (direct > 0.0f) {
                float srcPos[4]{};
                sub_141CDEB40(cur, srcPos, 0, 0);
                float scratch[4]{};
                float occlusion = 0.0f;
                int32_t err = sub_141CE0510(sys->geometry, sys->listenerPos, srcPos, scratch, &occlusion);
                if (err != 0) {
                    return err;
                }
                float pass = one - occlusion;
                direct *= pass;
                wet *= pass;
            }
            if (cur->mode == 1) {
                if (direct != cur->lastGain) {
                    cur->lastGain = direct;
                }
            } else if (cur->mode == 2 && wet >= minWet) {
                ReverbProps nodeProps{};
                sub_141CDED30(cur, &nodeProps);
                sub_141CDFCE0(&accum, &nodeProps, wet);
                totalWet += wet;
            }
        }
        rawLink = cur->nextLink;
        cur = rawLink ? reinterpret_cast<ReverbNode*>(rawLink - 8) : nullptr;
    }

    if (sys->hasBackground) {
        if (totalWet < one) {
            ReverbProps bg = sys->bgProps;
            float weight = one - totalWet;
            int32_t flag = 0;
            std::memcpy(&flag, bg.bytes + 0x0c, sizeof(flag));
            if (flag == -1) {
                int32_t defVal = -10000;
                std::memcpy(bg.bytes + 0x0c, &defVal, sizeof(defVal));
                sub_141CDFF10(&accum, &bg, weight);
            } else {
                sub_141CDFCE0(&accum, &bg, weight);
            }
            totalWet = one;
        }
        ReverbProps finalProps{};
        sub_141CDE8D0(&finalProps, &accum, one / totalWet);
        sub_141C86570(sys, &finalProps, 1);
    }
    return 0;
}

// 0x141d27810 (1135B) - sub_141D27810
extern "C" int32_t sub_141D27810(VorbisDecoder* dec, int32_t* flagsOut, int32_t* valsOut) {
    VorbisFloorInfo* info = dec->info;
    int32_t mode = info->mode - 1;
    int32_t total = info->classCountB << mode;
    int16_t* classPtr = info->classList;
    int32_t* flagPtr = flagsOut;

    if (mode != 0) {
        int32_t countA = info->classCountA;
        for (int32_t i = 0; i < countA; ++i) {
            int32_t bits = classPtr[0];
            flagPtr[0] = static_cast<int8_t>(sub_141D2F8F0(dec, bits));
            flagPtr[1] = static_cast<int8_t>(sub_141D2F8F0(dec, bits));
            flagPtr += 2;
            classPtr += (1 << bits) * 2;
        }
        int32_t rem = info->classCountB - countA;
        for (int32_t i = 0; i < rem; ++i) {
            int32_t bits = classPtr[0];
            int32_t v = static_cast<int8_t>(sub_141D2F8F0(dec, bits));
            flagPtr[0] = v;
            flagPtr[1] = v;
            flagPtr += 2;
            if (bits < 0) {
                return 0x13;
            }
            classPtr += (1 << bits) * 2;
        }
    } else {
        for (int32_t i = 0; i < info->classCountB; ++i) {
            int32_t bits = classPtr[0];
            *flagPtr++ = static_cast<int8_t>(sub_141D2F8F0(dec, bits));
            classPtr += (1 << bits) * 2;
        }
    }

    int32_t subModes[64]{};
    int32_t subCount = 0;
    for (int32_t i = 0; i < total; ++i) {
        if (flagsOut[i] != 0) {
            subModes[subCount++] = static_cast<int8_t>(sub_141D2F980(dec, 2));
        }
    }

    int32_t idx = 0;
    for (int32_t i = 0; i < total; ++i) {
        if (flagsOut[i] == 0) {
            continue;
        }
        int32_t sm = subModes[idx++];
        if (sm == 0) {
            valsOut[0] = sub_141D2F980(dec, 6);
            valsOut[1] = sub_141D2F980(dec, 6);
            valsOut[2] = sub_141D2F980(dec, 6);
        } else if (sm == 1) {
            valsOut[0] = sub_141D2F980(dec, 6);
            int32_t v = sub_141D2F980(dec, 6);
            valsOut[1] = v;
            valsOut[2] = v;
        } else if (sm == 2) {
            int32_t v = sub_141D2F980(dec, 6);
            valsOut[0] = v;
            valsOut[1] = v;
            valsOut[2] = v;
        } else {
            valsOut[0] = sub_141D2F980(dec, 6);
            valsOut[1] = sub_141D2F980(dec, 6);
            valsOut[2] = sub_141D2F980(dec, 6);
        }
        valsOut += 3;
    }
    return 0;
}

// 0x141d4dc10 (820B) - sub_141D4DC10
extern "C" int32_t sub_141D4DC10(
    void* ctx,
    StreamObj* stream,
    void* readCb,
    void* seekCb,
    void* closeCb,
    void* tellCb,
    void* openCb,
    void* userRead,
    void* userSeek,
    void* userClose,
    void* userData) {
    if (stream->meta->state != 9) {
        return 5;
    }
    if (!readCb || !userRead || !userClose) {
        return 2;
    }
    if (seekCb && (!closeCb || !tellCb || !openCb)) {
        return 2;
    }

    StreamState* st = stream->state;
    sub_141D66BD0(st->hdrBytes);
    st->fn40 = reinterpret_cast<void*>(&sub_141D6BDE0);
    st->fn48 = reinterpret_cast<void*>(&sub_141D6C6B0);
    st->fn50 = reinterpret_cast<void*>(&sub_141D6BDE0);
    st->fn58 = reinterpret_cast<void*>(&sub_141D6BDE0);
    st->fn60 = reinterpret_cast<void*>(&sub_141D673B0);

    uint8_t hdrCopy[0x38]{};
    std::memcpy(hdrCopy, st->hdrBytes, sizeof(hdrCopy));
    if (!sub_141D66EE0(ctx, st->ioHandle, hdrCopy, reinterpret_cast<void*>(&sub_141D4F830), stream)) {
        stream->meta->state = 8;
        return 3;
    }

    st->readCb = readCb;
    st->seekCb = reinterpret_cast<int32_t (*)(void*, uint32_t, void*)>(seekCb);
    st->closeCb = closeCb;
    st->tellCb = tellCb;
    st->openCb = openCb;
    st->userRead = userRead;
    st->userSeek = userSeek;
    st->userClose = userClose;
    st->userData = userData;
    st->errCode = 0;
    st->samplePos = 0;
    st->decodePtr = nullptr;
    st->flag1d8 = 0;
    st->tailFlag = 0;
    st->currentOffset = stream->meta->savedOffset;
    st->pendingReset = 0;
    st->needsReset = 1;
    st->decodePtr = nullptr;
    st->currentOffset = 0;

    if (!sub_141D66BF0(st->ioHandle)) {
        stream->meta->state = 8;
        return 3;
    }
    stream->meta->state = 2;
    if (st->needsReset == 0) {
        sub_14050F31C(nullptr);
        if (st->expectedPos == 0) {
            return 3;
        }
        if (st->seekCb && st->seekCb(stream, 0, st->userData) == 1) {
            return 3;
        }
    } else {
        st->needsReset = 0;
    }
    stream->meta->state = 0;
    st->flag1d8 = 0;
    if (st->hasTempBuf && st->tempBuf) {
        sub_14051D778(st->tempBuf);
        st->tempBuf = nullptr;
        st->hasTempBuf = 0;
    }
    st->currentOffset = stream->meta->savedOffset;
    st->errCode = 0;
    st->samplePos = 0;
    sub_141D6D550(st->decoderState);
    st->extra1ac0 = 0;
    st->extra1ad0 = 0;
    return 0;
}
