// 0x1413BF5E0 (425B) - Unit_TryLinkVehicleSeat  [real=0x1413C01E0]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98a_obj_lookup_141484770(const void* guid, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void* sub_1413C3030(void* mgr, uint8_t seat); // 0x1413C3030
extern void* sub_1413C2AB0(void* mgr, uint32_t mode, void* seatObj, void* unit); // 0x1413C2AB0
extern int32_t sub_1413C3B70(void* seatObj); // 0x1413C3B70
extern int32_t sub_1413C3BC0(void* seatObj, void* unit); // 0x1413C3BC0
extern int32_t sub_1413C22C0(void* linkObj); // 0x1413C22C0
extern uint8_t* sub_1413C91F0(void*); // 0x1413C91F0
extern void sub_1413F3A30(void* model, uint32_t hasSeat); // 0x1413F3A30
extern void sub_1413C0390(void*, const void*, uint8_t); // 0x1413C0390

extern const char g_unitSeatFile_1427D1F90[]; // 0x1427D1F90
}

namespace {

struct UnitSeatVtbl {
    void* pad00[66];
    uint64_t* (*getVehicleGuid)(void* unit);
};

struct UnitSeatObj {
    UnitSeatVtbl* vtbl;
    void*         model;
    uint8_t       pad10[0x15E8];
    uint64_t      vehGuidHi;
    uint8_t       pad1600[0xD8];
    uint8_t       seatIdx;
    uint8_t       pad16D9[0xD137];
    void*         seatMgr;
    void*         seatHandle;
};

} // namespace

// 0x1413BF5E0 (425B) - Unit_TryLinkVehicleSeat
extern "C" uint8_t Unit_TryLinkVehicleSeat(uint8_t* unitPtr, const uint64_t* targetGuid, uint8_t seat) {
    auto* unit = reinterpret_cast<UnitSeatObj*>(unitPtr);
    uint64_t* curVeh = unit->vtbl->getVehicleGuid(unit);
    if (curVeh[0] == targetGuid[0] && curVeh[1] == targetGuid[1] && seat == unit->seatIdx) {
        return 0;
    }

    uint64_t targetType = (targetGuid[1] >> 58) & 0xFFu;
    bool isTargetVeh = (targetType == 9u || targetType == 2u);
    const uint64_t* lookupGuid = nullptr;
    uint32_t mode = 0;

    if (isTargetVeh) {
        lookupGuid = targetGuid;
        mode = 1;
    } else {
        uint64_t curType = (unit->vehGuidHi >> 58) & 0xFFu;
        if (curType != 9u && curType != 2u) {
            return 0;
        }
        lookupGuid = unit->vtbl->getVehicleGuid(unit);
        mode = 0;
    }

    auto* vehUnit = reinterpret_cast<UnitSeatObj*>(w98a_obj_lookup_141484770(lookupGuid, 8u, g_unitSeatFile_1427D1F90, 0x259));
    if (!vehUnit || !vehUnit->seatMgr) {
        return 0;
    }

    void* seatObj = sub_1413C3030(vehUnit->seatMgr, isTargetVeh ? seat : unit->seatIdx);
    if (!seatObj) {
        return 0;
    }

    void* linkObj = sub_1413C2AB0(vehUnit->seatMgr, mode, seatObj, unit);
    if (!linkObj) {
        return 0;
    }

    if (isTargetVeh) {
        if (!sub_1413C3B70(seatObj) || !sub_1413C22C0(linkObj)) {
            return 0;
        }
    } else {
        if (!sub_1413C3BC0(seatObj, unit) || !sub_1413C22C0(linkObj)) {
            return 0;
        }
    }

    if (!unit->seatHandle) {
        void* handle = sub_1413C91F0(unit);
        unit->seatHandle = handle;
        sub_1413F3A30(unit->model, handle ? 1u : 0u);
    }

    sub_1413C0390(unit, targetGuid, seat);
    return 1;
}
