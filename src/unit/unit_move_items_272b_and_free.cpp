#include "wow/unit.h"

#include <cstdint>
#include <cstring>

extern "C" {
extern void sub_14150C090(void* item); // 0x14150c090
}

// 0x1414e7390 (184B) - unit_move_items_272b_and_free
extern "C" void sub_1414E7390(uint8_t* vec, uint8_t* dst) {
    uint8_t* begin = *reinterpret_cast<uint8_t**>(vec);
    const uint64_t count = *reinterpret_cast<uint64_t*>(vec + 8);
    if (count != 0u) {
        memcpy(dst, begin, static_cast<size_t>(count) * 0x110u);
    }
    if (*reinterpret_cast<int64_t*>(vec + 0x10) >= 0) {
        sub_14150C090(*reinterpret_cast<void**>(vec));
        *reinterpret_cast<void**>(vec) = nullptr;
    }
}
