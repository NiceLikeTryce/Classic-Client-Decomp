#include "wow/combat.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t g_tbl_142BA4FC0[];
void sub_14095F3C0(void* entry);
}

// 0x1410C4100 (51B) - combat_unregister_table_1410C4100
extern "C" void combat_unregister_table_1410C4100() {
    const uint8_t* cursor = g_tbl_142BA4FC0;
    for (uint32_t i = 0; i < 0x13u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}
