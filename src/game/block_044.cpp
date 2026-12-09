#include "wow/types.h"

namespace wow {

struct Pod16 {
    u64 lo;
    u64 hi;
};

struct S44 {
    u8 pad[0x20];
    u32 id;
    u8 rest[1];
};

struct S44_16 {
    u8 pad[0x20];
    Pod16 v;
    u8 rest[1];
};

extern void copy44(void* dst, void* src);

bool sub_140B1E440(S44_16* dst, S44_16* src) {
    dst->v = src->v;
    copy44(dst->rest, src->rest);
    return true;
}

bool sub_140B1F820(S44_16* dst, S44_16* src) {
    dst->v = src->v;
    copy44(dst->rest, src->rest);
    return true;
}

extern void dtor_member56(void* p);
extern void free_sized56(void* p, u32 size);

void* sub_140B15110(u8* self, u32 flags) {
    dtor_member56(self + 0x20);
    if (flags & 1) {
        free_sized56(self, 0xb0);
    }
    return self;
}

void* sub_140B158A0(u8* self, u32 flags) {
    dtor_member56(self + 0x48);
    if (flags & 1) {
        free_sized56(self, 0xc8);
    }
    return self;
}

void* sub_140B16590(u8* self, u32 flags) {
    dtor_member56(self + 0x28);
    if (flags & 1) {
        free_sized56(self, 0x40);
    }
    return self;
}

extern void helper_b1b860(void* dst, void* src);

bool sub_140B1B860(u8* dst, u8* src) {
    *reinterpret_cast<u32*>(dst + 0x20) = *reinterpret_cast<u32*>(src + 0x20);
    helper_b1b860(dst + 0x28, src + 0x28);
    return true;
}

} // namespace wow
