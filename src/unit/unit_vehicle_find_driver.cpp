// 0x1413C2950 (133B) - VehicleFindPassengerBySeat
// 0x1413C29E0 (205B) - VehicleResolveDriverUnit
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern uint32_t sub_1412B11A0(const void* field); // 0x1412B11A0
extern uint8_t* sub_1413BEB20(void* arg); // 0x1413BEB20
extern uint8_t sub_1413BECC0(void* arg); // 0x1413BECC0
extern int32_t sub_1413CB3A0(void* vp); // 0x1413CB3A0
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern char g_vehicleFile_1427D20C0[]; // 0x1427D20C0
}

// 0x1413C2950 (133B) - VehicleFindPassengerBySeat
extern "C" uint8_t* VehicleFindPassengerBySeat(const uint8_t* vehicle, uint8_t seatIdx) {
    uintptr_t raw = *reinterpret_cast<const uintptr_t*>(vehicle + 0x310);
    uint8_t* cur = ((raw & 1) == 0 && raw != 0) ? reinterpret_cast<uint8_t*>(raw) : nullptr;
    int32_t nextOff = *reinterpret_cast<const int32_t*>(vehicle + 0x300);
    while (cur && (reinterpret_cast<uintptr_t>(cur) & 1) == 0) {
        uint8_t* p = w98a_obj_lookup_141484770(cur + 0x38, 8, g_vehicleFile_1427D20C0, 0x3E2);
        if (p[0x16D8] == seatIdx) {
            return p;
        }
        cur = *reinterpret_cast<uint8_t* const*>(cur + nextOff + 8);
    }
    return nullptr;
}

// 0x1413C29E0 (205B) - VehicleResolveDriverUnit
extern "C" uint8_t** VehicleResolveDriverUnit(uint8_t** slotPtr, int32_t enabled, const uint8_t* rec, void* ctx) {
    if (!enabled || !rec || ((sub_1412B11A0(rec + 0x18) >> 29) & 1u) == 0) {
        return nullptr;
    }
    if (!ctx || !sub_1413BECC0(ctx) || !sub_1413BEB20(ctx)) {
        return nullptr;
    }
    uint8_t* cur = *slotPtr;
    while (true) {
        uint8_t* vp = *reinterpret_cast<uint8_t* const*>(cur + 0xE818);
        if (!vp || !sub_1413CB3A0(vp)) {
            break;
        }
        uint8_t guid[16]{};
        for (int i = 0; i < 16; ++i) {
            guid[i] = vp[0x38 + i];
        }
        uint8_t* parent = w98a_obj_lookup_141484770(guid, 8, g_vehicleFile_1427D20C0, 0x1BE);
        if (!parent) {
            break;
        }
        cur = parent;
        if (*reinterpret_cast<uint8_t* const*>(parent + 0xE818) == nullptr) {
            break;
        }
    }
    uint8_t* alt = *reinterpret_cast<uint8_t* const*>(cur + 0xE810);
    return alt ? reinterpret_cast<uint8_t**>(alt) : slotPtr;
}
