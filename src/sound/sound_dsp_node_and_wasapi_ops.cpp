#include "wow/sound.h"
#include <cstdint>
#include <cstring>

extern "C" char g_va_1425d1480; // 0x1425d1480
extern "C" char g_va_1425d1498; // 0x1425d1498
extern "C" char g_va_1425e4858; // 0x1425e4858
extern "C" char g_va_1425e95a8; // 0x1425e95a8
extern "C" char g_va_1425e96d0; // 0x1425e96d0
extern "C" char g_va_1428801d0; // 0x1428801d0
extern "C" char g_va_142880220; // 0x142880220
extern "C" char g_va_142880230; // 0x142880230

extern "C" void sub_1404FF230(void*, const void*, size_t);
extern "C" void sub_1404FFA10(void*, int32_t, size_t);
using u8 = uint8_t;
using i32 = int32_t;
extern "C" void sub_141C81830(void*, u8, void*);
extern "C" int32_t sub_141C9AE00(void* target, void* source, uint32_t a, uint32_t b, void* c, uint8_t lockFlag);
extern "C" i32 sub_141C9D940(void*, void*, void*, u8);
extern "C" void sub_141CA04F0(void* mutex);
extern "C" void sub_141CA0570(void* mutex);
extern "C" int32_t sub_141CBE9D0(void* filter, const float* inBuf, float* outBuf, uint32_t samples, int32_t channels);
extern "C" void sub_141CC0760(void* filter);
extern "C" int32_t sub_141D405B0(void* devMgr);

namespace {

struct SoundSys {
    uint8_t pad00[0x20d0];
    void* lock;
};

struct SoundListLink {
    SoundListLink* next;
    SoundListLink* prev;
    struct SoundDspNode* owner;
};

struct SoundDspNode {
    uint8_t pad00[0x28];
    SoundSys* sys;
    uint8_t pad30[0x40];
    SoundListLink inputs;
    uint8_t pad80[0x0c];
    int32_t inputCount;
    uint8_t pad90[0x148];
    void* head;
};

struct BiquadStereoState {
    uint8_t pad00[0x84];
    float m00;
    float m01;
    float m02;
    float m10;
    float m11;
    float m12;
    uint8_t pad9c[0x0c];
    float s0;
    float s1;
    float s2;
    float c00;
    float c01;
    float c02;
    uint8_t padc0[0x04];
    float o00;
    float o01;
    float o02;
    uint8_t padd0[0x04];
    float o10;
    float o11;
    float o12;
    uint8_t pade0[0x04];
    float inv00;
    float inv01;
    float inv02;
    uint8_t padf0[0x04];
    float inv10;
    float inv11;
    float inv12;
    uint8_t pad100[0x04];
    float inv20;
    float inv21;
    float inv22;
};

struct FilterHist {
    float z[4];
};

struct SoundLowpassDsp {
    uint8_t pad00[0x48];
    uint16_t channelMask;
    uint8_t pad4a[0x196];
    float cutoffCur;
    float cutoffTarget;
    float gainCur;
    float gainTarget;
    float bypassThresh;
    uint8_t pad1f4[0x08];
    FilterHist hist[8];
};

struct WaveFormatEx {
    uint16_t tag;
    uint16_t channels;
    uint32_t samplesPerSec;
};

struct ComVtable {
    void* queryInterface;
    void* addRef;
    int32_t (*release)(void* self);
    int32_t (*activate)(void* self, const void* iid, uint32_t clsCtx, void* params, void** outPtr);
    void* slot4;
    int32_t (*getDevice)(void* self, const void* devId, void** outDev);
    void* slot6;
    void* slot7;
    int32_t (*getMixFormat)(void* self, WaveFormatEx** outFmt);
};

struct ComObj {
    ComVtable* vtbl;
};

struct WasapiMgr {
    uint8_t pad00[0x58];
    uint8_t initialized;
    uint8_t pad59[0x1ff];
    const void* devIds[16];
};

using CoCreateInstanceFn = int32_t (*)(const void* rclsid, void* outer, uint32_t clsCtx, const void* riid, void** ppv);
using CoTaskMemFreeFn = void (*)(void* ptr);

} // namespace

// 0x141c9e880 (944B) - sub_141C9E880
extern "C" int32_t sub_141C9E880(SoundDspNode* node, void* newInput, int32_t index, uint8_t lockFlag) {
    void* lock = node->sys->lock;
    bool locked = false;
    if (lockFlag) {
        reinterpret_cast<int32_t (*)(void*, uint8_t, uint32_t)>(&sub_141C81830)(node->sys, 1, 0);
        sub_141CA04F0(lock);
        locked = true;
    }
    if (index >= node->inputCount) {
        if (locked) {
            sub_141CA0570(lock);
        }
        return 0x25;
    }
    SoundListLink* link = node->inputs.next;
    if (link == &node->inputs) {
        if (locked) {
            sub_141CA0570(lock);
        }
        return 0x21;
    }
    for (int32_t i = 0; i < index; ++i) {
        link = link->next;
    }
    void* head = link->owner->head;
    if (lockFlag || locked) {
        sub_141CA0570(lock);
    }
    int32_t rc = sub_141C9D940(head, node, 0, lockFlag);
    if (rc != 0) {
        return rc;
    }
    rc = sub_141C9AE00(head, newInput, 0, 0, nullptr, lockFlag);
    if (rc != 0) {
        return rc;
    }
    return sub_141C9AE00(newInput, node, 0, 0, nullptr, lockFlag);
}

// 0x141cda1e0 (541B) - sub_141CDA1E0
extern "C" void sub_141CDA1E0(BiquadStereoState* st) {
    float one = *reinterpret_cast<float*>(&g_va_1425e4858);
    float s0 = st->s0;
    float s1 = st->s1;
    float s2 = st->s2;
    float inv1 = one / s1;
    float inv2 = one / s2;

    float m00 = st->m00;
    float m01 = st->m01;
    float m02 = st->m02;
    float m10 = st->m10;
    float m11 = st->m11;
    float m12 = st->m12;

    st->o00 = m10 * s1;
    st->o01 = m11 * s1;
    st->o02 = m12 * s1;
    st->o10 = m00 * s2;
    st->o11 = m01 * s2;
    st->o12 = m02 * s2;

    float det0 = m02 * m11 - m01 * m12;
    float det1 = m00 * m12 - m02 * m10;
    float det2 = m01 * m10 - m00 * m11;

    st->c00 = det0 * s0;
    st->c01 = det1 * s0;
    st->c02 = det2 * s0;

    st->inv01 = inv1 * m10;
    st->inv11 = inv1 * m11;
    st->inv21 = inv1 * m12;
    st->inv02 = inv2 * m00;
    st->inv12 = inv2 * m01;
    st->inv22 = inv2 * m02;

    float inv0 = one / s0;
    st->inv00 = inv0 * det0;
    st->inv10 = inv0 * det1;
    st->inv20 = inv0 * det2;
}

// 0x141cc0260 (511B) - sub_141CC0260
extern "C" int32_t sub_141CC0260(SoundLowpassDsp* dsp, const float* inBuf, float* outBuf, uint32_t frames, int32_t channels) {
    if (!inBuf) {
        return 0;
    }
    float step = *reinterpret_cast<float*>(&g_va_1425e4858);
    float gainFloor = *reinterpret_cast<float*>(&g_va_1425e96d0);
    float gainSlope = *reinterpret_cast<float*>(&g_va_1425e95a8);

    const float* inPtr = inBuf;
    float* outPtr = outBuf;
    uint32_t remaining = frames;
    while (remaining != 0) {
        float cCur = dsp->cutoffCur;
        float cTgt = dsp->cutoffTarget;
        float gCur = dsp->gainCur;
        float gTgt = dsp->gainTarget;
        if (cCur == cTgt && gCur == gTgt) {
            uint32_t mask = (1u << channels) - 1u;
            if ((dsp->channelMask & mask) != 0 && gCur < dsp->bypassThresh) {
                if (gCur < gainFloor) {
                    sub_1404FFA10(outPtr, 0, static_cast<uint64_t>(remaining) * static_cast<uint64_t>(channels) * sizeof(float));
                    for (int32_t ch = 0; ch < channels; ++ch) {
                        std::memset(dsp->hist[ch].z, 0, sizeof(dsp->hist[ch].z));
                    }
                    return 0;
                }
                return sub_141CBE9D0(dsp, inPtr, outPtr, remaining, channels);
            }
            sub_1404FF230(outPtr, inPtr, static_cast<uint64_t>(remaining) * static_cast<uint64_t>(channels) * sizeof(float));
            return 0;
        }
        float gStep = gCur * gainSlope + gainFloor;
        if (cCur < cTgt) {
            cCur += step;
            dsp->cutoffCur = cCur;
            if (cCur >= cTgt) {
                dsp->cutoffCur = cTgt;
            }
        } else if (cCur > cTgt) {
            cCur -= step;
            dsp->cutoffCur = cCur;
            if (cCur <= cTgt) {
                dsp->cutoffCur = cTgt;
            }
        }
        if (gCur < gTgt) {
            gCur += gStep;
            dsp->gainCur = gCur;
            if (gCur >= gTgt) {
                dsp->gainCur = gTgt;
            }
        } else if (gCur > gTgt) {
            gCur -= gStep;
            dsp->gainCur = gCur;
            if (gCur <= gTgt) {
                dsp->gainCur = gTgt;
            }
        }
        sub_141CC0760(dsp);
        sub_141CBE9D0(dsp, inPtr, outPtr, 1, channels);
        inPtr += channels;
        outPtr += channels;
        --remaining;
    }
    return 0;
}

// 0x141d41310 (444B) - sub_141D41310
extern "C" int32_t sub_141D41310(WasapiMgr* mgr, int32_t devIdx, int32_t* outFmtType, int32_t* outChannels, int32_t* outRate) {
    ComObj* enumerator = nullptr;
    ComObj* device = nullptr;
    ComObj* audioClient = nullptr;
    WaveFormatEx* mixFmt = nullptr;
    int32_t err = 0;

    if (!mgr->initialized) {
        err = sub_141D405B0(mgr);
        if (err != 0) {
            return err;
        }
    }

    CoCreateInstanceFn coCreate = *reinterpret_cast<CoCreateInstanceFn*>(&g_va_1425d1498);
    CoTaskMemFreeFn coFree = *reinterpret_cast<CoTaskMemFreeFn*>(&g_va_1425d1480);

    if (coCreate(&g_va_142880220, nullptr, 0x17, &g_va_142880230, reinterpret_cast<void**>(&enumerator)) < 0) {
        err = 0x3c;
    } else if (enumerator->vtbl->getDevice(enumerator, mgr->devIds[static_cast<int64_t>(devIdx) * 2], reinterpret_cast<void**>(&device)) < 0) {
        err = 0x3c;
    } else if (device->vtbl->activate(device, &g_va_1428801d0, 0x17, nullptr, reinterpret_cast<void**>(&audioClient)) < 0) {
        err = 0x3c;
    } else if (audioClient->vtbl->getMixFormat(audioClient, &mixFmt) < 0) {
        err = 0x3c;
    } else {
        switch (mixFmt->channels) {
        case 4:
            *outChannels = 3;
            break;
        case 6:
            *outChannels = 5;
            break;
        case 8:
            *outChannels = 6;
            break;
        default:
            *outChannels = 2;
            break;
        }
        *outRate = static_cast<int32_t>(mixFmt->samplesPerSec);
        *outFmtType = (mixFmt->channels > 2) ? 0xfc : 0xf8;
    }

    coFree(mixFmt);
    if (audioClient) {
        audioClient->vtbl->release(audioClient);
        audioClient = nullptr;
    }
    if (device) {
        device->vtbl->release(device);
        device = nullptr;
    }
    if (enumerator) {
        enumerator->vtbl->release(enumerator);
    }
    return err;
}
