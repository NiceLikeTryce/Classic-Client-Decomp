#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
void sub_14020A260(void* self, uint32_t size);
void sub_1412A6A70(void* self);
void sub_14144A2D0(void* self);
void sub_14147DB90(void* self);
}

// 0x1412A6BB0 (52B) - unit_scalar_deleting_dtor_1412A6BB0
extern "C" void* unit_scalar_deleting_dtor_1412A6BB0(void* self, uint32_t flags) {
    sub_1412A6A70(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 0x30u);
    }
    return self;
}

// 0x14144A490 (52B) - unit_scalar_deleting_dtor_14144A490
extern "C" void* unit_scalar_deleting_dtor_14144A490(void* self, uint32_t flags) {
    sub_14144A2D0(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 0x60u);
    }
    return self;
}

// 0x14147E070 (52B) - unit_scalar_deleting_dtor_14147E070
extern "C" void* unit_scalar_deleting_dtor_14147E070(void* self, uint32_t flags) {
    sub_14147DB90(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 0x50u);
    }
    return self;
}
