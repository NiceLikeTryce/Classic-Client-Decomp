#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
extern void* sub_141B07E90(uint32_t sz, uint64_t flag); // 0x141b07e90
}

// 0x141aefbc0 (176B) - ui_alloc_zero_tile_entries
extern "C" void sub_141AEFBC0(uint8_t* mgr) {
    const uint32_t count = *reinterpret_cast<uint32_t*>(mgr + 0x350);
    if (count == 0u) {
        return;
    }
    uint8_t* arr = static_cast<uint8_t*>(sub_141B07E90(count * 0x38u, 1u));
    *reinterpret_cast<uint8_t**>(mgr + 0x2c0) = arr;
    for (uint32_t i = 0; i < count; ++i) {
        memset(arr + static_cast<size_t>(i) * 0x38u, 0, 0x38u);
    }
}
