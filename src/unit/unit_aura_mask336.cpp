#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint16_t w98b_eff_type_14027c420(void* eff); // 0x14027D020
extern uint8_t* sub_14071DB80(); // 0x14071DB80
extern uint8_t* w97y_quest_objs_141106be0(uint32_t quest_id, uint32_t* out_count); // 0x1411077E0
extern uint8_t sub_1412AEA10(uint8_t*); // 0x1412AEA10
extern uint8_t* sub_1415DD4F0(void*); // 0x1415DD4F0
extern uint8_t g_data_1426F7EA0[]; // 0x1426F7EA0
extern uint8_t g_data_1427BDFC0[]; // 0x1427BDFC0
}

namespace wow {

struct AuraEntry_w351 {
    uint32_t spellId;
    uint8_t  pad[0xAC];
};
static_assert(sizeof(AuraEntry_w351) == 0xB0, "AuraEntry_w351");

struct UnitAuraMask_w351 {
    uint8_t        pad0000[0x20];
    uint8_t        typeId;      // +0x20
    uint8_t        pad0021[0x1B57];
    uint32_t       auraCount;   // +0x1B78
    uint8_t        pad1B7C[0x8C];
    AuraEntry_w351 auras[1];    // +0x1C08
};
static_assert(offsetof(UnitAuraMask_w351, auraCount) == 0x1B78, "auraCount");
static_assert(offsetof(UnitAuraMask_w351, auras) == 0x1C08, "auras");

struct EffList_w351 {
    uint64_t pad00;
    uint8_t** items; // +0x08
};

struct Db2Col_w351 {
    uint8_t  pad00[0x248];
    uint32_t colType;
    uint32_t bitOff;
    uint32_t bitWidth;
};

struct Db2Dense_w351 {
    uint8_t  pad00[0x08];
    uint64_t base;
    uint8_t  pad10[0x20];
    uint32_t recSize;
    uint8_t  pad34[0x0C];
    uint32_t count;
};

struct Db2Sub40_w351 {
    uint8_t         pad00[0xC0];
    const uint32_t* vals;
};

struct Db2Store_w351 {
    uint8_t        pad000[0x10];
    Db2Col_w351*   colMeta;
    uint8_t        pad018[0x28];
    Db2Sub40_w351* sub40;
    uint8_t        pad048[0xF8];
    Db2Dense_w351* dense;
};

// 0x1412CC700 (457B) - Unit_GetAuraMask336
uint32_t Unit_GetAuraMask336_w351(UnitAuraMask_w351* self) {
    using GetEffsFn  = EffList_w351*(__fastcall*)(uint32_t, uint32_t*);
    using GetTypeFn  = uint16_t(__fastcall*)(uint8_t*);
    using GetStoreFn = Db2Store_w351*(__fastcall*)();
    using GetDefFn   = uint8_t*(__fastcall*)(UnitAuraMask_w351*);
    using GetU8Fn    = uint8_t(__fastcall*)(uint8_t*);

    uint32_t mask = 0;
    bool foundAny = false;
    const auto getStore = reinterpret_cast<GetStoreFn>(&sub_14071DB80);

    for (uint32_t i = 0; i < self->auraCount; ++i) {
        uint32_t effCount = 0;
        EffList_w351* list = reinterpret_cast<GetEffsFn>(&w97y_quest_objs_141106be0)(
            self->auras[i].spellId, &effCount);
        for (uint32_t j = 0; j < effCount; ++j) {
            uint8_t* eff = list->items[j];
            if (!eff) continue;
            if (reinterpret_cast<GetTypeFn>(&w98b_eff_type_14027c420)(eff) != 0x150u) continue;

            Db2Store_w351* s = getStore();
            Db2Dense_w351* d = s->dense;
            uint32_t val = 0;
            if (d && (static_cast<uint64_t>(reinterpret_cast<uintptr_t>(eff) - d->base) <
                      static_cast<uint64_t>(d->count) * d->recSize)) {
                Db2Col_w351* cm = getStore()->colMeta;
                if (cm->colType == 4) {
                    uint32_t shift = 64u - cm->bitWidth;
                    uint32_t shl   = shift - (cm->bitOff & 7u);
                    uint64_t raw   = *reinterpret_cast<const uint64_t*>(eff + (cm->bitOff >> 3));
                    uint32_t row   = static_cast<uint32_t>((raw << shl) >> shift);
                    val = getStore()->sub40->vals[row * 2];
                }
            } else {
                const uint8_t* meta = *reinterpret_cast<const uint8_t* const*>(g_data_1426F7EA0);
                int32_t off = *reinterpret_cast<const int32_t*>(meta + 0x60);
                val = *reinterpret_cast<const uint32_t*>(eff + off);
            }
            mask |= val;
            foundAny = true;
        }
    }

    if (foundAny) {
        return mask;
    }

    const auto* typeMasks = reinterpret_cast<const uint32_t*>(g_data_1427BDFC0);
    if (((typeMasks[self->typeId] >> 5) & 1u) != 0) {
        uint8_t* rec = reinterpret_cast<GetDefFn>(&sub_1415DD4F0)(self);
        if (!rec) {
            return 0xFFFFFFFFu;
        }
        return reinterpret_cast<GetU8Fn>(&sub_1412AEA10)(rec + 8);
    }
    return mask;
}

} // namespace wow
