#include "wow/unit.h"
#include <cstdint>

extern "C" {
bool sub_141A568E0(void* model);
void sub_141A55D40(void* model, int32_t slotIdx, void* outSlot);
void* sub_141295540(void* unitObj);
bool sub_141A56610(void* model, int32_t slotIdx);
}

namespace {

struct AttachmentSlot {
    uint32_t handleLo;
    uint32_t handleHi;
    uint32_t flags08;
    uint32_t pad0C;
    float scale;
    uint8_t pad14[0x10];
    uint8_t isPresent;
    uint8_t isIdentity;
    uint8_t pad26[0x4E];
};
static_assert(sizeof(AttachmentSlot) == 0x74, "AttachmentSlot size");

struct ModelHolder {
    uint8_t pad00[0x30];
    void* model;
};

struct UnitAttachmentObj {
    uint8_t pad00[0x20];
    ModelHolder* holder;
    uint8_t pad28[0x1C0];
    int32_t extraSlotIdx;
};

inline void init_slot_identity(AttachmentSlot* slot) {
    slot->handleLo = 0xFFFFFFFFu;
    slot->handleHi = 0xFFFFFFFFu;
    slot->flags08 = 0;
    slot->scale = 1.0f;
}

inline void finalize_slot(AttachmentSlot* slot, bool failed, int32_t forceCheck) {
    if (forceCheck != 0 && slot->isIdentity != 0) {
        failed = true;
    }
    if (slot->isPresent != 0 && slot->scale != 0.0f && !failed) {
        return;
    }
    init_slot_identity(slot);
}

} // namespace

// 0x1413e78e0 (489B) - unit_populate_attachment_slots
void unit_populate_attachment_slots(
    UnitAttachmentObj* unit,
    AttachmentSlot* slotA,
    AttachmentSlot* slotB,
    AttachmentSlot* slotC,
    int32_t forceCheck) {
    *slotA = {};
    bool failA = false;
    ModelHolder* holder = unit->holder;
    void* modelA = holder != nullptr ? holder->model : nullptr;
    if (modelA != nullptr && sub_141A568E0(modelA)) {
        sub_141A55D40(modelA, -1, slotA);
    } else {
        failA = true;
    }
    finalize_slot(slotA, failA, forceCheck);

    *slotB = {};
    void* modelB = sub_141295540(unit);
    sub_141A55D40(modelB, -1, slotB);
    finalize_slot(slotB, false, forceCheck);

    *slotC = {};
    bool failC = false;
    const int32_t extraIdx = unit->extraSlotIdx;
    if (extraIdx != -1 && sub_141A568E0(modelB) && sub_141A56610(modelB, extraIdx)) {
        sub_141A55D40(modelB, extraIdx, slotC);
    } else {
        failC = true;
    }
    finalize_slot(slotC, failC, forceCheck);
}
