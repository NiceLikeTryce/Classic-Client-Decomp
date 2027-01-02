// 0x1411738B0 (412B) - Combat_SyncActiveModelVisual  [real=0x1411744B0]
#include "wow/combat.h"
#include <cstdint>

extern "C" {
extern void sub_14114CD80(void* rec); // 0x14114CD80
extern void sub_14112B490(void* owner, void* model, uint8_t key); // 0x14112B490
extern void sub_14112B500(void* owner, void* model, uint8_t key); // 0x14112B500
extern void sub_141175410(void* self); // 0x141175410
extern void sub_141175110(void* self); // 0x141175110
extern void sub_1411612C0(uint32_t* outId, uint32_t zero); // 0x1411612C0
extern void sub_141504F00(
    void* model, void* param, uint32_t count, uint32_t id,
    uint8_t modeA, uint8_t modeB, uint32_t count2, uint8_t flagA,
    uint8_t flagB, uint32_t zero, uint8_t extraFlag); // 0x141504F00
}

namespace {

struct ModelVtbl {
    void* pad00[40];
    void (*setVisual)(void* model, uint32_t keyA, uint32_t mode, uint32_t keyB, uint32_t z1, uint32_t z2, uint8_t z3);
};

struct ActiveRec {
    uint8_t  pad00[8];
    uint32_t flags;
    uint8_t  pad0C[0x335];
    uint8_t  slotKey;
    uint8_t  pad342[0x28E];
    void*    overrideObj;
};

struct OwnerInfo {
    uint8_t  pad00[0x10];
    uint32_t flags;
};

struct SubFlags {
    uint8_t pad00[1];
    uint8_t flag1;
};

struct VisualDesc {
    uint8_t  pad00[2];
    uint16_t packB;
    uint8_t  pad04[4];
    uint16_t packA;
    uint16_t keyLo;
    uint8_t  pad0C[4];
    uint8_t  count;
    uint8_t  keyHi;
};

struct CombatVisualState {
    uint8_t     flag0;
    uint8_t     flag1;
    uint8_t     pad02[0xE];
    ActiveRec*  curRec;
    OwnerInfo*  owner;
    uint8_t     pad20[8];
    SubFlags*   subFlags;
    uint8_t     pad30[8];
    VisualDesc* desc;
    ActiveRec*  prevRec;
    uint8_t     pad48[0x18];
    int32_t     cachedIdx;
    uint8_t     pad64[0x44];
    void*       model;
};

} // namespace

// 0x1411738B0 (412B) - Combat_SyncActiveModelVisual
extern "C" void Combat_SyncActiveModelVisual(uint8_t* selfPtr, void* param, uint32_t argId) {
    auto* self = reinterpret_cast<CombatVisualState*>(selfPtr);
    ActiveRec* cur = self->curRec;
    if (cur != self->prevRec) {
        self->prevRec = cur;
        self->cachedIdx = -1;
        if (cur->overrideObj) {
            sub_14114CD80(cur);
        } else {
            sub_14112B490(self->owner, self->model, cur->slotKey);
        }
        sub_14112B500(self->owner, self->model, self->curRec->slotKey);
    }

    sub_141175410(self);
    sub_141175110(self);

    uint8_t mode = static_cast<uint8_t>((~(self->subFlags->flag1 << 1)) & 2u);
    if ((self->curRec->flags & 0x4000000u) != 0) {
        mode = (mode == 0) ? 2 : 1;
    }
    (void)mode;

    uint32_t visId = 0;
    sub_1411612C0(&visId, 0);
    VisualDesc* desc = self->desc;
    uint32_t count = desc->count > 1 ? desc->count : 1u;
    uint8_t extraFlag = static_cast<uint8_t>((self->owner->flags >> 15) & 1u);
    sub_141504F00(self->model, param, argId, visId, 0x14u, 3u, count, self->flag0, self->flag1, 0, extraFlag);

    desc = self->desc;
    uint32_t keyA = desc->keyLo | (static_cast<uint32_t>(desc->keyHi) << 16);
    uint32_t keyB = desc->packA | (static_cast<uint32_t>(desc->packB) << 16);
    auto* vtbl = *reinterpret_cast<ModelVtbl* const*>(self->model);
    vtbl->setVisual(self->model, keyA, 1u, keyB, 0, 0, 0);
}
