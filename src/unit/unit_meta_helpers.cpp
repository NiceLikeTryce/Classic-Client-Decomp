#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* sub_140767170(); // 0x140767170
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern uint32_t sub_1412B25B0(uint8_t*); // 0x1412B25B0
extern uint32_t sub_1412B2950(uint8_t*); // 0x1412B2950
extern bool sub_1413D97A0(void*, uint32_t, int); // 0x1413D97A0
extern bool sub_1417C2950(uint32_t); // 0x1417C2950
extern uint8_t g_data_1427106B0[]; // 0x1427106B0
extern uint8_t g_data_142CE8990[]; // 0x142CE8990
}

namespace wow {

struct ObjFlags_w288 {
    uint8_t  pad000[0x1B0];
    uint32_t d1B0;      // +0x1B0
    uint8_t  pad1B4[0xD2];
    uint8_t  flags286;  // +0x286
};
static_assert(offsetof(ObjFlags_w288, d1B0) == 0x1B0, "d1B0");
static_assert(offsetof(ObjFlags_w288, flags286) == 0x286, "flags286");

struct UnitMeta_w288 {
    uint8_t  pad00[0x34];
    uint32_t id34;      // +0x34
    uint32_t type38;    // +0x38
    uint8_t  pad3C[0x98];
    uint32_t db2Id;     // +0xD4
};
static_assert(offsetof(UnitMeta_w288, id34) == 0x34, "id34");
static_assert(offsetof(UnitMeta_w288, db2Id) == 0xD4, "db2Id");

struct UnitMetaObj_w288 {
    uint8_t        pad0000[0x188];
    ObjFlags_w288* objFlags; // +0x188
    uint8_t        pad0190[0x16C8];
    UnitMeta_w288* meta;     // +0x1858
};
static_assert(offsetof(UnitMetaObj_w288, objFlags) == 0x188, "objFlags");
static_assert(offsetof(UnitMetaObj_w288, meta) == 0x1858, "meta");

struct Db2MetaCol_w288 {
    uint8_t  pad00[0xC8];
    uint32_t colType;   // +0xC8
    uint32_t bitOff;    // +0xCC
    uint32_t bitWidth;  // +0xD0
};

struct Db2Dense_w288 {
    uint8_t  pad00[0x08];
    uint64_t base;      // +0x08
    uint8_t  pad10[0x20];
    uint32_t recSize;   // +0x30
    uint8_t  pad34[0x0C];
    uint32_t count;     // +0x40
};

struct Db2Sub40_w288 {
    uint8_t         pad00[0x40];
    const uint16_t* pairs; // +0x40
};

struct Db2Store_w288 {
    uint8_t          pad000[0x10];
    Db2MetaCol_w288* colMeta; // +0x10
    uint8_t          pad018[0x28];
    Db2Sub40_w288*   sub40;   // +0x40
    uint8_t          pad048[0xF8];
    Db2Dense_w288*   dense;   // +0x140
};

// 0x1412C9BD0 (263B) - Unit_GetInteractMode
uint8_t Unit_GetInteractMode_w288(UnitMetaObj_w288* self) {
    using GetDb2Fn    = uint8_t*(__fastcall*)(void*, uint32_t, int, int*);
    using GetPlayerFn = void*(__fastcall*)();
    using GetU32Fn    = uint32_t(__fastcall*)(uint8_t*);
    using HasItemFn   = bool(__fastcall*)(void*, uint32_t, int);
    using HasQuestFn  = bool(__fastcall*)(uint32_t);

    UnitMeta_w288* m = self->meta;
    if (!m || self->objFlags->d1B0 != 0) {
        return 0;
    }

    if (m->db2Id != 0) {
        int dummy = 0;
        uint8_t* rec = reinterpret_cast<GetDb2Fn>(&w98b_db2_get_1408638b0)(
            reinterpret_cast<void*>(g_data_142CE8990), m->db2Id, 0, &dummy);
        if (!rec) return 0;
        void* player = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0)();
        if (!player) return 0;

        uint8_t* field = rec + 4;
        uint32_t reqItem = reinterpret_cast<GetU32Fn>(&sub_1412B25B0)(field);
        if (reqItem != 0) {
            reqItem = reinterpret_cast<GetU32Fn>(&sub_1412B25B0)(field);
            if (!reinterpret_cast<HasItemFn>(&sub_1413D97A0)(player, reqItem, 0)) {
                return 0;
            }
        }
        uint32_t doneQuest = reinterpret_cast<GetU32Fn>(&sub_1412B2950)(field);
        if (doneQuest != 0) {
            doneQuest = reinterpret_cast<GetU32Fn>(&sub_1412B2950)(field);
            if (reinterpret_cast<HasQuestFn>(&sub_1417C2950)(doneQuest)) {
                return 0;
            }
        }
        return static_cast<uint8_t>(self->meta->type38);
    }

    uint32_t t = m->type38;
    if (t == 4) return 0;
    if (t == 2) return 1;
    return 0;
}

// 0x1412C9CE0 (16B) - Unit_GetMetaId34
uint32_t Unit_GetMetaId34_w288(UnitMetaObj_w288* self) {
    return self->meta ? self->meta->id34 : 0u;
}

// 0x1412C9CF0 (260B) - Unit_GetDb2WordPair
int32_t Unit_GetDb2WordPair_w288(UnitMetaObj_w288* self, const uint8_t* rec, int32_t idx) {
    using GetStoreFn = Db2Store_w288*(__fastcall*)();

    if (!rec || (self->objFlags->flags286 & 0x10u) != 0 || idx < 0 || idx >= 2) {
        return 0;
    }

    const auto getStore = reinterpret_cast<GetStoreFn>(&sub_140767170);
    Db2Store_w288* s = getStore();
    Db2Dense_w288* d = s->dense;
    if (d && (static_cast<uint64_t>(reinterpret_cast<uintptr_t>(rec) - d->base) <
              static_cast<uint64_t>(d->count) * d->recSize)) {
        Db2MetaCol_w288* cm = getStore()->colMeta;
        if (cm->colType != 4) {
            return 0;
        }
        uint32_t shift = 64u - cm->bitWidth;
        uint32_t shl   = shift - (cm->bitOff & 7u);
        uint64_t raw   = *reinterpret_cast<const uint64_t*>(rec + 4 + (cm->bitOff >> 3));
        uint32_t row   = static_cast<uint32_t>((raw << shl) >> shift);
        return getStore()->sub40->pairs[(row * 2 + idx) * 2];
    }

    const uint8_t* meta = *reinterpret_cast<const uint8_t* const*>(g_data_1427106B0);
    int32_t off = *reinterpret_cast<const int32_t*>(meta + 0x20);
    return static_cast<int16_t>(*reinterpret_cast<const uint16_t*>(rec + off + idx * 2));
}

} // namespace wow
