#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1413CAFF0(void*); // 0x1413CAFF0
extern void* sub_1413BE840(void*, uint32_t); // 0x1413BE840
extern void sub_1412EBC10(void*, float); // 0x1412EBC10
extern uint8_t sub_1417D96A0(); // 0x1417D96A0
extern uint8_t sub_1412D7660(void*); // 0x1412D7660
extern void sub_1417D8A40(); // 0x1417D8A40
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern uint8_t* sub_1413C91F0(void*); // 0x1413C91F0
extern void sub_1413F3A30(void*, uint32_t); // 0x1413F3A30
extern void sub_1413CB740(void*, void*, void*, uint32_t, uint32_t); // 0x1413CB740
extern uint8_t g_data_1425E5458[]; // 0x1425E5458
extern uint8_t g_data_1427D2050[]; // 0x1427D2050
}

namespace wow {

struct Guid128Val {
    uint64_t lo;
    uint64_t hi;
};

struct VehicleUnit {
    uintptr_t* vtbl;
    uint8_t*   display;
    uint8_t    pad0010[0x1958];
    uint32_t   flags1968;
    uint8_t    pad196C[0xCEAC];
    uint8_t*   vehicle;
};
static_assert(offsetof(VehicleUnit, flags1968) == 0x1968, "flags1968");
static_assert(offsetof(VehicleUnit, vehicle) == 0xE818, "vehicle");

// 0x1413BFB60 (429B) - UnitVehicle_C_UpdateSeat
void UnitVehicle_C_UpdateSeat(VehicleUnit* unit, void* arg2, uint32_t attachFlag, uint32_t arg4) {
    using GetGuidFn = const Guid128Val*(__fastcall*)(void*);
    Guid128Val tg = *reinterpret_cast<GetGuidFn>(unit->vtbl[0x210 / 8])(unit);
    if ((unit->flags1968 & 0x8000U) != 0 && !attachFlag) {
        return;
    }

    if (unit->vehicle) {
        sub_1413CAFF0(unit->vehicle);
    }
    uint8_t* seatObj = static_cast<uint8_t*>(sub_1413BE840(unit, 0));
    if (seatObj) {
        sub_1412EBC10(seatObj, *reinterpret_cast<const float*>(g_data_1425E5458));
    }

    uint8_t* vehUnit = nullptr;
    uint64_t hiType = tg.hi >> 0x3A;
    if (hiType == 9 || hiType == 2) {
        vehUnit = w98a_obj_lookup_141484770(
            &tg, 8, reinterpret_cast<const char*>(g_data_1427D2050), 0x119);
    }
    if (!vehUnit) {
        if (sub_1417D96A0() && sub_1412D7660(unit)) {
            sub_1417D8A40();
        }
        tg = Guid128Val{};
        if (!unit->vehicle) {
            return;
        }
        if (((*reinterpret_cast<const uint64_t*>(unit->vehicle + 0x40)) >> 0x3A) == 0) {
            return;
        }
    }

    if (!unit->vehicle) {
        if ((tg.hi >> 0x3A) == 0) {
            return;
        }
        unit->vehicle = sub_1413C91F0(unit);
        sub_1413F3A30(unit->display, unit->vehicle != nullptr ? 1 : 0);
    }

    if ((tg.hi >> 0x3A) == 0 && seatObj) {
        auto* svt = *reinterpret_cast<uintptr_t**>(seatObj);
        tg = *reinterpret_cast<GetGuidFn>(svt[0x210 / 8])(seatObj);
    }
    sub_1413CB740(unit->vehicle, arg2, vehUnit, attachFlag, arg4);
}

} // namespace wow
