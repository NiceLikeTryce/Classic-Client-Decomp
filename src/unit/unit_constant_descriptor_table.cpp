#include "wow/unit.h"
#include <cstdint>

namespace {

struct UnitConstEntry {
    uint8_t active;
    uint8_t pad01[7];
    uint64_t handle;
    uint64_t value10;
    uint64_t value18;
    uint32_t tag20;
    uint32_t pad24;
    const char* label;
};
static_assert(sizeof(UnitConstEntry) == 0x30, "UnitConstEntry size");

struct UnitConstTable {
    uint8_t active;
    uint8_t pad01[3];
    uint32_t flags04;
    uint8_t flag08;
    uint8_t pad09[7];
    uint64_t val10;
    const char* nameA;
    const char* nameB;
    uint8_t flag28;
    uint8_t pad29[7];
    uint64_t val30;
    uint64_t val38;
    uint64_t val40;
    UnitConstEntry entries[8];
};

} // namespace

// 0x1413ab8a0 (401B) - unit_get_constant_descriptor_table
UnitConstTable* unit_get_constant_descriptor_table() {
    static UnitConstTable s_table = {};

    UnitConstTable temp = {};
    temp.nameA = "constant";
    temp.nameB = "constant";
    temp.flag08 = 1;
    s_table = temp;
    return &s_table;
}
