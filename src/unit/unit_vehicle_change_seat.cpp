#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void* sub_1413C3030(void*, uint8_t); // 0x1413C3030
extern void* sub_1413C2AB0(void*, uint32_t, void*, void*); // 0x1413C2AB0
extern int32_t sub_1413C3B70(void*); // 0x1413C3B70
extern int32_t sub_1413C3BC0(void*, void*); // 0x1413C3BC0
extern int32_t sub_1413C22C0(void*); // 0x1413C22C0
extern uint8_t* sub_1413C91F0(void*); // 0x1413C91F0
extern void sub_1413F3A30(void*, uint32_t); // 0x1413F3A30
extern void sub_1413C0390(void*, const void*, uint8_t); // 0x1413C0390
extern uint8_t g_data_1427D2050[]; // 0x1427D2050
}

namespace wow {

struct Guid128Pair {
    uint64_t lo;
    uint64_t hi;
};

struct PassengerUnit {
    uintptr_t*   vtbl;
    uint8_t*     display;
    uint8_t      pad0010[0x15E0];
    Guid128Pair  vehGuid15F0;
    uint8_t      pad1600[0xD8];
    uint8_t      seatIdx16D8;
    uint8_t      pad16D9[0xD13F];
    uint8_t*     vehicleE818;
};
static_assert(offsetof(PassengerUnit, vehGuid15F0) == 0x15F0, "vehGuid15F0");
static_assert(offsetof(PassengerUnit, seatIdx16D8) == 0x16D8, "seatIdx16D8");
static_assert(offsetof(PassengerUnit, vehicleE818) == 0xE818, "vehicleE818");

// 0x1413C01E0 (425B) - UnitVehicle_C_TryChangeSeat
int32_t UnitVehicle_C_TryChangeSeat(PassengerUnit* unit, const Guid128Pair* targetGuid, uint8_t newSeat) {
    using GetGuidFn = const Guid128Pair*(__fastcall*)(void*);
    const Guid128Pair* selfG = reinterpret_cast<GetGuidFn>(unit->vtbl[0x210 / 8])(unit);
    if (selfG->lo == targetGuid->lo && selfG->hi == targetGuid->hi && newSeat == unit->seatIdx16D8) {
        return 0;
    }

    uint64_t tgtType = targetGuid->hi >> 0x3A;
    bool isEnter = (tgtType == 9 || tgtType == 2);
    uint32_t mode = 1;
    const Guid128Pair* lookupG = targetGuid;
    if (!isEnter) {
        uint64_t curType = unit->vehGuid15F0.hi >> 0x3A;
        if (curType != 9 && curType != 2) {
            return 0;
        }
        lookupG = reinterpret_cast<GetGuidFn>(unit->vtbl[0x210 / 8])(unit);
        mode = 0;
    }

    uint8_t* vehObj = w98a_obj_lookup_141484770(
        lookupG, 8, reinterpret_cast<const char*>(g_data_1427D2050), 0x259);
    if (!vehObj) {
        return 0;
    }
    void* vehInfo = *reinterpret_cast<void**>(vehObj + 0xE810);
    if (!vehInfo) {
        return 0;
    }

    uint8_t seatQuery = isEnter ? newSeat : unit->seatIdx16D8;
    void* seatDef = sub_1413C3030(vehInfo, seatQuery);
    if (!seatDef) {
        return 0;
    }
    void* attach = sub_1413C2AB0(vehInfo, mode, seatDef, unit);
    if (!attach) {
        return 0;
    }

    if (isEnter) {
        if (!sub_1413C3B70(seatDef) || !sub_1413C22C0(attach)) {
            return 0;
        }
    } else {
        if (!sub_1413C3BC0(seatDef, unit) || sub_1413C22C0(attach)) {
            return 0;
        }
    }

    if (!unit->vehicleE818) {
        unit->vehicleE818 = sub_1413C91F0(unit);
        sub_1413F3A30(unit->display, unit->vehicleE818 != nullptr ? 1 : 0);
    }
    sub_1413C0390(unit, targetGuid, newSeat);
    return 0;
}

} // namespace wow
