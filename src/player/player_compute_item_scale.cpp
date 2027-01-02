#include "wow/player.h"

namespace {

struct ScaleItemMeta {
    uint8_t pad00[0xCC];
    int32_t variantId;
};

struct ScaleUnitData {
    uint8_t pad00[0x124];
    uint8_t raceId;
    uint8_t pad125[0x03];
    uint32_t overrideFlag;
    uint8_t pad12C[0x0C];
    uint16_t slotA;
    uint8_t pad13A[0x06];
    uint16_t slotB;
};

struct ScaleUnitObj {
    uint8_t pad00[0x188];
    ScaleUnitData* data;
    uint8_t pad190[0x16C8];
    ScaleItemMeta* meta;
};

struct ScaleQuery {
    uint8_t pad00[0x02];
    uint16_t slotA;
    uint16_t slotB;
    uint16_t pad06;
    uint32_t mode;
    uint8_t raceId;
    uint8_t paramA;
    uint8_t paramB;
    uint8_t variant;
    uint8_t pad10[0x10];
};

} // namespace

// 0x1412D72A0
extern "C" bool sub_1412D72A0(void* unit);
// 0x140C647E0
extern "C" void sub_140C647E0(void* query);
// 0x1412CDA40
extern "C" uint8_t sub_1412CDA40(void* unit);
// 0x1412CDA30
extern "C" uint8_t sub_1412CDA30(void* unit);
// 0x141278220
extern "C" float sub_141278220(void* query);

// 0x141278360 (194B) - player_compute_item_scale
extern "C" float sub_141278360(void* rawUnit) {
    auto* unit = static_cast<ScaleUnitObj*>(rawUnit);
    if (unit == nullptr || !sub_1412D72A0(unit)) {
        return 1.0f;
    }

    ScaleQuery query{};
    sub_140C647E0(&query);
    ScaleUnitData* data = unit->data;
    query.mode = 2u;
    if (data->overrideFlag == 0) {
        query.raceId = data->raceId;
        query.paramA = sub_1412CDA40(unit);
        query.paramB = sub_1412CDA30(unit);
    }
    query.slotA = data->slotA;
    query.slotB = data->slotB;
    if (unit->meta != nullptr) {
        int32_t variant = unit->meta->variantId;
        query.variant = (variant == -1) ? 0u : static_cast<uint8_t>(variant);
    }
    return sub_141278220(&query);
}
