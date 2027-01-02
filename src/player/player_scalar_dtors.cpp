#include "wow/player.h"
#include <cstdint>
#include <cstddef>

extern "C" {
void sub_14020A260(void* self, uint32_t size);
void sub_1411C0A10(void* self);
void sub_1411C2A70(void* self);
void sub_1411C2B10(void* self);
void sub_1411D3D40(void* self);
void sub_1411D4080(void* self);
void sub_1411D40F0(void* self);
}

// 0x1411C01F0 (52B) - player_scalar_deleting_dtor_1411C01F0
extern "C" void* player_scalar_deleting_dtor_1411C01F0(void* self, uint32_t flags) {
    sub_1411C0A10(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 0x690u);
    }
    return self;
}

// 0x1411C2CE0 (52B) - player_scalar_deleting_dtor_1411C2CE0
extern "C" void* player_scalar_deleting_dtor_1411C2CE0(void* self, uint32_t flags) {
    sub_1411C2A70(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 0x60u);
    }
    return self;
}

// 0x1411C2D20 (52B) - player_scalar_deleting_dtor_1411C2D20
extern "C" void* player_scalar_deleting_dtor_1411C2D20(void* self, uint32_t flags) {
    sub_1411C2B10(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 0x368u);
    }
    return self;
}

// 0x1411D4800 (52B) - player_scalar_deleting_dtor_1411D4800
extern "C" void* player_scalar_deleting_dtor_1411D4800(void* self, uint32_t flags) {
    sub_1411D3D40(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 0x50u);
    }
    return self;
}

// 0x1411D4950 (52B) - player_scalar_deleting_dtor_1411D4950
extern "C" void* player_scalar_deleting_dtor_1411D4950(void* self, uint32_t flags) {
    sub_1411D40F0(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 0x48u);
    }
    return self;
}

// 0x1411D4B80 (52B) - player_scalar_deleting_dtor_1411D4B80
extern "C" void* player_scalar_deleting_dtor_1411D4B80(void* self, uint32_t flags) {
    sub_1411D4080(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 0xB8u);
    }
    return self;
}
