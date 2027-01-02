#include "wow/ui.h"
#include <cstdint>

extern "C" {
void sub_1424C85C0(void* packet);
void sub_1402BCD10(void* packet);
}

namespace {

struct RingTableEntry {
    uint32_t activeFlag;
    uint8_t payload[0x1FC];
};
static_assert(sizeof(RingTableEntry) == 0x200, "RingTableEntry size");

struct RingTableHeader {
    uint32_t count;
    uint32_t pad04;
    RingTableEntry* entries;
    uint8_t pad10[0x10];
};

inline void clear_ring_table(RingTableHeader* tbl) {
    for (uint32_t i = 0; i < tbl->count; ++i) {
        tbl->entries[i].activeFlag = 0;
    }
}

} // namespace

extern uint32_t g_uiRingModeFlag;      // 0x142BBC6F0
extern uint8_t g_uiRingHeaderZero[28]; // 0x1431D18A8
extern uint32_t g_uiRingActiveFlags[6];// 0x1431D18F0..0x1431D1904
extern uint64_t g_uiRingClearPtrs[4];  // 0x1431D1908..0x1431D1920
extern uint32_t g_uiRingClearScalar;   // 0x1431D18C4
extern uint8_t g_uiRingTables[];       // 0x1431D1930
extern uint32_t g_uiRingDirty0;        // 0x1431C4BF4
extern uint32_t g_uiRingDirty1;        // 0x1431C6D3C
extern uint32_t g_uiRingDirty2;        // 0x1431C8E84
extern uint32_t g_uiRingDirty3;        // 0x1431CAFCC
extern uint32_t g_uiRingDirty4;        // 0x1431CD114
extern uint32_t g_uiRingDirty5;        // 0x1431CF25C

// 0x141846660 (488B) - ui_reset_ring_tables
void ui_reset_ring_tables() {
    g_uiRingModeFlag = 0xFFu;
    g_uiRingClearScalar = 0;
    for (int i = 0; i < 4; ++i) {
        g_uiRingClearPtrs[i] = 0;
    }
    for (size_t i = 0; i < sizeof(g_uiRingHeaderZero); ++i) {
        g_uiRingHeaderZero[i] = 0;
    }

    uint32_t* dirtyFlags[6] = {
        &g_uiRingDirty0,
        &g_uiRingDirty1,
        &g_uiRingDirty2,
        &g_uiRingDirty3,
        &g_uiRingDirty4,
        &g_uiRingDirty5,
    };

    RingTableHeader* tables = reinterpret_cast<RingTableHeader*>(g_uiRingTables);
    for (int t = 0; t < 6; ++t) {
        clear_ring_table(&tables[t]);
        *dirtyFlags[t] = 1;
        g_uiRingActiveFlags[t] = 1;
    }

    uint8_t packet[0x38];
    sub_1424C85C0(packet);
    sub_1402BCD10(packet);
}
