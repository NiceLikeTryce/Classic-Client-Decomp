// 0x141431E50 (358B) - Unit_DispatchCombatTargetEvent  [real=0x141432A50]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern uint32_t sub_14026B480(const void* rec); // 0x14026B480
extern uint32_t sub_1412B11A0(const void* rec); // 0x1412B11A0
extern uint8_t* sub_1413BE9E0(void* unit); // 0x1413BE9E0
extern void sub_141432C00(void* self, const uint64_t* srcGuid, const uint64_t* dstGuid); // 0x141432C00
}

namespace {

struct UnitTargetVtbl {
    void* pad00[66];
    uint64_t* (*getTargetGuid)(void* unit);
};

struct VehicleData {
    uint8_t  pad00[0x38];
    uint64_t seatGuidA[2];
    uint8_t  pad48[0x10];
    uint64_t seatGuidB[2];
};

struct UnitTargetObj {
    UnitTargetVtbl* vtbl;
    uint8_t         pad08[8];
    uint64_t*       guidPtr;
    uint8_t         pad18[0xE800];
    VehicleData*    vehData;
};

struct EventHolder {
    UnitTargetObj* owner;
    uint8_t        pad08[0xD0];
    uint64_t       eventGuid[2];
};

} // namespace

// 0x141431E50 (358B) - Unit_DispatchCombatTargetEvent
extern "C" void Unit_DispatchCombatTargetEvent(
    uint8_t* selfPtr, uint8_t* unitPtr, const uint64_t* evtGuid,
    const uint8_t* spellRec, int32_t mode, uint64_t* outGuid) {
    auto* self = reinterpret_cast<EventHolder*>(selfPtr);
    auto* unit = reinterpret_cast<UnitTargetObj*>(unitPtr);
    uint64_t srcGuid[2]{ 0, 0 };
    uint64_t dstGuid[2]{ 0, 0 };

    if (mode == 0 && unit && spellRec && ((sub_14026B480(spellRec + 0x18) >> 11) & 1u) != 0) {
        srcGuid[0] = unit->guidPtr[0];
        srcGuid[1] = unit->guidPtr[1];
        uint64_t* tgt = unit->vtbl->getTargetGuid(unit);
        outGuid[0] = tgt[0];
        outGuid[1] = tgt[1];
    } else {
        UnitTargetObj* owner = self->owner;
        srcGuid[0] = owner->guidPtr[0];
        srcGuid[1] = owner->guidPtr[1];
        if (owner->vehData) {
            const uint64_t* seat = (mode == 0) ? owner->vehData->seatGuidA : owner->vehData->seatGuidB;
            outGuid[0] = seat[0];
            outGuid[1] = seat[1];
        } else {
            uint64_t* tgt = owner->vtbl->getTargetGuid(owner);
            outGuid[0] = tgt[0];
            outGuid[1] = tgt[1];
        }
        if (unit) {
            if (mode == 0 && (!spellRec || (sub_1412B11A0(spellRec + 0x18) & 0x80001u) == 0)) {
                dstGuid[0] = unit->guidPtr[0];
                dstGuid[1] = unit->guidPtr[1];
            } else {
                auto* veh = reinterpret_cast<UnitTargetObj*>(sub_1413BE9E0(unit));
                UnitTargetObj* resolved = veh ? veh : unit;
                uint64_t* tgt = resolved->vtbl->getTargetGuid(resolved);
                dstGuid[0] = tgt[0];
                dstGuid[1] = tgt[1];
            }
        }
    }

    self->eventGuid[0] = evtGuid[0];
    self->eventGuid[1] = evtGuid[1];
    sub_141432C00(self, srcGuid, outGuid);
    (void)dstGuid;
}
