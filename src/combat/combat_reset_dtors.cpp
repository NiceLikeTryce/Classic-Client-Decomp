#include "wow/combat.h"
#include <cstdint>
#include <cstddef>

extern "C" {
void sub_14026D360(void* self, uint32_t flag);
void sub_1411120D0(void* array);
}

// 0x141111DD0 (53B) - combat_reset_container_141111DD0
extern "C" void combat_reset_container_141111DD0(uint8_t* obj) {
    sub_14026D360(obj, 1u);
    *reinterpret_cast<int32_t*>(obj + 0x48) = -1;
    sub_1411120D0(obj + 0x28);
    *reinterpret_cast<uint32_t*>(obj + 0x38) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x28) = 0;
    *reinterpret_cast<uint64_t*>(obj + 0x30) = 0;
}
