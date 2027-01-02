// 0x1412c8690 (263B) - unit_is_map_restriction_active  [real=0x1412c8690]
// Matches 0x1412c8690: verifies unit type flags and current map sub-type against restricted quest/map conditions.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitMapCheckObj {
    uint8_t pad00[0x20];
    uint8_t typeId;
};
static_assert(offsetof(UnitMapCheckObj, typeId) == 0x20, "typeId offset");

} // namespace

extern "C" uint32_t sub_1412CBB00(UnitMapCheckObj* obj);
extern "C" uint32_t sub_1412451F8();
extern "C" uint8_t* sub_1408638B0(void* table, int32_t id, uint32_t flags, void* outHandle);
extern "C" int16_t sub_14022B0B0(void* fieldPtr);
extern "C" uint8_t sub_141655C70(uint32_t flagId);

extern "C" const uint32_t g_unit_type_flags_table[];
extern "C" uint32_t g_unit_map_override_flags;
extern "C" uint8_t g_unit_map_info_db[];

extern "C" uint8_t unit_is_map_restriction_active(UnitMapCheckObj* obj, uint8_t checkFlag) {
    uint32_t flags = ((g_unit_type_flags_table[obj->typeId] >> 5) & 1u) != 0u
        ? g_unit_map_override_flags
        : sub_1412CBB00(obj);
    if ((flags & 2u) == 0u) {
        return 0u;
    }

    if (((g_unit_type_flags_table[obj->typeId] >> 4) & 1u) == 0u || checkFlag == 0u) {
        return 1u;
    }

    uint32_t mapId = sub_1412451F8();
    uint32_t outIdx = 0u;
    uint8_t* rec = static_cast<uint8_t*>(sub_1408638B0(g_unit_map_info_db, mapId, 0u, &outIdx));
    if (rec == nullptr) {
        return 1u;
    }

    void* fieldPtr = rec + 0x18;
    if (sub_14022B0B0(fieldPtr) < 0) {
        return 1u;
    }

    int32_t areaKind = static_cast<int32_t>(sub_14022B0B0(fieldPtr));
    if (areaKind == 0x45C || areaKind == 0x5B8) {
        if (sub_141655C70(0x2EC9Du) == 0u) {
            return 0u;
        }
    }
    if (areaKind == 0x4C4) {
        if (sub_141655C70(0x38F98u) == 0u) {
            return 0u;
        }
    } else if (static_cast<uint32_t>(areaKind - 0x66A) <= 1u) {
        if (sub_141655C70(0x44131u) == 0u) {
            return 0u;
        }
    }
    return 1u;
}
