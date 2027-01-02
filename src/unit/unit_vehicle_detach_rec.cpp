// 0x1413BE6B0 (303B) - UnitVehicleDetachRecursive
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void sub_141432780(void* vehicle); // 0x141432780
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void sub_141960050(void* cam); // 0x141960050
extern void* sub_141BA16D0(); // 0x141BA16D0
extern char g_unitVehicleFile_1427D2050[]; // 0x1427D2050
}

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

} // namespace

// 0x1413BE6B0 (303B) - UnitVehicleDetachRecursive
extern "C" void UnitVehicleDetachRecursive(uint8_t* unit) {
    uint8_t* veh = *reinterpret_cast<uint8_t**>(unit + 0xE820);
    if (!veh) {
        return;
    }
    Guid128 targetGuid = *reinterpret_cast<const Guid128*>(veh + 0xC8);
    uint8_t* target = w98a_obj_lookup_141484770(&targetGuid, 8, g_unitVehicleFile_1427D2050, 0x43E);
    sub_141432780(veh);
    *reinterpret_cast<uint8_t**>(unit + 0xE820) = nullptr;
    uint8_t* cam = static_cast<uint8_t*>(sub_141BA16D0());
    if (cam && *reinterpret_cast<uint8_t**>(cam + 0x3A8) == veh) {
        sub_141960050(cam);
    }
    if (!target) {
        return;
    }
    uint8_t* tVeh = *reinterpret_cast<uint8_t**>(target + 0xE820);
    if (!tVeh || (tVeh[8] & 0x80u) != 0) {
        return;
    }
    uint8_t* cam2 = static_cast<uint8_t*>(sub_141BA16D0());
    if (cam2) {
        uint8_t* curVeh = *reinterpret_cast<uint8_t**>(cam2 + 0x3A8);
        while (curVeh) {
            if (curVeh == tVeh) {
                return;
            }
            const auto* cg = reinterpret_cast<const Guid128*>(curVeh + 0xC8);
            if (((cg->hi >> 58) & 0xFF) == 0) {
                break;
            }
            Guid128 g = *cg;
            uint8_t* nextUnit = w98a_obj_lookup_141484770(&g, 8, g_unitVehicleFile_1427D2050, 0x4AE);
            if (!nextUnit) {
                break;
            }
            curVeh = *reinterpret_cast<uint8_t**>(nextUnit + 0xE820);
        }
    }
    UnitVehicleDetachRecursive(target);
}
