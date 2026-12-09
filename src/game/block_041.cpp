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

struct ObjA7ED60 {
    void* vtbl;
    u64 pad1[2];
    u32 f18;
    u32 pad2;
    void* ptr20;
    u8 buf28[16];
};
extern void* g_vtbl_a7ed60[];

ObjA7ED60* sub_140A7ED60(ObjA7ED60* self) {
    self->f18 = 0;
    self->vtbl = g_vtbl_a7ed60;
    self->ptr20 = self->buf28;
    return self;
}

} // namespace wow
