#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* sub_14074ACB0(); // 0x14074ACB0
extern uint8_t* sub_1407F0390(int32_t); // 0x1407F0390
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint32_t sub_1412A9480(void*); // 0x1412A9480
extern float sub_1412B3A90(void*); // 0x1412B3A90
extern float sub_1412B3CA0(void*); // 0x1412B3CA0
extern float sub_1412B3EB0(void*); // 0x1412B3EB0
extern float sub_1412B40C0(void*); // 0x1412B40C0
extern int32_t sub_142496E30(); // 0x142496E30
extern uint8_t g_data_1427070F0[]; // 0x1427070F0
extern uint8_t g_data_142CD66F0[]; // 0x142CD66F0
extern uint8_t g_data_142CD9570[]; // 0x142CD9570
extern uint8_t g_data_142D19DD0[]; // 0x142D19DD0
}

namespace wow {

struct UnitRegen_w329 {
    uint8_t  pad00000[0x1878];
    uint8_t* db2Rec; // +0x1878
    uint8_t  pad01880[0xE8CC - 0x1880];
    uint32_t formId; // +0xE8CC
};
static_assert(offsetof(UnitRegen_w329, db2Rec) == 0x1878, "db2Rec");
static_assert(offsetof(UnitRegen_w329, formId) == 0xE8CC, "formId");

struct Db2Col_w329 {
    uint8_t  pad00[0x08];
    uint32_t colType;
    uint32_t bitOff;
    uint32_t bitWidth;
};

struct Db2Dense_w329 {
    uint8_t  pad00[0x08];
    uint64_t base;
    uint8_t  pad10[0x20];
    uint32_t recSize;
    uint8_t  pad34[0x0C];
    uint32_t count;
};

struct Db2Sub40_w329 {
    const uint8_t* bytes;
};

struct Db2Store_w329 {
    uint8_t        pad000[0x10];
    Db2Col_w329*   colMeta;
    uint8_t        pad018[0x28];
    Db2Sub40_w329* sub40;
    uint8_t        pad048[0xF8];
    Db2Dense_w329* dense;
};

// 0x1412C96C0 (171B) - Unit_GetPowerRegen
float Unit_GetPowerRegen_w329(UnitRegen_w329* self, int8_t powerType, uint8_t inCombat) {
    using GetDb2Fn  = uint8_t*(__fastcall*)(void*, uint32_t, int, int*);
    using GetFltFn  = float(__fastcall*)(void*);
    using GetDefFn  = uint8_t*(__fastcall*)(int32_t);

    if (powerType == 0x0A && self->formId != 0) {
        int dummy = 0;
        uint8_t* rec = reinterpret_cast<GetDb2Fn>(&w98b_db2_get_1408638b0)(
            reinterpret_cast<void*>(g_data_142CD9570), self->formId, 0, &dummy);
        if (rec) {
            return inCombat
                ? reinterpret_cast<GetFltFn>(&sub_1412B3EB0)(rec + 0x10)
                : reinterpret_cast<GetFltFn>(&sub_1412B3A90)(rec + 0x10);
        }
    }

    uint8_t* def = reinterpret_cast<GetDefFn>(&sub_1407F0390)(static_cast<int32_t>(powerType));
    if (!def) {
        return 0.0f;
    }
    float combatRegen = reinterpret_cast<GetFltFn>(&sub_1412B40C0)(def + 8);
    float baseRegen   = reinterpret_cast<GetFltFn>(&sub_1412B3CA0)(def + 8);
    return inCombat ? combatRegen : baseRegen;
}

// 0x1412C9770 (54B) - DB2_GetFieldOrDefault688
uint32_t DB2_GetFieldOrDefault688_w329(uint32_t id) {
    using GetDb2Fn = void*(__fastcall*)(void*, uint32_t, int, int*);
    using GetU32Fn = uint32_t(__fastcall*)(void*);

    int dummy = 0;
    void* rec = reinterpret_cast<GetDb2Fn>(&w98b_db2_get_1408638b0)(
        reinterpret_cast<void*>(g_data_142D19DD0), id, 0, &dummy);
    if (rec) {
        return reinterpret_cast<GetU32Fn>(&sub_1412A9480)(rec);
    }
    return 0x688u;
}

// 0x1412C97B0 (219B) - Unit_GetDb2ByteRecord
void* Unit_GetDb2ByteRecord_w329(UnitRegen_w329* self) {
    using GetIdxFn   = int32_t(__fastcall*)();
    using GetStoreFn = Db2Store_w329*(__fastcall*)();
    using GetDb2Fn   = void*(__fastcall*)(void*, uint32_t, int, int*);

    if (!self->db2Rec) {
        return nullptr;
    }

    int64_t idx = reinterpret_cast<GetIdxFn>(&sub_142496E30)();
    const auto getStore = reinterpret_cast<GetStoreFn>(&sub_14074ACB0);
    Db2Store_w329* s = getStore();
    Db2Dense_w329* d = s->dense;
    uint8_t byteVal = 0;

    if (d && (static_cast<uint64_t>(reinterpret_cast<uintptr_t>(self->db2Rec) - d->base) <
              static_cast<uint64_t>(d->count) * d->recSize)) {
        Db2Col_w329* cm = getStore()->colMeta;
        if (cm->colType == 4) {
            uint32_t shift = 64u - cm->bitWidth;
            uint32_t shl   = shift - (cm->bitOff & 7u);
            uint64_t raw   = *reinterpret_cast<const uint64_t*>(self->db2Rec + (cm->bitOff >> 3));
            uint32_t row   = static_cast<uint32_t>((raw << shl) >> shift);
            byteVal = getStore()->sub40->bytes[(row * 3 + idx) * 4];
        }
    } else {
        const uint8_t* meta = *reinterpret_cast<const uint8_t* const*>(g_data_1427070F0);
        int32_t off = *reinterpret_cast<const int32_t*>(meta);
        byteVal = self->db2Rec[off + idx];
    }

    int dummy = 0;
    return reinterpret_cast<GetDb2Fn>(&w98b_db2_get_1408638b0)(
        reinterpret_cast<void*>(g_data_142CD66F0), byteVal, 0, &dummy);
}

} // namespace wow
