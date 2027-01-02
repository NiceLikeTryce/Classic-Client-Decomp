#include "wow/bnet.h"
#include <cstdint>
#include <new>

struct BnetScalarChild18_Fam115 {
    void* vtbl;
    std::uint8_t pad08[0x10];
    void* child; // +0x18
};

struct BnetScalarChild20_Fam115 {
    void* vtbl;
    std::uint8_t pad08[0x18];
    void* child; // +0x20
};

extern void* g_bnetDtorVtbl_142831118; // 0x142831118
extern void* g_bnetDtorVtbl_142831160; // 0x142831160
extern void* g_bnetDtorVtbl_1428311F0; // 0x1428311F0
extern void* g_bnetDtorVtbl_142831238; // 0x142831238
extern void* g_bnetDtorVtbl_142831280; // 0x142831280
extern void BnetObj_ReleaseChild_141A84030(void* child); // 0x141A84030

// 0x141AC4560 (90B)
void* BnetObj_ScalarResetDtor_141AC4560(BnetScalarChild18_Fam115* self, std::uint32_t flags) {
    self->vtbl = &g_bnetDtorVtbl_1428311F0;
    if (self->child != nullptr) {
        BnetObj_ReleaseChild_141A84030(self->child);
        self->child = nullptr;
    }
    self->vtbl = &g_bnetDtorVtbl_142831118;
    if ((flags & 1u) != 0) ::operator delete(self, 0x38u);
    return self;
}

// 0x141AC4630 (90B)
void* BnetObj_ScalarResetDtor_141AC4630(BnetScalarChild18_Fam115* self, std::uint32_t flags) {
    self->vtbl = &g_bnetDtorVtbl_142831238;
    if (self->child != nullptr) {
        BnetObj_ReleaseChild_141A84030(self->child);
        self->child = nullptr;
    }
    self->vtbl = &g_bnetDtorVtbl_142831118;
    if ((flags & 1u) != 0) ::operator delete(self, 0x38u);
    return self;
}

// 0x141AC4690 (90B)
void* BnetObj_ScalarResetDtor_141AC4690(BnetScalarChild18_Fam115* self, std::uint32_t flags) {
    self->vtbl = &g_bnetDtorVtbl_142831280;
    if (self->child != nullptr) {
        BnetObj_ReleaseChild_141A84030(self->child);
        self->child = nullptr;
    }
    self->vtbl = &g_bnetDtorVtbl_142831118;
    if ((flags & 1u) != 0) ::operator delete(self, 0x38u);
    return self;
}

// 0x141AC46F0 (90B)
void* BnetObj_ScalarResetDtor_141AC46F0(BnetScalarChild20_Fam115* self, std::uint32_t flags) {
    self->vtbl = &g_bnetDtorVtbl_142831160;
    if (self->child != nullptr) {
        BnetObj_ReleaseChild_141A84030(self->child);
        self->child = nullptr;
    }
    self->vtbl = &g_bnetDtorVtbl_142831118;
    if ((flags & 1u) != 0) ::operator delete(self, 0x48u);
    return self;
}
