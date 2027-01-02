#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern int32_t sub_14020C4F0(const char*, const char*, int32_t); // 0x14020C4F0
extern int32_t sub_14020D150(const char*, const char*, int32_t); // 0x14020D150
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint8_t g_data_1425E2615[]; // 0x1425E2615
extern uint8_t g_data_142D17140[]; // 0x142D17140
extern uint8_t g_data_1431F2584[]; // 0x1431F2584
extern uint8_t g_data_1431F25A0[]; // 0x1431F25A0
extern uint8_t g_data_1431F4E78[]; // 0x1431F4E78
extern uint8_t g_data_1431F5438[]; // 0x1431F5438
}

namespace wow {

struct MemberRef_w360 {
    uint8_t  pad00[0x10];
    uint32_t index;
};

struct SortKey_w360 {
    uint32_t field;
    uint32_t desc;
};

struct StatPair_w360 {
    uint32_t id;
    int32_t  value;
    uint32_t pad08;
};

struct MemberEntry_w360 {
    uint8_t       pad00[0x10];
    char          name[0x270];
    StatPair_w360 stats[2];
    uint32_t      zoneId;
};
static_assert(offsetof(MemberEntry_w360, stats) == 0x280, "stats");
static_assert(offsetof(MemberEntry_w360, zoneId) == 0x298, "zoneId");

// 0x141916AA0 (492B) - UI_CompareChannelMembers
int32_t UI_CompareChannelMembers_w360(const MemberRef_w360* aRef, const MemberRef_w360* bRef) {
    using GetRecFn   = const int32_t*(__fastcall*)(void*, uint32_t, uint32_t, void*);
    using StrCmpIFn  = int32_t(__fastcall*)(const char*, const char*, int32_t);
    using StrCmpFn   = int32_t(__fastcall*)(const char*, const char*, int32_t);

    if (!aRef || !bRef) {
        return 0;
    }
    uint32_t count = *reinterpret_cast<const uint32_t*>(g_data_1431F2584);
    MemberEntry_w360** table = *reinterpret_cast<MemberEntry_w360***>(g_data_1431F5438);
    MemberEntry_w360* a = (aRef->index < count) ? table[aRef->index] : nullptr;
    MemberEntry_w360* b = (bRef->index < count) ? table[bRef->index] : nullptr;
    if (!a || !b) {
        return 0;
    }

    const SortKey_w360* keys = reinterpret_cast<const SortKey_w360*>(g_data_1431F25A0);
    void* zoneDb = reinterpret_cast<void*>(g_data_142D17140);
    const char* empty = reinterpret_cast<const char*>(g_data_1425E2615);

    for (uint32_t i = 0; i < 0xC; ++i) {
        const SortKey_w360* k = &keys[i];
        int32_t cmp = 0;
        if (k->field == 2) {
            cmp = reinterpret_cast<StrCmpFn>(&sub_14020C4F0)(a->name, b->name, 0x7FFFFFFF);
        } else if (k->field == 3) {
            uint64_t dummyA = 0, dummyB = 0;
            const int32_t* ra = reinterpret_cast<GetRecFn>(&w98b_db2_get_1408638b0)(zoneDb, a->zoneId, 0, &dummyA);
            const int32_t* rb = reinterpret_cast<GetRecFn>(&w98b_db2_get_1408638b0)(zoneDb, b->zoneId, 0, &dummyB);
            if (!ra || !rb) {
                continue;
            }
            const char* sa = ra[1] ? reinterpret_cast<const char*>(ra + 1) + ra[1] : empty;
            const char* sb = rb[1] ? reinterpret_cast<const char*>(rb + 1) + rb[1] : empty;
            cmp = reinterpret_cast<StrCmpIFn>(&sub_14020D150)(sa, sb, 0x7FFFFFFF);
        } else if (k->field == 8) {
            uint32_t statId = *reinterpret_cast<const uint32_t*>(g_data_1431F4E78);
            int32_t va = 0, vb = 0;
            for (uint32_t j = 0; j < 2; ++j) {
                if (a->stats[j].id == statId) { va = a->stats[j].value; break; }
            }
            for (uint32_t j = 0; j < 2; ++j) {
                if (b->stats[j].id == statId) { vb = b->stats[j].value; break; }
            }
            if (va == vb) {
                continue;
            }
            cmp = (va > vb) ? -1 : 1;
        } else {
            continue;
        }
        if (cmp != 0) {
            return k->desc ? -cmp : cmp;
        }
    }
    return 0;
}

} // namespace wow
