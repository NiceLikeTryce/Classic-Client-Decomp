#include "wow/types.h"

namespace wow {

struct Obj18 {
    u8 pad[0x98];
    void* ptr;
};

extern void forward18(Obj18* self, void* p, u32 a, u32 b, u32 c, u32 d, void* e);

void sub_140496080(Obj18* self, u32 a, u32 b, u32 c, u32 d, void* e) {
    forward18(self, self->ptr, a, b, c, d, e);
}

struct Obj18_90 {
    u8 pad[0x90];
    void* ptr;
};

void sub_140496B70(Obj18_90* self, u32 a, u32 b, u32 c, u32 d, void* e) {
    forward18(reinterpret_cast<Obj18*>(self), self->ptr, a, b, c, d, e);
}

} // namespace wow
