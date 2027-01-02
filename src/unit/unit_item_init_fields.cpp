#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t sub_14070BFD0(const void*); // 0x14070BFD0
extern uint8_t sub_14070D9A0(void*, uint32_t, uint32_t); // 0x14070D9A0
extern uint8_t sub_14070DAD0(void*, uint32_t, uint32_t); // 0x14070DAD0
extern uint8_t sub_14070EC50(void*, uint32_t, uint32_t); // 0x14070EC50
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern void sub_1411EB0E0(void*, uint8_t); // 0x1411EB0E0
extern void sub_1412A50C0(void*); // 0x1412A50C0
extern uint8_t sub_1412ACAC0(void*); // 0x1412ACAC0
extern uint8_t sub_1412AD450(void*); // 0x1412AD450
extern void sub_141333F50(void*); // 0x141333F50
extern void sub_141484EA0(void*); // 0x141484EA0
extern uint8_t g_data_142CD47F0[]; // 0x142CD47F0
}

namespace wow {

struct ItemData_w420 {
    uint8_t pad000[0x120];
    uint8_t variant120;
};

struct ItemBase_w420 {
    uint8_t  pad00[0x10];
    uint32_t itemId;
};

struct ItemObj_w420 {
    uint8_t        pad000[0x10];
    ItemBase_w420* base;
    uint8_t        pad018[0x170];
    ItemData_w420* data;
    uint8_t        pad190[0x744];
    uint8_t        f8D4;
    uint8_t        f8D5;
    uint8_t        f8D6;
    uint8_t        f8D7;
    uint8_t        f8D8;
    uint8_t        f8D9;
};
static_assert(offsetof(ItemObj_w420, data) == 0x188, "data");
static_assert(offsetof(ItemObj_w420, f8D4) == 0x8D4, "f8D4");
static_assert(offsetof(ItemObj_w420, f8D9) == 0x8D9, "f8D9");

// 0x141330750 (445B) - Item_C_InitDisplayFields
void Item_C_InitDisplayFields_w420(ItemObj_w420* item) {
    using PreAFn     = void(__fastcall*)(ItemObj_w420*);
    using PreBFn     = void(__fastcall*)(ItemBase_w420**, uint8_t);
    using PreCFn     = void(__fastcall*)(ItemBase_w420*);
    using GetDbRecFn = void*(__fastcall*)(void*, uint32_t, uint32_t, void*);
    using ReadU8Fn   = uint8_t(__fastcall*)(void*);
    using ReadVarFn  = uint8_t(__fastcall*)(void*, uint32_t, uint32_t);

    reinterpret_cast<PreAFn>(&sub_1412A50C0)(item);
    reinterpret_cast<PreBFn>(&sub_1411EB0E0)(&item->base, 1);
    reinterpret_cast<PreAFn>(&sub_141333F50)(item);
    reinterpret_cast<PreCFn>(&sub_141484EA0)(item->base);

    void* db = reinterpret_cast<void*>(g_data_142CD47F0);
    uint64_t dummy = 0;

    void* r1 = reinterpret_cast<GetDbRecFn>(&w98b_db2_get_1408638b0)(db, item->base->itemId, 0, &dummy);
    if (r1) {
        item->f8D4 = reinterpret_cast<ReadU8Fn>(&sub_14070BFD0)(r1);
    }

    void* r2 = reinterpret_cast<GetDbRecFn>(&w98b_db2_get_1408638b0)(db, item->base->itemId, 0, &dummy);
    item->f8D5 = r2 ? reinterpret_cast<ReadVarFn>(&sub_14070DAD0)(r2, item->base->itemId, item->data->variant120) : 0;

    void* r3 = reinterpret_cast<GetDbRecFn>(&w98b_db2_get_1408638b0)(db, item->base->itemId, 0, &dummy);
    if (r3) {
        item->f8D7 = reinterpret_cast<ReadU8Fn>(&sub_1412AD450)(r3);
    }

    void* r4 = reinterpret_cast<GetDbRecFn>(&w98b_db2_get_1408638b0)(db, item->base->itemId, 0, &dummy);
    item->f8D8 = r4 ? reinterpret_cast<ReadVarFn>(&sub_14070D9A0)(r4, item->base->itemId, item->data->variant120) : 0;

    void* r5 = reinterpret_cast<GetDbRecFn>(&w98b_db2_get_1408638b0)(db, item->base->itemId, 0, &dummy);
    item->f8D9 = r5 ? reinterpret_cast<ReadVarFn>(&sub_14070EC50)(r5, item->base->itemId, item->data->variant120) : 0;

    void* r6 = reinterpret_cast<GetDbRecFn>(&w98b_db2_get_1408638b0)(db, item->base->itemId, 0, &dummy);
    item->f8D6 = r6 ? reinterpret_cast<ReadU8Fn>(&sub_1412ACAC0)(r6) : 0xFF;
}

} // namespace wow
