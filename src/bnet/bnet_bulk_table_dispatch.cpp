#include "wow/bnet.h"
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct BnetDispatchTarget {
    u8 pad00[0x160];
    i32 tableIdx;
};

struct BnetDispatchHolder {
    BnetDispatchTarget* target;
};

struct BnetStrWriter {
    u8 pad00[0x30];
    u8 stream[0x10];
};

struct BnetDualChild {
    void* vtbl;
    u8 pad08[0x10];
    void* childA;
    void* childB;
};

extern "C" {
void bnet_str_reserve_a(void* stream, i32 kind); // 0x140291C30
void bnet_str_reserve_b(void* stream, i32 kind); // 0x141C00C60
void bnet_str_write_bytes(void* stream, const char* data, u32 len); // 0x14250DD50
void bnet_str_commit_a(void* stream); // 0x14250D7E0
void bnet_str_commit_b(void* stream); // 0x14250D870

void bnet_dual_child_clear(void* sub); // 0x14220F780
void bnet_dual_base_dtor(void* self); // 0x14220E020

void bnet_assign_copy_impl(void* dst, const void* src); // 0x141E93B10

extern void (* const g_bnet_fn_table_1[])(BnetDispatchTarget*, void*, i32); // 0x142906890
extern void (* const g_bnet_fn_table_2[])(BnetDispatchTarget*, void*, i32); // 0x142906930
extern u8 g_bnet_dc_vtbl_1[]; // 0x1428A60F8
extern void* g_bnet_dc_sent_1; // 0x14329C318
extern u8 g_bnet_dc_vtbl_2[]; // 0x14289C2D8
extern void* g_bnet_dc_sent_2; // 0x14329B8F8
}

// NF03 (210B) - Indexed table dispatch loops
void bnet_dispatch_loop_1(BnetDispatchHolder* h, void* arg, u64 count) { // 0x1420FEB60 (105B)
    if (!count) return;
    BnetDispatchTarget* t = h->target;
    auto fn = g_bnet_fn_table_1[static_cast<u64>(t->tableIdx) * 4];
    for (u64 i = 0; i < count; ++i) fn(t, arg, 1);
}

void bnet_dispatch_loop_2(BnetDispatchHolder* h, void* arg, u64 count) { // 0x1420FDD80 (105B)
    if (!count) return;
    BnetDispatchTarget* t = h->target;
    auto fn = g_bnet_fn_table_2[static_cast<u64>(t->tableIdx) * 4];
    for (u64 i = 0; i < count; ++i) fn(t, arg, 1);
}

// NF17 bnet (49B) - Self-guarded virtual reset and copy
void bnet_reset_and_copy(void* dst, const void* src) { // 0x141E92E20 (49B)
    if (dst == src) return;
    (*reinterpret_cast<void(**)(void*)>(*static_cast<u8**>(dst) + 0x18))(dst);
    bnet_assign_copy_impl(dst, src);
}

// NF28 (182B) - C-string stream writes
static u32 bnet_cstr_len(const char* s) {
    u32 n = 0;
    while (s[n]) ++n;
    return n;
}

void bnet_write_cstr_a(BnetStrWriter* w, const char* text) { // 0x14250AE10 (91B)
    u32 n = bnet_cstr_len(text);
    bnet_str_reserve_a(w->stream, 5);
    bnet_str_write_bytes(w->stream, text, n);
    bnet_str_commit_a(w->stream);
}

void bnet_write_cstr_b(BnetStrWriter* w, const char* text) { // 0x14250ADA0 (91B)
    u32 n = bnet_cstr_len(text);
    bnet_str_reserve_b(w->stream, 5);
    bnet_str_write_bytes(w->stream, text, n);
    bnet_str_commit_b(w->stream);
}

// NF33 (176B) - Sentinel-guarded dual-child destructors
using ScalarDelFn = void(*)(void*, i32);
static void bnet_dtor_common(BnetDualChild* self, void* vtbl, void* sentinel) {
    self->vtbl = vtbl;
    if (self != sentinel) {
        if (self->childA) (*reinterpret_cast<ScalarDelFn*>(*static_cast<void**>(self->childA)))(self->childA, 1);
        if (self->childB) (*reinterpret_cast<ScalarDelFn*>(*static_cast<void**>(self->childB)))(self->childB, 1);
    }
    bnet_dual_child_clear(&self->vtbl + 1);
    bnet_dual_base_dtor(self);
}

void bnet_dual_child_dtor_1(BnetDualChild* self) { bnet_dtor_common(self, g_bnet_dc_vtbl_1, g_bnet_dc_sent_1); } // 0x141EE8230 (88B)
void bnet_dual_child_dtor_2(BnetDualChild* self) { bnet_dtor_common(self, g_bnet_dc_vtbl_2, g_bnet_dc_sent_2); } // 0x141E8AA10 (88B)
