// 0x1413F02A0 (544B) - Unit_OnEquipVisualChanged  [real=0x1413F0EA0]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void* w98b_obj_model_141295540(void* obj); // 0x141296140
extern int8_t sub_1405E0890(uint32_t slot); // 0x1405E0890
extern int8_t sub_1405DEEA0(uint32_t flags, uint32_t slot); // 0x1405DEEA0
extern void sub_141A575D0(uint64_t*, uint64_t, int32_t, uint32_t); // 0x141A575D0
extern void sub_141A56350(void* model); // 0x141A56350
extern void sub_141A57630(void* ref); // 0x141A57630
extern void sub_14147D900(void* self); // 0x14147D900
extern void sub_1405E50B0(void* ctx, uint32_t slot, uint32_t flags); // 0x1405E50B0
extern void sub_1405E50D0(void* model, uint32_t zero, uint32_t slot, uint32_t flags); // 0x1405E50D0
extern bool sub_140290120(const void*); // 0x140290120
extern void sub_1412938E0(void* self, void* str); // 0x1412938E0
extern void sub_14033EDF0(void* str); // 0x14033EDF0
extern void sub_1413E46B0(void* self); // 0x1413E46B0
}

namespace {

struct VisualEvent {
    uint8_t isSlot1;
    uint8_t isSlot2Or3;
    uint8_t active;
    uint8_t pad03[5];
    void*   ref1;
    void*   ref2;
};

struct VisualOwnerVtbl {
    void* pad00[53];
    void (*onEvent)(void* owner, const VisualEvent* evt);
};

struct VisualRefSlot {
    void* pad00;
    void* ref;
};

struct UnitVisualState {
    uint8_t        pad00[0x200];
    void*          owner;
    void*          subCtx;
    uint8_t        pad210[0x2C];
    uint32_t       mode;
    uint8_t        pad240[4];
    uint8_t        flags;
    uint8_t        pad245[3];
    VisualRefSlot* activeSlot;
    uint8_t        pad250[0x38];
    uint8_t        pendingStr[0x20];
};

} // namespace

// 0x1413F02A0 (544B) - Unit_OnEquipVisualChanged
extern "C" void Unit_OnEquipVisualChanged(uint8_t* selfPtr, uint32_t slot, uint32_t flags) {
    auto* self = reinterpret_cast<UnitVisualState*>(selfPtr);
    void* model = w98b_obj_model_141295540(self);
    if (!model) {
        return;
    }

    uint8_t isOne = (slot == 0) ? 1 : 0;
    uint8_t isPair = (slot == 1 || slot == 2) ? 1 : 0;
    if (!isOne && !isPair) {
        return;
    }

    void* refA = nullptr;
    int8_t idxA = sub_1405E0890(slot);
    if (idxA != -1) {
        void* tmpA[2]{};
        refA = reinterpret_cast<void** (*)(void*, void*, int32_t, uint32_t)>(&sub_141A575D0)(tmpA, model, idxA, 1)[1];
        if (refA) {
            sub_141A56350(refA);
        }
    }

    void* refB = nullptr;
    int8_t idxB = sub_1405DEEA0(flags, slot);
    if (idxB != -1) {
        void* tmpB[2]{};
        refB = reinterpret_cast<void** (*)(void*, void*, int32_t, uint32_t)>(&sub_141A575D0)(tmpB, model, idxB, 1)[1];
        if (refB) {
            sub_141A56350(refB);
        }
    }

    VisualRefSlot* curSlot = self->activeSlot;
    if (curSlot && curSlot->ref && (curSlot->ref == refA || curSlot->ref == refB)) {
        sub_14147D900(self);
        if (self->subCtx) {
            sub_1405E50B0(self->subCtx, slot, flags);
        } else {
            sub_1405E50D0(model, 0, slot, flags);
        }
        self->flags &= ~1u;
        if (slot == 0) {
            self->flags &= ~2u;
        }
        if (isOne || isPair) {
            VisualEvent evt{};
            evt.isSlot1 = isOne;
            evt.isSlot2Or3 = isPair;
            evt.active = 1;
            evt.ref1 = isOne ? refA : nullptr;
            evt.ref2 = isPair ? refA : nullptr;
            auto* vtbl = *reinterpret_cast<VisualOwnerVtbl* const*>(self->owner);
            vtbl->onEvent(self->owner, &evt);
        }
        if (isOne) {
            if (self->mode == 1 && sub_140290120(self->pendingStr)) {
                sub_1412938E0(self, self->pendingStr);
                sub_14033EDF0(self->pendingStr);
            }
        } else if (isPair && self->mode == 0) {
            sub_1413E46B0(self);
        }
    }

    if (refA) {
        sub_141A57630(refA);
    }
    if (refB) {
        sub_141A57630(refB);
    }
}
