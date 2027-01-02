#include "wow/unit.h"

namespace {

struct MountClassUnitData {
    uint8_t pad00[0x188];
    uint32_t factionA;
    uint32_t pad18C;
    uint32_t factionB;
    uint8_t pad194[0xF3];
    uint8_t classIndex;
};

struct MountClassUnitObj {
    uint8_t pad00[0x188];
    MountClassUnitData* data;
    uint8_t pad190[0x178C];
    uint32_t stateFlags;
};

} // namespace

// 0x142CFA990
extern uint8_t g_mountClassDbA_142CFA990[];
// 0x142CCB690
extern uint8_t g_mountClassDbB_142CCB690[];
// 0x142CCF250
extern uint8_t g_mountClassDbC_142CCF250[];
// 0x142CC95A0
extern uint8_t g_mountClassDbD_142CC95A0[];

// 0x1408638B0
extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
// 0x1410B4370
extern "C" uint8_t sub_1410B4370(void* recField);
// 0x1405CC120
extern "C" int32_t sub_1405CC120(void* rec);
// 0x1405C4F10
extern "C" int8_t sub_1405C4F10(void* rec);

// 0x1412b7bd0 (210B) - unit_check_mount_class_flag
extern "C" bool sub_1412B7BD0(void* rawUnit) {
    auto* unit = static_cast<MountClassUnitObj*>(rawUnit);
    uint32_t handle = 0;
    if ((unit->stateFlags & 1u) == 0 && unit->data->classIndex != 0) {
        uint8_t* recA = sub_1408638B0(g_mountClassDbA_142CFA990,
                                      static_cast<int32_t>(unit->data->classIndex), 0u, &handle);
        if ((sub_1410B4370(recA + 4) & 1u) == 0) {
            return false;
        }
    }
    uint32_t factionB = unit->data->factionB;
    if (factionB == unit->data->factionA) {
        return true;
    }
    uint8_t* recB = sub_1408638B0(g_mountClassDbB_142CCB690, static_cast<int32_t>(factionB), 0u, &handle);
    if (recB == nullptr) {
        return false;
    }
    uint8_t* recC = sub_1408638B0(g_mountClassDbC_142CCF250, sub_1405CC120(recB), 0u, &handle);
    if (recC == nullptr) {
        return false;
    }
    uint8_t* recD = sub_1408638B0(g_mountClassDbD_142CC95A0,
                                  static_cast<int32_t>(sub_1405C4F10(recC)), 0u, &handle);
    if (recD == nullptr) {
        return false;
    }
    return (recD[0x3C] & 4u) != 0;
}
