// 0x1413C2D90 (468B) - Unit_AllocEffectChannelSlot  [real=0x1413C2D90]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UnitChannelArray {
    uint32_t count;
    uint32_t pad04;
    void** heapPtr;
    uint8_t pad10[0x10];
    int32_t inlineCap;
};
static_assert(offsetof(UnitChannelArray, heapPtr) == 0x08, "heapPtr offset");
static_assert(offsetof(UnitChannelArray, inlineCap) == 0x20, "inlineCap offset");

struct UnitChannelOwner {
    void* vtbl;
    uint8_t pad08[0x2C8];
    UnitChannelArray channels;
};
static_assert(offsetof(UnitChannelOwner, channels) == 0x2D0, "channels offset");

struct UnitChannelInitDesc {
    uint32_t channelTag;
    uint32_t maskValue;
    uint32_t pad08;
    float weight;
    uint8_t modeFlag;
    uint8_t flag11;
    uint16_t extra12;
    uint64_t userCtx;
    uint8_t extra20;
};
static_assert(offsetof(UnitChannelInitDesc, weight) == 0x0C, "weight offset");
static_assert(offsetof(UnitChannelInitDesc, modeFlag) == 0x10, "modeFlag offset");
static_assert(offsetof(UnitChannelInitDesc, extra20) == 0x20, "extra20 offset");

struct UnitChannelCallback {
    UnitChannelOwner* owner;
    uint64_t userData;
};

using GetChannelMgrFn = void* (*)(void*);

extern "C" {
void sub_1413C3230(UnitChannelArray* arr, uint32_t newCount);
void sub_14131A730(void* channel, uint32_t flags, uint32_t extra);
uint32_t sub_141310960(uint32_t category);
void* sub_141315F70(void* mgr, uint32_t slotType, uint32_t param, const UnitChannelInitDesc* desc);
void sub_14131A4E0(void* channel, void (*callback)(void*), const UnitChannelCallback* cb);
void sub_1413C40B0(void* ctx);
}

}  // namespace

void Unit_AllocEffectChannelSlot(
    UnitChannelOwner* owner,
    int32_t mode,
    uint32_t unusedArg,
    uint32_t* outSlotIdx,
    uint32_t slotParam,
    int32_t durationOrFlags) {
    (void)unusedArg;
    UnitChannelArray* arr = &owner->channels;
    uint32_t capacity = (arr->inlineCap == -1) ? arr->count : static_cast<uint32_t>(arr->inlineCap);
    uint32_t category = *outSlotIdx;

    uint32_t slotIdx = 0;
    while (slotIdx < capacity) {
        void** slots = (arr->inlineCap == -1) ? arr->heapPtr : reinterpret_cast<void**>(arr);
        if (slots[slotIdx] == nullptr) {
            break;
        }
        ++slotIdx;
    }

    if (slotIdx == capacity) {
        if (capacity < 0xBDu) {
            sub_1413C3230(arr, capacity + 1u);
            void** slots = (arr->inlineCap == -1) ? arr->heapPtr : reinterpret_cast<void**>(arr);
            slots[slotIdx] = nullptr;
        } else {
            slotIdx = 0;
        }
    }

    *outSlotIdx = slotIdx;
    void** slots = (arr->inlineCap == -1) ? arr->heapPtr : reinterpret_cast<void**>(arr);
    if (slots[slotIdx] != nullptr) {
        sub_14131A730(slots[slotIdx], 1u, 0u);
    }

    UnitChannelInitDesc desc;
    desc.channelTag = 0xFFFFFFFFu;
    desc.maskValue = 0xFFu;
    desc.pad08 = 0;
    desc.weight = 0.0f;

    void** ownerVtbl = *reinterpret_cast<void***>(owner->vtbl);
    auto getMgr = reinterpret_cast<GetChannelMgrFn>(ownerVtbl[0x300 / sizeof(void*)]);

    void* mgr = nullptr;
    uint32_t slotType = 0;
    if (durationOrFlags > 0) {
        desc.modeFlag = (mode == 1) ? 0 : 1;
        desc.flag11 = 0;
        desc.extra12 = 0;
        desc.userCtx = 0;
        desc.extra20 = 0;
        mgr = getMgr(owner->vtbl);
        slotType = static_cast<uint32_t>(durationOrFlags);
        slotParam = 0xFFFFFFFFu;
    } else {
        desc.modeFlag = 0;
        desc.flag11 = 0;
        desc.extra12 = 0;
        desc.userCtx = 0;
        desc.extra20 = 0;
        if (category != 0x1Au) {
            desc.channelTag = sub_141310960(category);
        }
        if (mode == 1) {
            mgr = getMgr(owner->vtbl);
            slotType = (category == 0x1Au) ? 0xE3u : 0xE4u;
        } else {
            desc.modeFlag = 1;
            mgr = getMgr(owner->vtbl);
            slotType = (category == 0x1Au) ? 0xE1u : 0xE2u;
        }
    }

    void* created = sub_141315F70(mgr, slotType, slotParam, &desc);
    slots[slotIdx] = created;
    if (created != nullptr) {
        UnitChannelCallback cb;
        cb.owner = owner;
        cb.userData = 0;
        sub_14131A4E0(created, &sub_1413C40B0, &cb);
    }
}
