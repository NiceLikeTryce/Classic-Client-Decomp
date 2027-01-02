#include "wow/sound.h"

#include <cstdint>

extern "C" {
char g_va_1425e4858; // 0x1425e4858
char g_va_1425e485c; // 0x1425e485c
char g_va_1425e7688; // 0x1425e7688
char g_va_14285b6fc; // 0x14285b6fc
char g_va_14285b700; // 0x14285b700
char g_va_14285b710; // 0x14285b710
char g_va_14285b71c; // 0x14285b71c
char g_va_14285b720; // 0x14285b720

void sub_141D369B0(void* filt, float p1, float p2, float p3, float p4, float p5);
void sub_141CBBF00(void* owner, void* params);
int32_t sub_141C8F430(void* handle, void** outObj);
}

namespace {

struct SoundGroupNode {
    void** vtbl;
    uint8_t pad08[0xb8];
    int32_t childCount;
    uint8_t padC4[0x04];
    void* children[1];
};

struct SoundSlotHolder {
    uint8_t pad00[0x88];
    int32_t count;
    uint8_t pad8C[0x04];
    SoundGroupNode* primary;
};

struct EqParams {
    uint8_t pad00[0x24];
    float wetMix;
};

struct EqDspOwner {
    uint8_t pad00[0x1e0];
    uint8_t filterState[0x608];
    EqParams* activeParams;
    uint8_t pad7F0[0x88];
    int32_t sampleRate;
};

struct SoundTypedObj {
    void** vtbl;
    uint8_t pad08[0x1b0];
    uint32_t kind;
};

} // namespace

// 0x141c91880 (194B) - sub_141C91880
int32_t sub_141C91880(void* holderPtr, void** outItems, int32_t* outCount) {
    auto* holder = static_cast<SoundSlotHolder*>(holderPtr);
    using IsGroupFn = bool (*)(void*);
    if (reinterpret_cast<IsGroupFn>(holder->primary->vtbl[0x20 / sizeof(void*)])(holder->primary)) {
        SoundGroupNode* grp = holder->primary;
        if (outItems != nullptr) {
            for (int32_t i = 0; i < grp->childCount; ++i) {
                outItems[i] = grp->children[i];
            }
        }
        if (outCount != nullptr) {
            *outCount = grp->childCount;
        }
        return 0;
    }
    if (outItems != nullptr) {
        void** rawSlots = reinterpret_cast<void**>(&holder->primary);
        for (int32_t i = 0; i < holder->count; ++i) {
            outItems[i] = rawSlots[i];
        }
    }
    if (outCount != nullptr) {
        *outCount = holder->count;
    }
    return 0;
}

// 0x141cbc1c0 (191B) - sub_141CBC1C0
void sub_141CBC1C0(void* ownerPtr, void* paramsPtr) {
    auto* owner = static_cast<EqDspOwner*>(ownerPtr);
    auto* params = static_cast<EqParams*>(paramsPtr);
    float val = params->wetMix;
    float maxMix = *reinterpret_cast<const float*>(&g_va_1425e485c);
    if (val < 0.0f) {
        params->wetMix = 0.0f;
        val = 0.0f;
    } else if (val > maxMix) {
        params->wetMix = maxMix;
        val = maxMix;
    }
    owner->activeParams->wetMix = val;

    float minGain = *reinterpret_cast<const float*>(&g_va_1425e7688);
    float maxGain = *reinterpret_cast<const float*>(&g_va_1425e4858);
    float w = params->wetMix;
    float gain = (w * w) * (w * (*reinterpret_cast<const float*>(&g_va_14285b6fc))) + minGain;
    if (gain < minGain) {
        gain = minGain;
    } else if (gain > maxGain) {
        gain = maxGain;
    }
    float p1 = *reinterpret_cast<const float*>(&g_va_14285b71c);
    float p2 = *reinterpret_cast<const float*>(&g_va_14285b700);
    float p3 = gain * (*reinterpret_cast<const float*>(&g_va_14285b710));
    float p4 = *reinterpret_cast<const float*>(&g_va_14285b720);
    float p5 = static_cast<float>(owner->sampleRate);
    sub_141D369B0(owner->filterState, p1, p2, p3, p4, p5);
    sub_141CBBF00(owner, params);
}

// 0x141c74dd0 (176B) - sub_141C74DD0
int32_t sub_141C74DD0(void* handle, void* arg2, void* arg3, void* arg4) {
    void* rawObj = nullptr;
    int32_t rc = sub_141C8F430(handle, &rawObj);
    if (rc != 0) {
        return rc;
    }
    auto* obj = static_cast<SoundTypedObj*>(rawObj);
    if (obj->kind > 7 || ((0xa1u >> obj->kind) & 1) == 0) {
        return 0x36;
    }
    using CallFn = int32_t (*)(void*, void*, void*, void*);
    return reinterpret_cast<CallFn>(obj->vtbl[0x80 / sizeof(void*)])(obj, arg2, arg3, arg4);
}
