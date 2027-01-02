#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace {

#pragma pack(push, 4)
struct SlotTriple12 {
    uint64_t lo;
    uint32_t hi;
};
static_assert(sizeof(SlotTriple12) == 0x0C, "SlotTriple12 size");

struct SlotTableGroup {
    SlotTriple12 primary[40];
    uint8_t pad1E0[0x18];
    SlotTriple12 secondary[8];
    uint8_t pad258[0x14];
    uint64_t s_m18;
    uint8_t pad274[0x0C];
    uint64_t s_m04;
    uint64_t s_p04;
    uint8_t pad290[0x10];
    uint64_t s_p1C;
    uint64_t s_p24;
    uint64_t s_p2C;
    uint32_t pad2B8;
    uint64_t s_p38;
    uint64_t s_p40;
    uint64_t pad2CC;
    uint64_t s_p50;
    uint64_t s_p58;
    uint8_t pad2E4[0x2C];
    uint64_t s_p8C;
    uint64_t s_p94;
    uint8_t pad320[0x0C];
    uint64_t s_pA8;
    uint8_t pad334[0x18];
};
static_assert(sizeof(SlotTableGroup) == 0x34C, "SlotTableGroup size");

struct BigSlotTable {
    uint64_t headers[13];
    uint8_t pad68[0x08];
    uint64_t init_q;
    uint32_t init_d;
    float scale_x;
    float scale_y;
    float scale_z;
    uint32_t zero_d;
    uint64_t zero_q;
    uint8_t pad94[0x14];
    SlotTableGroup groups[5];
    uint64_t tailPtr;
    uint32_t tailCount;
    uint32_t pad1124;
    uint32_t tailFlags;
};
#pragma pack(pop)

} // namespace

// 0x141A92590 (317B) - ui_init_big_slot_table
extern "C" BigSlotTable* ui_init_big_slot_table(BigSlotTable* table) {
    std::memset(table->headers, 0, sizeof(table->headers));
    std::memset(table->pad68, 0, 0x10B0);

    table->init_q = 0ull;
    table->init_d = 0u;
    table->scale_x = 1.0f;
    table->scale_y = 1.0f;
    table->scale_z = 1.0f;
    table->zero_d = 0u;
    table->zero_q = 0ull;

    for (size_t g = 0u; g < 5u; ++g) {
        SlotTableGroup& grp = table->groups[g];
        for (size_t i = 0u; i < 40u; ++i) {
            grp.primary[i].lo = 0ull;
            grp.primary[i].hi = 0u;
        }
        for (size_t i = 0u; i < 8u; ++i) {
            grp.secondary[i].lo = 0ull;
            grp.secondary[i].hi = 0u;
        }
        grp.s_m18 = 0ull;
        grp.s_m04 = 0ull;
        grp.s_p04 = 0ull;
        grp.s_p1C = 0ull;
        grp.s_p24 = 0ull;
        grp.s_p2C = 0ull;
        grp.s_p38 = 0ull;
        grp.s_p40 = 0ull;
        grp.s_p50 = 0ull;
        grp.s_p58 = 0ull;
        grp.s_p8C = 0ull;
        grp.s_p94 = 0ull;
        grp.s_pA8 = 0ull;
    }

    table->tailPtr = 0ull;
    table->tailCount = 0u;
    table->tailFlags = 0u;
    return table;
}
