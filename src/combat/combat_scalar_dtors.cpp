#include "wow/combat.h"
#include <cstdint>
#include <cstddef>

extern "C" {
void sub_14020A260(void* self, uint32_t size);
void sub_1411121A0(void* self);
void sub_14112BB70(void* self);
}

// 0x141111E10 (52B) - combat_scalar_deleting_dtor_141111E10
extern "C" void* combat_scalar_deleting_dtor_141111E10(void* self, uint32_t flags) {
    sub_1411121A0(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 0x50u);
    }
    return self;
}

// 0x14112C020 (52B) - combat_scalar_deleting_dtor_14112C020
extern "C" void* combat_scalar_deleting_dtor_14112C020(void* self, uint32_t flags) {
    sub_14112BB70(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 0x650u);
    }
    return self;
}
