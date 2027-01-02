// 0x1415681A0 (1283B) - SoundResolveKitOverride  [real=0x141568DA0]
#include "wow/sound.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t flag, void* outFound); // 0x1408644B0
extern uint32_t db2_get_u32_1415620a0(const void* rec); // 0x1415620A0
extern uint16_t db2_w5_cu16b_141561a70(const void* rec); // 0x141561A70
extern uint16_t db2_w5_cu16b_141561c80(const void* rec); // 0x141561C80
extern uint16_t db2_w5_cu16b_141560f20(const void* rec); // 0x141560F20
extern uint16_t db2_w5_cu16b_141560d10(const void* rec); // 0x141560D10
extern uint16_t db2_get_m2u16_1415606e0(const void* rec); // 0x1415606E0
extern uint16_t db2_get_m2u16_1415600d0(const void* rec); // 0x1415600D0
extern uint8_t sub_14155DA80(const void* rec); // 0x14155DA80
extern uint16_t db2_w5_cu16b_141561e90(const void* rec); // 0x141561E90
extern uint32_t db2_w5_cu32_141563700(const void* rec); // 0x141563700
extern uint16_t db2_w4_c8u16_141560b00(const void* rec); // 0x141560B00
extern uint8_t db2_get_u8_14155e090(const void* rec); // 0x14155E090
extern uint8_t g_soundKitDb_142D17100[]; // 0x142D17100
}

namespace {

template <typename T>
static T PickPrimaryOrBase(
    const uint8_t* primary,
    const uint8_t* base,
    T (*getter)(const void*)) {
    if (primary) {
        T val = getter(primary + 4);
        if (val != 0) {
            return val;
        }
    }
    return base ? getter(base + 4) : static_cast<T>(0);
}

template <typename T>
static T PickWithFallbackDb(
    const uint8_t* primary,
    const uint8_t* base,
    const uint8_t* dbPrimary,
    const uint8_t* dbBase,
    T (*recGetter)(const void*),
    T (*dbGetter)(const void*)) {
    T val = PickPrimaryOrBase(primary, base, recGetter);
    if (val != 0) {
        return val;
    }
    if (dbPrimary) {
        T d = dbGetter(dbPrimary + 8);
        if (d != 0) {
            return d;
        }
    }
    return dbBase ? dbGetter(dbBase + 8) : static_cast<T>(0);
}

} // namespace

struct ResolvedSoundKit {
    uint32_t field0;
    uint32_t field1;
    uint32_t field2;
    uint32_t field3;
    uint32_t field4;
    uint32_t field5;
    uint32_t field6;
    uint8_t  flag0;
    uint8_t  flag1;
};

// 0x1415681A0 (1283B) - SoundResolveKitOverride
extern "C" void SoundResolveKitOverride(
    ResolvedSoundKit* out,
    uint32_t baseKitId,
    uint32_t overrideKitId,
    const uint8_t* baseRec,
    const uint8_t* overrideRec,
    uint8_t useOverride) {
    uint8_t foundBase = 0;
    uint8_t foundOvr = 0;
    const uint8_t* dbBase = w98b_db2_get_1408638b0(g_soundKitDb_142D17100, baseKitId, 0, &foundBase);
    const uint8_t* dbOvr = w98b_db2_get_1408638b0(g_soundKitDb_142D17100, overrideKitId, 0, &foundOvr);

    const uint8_t* recA = useOverride ? baseRec : nullptr;
    const uint8_t* recB = useOverride ? overrideRec : nullptr;

    uint32_t idA = recA ? db2_get_u32_1415620a0(recA + 4) : 0u;
    uint32_t idB = recB ? db2_get_u32_1415620a0(recB + 4) : 0u;
    out->field0 = idA;
    out->field1 = idB;

    if (useOverride) {
        out->field2 = PickPrimaryOrBase(recB, recA, db2_w5_cu16b_141561a70);
        out->field3 = PickPrimaryOrBase(recB, recA, db2_w5_cu16b_141560f20);
        out->field4 = PickPrimaryOrBase(recB, recA, db2_get_m2u16_1415606e0);
        out->flag0 = PickPrimaryOrBase(recB, recA, sub_14155DA80);
        out->field5 = PickPrimaryOrBase(recB, recA, db2_w5_cu16b_141561e90);
        out->field6 = PickPrimaryOrBase(recB, recA, db2_w5_cu32_141563700);
        out->flag1 = PickPrimaryOrBase(recB, recA, db2_get_u8_14155e090);
        (void)PickPrimaryOrBase(recB, recA, db2_w4_c8u16_141560b00);
    } else {
        out->field2 = PickWithFallbackDb(recB, recA, dbOvr, dbBase, db2_w5_cu16b_141561a70, db2_w5_cu16b_141561c80);
        out->field3 = PickWithFallbackDb(recB, recA, dbOvr, dbBase, db2_w5_cu16b_141560f20, db2_w5_cu16b_141560d10);
        out->field4 = PickWithFallbackDb(recB, recA, dbOvr, dbBase, db2_get_m2u16_1415606e0, db2_get_m2u16_1415600d0);
        out->flag0 = PickPrimaryOrBase(recB, recA, sub_14155DA80);
    }
}
