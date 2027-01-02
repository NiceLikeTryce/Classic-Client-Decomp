#include "wow/sound.h"

#include <cmath>
#include <cstdint>

using wow::i32;

extern "C" {

extern void* g_142bcd7b0; // 0x142bcd7b0
extern const char g_142859ae0[]; // 0x142859ae0

extern int32_t sub_141C8AED0(void* subObj, uint32_t mode, int32_t* outType); // 0x141c8aed0
extern void sub_141C97A20(void* memPool, void* ptr, const char* file, i32 line); // 0x141c97a20
extern void sub_141CA04F0(void* lock); // 0x141ca04f0
extern void sub_141CA0570(void* lock); // 0x141ca0570
extern void sub_141CA0A70(uint32_t ms); // 0x141ca0a70
extern void sub_141CA35F0(void* parent); // 0x141ca35f0

namespace {

struct SoundPanMemHolder {
    uint8_t pad0[8];
    void* memPool;
};

struct SoundPanLink {
    SoundPanLink* next;
    SoundPanLink* prev;
    void* owner;
};

struct SoundPanSettings {
    uint8_t pad0[0x190];
    int32_t panMode;
};

struct SoundPanSub {
    uint8_t pad0[0x74];
    int32_t subFlags;
};

struct SoundPanFallback {
    uint8_t pad0[0xDC];
    int32_t speakerMode;
};

struct SoundPanVtbl {
    uint8_t pad0[0xA0];
    int32_t (*setMixLevels)(void* self, float fl, float fr, float c, float lfe,
                            float sl, float sr, float bl, float br);
};

struct SoundPanObj {
    SoundPanVtbl* vtbl;
    uint8_t pad08[0x20];
    SoundPanSettings* settings;
    uint8_t pad30[8];
    SoundPanSub* subObj;
    SoundPanFallback* fallback;
};

struct SoundSeekGlobal {
    uint8_t pad0[0x96F8];
    void (*onCloseCb)(void* handle, uint64_t userData);
    uint8_t pad9700[8];
    void (*onSeekCb)(void* handle, uint32_t pos, uint64_t userData);
};

struct SoundSeekVtbl {
    uint8_t pad0[0x28];
    int32_t (*closeCb)(void* self);
    uint8_t pad30[8];
    int32_t (*seekCb)(void* self, uint32_t pos);
    int32_t (*stopCb)(void* self);
};

struct SoundSeekParent {
    uint8_t pad0[0x190];
    SoundPanLink* curHead;
    void* lockObj;
    uint8_t pad1A0[4];
    uint8_t pendingFree;
};

struct SoundSeekObj {
    SoundSeekVtbl* vtbl;
    SoundPanLink node;
    uint8_t pad20[4];
    uint32_t lengthSamples;
    uint8_t pad28[8];
    uint64_t userData;
    void* handle;
    uint8_t pad40[0x124];
    uint32_t bytesPerUnit;
    uint32_t posA;
    uint32_t posB;
    uint32_t chunkSize;
    uint8_t pad174[4];
    uint32_t totalLen;
    uint8_t pad17C[4];
    uint32_t curPos;
    uint32_t pad184;
    uint8_t pad188[4];
    uint32_t basePos;
    uint8_t pad190[8];
    SoundSeekParent* parent;
    volatile int32_t activeRefs;
    uint8_t closing;
    uint8_t pad1A5[3];
    uint32_t flags;
    uint8_t pad1AC[4];
    SoundSeekGlobal* globalCb;
    uint8_t pad1B8[0x38];
    void* bufBase;
    void* bufOwned;
};

} // namespace

// 0x141D3ABE0 (405B) - sub_141D3ABE0
int32_t sub_141D3ABE0(void* rawObj, float pan) {
    auto* obj = static_cast<SoundPanObj*>(rawObj);
    float right = (pan + 1.0f) * 0.5f;
    float left = 1.0f;
    int32_t speakerMode = 0;
    int32_t subFlags = 0;

    if (obj->subObj != nullptr) {
        int32_t err = sub_141C8AED0(obj->subObj, 0, &speakerMode);
        if (err != 0) {
            return err;
        }
        subFlags = obj->subObj->subFlags;
    } else if (obj->fallback != nullptr) {
        speakerMode = obj->fallback->speakerMode;
    } else {
        return 0x24;
    }

    if (speakerMode == 1) {
        left = 1.0f - right;
        if (obj->settings->panMode != 1000) {
            left = std::sqrtf(left);
            right = std::sqrtf(right);
        }
        return obj->vtbl->setMixLevels(obj, left, right, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    }

    float center = 0.0f;
    if (right <= 0.5f) {
        right = right + right;
        center = left;
    } else {
        center = (left - right) * 2.0f;
        right = left;
    }

    if (speakerMode == 2 && !(subFlags & 0x10000000)) {
        return obj->vtbl->setMixLevels(obj, center, right, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    }
    return obj->vtbl->setMixLevels(obj, center, right, 1.0f, 1.0f, right, 1.0f, right, 1.0f);
}

// 0x141CA3670 (371B) - sub_141CA3670
int32_t sub_141CA3670(void* rawObj, uint32_t offset, uint32_t origin) {
    auto* obj = static_cast<SoundSeekObj*>(rawObj);
    if (origin > 2U) {
        return 0x25;
    }
    obj->closing = 0;

    uint32_t target = 0;
    if (origin == 0U) {
        target = obj->basePos + offset;
    } else if (origin == 1U) {
        target = obj->curPos + offset;
    } else {
        target = obj->basePos + obj->lengthSamples + offset;
    }

    if (obj->lengthSamples != 0xFFFFFFFFU) {
        uint32_t maxEnd = obj->basePos + obj->lengthSamples;
        if (target > maxEnd) {
            target = (static_cast<int32_t>(offset) >= 0) ? maxEnd : 0U;
        }
    }

    if (obj->pad184 == 0U && !(obj->flags & 1U) && target >= obj->totalLen) {
        return 0x14;
    }
    if (obj->totalLen == obj->chunkSize && !(obj->flags & 1U) && obj->pad184 >= obj->totalLen) {
        if (obj->pad184 != 0U && target < obj->pad184 - obj->totalLen) {
            return 0x14;
        }
        if (target >= obj->totalLen + obj->pad184) {
            return 0x14;
        }
    }

    obj->curPos = target;
    if (obj->bytesPerUnit != 0U) {
        obj->posA = target % obj->bytesPerUnit;
    }
    if (obj->chunkSize != 0U) {
        obj->posB = target % obj->chunkSize;
        return 0;
    }

    int32_t err = obj->vtbl->seekCb(obj, target);
    if (obj->globalCb != nullptr && obj->globalCb->onSeekCb != nullptr) {
        obj->globalCb->onSeekCb(obj->handle, target, obj->userData);
    }
    return err;
}

// 0x141CA2220 (325B) - sub_141CA2220
int32_t sub_141CA2220(void* rawObj) {
    auto* obj = static_cast<SoundSeekObj*>(rawObj);
    obj->closing = 1;
    obj->vtbl->stopCb(obj);

    if ((obj->flags & 0x10U) && obj->activeRefs != 0) {
        while (obj->activeRefs != 0) {
            sub_141CA0A70(10);
        }
    }

    if (obj->parent != nullptr) {
        sub_141CA04F0(obj->parent->lockObj);
        SoundPanLink* n = &obj->node;
        if (n == obj->parent->curHead) {
            obj->parent->curHead = n->next;
        }
        n->prev->next = n->next;
        n->next->prev = n->prev;
        n->prev = n;
        n->next = n;
        n->owner = nullptr;
        sub_141CA0570(obj->parent->lockObj);
        if (obj->parent->pendingFree != 0) {
            sub_141CA35F0(obj->parent);
        }
        obj->parent = nullptr;
    }

    int32_t err = obj->vtbl->closeCb(obj);
    if (obj->globalCb != nullptr && obj->globalCb->onCloseCb != nullptr) {
        obj->globalCb->onCloseCb(obj->handle, obj->userData);
    }
    if (obj->bufOwned != nullptr) {
        auto* memHolder = static_cast<SoundPanMemHolder*>(g_142bcd7b0);
        sub_141C97A20(memHolder->memPool, obj->bufOwned, g_142859ae0, 0x2BA);
        obj->bufOwned = nullptr;
        obj->bufBase = nullptr;
    }
    return err;
}

} // extern "C"
