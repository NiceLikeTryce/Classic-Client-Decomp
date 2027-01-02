#include "wow/sound.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t g_tbl_142BAD450[];
void sub_14095F3C0(void* entry);
}

// 0x141577320 (51B) - sound_unregister_table_141577320
extern "C" void sound_unregister_table_141577320() {
    const uint8_t* cursor = g_tbl_142BAD450;
    for (uint32_t i = 0; i < 0x10u; ++i) {
        sub_14095F3C0(*reinterpret_cast<void* const*>(cursor));
        cursor += 0x10;
    }
}
