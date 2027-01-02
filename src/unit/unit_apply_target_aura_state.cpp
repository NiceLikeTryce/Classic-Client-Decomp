#include "wow/unit.h"

namespace {

struct AuraStateUnitData {
    uint8_t pad00[0xC0];
    int64_t health;
};

struct AuraStateUnitMeta {
    uint8_t pad00[0x58];
    uint32_t flags;
};

struct AuraStateUnitVtable {
    uint8_t pad00[0x1C0];
    const void* (*getTargetPos)(void* self, void* outPos);
};

struct AuraStateInfo {
    uint8_t pad00[0x4C];
    uint32_t displayId;
};

struct AuraStateUnit {
    AuraStateUnitVtable* vtable;
    void* visualObj;
    uint8_t pad10[0x178];
    AuraStateUnitData* data;
    uint8_t pad190[0x08];
    AuraStateUnitMeta* meta;
    uint8_t pad1A0[0x1498];
    uint32_t unitFlagsA;
    uint32_t unitFlagsB;
};

struct AuraStateEntry {
    uint8_t pad00[0x1C];
    uint32_t flags;
};

} // namespace

// 0x1413BE150
extern "C" int32_t sub_1413BE150(void* unit);
// 0x141403EF0
extern "C" void* sub_141403EF0(void* unit, uint32_t flag);
// 0x141400FE0
extern "C" void sub_141400FE0(void* unit, uint32_t mode, uint32_t displayId, uint32_t arg, uint32_t zero);
// 0x1413FBCE0
extern "C" void sub_1413FBCE0(void* visualObj, const void* pos);
// 0x1412C43A0
extern "C" void sub_1412C43A0(void* unit, uint32_t flag);

// 0x1412decc0 (207B) - unit_apply_target_aura_state
extern "C" void sub_1412DECC0(void* rawUnit, const void* rawEntry) {
    auto* unit = static_cast<AuraStateUnit*>(rawUnit);
    uint32_t flags = static_cast<const AuraStateEntry*>(rawEntry)->flags;
    if ((((unit->unitFlagsA >> 12) & 1u) != 0) || (((unit->unitFlagsA >> 27) & 1u) != 0)) {
        if ((flags & (1u << 11)) != 0 &&
            unit->data->health > 0 &&
            sub_1413BE150(unit) == 0 &&
            ((unit->unitFlagsB >> 13) & 1u) == 0) {
            auto* info = static_cast<AuraStateInfo*>(sub_141403EF0(unit, 0u));
            sub_141400FE0(unit, 2u, info->displayId, 0xFFFFFFFFu, 0u);
        }
    }
    if ((flags & (1u << 20)) != 0 && ((unit->meta->flags >> 11) & 1u) != 0) {
        uint8_t posBuf[16]{};
        const void* pos = unit->vtable->getTargetPos(unit, posBuf);
        sub_1413FBCE0(unit->visualObj, pos);
        sub_1412C43A0(unit, 1u);
    }
}
