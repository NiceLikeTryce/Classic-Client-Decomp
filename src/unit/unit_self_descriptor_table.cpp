#include "wow/unit.h"
#include <cstdint>

extern "C" {
void* sub_141437350(void* arg);
void* sub_141471360();
uint64_t sub_1402DA9C0(void* ctx);
}

namespace {

struct UnitSelfTableEntry {
    uint8_t active;
    uint8_t pad01[7];
    uint64_t handle;
    uint64_t value10;
    uint64_t value18;
    uint32_t tag20;
    uint32_t pad24;
    const char* label;
};
static_assert(sizeof(UnitSelfTableEntry) == 0x30, "UnitSelfTableEntry size");

struct UnitSelfTable {
    uint8_t headerActive;
    uint8_t pad01[7];
    uint8_t headerPad08[0x18];
    uint8_t flag20;
    uint8_t pad21[7];
    uint8_t block28[0x10];
    void* primaryRef;
    uint64_t reserved40;
    uint8_t selfFlag;
    uint8_t pad49[7];
    UnitSelfTableEntry entries[8];
};

} // namespace

// 0x141458c90 (481B) - unit_get_self_descriptor_table
UnitSelfTable* unit_get_self_descriptor_table(void* context) {
    static UnitSelfTable s_table = {};

    UnitSelfTable temp = {};
    temp.primaryRef = sub_141437350(context);
    temp.headerActive = 1;
    temp.flag20 = 1;
    temp.selfFlag = 1;
    temp.entries[0].label = "self";
    temp.entries[0].handle = sub_1402DA9C0(sub_141471360());
    temp.entries[0].value10 = 0;

    s_table = temp;
    return &s_table;
}
