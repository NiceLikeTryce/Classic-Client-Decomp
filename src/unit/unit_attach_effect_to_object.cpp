// 0x14133DF80 (303B) - Unit_AttachEffectToObject  [real=0x14133EB80]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void* w98b_obj_model_141295540(void* obj); // 0x141296140
extern void sub_1409CCC80(void* src, void* outGuid); // 0x1409CCC80
extern int8_t sub_14020B5A0(); // 0x14020B5A0
extern void* sub_141485300(const uint8_t*, int32_t, const char*, uint32_t); // 0x141485300
extern void sub_141297B00(void* obj, void* effect); // 0x141297B00
extern void sub_14024F0A0(void* flagObj, uint8_t val); // 0x14024F0A0

extern const char g_unitAttachFile_1427C7530[]; // 0x1427C7530
}

namespace {

struct AttachTargetVtbl {
    void* slot0;
    void* slot1;
    void* slot2;
    void* (*getModel)(void* self);
};

struct AttachOwnerObj {
    uint8_t  pad00[0x08];
    uint32_t objFlags;
    uint8_t  pad0C[0xCC];
    uint8_t  attrD8;
};

struct AttachParent {
    uint8_t         pad00[0x30];
    AttachOwnerObj* ownerObj;
};

struct AttachTarget {
    AttachTargetVtbl* vtbl;
    uint64_t          guid[2];
};

struct AttachEffect {
    AttachParent*   parent;
    uint64_t        guid[2];
    uint64_t        prevGuid[2];
    uint64_t        offsetPair[2];
    uint8_t         pad38[0x30];
    uint32_t        flags;
    uint8_t         pad6C[0x1C];
    AttachOwnerObj* fallbackOwner;
    uint8_t         pad90[0x128];
    uint8_t         flagState[8];
};

} // namespace

// 0x14133DF80 (303B) - Unit_AttachEffectToObject
extern "C" void Unit_AttachEffectToObject(AttachEffect* effect, AttachTarget* target, const uint64_t* offsetPair) {
    AttachOwnerObj* ownerObj = nullptr;
    if (effect->parent) {
        ownerObj = effect->parent->ownerObj;
    } else if (((effect->flags >> 0x1A) & 1u) != 0) {
        ownerObj = effect->fallbackOwner;
    }

    void* model = nullptr;
    if (((effect->flags >> 0x10) & 1u) == 0 && ownerObj &&
        (ownerObj->attrD8 & 0x10u) == 0 &&
        (ownerObj->objFlags & 0x04000000u) == 0) {
        model = w98b_obj_model_141295540(target);
    } else {
        model = target->vtbl->getModel(target);
    }
    if (!model) {
        return;
    }

    effect->flags |= 0x200u;
    effect->guid[0] = target->guid[0];
    effect->guid[1] = target->guid[1];
    effect->prevGuid[0] = target->guid[0];
    effect->prevGuid[1] = target->guid[1];
    effect->offsetPair[0] = offsetPair[0];
    effect->offsetPair[1] = offsetPair[1];
    effect->fallbackOwner = nullptr;

    if (effect->parent && effect->parent->ownerObj) {
        uint64_t prevGuid[2]{};
        sub_1409CCC80(effect->parent->ownerObj, prevGuid);
        if (((prevGuid[1] >> 0x3A) & 1ULL) != 0 &&
            (prevGuid[0] != effect->guid[0] || prevGuid[1] != effect->guid[1])) {
            int32_t mask = static_cast<int32_t>(sub_14020B5A0());
            auto* prevObj = static_cast<uint8_t*>(sub_141485300(reinterpret_cast<const uint8_t*>(prevGuid), mask, g_unitAttachFile_1427C7530, 0x1363));
            if (prevObj) {
                sub_141297B00(prevObj, effect);
            }
        }
    }

    sub_141297B00(target, effect);
    sub_14024F0A0(effect->flagState, 1u);
}
