#include "wow/unit.h"

struct Guid128 {
    uint64_t low;
    uint64_t high;
};

struct UnitInteractionFields {
    uint8_t pad00[0x50];
    Guid128 ownerGuid;
    uint8_t pad60[0x104];
    uint32_t flagsA;
    uint32_t flagsB;
};

struct InteractUnit {
    uint8_t pad00[0x10];
    Guid128* unitGuid;
    uint8_t pad18[0x170];
    UnitInteractionFields* fields;
};

// 0x141268AF0
extern "C" void* sub_141268AF0();
// 0x14124973C
extern "C" bool sub_14124973C(void* unit);
// 0x1412F2550
extern "C" int32_t sub_1412F2550(void* a, void* b);
// 0x141268770
extern "C" const void* sub_141268770();
// 0x1416F3610
extern "C" const void* sub_1416F3610(void* outGuid, uint32_t mode);

// 0x1414202b0 (244B) - unit_can_interact_with_target
extern "C" int32_t sub_1414202B0(InteractUnit* target) {
    auto* player = static_cast<InteractUnit*>(sub_141268AF0());
    if (player == nullptr) {
        return 0;
    }
    if (sub_14124973C(player)) {
        return 1;
    }
    if (((target->fields->flagsB >> 28) & 1u) == 0) {
        return 0;
    }
    if (sub_1412F2550(player, target) >= 4 || sub_1412F2550(target, player) >= 4) {
        return 0;
    }
    if (((player->fields->flagsB >> 20) & 1u) == 0) {
        return 0;
    }
    if (((target->fields->flagsA >> 3) & 1u) == 0) {
        return 0;
    }
    if (((target->fields->flagsA >> 25) & 1u) == 0) {
        return 1;
    }
    const auto* selfGuid = static_cast<const Guid128*>(sub_141268770());
    if (selfGuid->low != target->fields->ownerGuid.low || selfGuid->high != target->fields->ownerGuid.high) {
        return 0;
    }
    Guid128 otherGuid = {};
    const auto* resolved = static_cast<const Guid128*>(sub_1416F3610(&otherGuid, 0));
    return (resolved->low == target->unitGuid->low && resolved->high == target->unitGuid->high) ? 1 : 0;
}
