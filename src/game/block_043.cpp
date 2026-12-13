#include "wow/types.h"

namespace wow {

extern void free_sized(void* p, u32 size);
extern void helper_u32(void* arg, u32 id);
extern void helper_5(void* a1, void* a2, u32 a3, void* a4, u64 a5);
extern void* g_vtable[];
extern void member_init(void* p);

void* sub_140ACC9D0(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x38);
    return self;
}

void* sub_140ADF6E0(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x30);
    return self;
}

struct Elem81 { u8 data[0xf8]; };
extern void copy_elem81(Elem81* dst, Elem81* src);

Elem81* sub_140AC6180(Elem81* first, Elem81* last, Elem81* dst) {
    for (; first != last; ++dst, ++first) {
        copy_elem81(dst, first);
    }
    return dst;
}

struct Elem43_11c { u8 data[0x11c]; };
extern void copy_bytes43(void* dst, const void* src, u64 bytes);

Elem43_11c* sub_140AC3F90(Elem43_11c* first, Elem43_11c* last, Elem43_11c* dst) {
    long long n = last - first;
    copy_bytes43(dst, first, static_cast<u64>(n) * sizeof(Elem43_11c));
    return dst + n;
}

struct Elem43_208 { u8 data[0x208]; };

Elem43_208* sub_140AC4030(Elem43_208* first, Elem43_208* last, Elem43_208* dst) {
    long long n = last - first;
    copy_bytes43(dst, first, static_cast<u64>(n) * sizeof(Elem43_208));
    return dst + n;
}

struct Buf43 { void* ptr; u64 pad; long long flag; };
struct Obj127_43 { Buf43 b0; Buf43 b1; Buf43 b2; };
extern u8 g_file43[];
extern void free_mem43(void* p, u8* file, int line, u64 zero);

void sub_140AEDED0(Obj127_43* self) {
    if (self->b2.flag >= 0) { free_mem43(self->b2.ptr, g_file43, -6, 0); self->b2.ptr = nullptr; }
    if (self->b1.flag >= 0) { free_mem43(self->b1.ptr, g_file43, -6, 0); self->b1.ptr = nullptr; }
    if (self->b0.flag >= 0) { free_mem43(self->b0.ptr, g_file43, -6, 0); self->b0.ptr = nullptr; }
}

void* sub_140AD7520(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x30);
    return self;
}

void sub_1404A01A0(Obj127_43* self) {
    if (self->b2.flag >= 0) { free_mem43(self->b2.ptr, g_file43, -6, 0); self->b2.ptr = nullptr; }
    if (self->b1.flag >= 0) { free_mem43(self->b1.ptr, g_file43, -6, 0); self->b1.ptr = nullptr; }
    if (self->b0.flag >= 0) { free_mem43(self->b0.ptr, g_file43, -6, 0); self->b0.ptr = nullptr; }
}
void* sub_140ACB9B0(u8* self) {
    *reinterpret_cast<void**>(self) = g_vtable;
    *reinterpret_cast<u32*>(self + 0x18) = 0;
    member_init(self + 0x30);
    return self;
}



extern u8 vt_sub_140AD0CA0;

extern u8 vt_sub_140AE2A60;


extern void A_sub_140AEA770(void*); extern void B_sub_140AEA770(void*, void*);
u8* sub_140AEA770(u8* a, void* b, u32 c) { A_sub_140AEA770(a); B_sub_140AEA770(a, b); *reinterpret_cast<u32*>(a + 0x78) = c; return a; }

extern u8 vt_sub_140AD25C0; extern void A_sub_140AD25C0(void*, u8*);
u8* sub_140AD25C0(u8* p, void* b, void* c, void* d, u32 e) { *reinterpret_cast<u32*>(p + 0x18) = e; *reinterpret_cast<void**>(p) = &vt_sub_140AD25C0; *reinterpret_cast<void**>(p + 8) = b; *reinterpret_cast<void**>(p + 0x10) = c; p[0x20] = 0; u8 f = 0; A_sub_140AD25C0(d, &f); p[0x20] = f >> 7; return p; }

extern u8 vt_sub_140AD6840;

extern u8 vt_sub_140AD9140;

extern u8 vt_sub_140ACC8B0;

extern u8 vt_sub_140ACA0C0; extern void A_sub_140ACA0C0(void*); u8* sub_140ACA0C0(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &vt_sub_140ACA0C0; A_sub_140ACA0C0(p + 0x44); return p; }






u8* sub_140AE9DA0(u8* p) { p[0x90] = 0; *reinterpret_cast<u16*>(p + 0x1c) = 0; *reinterpret_cast<u16*>(p + 0x22) = 0; *reinterpret_cast<u16*>(p + 0x98) = 0; return p; }

u8* sub_140AECBD0(u8* p, u32 b, u32 c, u32 d, u8 e, u8 f) { p[0xc] = e; p[0xd] = f; *reinterpret_cast<u32*>(p) = b; *reinterpret_cast<u32*>(p + 4) = c; *reinterpret_cast<u32*>(p + 8) = d; return p; }



u8* sub_140AE94E0(u8* p, u32 a, u8 b, u32 c, u8 d) { p[0xc] = d; *reinterpret_cast<u32*>(p) = a; p[4] = b; *reinterpret_cast<u32*>(p + 8) = c; return p; }


extern u8 g_sub_140ACC8B0; u8* sub_140ACC8B0(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140ACC8B0; *reinterpret_cast<u64*>(p + 0x38) = 0; *reinterpret_cast<u64*>(p + 0x40) = 0; *reinterpret_cast<u64*>(p + 0x48) = 0; return p; }

extern u8 g_sub_140ACD310; u8* sub_140ACD310(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140ACD310; *reinterpret_cast<u8**>(p + 0x28) = p + 0x40; *reinterpret_cast<u64*>(p + 0x38) = 0x8000000000000001ULL; *reinterpret_cast<u64*>(p + 0x30) = 0; return p; }

extern u8 g_sub_140ACD8C0; u8* sub_140ACD8C0(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140ACD8C0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; return p; }

extern u8 g_sub_140AD0CA0; u8* sub_140AD0CA0(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140AD0CA0; *reinterpret_cast<u64*>(p + 0x68) = 0; *reinterpret_cast<u64*>(p + 0x70) = 0; *reinterpret_cast<u64*>(p + 0x78) = 0; return p; }

extern u8 g_sub_140AD14E0; u8* sub_140AD14E0(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140AD14E0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; return p; }

extern u8 g_sub_140AD53C0; u8* sub_140AD53C0(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140AD53C0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; return p; }

extern u8 g_sub_140AD5AC0; u8* sub_140AD5AC0(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140AD5AC0; p[0x28] = 0; p[0x30] = 0; return p; }

extern u8 g_sub_140AD6840; u8* sub_140AD6840(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140AD6840; *reinterpret_cast<u64*>(p + 0x30) = 0; *reinterpret_cast<u64*>(p + 0x38) = 0; *reinterpret_cast<u64*>(p + 0x40) = 0; return p; }

extern u8 g_sub_140AD8090; u8* sub_140AD8090(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140AD8090; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; return p; }

extern u8 g_sub_140AD8E10; u8* sub_140AD8E10(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140AD8E10; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; return p; }

extern u8 g_sub_140AD9140; u8* sub_140AD9140(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140AD9140; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; *reinterpret_cast<u64*>(p + 0x38) = 0; return p; }

extern u8 g_sub_140AD9260; u8* sub_140AD9260(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140AD9260; *reinterpret_cast<u64*>(p + 0x30) = 0; *reinterpret_cast<u64*>(p + 0x38) = 0; *reinterpret_cast<u64*>(p + 0x40) = 0; return p; }

extern u8 g_sub_140AD9380; u8* sub_140AD9380(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140AD9380; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; *reinterpret_cast<u64*>(p + 0x38) = 0; return p; }

extern u8 g_sub_140ADBD50; u8* sub_140ADBD50(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140ADBD50; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; return p; }

extern u8 g_sub_140ADBE20; u8* sub_140ADBE20(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140ADBE20; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; return p; }

extern u8 g_sub_140ADC2F0; u8* sub_140ADC2F0(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140ADC2F0; p[0x50] = 0; p[0x68] = 0; return p; }

extern u8 g_sub_140ADFFE0; u8* sub_140ADFFE0(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140ADFFE0; *reinterpret_cast<u64*>(p + 0x30) = 0; *reinterpret_cast<u64*>(p + 0x38) = 0; *reinterpret_cast<u64*>(p + 0x40) = 0; return p; }

extern u8 g_sub_140AE0E40; u8* sub_140AE0E40(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140AE0E40; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; *reinterpret_cast<u64*>(p + 0x38) = 0; return p; }

extern u8 g_sub_140AE2A60; u8* sub_140AE2A60(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140AE2A60; *reinterpret_cast<u64*>(p + 0x30) = 0; *reinterpret_cast<u64*>(p + 0x38) = 0; *reinterpret_cast<u64*>(p + 0x40) = 0; return p; }

extern u8 g_sub_140AE8300; u8* sub_140AE8300(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140AE8300; *reinterpret_cast<u64*>(p + 0x38) = 0; *reinterpret_cast<u64*>(p + 0x40) = 0; *reinterpret_cast<u64*>(p + 0x48) = 0; return p; }


extern u8 vt_sub_140AE6450;
extern u8 g_sub_140AE6450; u8* sub_140AE6450(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140AE6450; *reinterpret_cast<u64*>(p + 0x30) = 0; *reinterpret_cast<u64*>(p + 0x38) = 0; *reinterpret_cast<u64*>(p + 0x40) = 0; return p; }

extern u8 vt_sub_140AE6450;

extern u8 vt_sub_140AE6450;


extern u8 g_sub_140AD1500; extern void A_sub_140AD1500(u8*, u8*); extern void B_sub_140AD1500(u8*, u8*); u8* sub_140AD1500(u8* p, u64 a, u64 b, u8* c, u32 d) { *reinterpret_cast<u32*>(p + 0x18) = d; *reinterpret_cast<u64*>(p + 8) = a; *reinterpret_cast<void**>(p) = &g_sub_140AD1500; *reinterpret_cast<u64*>(p + 0x10) = b; A_sub_140AD1500(c, p + 0x20); u8 x = 0; B_sub_140AD1500(c, &x); *reinterpret_cast<u32*>(p + 0x30) = x >> 5; *reinterpret_cast<u32*>(p + 0x34) = (u8)(x << 3) >> 5; return p; }

extern u8 g_sub_140AD4FC0; extern void A_sub_140AD4FC0(u8*); u8* sub_140AD4FC0(u8* p) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<u64*>(p + 0x4b0) = 0; *reinterpret_cast<u64*>(p + 0x4b8) = 0; *reinterpret_cast<u64*>(p + 0x4c0) = 0; *reinterpret_cast<void**>(p) = &g_sub_140AD4FC0; A_sub_140AD4FC0(p + 0x20); return p; }

extern u8 g_sub_140ADCA80; u8* sub_140ADCA80(u8* p, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f) { *reinterpret_cast<u32*>(p + 0x18) = 0; *reinterpret_cast<void**>(p) = &g_sub_140ADCA80; u32* x = reinterpret_cast<u32*>(p + 0x28); *reinterpret_cast<u32**>(p + 0x20) = x; x[0] = a; x[1] = b; (*reinterpret_cast<u32**>(p + 0x20))[2] = c; (*reinterpret_cast<u32**>(p + 0x20))[3] = d; (*reinterpret_cast<u32**>(p + 0x20))[4] = e; (*reinterpret_cast<u32**>(p + 0x20))[5] = f; return p; }

u8* sub_140AE9620(u8* p, u32 a, u32 b, u8 c) { *reinterpret_cast<u32*>(p) = a; *reinterpret_cast<u32*>(p + 4) = b; p[8] = c; return p; }

struct E_sub_140AC3930 { u8 p[0x38]; };
void F1_sub_140AC3930(E_sub_140AC3930*, E_sub_140AC3930*, long long);
E_sub_140AC3930* sub_140AC3930(E_sub_140AC3930* c, E_sub_140AC3930* d, E_sub_140AC3930* r8) {
    long long sz = (d - c) * sizeof(E_sub_140AC3930);
    F1_sub_140AC3930(r8, c, sz);
    return (E_sub_140AC3930*)((u8*)r8 + sz);
}

struct E_sub_140AC3FE0 { u8 p[0x518]; };
void F1_sub_140AC3FE0(E_sub_140AC3FE0*, E_sub_140AC3FE0*, long long);
E_sub_140AC3FE0* sub_140AC3FE0(E_sub_140AC3FE0* c, E_sub_140AC3FE0* d, E_sub_140AC3FE0* r8) {
    long long sz = (d - c) * sizeof(E_sub_140AC3FE0);
    F1_sub_140AC3FE0(r8, c, sz);
    return (E_sub_140AC3FE0*)((u8*)r8 + sz);
}

} // namespace wow
