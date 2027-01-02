#include "wow/data.h"

#include <cstdint>

extern "C" {
// 0x140210770
void sub_140210770(void* field);
// 0x1428A7C18
extern void* const g_vtbl_1428A7C18[];
// 0x1428A7DE0
extern void* const g_vtbl_1428A7DE0[];
// 0x1428A7E78
extern void* const g_vtbl_1428A7E78[];
// 0x1428B6BB0
extern void* const g_vtbl_1428B6BB0[];
// 0x1428B9028
extern void* const g_vtbl_1428B9028[];
// 0x1428B9EF0
extern void* const g_vtbl_1428B9EF0[];
// 0x14291B070
extern void* const g_vtbl_14291B070[];
// 0x14291B108
extern void* const g_vtbl_14291B108[];
// 0x141D9AF40
void sub_141D9AF40(void* self);
// 0x141EFBE50
void sub_141EFBE50(void* self);
// 0x141F40ED0
void sub_141F40ED0(void* self);
// 0x141F53600
void sub_141F53600(void* self);
// 0x141F55320
void sub_141F55320(void* self);
// 0x141F5F8E0
void sub_141F5F8E0(void* self);
// 0x1421E8760
void sub_1421E8760(void* self);
// 0x141EF8490
void sub_141EF8490(void* self, const void* src);
// 0x141EF8890
void sub_141EF8890(void* self, const void* src);
// 0x141EF8CF0
void sub_141EF8CF0(void* self, const void* src);
// 0x141F3CD70
void sub_141F3CD70(void* self, const void* src);
// 0x141F52B70
void sub_141F52B70(void* self, const void* src);
// 0x141F5DBE0
void sub_141F5DBE0(void* self, const void* src);
// 0x1421E6AE0
void sub_1421E6AE0(void* self, const void* src);
// 0x1421E6CC0
void sub_1421E6CC0(void* self, const void* src);
} // extern "C"

namespace {
struct ProtoCopyBase {
    void* const* vtable;
    std::uint8_t metadata[0x08];
};
} // namespace

// 0x141EF5960 (68B)
void* DataProto_CopyCtor_141EF5960(ProtoCopyBase* self, const void* src) {
    self->vtable = g_vtbl_1428A7DE0;
    sub_140210770(self->metadata);
    sub_141D9AF40(self);
    sub_141EF8490(self, src);
    return self;
}

// 0x141EF5A60 (68B)
void* DataProto_CopyCtor_141EF5A60(ProtoCopyBase* self, const void* src) {
    self->vtable = g_vtbl_1428A7E78;
    sub_140210770(self->metadata);
    sub_141D9AF40(self);
    sub_141EF8890(self, src);
    return self;
}

// 0x141EF5B80 (68B)
void* DataProto_CopyCtor_141EF5B80(ProtoCopyBase* self, const void* src) {
    self->vtable = g_vtbl_1428A7C18;
    sub_140210770(self->metadata);
    sub_141EFBE50(self);
    sub_141EF8CF0(self, src);
    return self;
}

// 0x141F39A60 (68B)
void* DataProto_CopyCtor_141F39A60(ProtoCopyBase* self, const void* src) {
    self->vtable = g_vtbl_1428B6BB0;
    sub_140210770(self->metadata);
    sub_141F40ED0(self);
    sub_141F3CD70(self, src);
    return self;
}

// 0x141F52110 (68B)
void* DataProto_CopyCtor_141F52110(ProtoCopyBase* self, const void* src) {
    self->vtable = g_vtbl_1428B9028;
    sub_140210770(self->metadata);
    sub_141F53600(self);
    sub_141F52B70(self, src);
    return self;
}

// 0x141F5C960 (68B)
void* DataProto_CopyCtor_141F5C960(ProtoCopyBase* self, const void* src) {
    self->vtable = g_vtbl_1428B9EF0;
    sub_140210770(self->metadata);
    sub_141F5F8E0(self);
    sub_141F5DBE0(self, src);
    return self;
}

// 0x1421E5440 (68B)
void* DataProto_CopyCtor_1421E5440(ProtoCopyBase* self, const void* src) {
    self->vtable = g_vtbl_14291B108;
    sub_140210770(self->metadata);
    sub_141F55320(self);
    sub_1421E6AE0(self, src);
    return self;
}

// 0x1421E54C0 (68B)
void* DataProto_CopyCtor_1421E54C0(ProtoCopyBase* self, const void* src) {
    self->vtable = g_vtbl_14291B070;
    sub_140210770(self->metadata);
    sub_1421E8760(self);
    sub_1421E6CC0(self, src);
    return self;
}
