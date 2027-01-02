#include "wow/player.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t g_tbl_142BA7430[];
void sub_14095F3C0(void* entry);
}

// 0x141285600 (51B) - player_unregister_table_141285600
extern "C" void player_unregister_table_141285600() {
    const uint8_t* cursor = g_tbl_142BA7430;
    for (uint32_t i = 0; i < 0x10u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}
