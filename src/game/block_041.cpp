#include "wow/types.h"

namespace wow {

extern void free_sized(void* p, u32 size);
extern void helper_u32(void* arg, u32 id);
extern void helper_5(void* a1, void* a2, u32 a3, void* a4, u64 a5);
extern void* g_vtable[];
extern void member_init(void* p);

void* sub_140A5E480(void* self, u8 flags) {
    if (flags & 1) {
        free_sized(self, 0x58);
    }
    return self;
}

void* sub_140A5E4B0(void* self, u8 flags) {
    if (flags & 1) {
        free_sized(self, 0x240);
    }
    return self;
}

void* sub_140A5E760(void* self, u8 flags) {
    if (flags & 1) {
        free_sized(self, 0x90);
    }
    return self;
}

void* sub_140A5E9A0(void* self, u8 flags) {
    if (flags & 1) {
        free_sized(self, 0x120);
    }
    return self;
}

void* sub_140A5ED10(void* self, u8 flags) {
    if (flags & 1) {
        free_sized(self, 0x440);
    }
    return self;
}

void* sub_140A5ED40(void* self, u8 flags) {
    if (flags & 1) {
        free_sized(self, 0x438);
    }
    return self;
}

void* sub_140A5ED70(void* self, u8 flags) {
    if (flags & 1) {
        free_sized(self, 0x270);
    }
    return self;
}

void* sub_140A5EDA0(void* self, u8 flags) {
    if (flags & 1) {
        free_sized(self, 0x138);
    }
    return self;
}

void* sub_140A5EDD0(void* self, u8 flags) {
    if (flags & 1) {
        free_sized(self, 0x2a0);
    }
    return self;
}

bool sub_140A76A20(void* /*unused*/, void* arg) {
    helper_u32(arg, 0x3661);
    return true;
}

extern void helper_write_u32(void* arg, u32 val);

bool sub_140A74C70(u8* self, void* arg) {
    helper_u32(arg, 0x36ea);
    helper_write_u32(arg, *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(self + 0x20)));
    return true;
}
} // namespace wow
