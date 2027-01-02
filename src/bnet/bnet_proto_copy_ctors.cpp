#include "wow/bnet.h"

#include <cstdint>

extern "C" {
// 0x140210770
void sub_140210770(void* field);
// 0x142898A70
extern void* const g_vtbl_142898A70[];
// 0x142898BA0
extern void* const g_vtbl_142898BA0[];
// 0x141DB8CD0
void sub_141DB8CD0(void* self);
// 0x141E68F40
void sub_141E68F40(void* self);
// 0x141E676A0
void sub_141E676A0(void* self, const void* src);
// 0x141E67AE0
void sub_141E67AE0(void* self, const void* src);
} // extern "C"

namespace {
struct ProtoCopyBase {
    void* const* vtable;
    std::uint8_t metadata[0x08];
};
} // namespace

// 0x141E66220 (68B)
void* BnetProto_CopyCtor_141E66220(ProtoCopyBase* self, const void* src) {
    self->vtable = g_vtbl_142898BA0;
    sub_140210770(self->metadata);
    sub_141E68F40(self);
    sub_141E676A0(self, src);
    return self;
}

// 0x141E662A0 (68B)
void* BnetProto_CopyCtor_141E662A0(ProtoCopyBase* self, const void* src) {
    self->vtable = g_vtbl_142898A70;
    sub_140210770(self->metadata);
    sub_141DB8CD0(self);
    sub_141E67AE0(self, src);
    return self;
}
