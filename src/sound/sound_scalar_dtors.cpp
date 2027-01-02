#include "wow/sound.h"
#include <cstdint>
#include <cstddef>

extern "C" {
void sub_14020A260(void* self, uint32_t size);
void sub_14151A080(void* self);
void sub_14151A100(void* self);
void sub_14151A180(void* self);
void sub_14151A200(void* self);
void sub_1415393D0(void* self);
void sub_14155BF90(void* self);
void sub_14157D330(void* self);
}

// 0x141518D20 (52B) - sound_scalar_deleting_dtor_141518D20
extern "C" void* sound_scalar_deleting_dtor_141518D20(void* self, uint32_t flags) {
    sub_14151A180(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 0x50u);
    }
    return self;
}

// 0x141518DE0 (52B) - sound_scalar_deleting_dtor_141518DE0
extern "C" void* sound_scalar_deleting_dtor_141518DE0(void* self, uint32_t flags) {
    sub_14151A080(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 0x50u);
    }
    return self;
}

// 0x141519030 (52B) - sound_scalar_deleting_dtor_141519030
extern "C" void* sound_scalar_deleting_dtor_141519030(void* self, uint32_t flags) {
    sub_14151A200(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 0x68u);
    }
    return self;
}

// 0x141519220 (52B) - sound_scalar_deleting_dtor_141519220
extern "C" void* sound_scalar_deleting_dtor_141519220(void* self, uint32_t flags) {
    sub_14151A100(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 0x50u);
    }
    return self;
}

// 0x141538F40 (52B) - sound_scalar_deleting_dtor_141538F40
extern "C" void* sound_scalar_deleting_dtor_141538F40(void* self, uint32_t flags) {
    sub_1415393D0(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 0x50u);
    }
    return self;
}

// 0x14155B040 (52B) - sound_scalar_deleting_dtor_14155B040
extern "C" void* sound_scalar_deleting_dtor_14155B040(void* self, uint32_t flags) {
    sub_14155BF90(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 0x50u);
    }
    return self;
}

// 0x14157D220 (52B) - sound_scalar_deleting_dtor_14157D220
extern "C" void* sound_scalar_deleting_dtor_14157D220(void* self, uint32_t flags) {
    sub_14157D330(self);
    if ((flags & 1u) != 0) {
        sub_14020A260(self, 0x50u);
    }
    return self;
}
