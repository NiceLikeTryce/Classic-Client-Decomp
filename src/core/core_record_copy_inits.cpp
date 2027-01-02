#include "wow/core.h"

#include <cstdint>

extern "C" {
// 0x1426A9C58
extern void* const g_vtbl_1426A9C58[];
// 0x1426A9CB8
extern void* const g_vtbl_1426A9CB8[];
// 0x1426A9D78
extern void* const g_vtbl_1426A9D78[];
// 0x1426A9DD8
extern void* const g_vtbl_1426A9DD8[];
// 0x1426A9EF8
extern void* const g_vtbl_1426A9EF8[];
// 0x1426AAF60
extern void* const g_vtbl_1426AAF60[];
// 0x1426AB738
extern void* const g_vtbl_1426AB738[];
// 0x1403B3D40
void sub_1403B3D40(void* self);
// 0x1403B3EC0
void sub_1403B3EC0(void* self);
// 0x1403B3F50
void sub_1403B3F50(void* self);
// 0x1403B4060
void sub_1403B4060(void* self);
// 0x1403B4170
void sub_1403B4170(void* self);
// 0x1403C5C50
void sub_1403C5C50(void* self);
// 0x1403CC500
void sub_1403CC500(void* self);
// 0x1403AE1D0
void sub_1403AE1D0(void* self, const void* src);
// 0x1403AEC20
void sub_1403AEC20(void* self, const void* src);
// 0x1403AEF70
void sub_1403AEF70(void* self, const void* src);
// 0x1403AF4C0
void sub_1403AF4C0(void* self, const void* src);
// 0x1403AF980
void sub_1403AF980(void* self, const void* src);
// 0x1403C4E30
void sub_1403C4E30(void* self, const void* src);
// 0x1403CC050
void sub_1403CC050(void* self, const void* src);
} // extern "C"

namespace {
struct InlineStringRecord {
    void* const* vtable;
    char* data;
    std::uint64_t length;
    std::uint64_t capacityTag;
    char inlineBuf[16];
};
} // namespace

// 0x1403AA5E0 (92B)
void* CoreRecord_CopyInit_1403AA5E0(InlineStringRecord* self, const void* src) {
    self->vtable = g_vtbl_1426A9DD8;
    self->data = self->inlineBuf;
    self->length = 0;
    self->capacityTag = 0x800000000000000Full;
    self->inlineBuf[0] = '\0';
    sub_1403B3D40(self);
    sub_1403AE1D0(self, src);
    return self;
}

// 0x1403AA760 (92B)
void* CoreRecord_CopyInit_1403AA760(InlineStringRecord* self, const void* src) {
    self->vtable = g_vtbl_1426A9D78;
    self->data = self->inlineBuf;
    self->length = 0;
    self->capacityTag = 0x800000000000000Full;
    self->inlineBuf[0] = '\0';
    sub_1403B3EC0(self);
    sub_1403AEC20(self, src);
    return self;
}

// 0x1403AA810 (92B)
void* CoreRecord_CopyInit_1403AA810(InlineStringRecord* self, const void* src) {
    self->vtable = g_vtbl_1426A9CB8;
    self->data = self->inlineBuf;
    self->length = 0;
    self->capacityTag = 0x800000000000000Full;
    self->inlineBuf[0] = '\0';
    sub_1403B3F50(self);
    sub_1403AEF70(self, src);
    return self;
}

// 0x1403AA970 (92B)
void* CoreRecord_CopyInit_1403AA970(InlineStringRecord* self, const void* src) {
    self->vtable = g_vtbl_1426A9C58;
    self->data = self->inlineBuf;
    self->length = 0;
    self->capacityTag = 0x800000000000000Full;
    self->inlineBuf[0] = '\0';
    sub_1403B4060(self);
    sub_1403AF4C0(self, src);
    return self;
}

// 0x1403AAB60 (92B)
void* CoreRecord_CopyInit_1403AAB60(InlineStringRecord* self, const void* src) {
    self->vtable = g_vtbl_1426A9EF8;
    self->data = self->inlineBuf;
    self->length = 0;
    self->capacityTag = 0x800000000000000Full;
    self->inlineBuf[0] = '\0';
    sub_1403B4170(self);
    sub_1403AF980(self, src);
    return self;
}

// 0x1403C4680 (92B)
void* CoreRecord_CopyInit_1403C4680(InlineStringRecord* self, const void* src) {
    self->vtable = g_vtbl_1426AAF60;
    self->data = self->inlineBuf;
    self->length = 0;
    self->capacityTag = 0x800000000000000Full;
    self->inlineBuf[0] = '\0';
    sub_1403C5C50(self);
    sub_1403C4E30(self, src);
    return self;
}

// 0x1403CBCC0 (92B)
void* CoreRecord_CopyInit_1403CBCC0(InlineStringRecord* self, const void* src) {
    self->vtable = g_vtbl_1426AB738;
    self->data = self->inlineBuf;
    self->length = 0;
    self->capacityTag = 0x800000000000000Full;
    self->inlineBuf[0] = '\0';
    sub_1403CC500(self);
    sub_1403CC050(self, src);
    return self;
}
