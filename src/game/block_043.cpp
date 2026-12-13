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

u64 F_140A85E70_sub_140AC15E5(u64, u64, u64, u64);
u64 F_140AFE070_sub_140AC199D(u64, u64, u64, u64);
u64 F_1406FA720_sub_140AC1D15(u64, u64, u64, u64);
u64 F_1409A5350_sub_140AC1D15(u64, u64, u64, u64);
u64 F_140B09850_sub_140AC32C0(u64, u64, u64, u64);
u64 F_140B0A710_sub_140AC33A0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140AC3640(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140AC3740(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140AC3760(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140AC3E80(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140AC3ED0(u64, u64, u64, u64);
u64 F_140B0ED90_sub_140AC4160(u64, u64, u64, u64);
u64 F_140AEE7E0_sub_140AC4C45(u64, u64, u64, u64);
u64 F_140B622F0_sub_140AC4C45(u64, u64, u64, u64);
u64 F_140B666C0_sub_140AC4C45(u64, u64, u64, u64);
u64 F_140B0ED90_sub_140AC51AF(u64, u64, u64, u64);
u64 F_14020AD90_sub_140AC63A0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140AC76FC(u64, u64, u64, u64);
u64 F_140B62900_sub_140AC76FC(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140AC9130(u64, u64, u64, u64);
extern u8 g_rip_1425F36C0;
extern u8 g_rip_14278DE30;
u64 F_1405B8080_sub_140ACA060(u64, u64, u64, u64);
u64 F_1405B8120_sub_140ACA060(u64, u64, u64, u64);
u64 F_1405B8080_sub_140ACA1CB(u64, u64, u64, u64);
u64 F_1405B8120_sub_140ACA1CB(u64, u64, u64, u64);
u64 F_1402AA370_sub_140ACBE30(u64, u64, u64, u64);
u64 F_1405B8080_sub_140ACBE30(u64, u64, u64, u64);
u64 F_1405B8120_sub_140ACBE30(u64, u64, u64, u64);
u64 F_140BE5D50_sub_140ACC031(u64, u64, u64, u64);
u64 F_1405B8120_sub_140ACC6CB(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140ACC6CB(u64, u64, u64, u64);
u64 F_140C49850_sub_140ACC704(u64, u64, u64, u64);
u64 F_1402AA370_sub_140ACC711(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140ACC711(u64, u64, u64, u64);
extern u8 g_rip_14278E310;
u64 F_1405B8120_sub_140ACC780(u64, u64, u64, u64);
u64 F_140B76400_sub_140ACC780(u64, u64, u64, u64);
u64 F_140BE5D50_sub_140ACC780(u64, u64, u64, u64);
u64 F_140BE5D50_sub_140ACC870(u64, u64, u64, u64);
u64 F_140AE8A17_sub_140ACD1CA(u64, u64, u64, u64);
u64 F_140AE9A30_sub_140ACD530(u64, u64, u64, u64);
u64 F_140B0BCC0_sub_140ACD530(u64, u64, u64, u64);
u64 F_140B757A0_sub_140ACD790(u64, u64, u64, u64);
u64 F_140B95540_sub_140ACD790(u64, u64, u64, u64);
u64 F_1405B8120_sub_140ACD850(u64, u64, u64, u64);
u64 F_140B757A0_sub_140ACD850(u64, u64, u64, u64);
u64 F_140B95540_sub_140ACD850(u64, u64, u64, u64);
u64 F_1405B8080_sub_140ACDC78(u64, u64, u64, u64);
u64 F_140B3C3A0_sub_140ACDFE0(u64, u64, u64, u64);
extern u8 g_rip_14278EC30;
u64 F_140B84D90_sub_140ACE2D0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140ACE5E0(u64, u64, u64, u64);
u64 F_1405B88B0_sub_140ACE5E0(u64, u64, u64, u64);
u64 F_140B95760_sub_140ACE5E0(u64, u64, u64, u64);
extern u8 g_rip_14278D230;
u64 F_1405B8080_sub_140ACEEF0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140ACEEF0(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140ACEEF0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140ACF0A0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140ACF0A0(u64, u64, u64, u64);
extern u8 g_rip_14278DFB0;
u64 F_140B28690_sub_140ACFDC0(u64, u64, u64, u64);
extern u8 g_rip_14278DFD0;
u64 F_140B28BC0_sub_140ACFFA0(u64, u64, u64, u64);
extern u8 g_rip_14278D350;
u64 F_1405B8080_sub_140AD00D0(u64, u64, u64, u64);
extern u8 g_rip_14278D750;
extern u8 g_rip_14278E950;
u64 F_140BDA500_sub_140AD0D80(u64, u64, u64, u64);
u64 F_1402AA370_sub_140AD0F30(u64, u64, u64, u64);
extern u8 g_rip_14278F1F0;
extern u8 g_rip_14278E410;
u64 F_140B29EC0_sub_140AD1800(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140AD1970(u64, u64, u64, u64);
extern u8 g_rip_14278ED50;
u64 F_140AD20C0_sub_140AD2070(u64, u64, u64, u64);
u64 F_1405B88B0_sub_140AD3FB0(u64, u64, u64, u64);
extern u8 g_rip_14278ECB0;
u64 F_140B85420_sub_140AD564B(u64, u64, u64, u64);
u64 F_1405B8120_sub_140AD5A60(u64, u64, u64, u64);
u64 F_1405B8120_sub_140AD5B7A(u64, u64, u64, u64);
extern u8 g_rip_14278E810;
u64 F_1405B8080_sub_140AD66E0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140AD66E0(u64, u64, u64, u64);
u64 F_140BE45E0_sub_140AD67F0(u64, u64, u64, u64);
extern u8 g_rip_14278E0B0;
u64 F_1405B8120_sub_140AD7FE0(u64, u64, u64, u64);
u64 F_140B79E30_sub_140AD7FE0(u64, u64, u64, u64);
u64 F_140BE9480_sub_140AD7FE0(u64, u64, u64, u64);
extern u8 g_rip_14278D410;
u64 F_1405B8080_sub_140AD8700(u64, u64, u64, u64);
u64 F_1405B8120_sub_140AD8700(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140AD8700(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140AD8770(u64, u64, u64, u64);
u64 F_140B2FCB0_sub_140AD8C64(u64, u64, u64, u64);
u64 F_1405B8120_sub_140AD8CF0(u64, u64, u64, u64);
extern u8 g_rip_14278F430;
u64 F_1405B8120_sub_140AD9280(u64, u64, u64, u64);
u64 F_1405B8120_sub_140AD9300(u64, u64, u64, u64);
u64 F_140B77020_sub_140AD9300(u64, u64, u64, u64);
extern u8 g_rip_14278E4F0;
extern u8 g_rip_14278DCD0;
u64 F_140ADA5D0_sub_140ADA550(u64, u64, u64, u64);
u64 F_140B31060_sub_140ADA550(u64, u64, u64, u64);
u64 F_140BEB4E0_sub_140ADAAA6(u64, u64, u64, u64);
u64 F_1405B8080_sub_140ADBB01(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140ADBB01(u64, u64, u64, u64);
extern u8 g_rip_14278E6F0;
u64 F_1405B8080_sub_140ADBBB0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140ADBBB0(u64, u64, u64, u64);
u64 F_1409E25F0_sub_140ADBBB0(u64, u64, u64, u64);
u64 F_140BE58E0_sub_140ADBBB0(u64, u64, u64, u64);
extern u8 g_rip_14278D6B0;
u64 F_1405B8120_sub_140ADBCA0(u64, u64, u64, u64);
u64 F_140B76680_sub_140ADBCA0(u64, u64, u64, u64);
u64 F_140BE6470_sub_140ADBCA0(u64, u64, u64, u64);
extern u8 g_rip_14278D490;
u64 F_1402AA370_sub_140ADC280(u64, u64, u64, u64);
u64 F_1405B8080_sub_140ADC280(u64, u64, u64, u64);
extern u8 g_rip_14278DB70;
u64 F_1402AA370_sub_140ADC620(u64, u64, u64, u64);
u64 F_1405B8080_sub_140ADC620(u64, u64, u64, u64);
u64 F_1405B8120_sub_140ADC620(u64, u64, u64, u64);
u64 F_140B3D630_sub_140ADC620(u64, u64, u64, u64);
u64 F_140C493E0_sub_140ADC620(u64, u64, u64, u64);
u64 F_140C493E0_sub_140ADC710(u64, u64, u64, u64);
u64 F_1402AA370_sub_140ADC880(u64, u64, u64, u64);
u64 F_1405B8080_sub_140ADC880(u64, u64, u64, u64);
u64 F_1405B8120_sub_140ADC880(u64, u64, u64, u64);
u64 F_140B3D630_sub_140ADC880(u64, u64, u64, u64);
extern u8 g_rip_14278E610;
u64 F_1405B88B0_sub_140ADCD40(u64, u64, u64, u64);
u64 F_110391A1D_sub_140ADD214(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140ADD214(u64, u64, u64, u64);
extern u8 g_rip_14278EAB0;
u64 F_1405B8120_sub_140ADD3A0(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140ADD3A0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140ADD790(u64, u64, u64, u64);
u64 F_140B71F30_sub_140ADD790(u64, u64, u64, u64);
u64 F_140BE45E0_sub_140ADD790(u64, u64, u64, u64);
extern u8 g_rip_14278D430;
u64 F_1405B88B0_sub_140ADDCB0(u64, u64, u64, u64);
u64 F_140B86CF0_sub_140ADE190(u64, u64, u64, u64);
extern u8 g_rip_14278DD50;
u64 F_1402C8CF0_sub_140ADF710(u64, u64, u64, u64);
u64 F_1405B8120_sub_140ADF710(u64, u64, u64, u64);
u64 F_1405B8080_sub_140ADFBDB(u64, u64, u64, u64);
u64 F_1405B80D0_sub_140ADFBDB(u64, u64, u64, u64);
u64 F_1405B8120_sub_140ADFF2E(u64, u64, u64, u64);
extern u8 g_rip_14278E170;
u64 F_1402AA370_sub_140AE0020(u64, u64, u64, u64);
u64 F_1405B8120_sub_140AE0020(u64, u64, u64, u64);
u64 F_140B7B6B0_sub_140AE0020(u64, u64, u64, u64);
extern u8 g_rip_14278D3D0;
u64 F_140BDAC90_sub_140AE0950(u64, u64, u64, u64);
u64 F_1405B8080_sub_140AE0F90(u64, u64, u64, u64);
u64 F_1405B8120_sub_140AE0F90(u64, u64, u64, u64);
u64 F_140C79F30_sub_140AE1700(u64, u64, u64, u64);
extern u8 g_rip_14278F370;
u64 F_140AE2060_sub_140AE2040(u64, u64, u64, u64);
u64 F_1405B8120_sub_140AE24E0(u64, u64, u64, u64);
extern u8 g_rip_14278F190;
u64 F_1405B8080_sub_140AE3400(u64, u64, u64, u64);
u64 F_1405B8120_sub_140AE3400(u64, u64, u64, u64);
extern u8 g_rip_14278D8F0;
extern u8 g_rip_14278DDF0;
extern u8 g_rip_14278E530;
u64 F_1405B8080_sub_140AE4470(u64, u64, u64, u64);
u64 F_1405B8120_sub_140AE4470(u64, u64, u64, u64);
u64 F_1405B8120_sub_140AE4920(u64, u64, u64, u64);
u64 F_140B37D90_sub_140AE4920(u64, u64, u64, u64);
u64 F_140B72CD0_sub_140AE4920(u64, u64, u64, u64);
extern u8 g_rip_14278DF70;
u64 F_1405B88B0_sub_140AE4AE0(u64, u64, u64, u64);
u64 F_140B87460_sub_140AE6060(u64, u64, u64, u64);
u64 F_140B9BCB0_sub_140AE7D20(u64, u64, u64, u64);
extern u8 g_rip_14278D690;
u64 F_1402AA370_sub_140AE8180(u64, u64, u64, u64);
u64 F_1405B8080_sub_140AE8180(u64, u64, u64, u64);
u64 F_1405B88B0_sub_140AE89F0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140AEB320(u64, u64, u64, u64);
u64 F_1405B8120_sub_140AEB320(u64, u64, u64, u64);
u64 F_140B7A230_sub_140AEB320(u64, u64, u64, u64);
u64 F_140B7A460_sub_140AEB320(u64, u64, u64, u64);
u64 F_140B97D50_sub_140AEB320(u64, u64, u64, u64);
u64 F_140B98020_sub_140AEB320(u64, u64, u64, u64);
u64 F_140B98710_sub_140AEB320(u64, u64, u64, u64);
u64 F_140B97D50_sub_140AEB480(u64, u64, u64, u64);
extern u8 g_rip_14278F010;
u64 F_1405B8120_sub_140AEB6E0(u64, u64, u64, u64);
u64 F_140B7A230_sub_140AEB6E0(u64, u64, u64, u64);
u64 F_140B7A460_sub_140AEB6E0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140AEB9EB(u64, u64, u64, u64);
u64 F_140B982A0_sub_140AEBD00(u64, u64, u64, u64);
extern u8 g_rip_14278EF10;
extern u8 g_rip_143F2D29D;
u64 F_140B85650_sub_140AEBD40(u64, u64, u64, u64);
u64 F_140B077D0_sub_140AEC080(u64, u64, u64, u64);
extern u8 g_rip_14278EEF0;
u64 F_140B98710_sub_140AEC27E(u64, u64, u64, u64);
u64 F_140B85740_sub_140AEC2C0(u64, u64, u64, u64);
u64 F_140B3F850_sub_140AEC830(u64, u64, u64, u64);
u64 F_1405B8080_sub_140AEC9D0(u64, u64, u64, u64);
u64 F_140A44750_sub_140AED7E0(u64, u64, u64, u64);
extern u8 g_rip_142BE6368;
extern u8 g_rip_142C1FB68;
u64 F_14020AD90_sub_140AEDE60(u64, u64, u64, u64);
extern u8 g_rip_142C1F6D0;
extern u8 g_rip_142C1F6F8;
u64 F_14020AD90_sub_140AEE150(u64, u64, u64, u64);
extern u8 g_rip_142C1DD10;
u64 F_14020AD90_sub_140AEE250(u64, u64, u64, u64);
u64 F_140A41C40_sub_140AEE250(u64, u64, u64, u64);
u64 F_140B66C50_sub_140AEE250(u64, u64, u64, u64);
u64 F_140B66CC0_sub_140AEE250(u64, u64, u64, u64);
extern u8 g_rip_142BE6C68;
extern u8 g_rip_142C1F728;
u64 F_14020AD90_sub_140AEE3D0(u64, u64, u64, u64);
u64 F_140A41BA0_sub_140AEE3D0(u64, u64, u64, u64);
u64 F_140B66D50_sub_140AEE3D0(u64, u64, u64, u64);
extern u8 g_rip_142C1F3E8;
u64 F_14020AD90_sub_140AEE5B0(u64, u64, u64, u64);
extern u8 g_rip_142BE63D0;
u64 F_140A3F6A0_sub_140AF0DBC(u64, u64, u64, u64);
u64 F_140AB4CA0_sub_140AFBF77(u64, u64, u64, u64);
extern u8 g_rip_142C1E899;
u64 F_140AC7B40_sub_140AFFE2F(u64, u64, u64, u64);
u64 F_140AC87D0_sub_140AFFE2F(u64, u64, u64, u64);

u64 sub_140AC12AB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x27) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x10));
    *(u8*)(rdi + 0x28) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x11));
    return rax;
}

u64 sub_140AC15E5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    rax = F_140A85E70_sub_140AC15E5(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140AC199D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_140AFE070_sub_140AC199D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140AC1B39(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi - 0x3d) = (u8)(((*(u8*)(rsi - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rsi - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rsi - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140AC1D15(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(r8 + 0x28);
    *(u16*)(rsp + 0x40) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx - 0x28));
    rdx = (u64)(rbx - 0x18);
    *(u16*)(rsi) = (u16)((u32)(rax));
    rcx = (u64)(rdi - 0x18);
    rax = (u64)(u32)(*(u8*)(rbx - 0x20));
    *(u8*)(rdi - 0x20) = (u8)((u8)(rax));
    rax = F_1409A5350_sub_140AC1D15(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx));
    rdx = (u64)(rbx + 8);
    rcx = (u64)(rdi + 8);
    *(u8*)(rdi) = (u8)((u8)(rax));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AC1D60;
    rax = F_1406FA720_sub_140AC1D15(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x28) = (u16)(r14);
    L_140AC1D60:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x40));
    rsi = (u64)(((rsi) + (0x78ULL)));
    zf = ((u64)(((rsi) + (0x78ULL))) == 0); sf = ((u64)(((rsi) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140AC1DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi - 8));
    rdx = (u64)(rdi + 8);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rcx = (u64)(rbx + 0x10);
    rax = (u64)(u32)(*(u16*)(rdi - 4));
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi));
    return rax;
}

u64 sub_140AC1EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi - 8));
    rdx = (u64)(rdi + 0x40);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rcx = (u64)(rbx + 0x48);
    rax = (u64)(u32)(*(u16*)(rdi - 4));
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi));
    return rax;
}

u64 sub_140AC221E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdi + 0x2c));
    *(u8*)(rbx + 0x40) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x2d));
    *(u8*)(rbx + 0x41) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140AC231B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x62) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x4f));
    *(u8*)(rbx + 0x63) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x50));
    return rax;
}

u64 sub_140AC2820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 0x46));
    *(u8*)(rdi + 0x4e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x47));
    *(u8*)(rdi + 0x4f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x48));
    *(u8*)(rdi + 0x50) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140AC2835(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 0x49));
    *(u8*)(rdi + 0x51) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x4a));
    *(u8*)(rdi + 0x52) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x4b));
    *(u8*)(rdi + 0x53) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x4c));
    *(u8*)(rdi + 0x54) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x4d));
    *(u8*)(rdi + 0x55) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x4e));
    *(u8*)(rdi + 0x56) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x4f));
    *(u8*)(rdi + 0x57) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x50));
    r14 = (u64)(rbx + 0x68);
    *(u8*)(rdi + 0x58) = (u8)((u8)(rax));
    rsi = (u64)(rdi + 0x70);
    rax = (u64)(u32)(*(u8*)(rbx + 0x51));
    *(u8*)(rdi + 0x59) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140AC287C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 0x52));
    *(u8*)(rdi + 0x5a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x53));
    *(u8*)(rdi + 0x5b) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140AC2992(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
}

u64 sub_140AC29A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdi - 2));
    *(u8*)(rbx) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 1));
    *(u8*)(rbx + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi));
    *(u8*)(rbx + 2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 1));
    *(u8*)(rbx + 3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 2));
    *(u8*)(rbx + 4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 3));
    *(u8*)(rbx + 5) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 4));
    *(u8*)(rbx + 6) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 5));
    *(u8*)(rbx + 7) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 6));
    *(u8*)(rbx + 8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 7));
    *(u8*)(rbx + 9) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 8));
    *(u8*)(rbx + 0xa) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 9));
    *(u8*)(rbx + 0xb) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140AC2A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdi + 0xc));
    *(u8*)(rbx + 0xe) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0xd));
    *(u8*)(rbx + 0xf) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0xe));
    *(u8*)(rbx + 0x10) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0xf));
    return rax;
}

u64 sub_140AC309D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rbx + 4);
    rdx = (u64)(u32)(0x100ULL);
    L_140AC30B0:;
    rcx = (u64)(u32)(*(u8*)(r8 + rax));
    *(u8*)(rax) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(r8 + rax + 1));
    *(u8*)(rax + 1) = (u8)((u8)(rcx));
    rax = (u64)(rax + 2);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AC30B0;
    rax = (u64)(*(u16*)(rdi - 8));
    rdx = (u64)(rdi + 0x28);
    return rax;
}

u64 sub_140AC32C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rsi = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AC3331;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(rcx + 8);
    L_140AC32E0:;
    rax = (u64)(u32)(*(u16*)(rdi - 8));
    rdx = (u64)(rdi + 0x18);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rcx = (u64)(rbx + 0x20);
    rax = (u64)(u32)(*(u16*)(rdi - 4));
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xc));
    *(u16*)(rbx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    *(u16*)(rbx + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x14));
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rax));
    rax = F_140B09850_sub_140AC32C0(rcx, rdx, r8, r9);
    rdi = (u64)(rdi + 0x38);
    rbx = (u64)(((rbx) + (0x38ULL)));
    zf = ((u64)(((rbx) + (0x38ULL))) == 0); sf = ((u64)(((rbx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi - 8);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AC32E0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_140AC3331:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC33A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rbp = (u64)(rdx);
    rsi = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AC34AB;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rsi = (u64)(((rsi) - (rbx)));
    zf = ((u64)(rsi) == (u64)(rbx)); cf = ((u64)(rsi) < (u64)(rbx)); sf = ((u64)(((rsi) - (rbx))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx + 0x195);
    L_140AC33D0:;
    rax = (u64)(u32)(*(u16*)(rsi + rbx));
    rdx = (u64)(rsi + rbx);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rdx = (u64)(((rdx) - (rbx)));
    zf = ((u64)(rdx) == (u64)(rbx)); cf = ((u64)(rdx) < (u64)(rbx)); sf = ((u64)(((rdx) - (rbx))) >> (63)) & 1; of = 0;
    rax = (u64)(rbx + 4);
    r8 = (u64)(u32)(0xc8ULL);
    L_140AC33F0:;
    rcx = (u64)(u32)(*(u8*)(rax + rdx));
    *(u8*)(rax) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(rax + rdx + 1));
    *(u8*)(rax + 1) = (u8)((u8)(rcx));
    rax = (u64)(rax + 2);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AC33F0;
    rax = (u64)(u32)(*(u8*)(rdi - 1));
    rcx = (u64)(rbx + 0x1a4);
    *(u8*)(rbx + 0x194) = (u8)((u8)(rax));
    r8 = (u64)(u32)(0xc8ULL);
    rax = (u64)(u32)(*(u8*)(rdi));
    *(u8*)(rbx + 0x195) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 1));
    *(u8*)(rbx + 0x196) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 2));
    *(u8*)(rbx + 0x197) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 3));
    *(u8*)(rbx + 0x198) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 7));
    *(u16*)(rbx + 0x19c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xb));
    *(u16*)(rbx + 0x1a0) = (u16)((u32)(rax));
    L_140AC3460:;
    rax = (u64)(u32)(*(u8*)(rcx + rdx));
    *(u8*)(rcx) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + rdx + 1));
    *(u8*)(rcx + 1) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 2);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AC3460;
    rdx = (u64)(rdi + 0x1a3);
    rcx = (u64)(rbx + 0x338);
    rax = F_140B0A710_sub_140AC33A0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x350ULL)));
    zf = ((u64)(((rbx) + (0x350ULL))) == 0); sf = ((u64)(((rbx) + (0x350ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x350ULL)));
    zf = ((u64)(((rdi) + (0x350ULL))) == 0); sf = ((u64)(((rdi) + (0x350ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi + rbx);
    { u64 _a = (u64)(rax), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AC33D0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_140AC34AB:;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC357E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC3640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = F_1404FEE30_sub_140AC3640(rcx, rdx, r8, r9);
    rax = (u64)(rbx + rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC3740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rdi);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140AC3740(rcx, rdx, r8, r9);
    rax = (u64)(rbx + rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC3760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(r8);
    rbx = (u64)(((rbx) - (rcx)));
    zf = ((u64)(rbx) == (u64)(rcx)); cf = ((u64)(rbx) < (u64)(rcx)); sf = ((u64)(((rbx) - (rcx))) >> (63)) & 1; of = 0;
    rdx = (u64)(rcx);
    rbx = (u64)(((rbx) & (0xfffffffffffffe00ULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffe00ULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffe00ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140AC3760(rcx, rdx, r8, r9);
    rax = (u64)(rbx + rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140AC3BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    return rax;
}

u64 sub_140AC3E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx);
    rcx = (u64)(rdi);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140AC3E80(rcx, rdx, r8, r9);
    rax = (u64)(rbx + rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC3ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rdi);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140AC3ED0(rcx, rdx, r8, r9);
    rax = (u64)(rbx + rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC3F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbx + rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC4160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rsi = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AC421F;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(rcx + 8);
    L_140AC4190:;
    rax = (u64)(u32)(*(u16*)(rdi - 8));
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rdx = (u64)(rdi);
    rax = (u64)(u32)(*(u16*)(rdi - 4));
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rax = F_140B0ED90_sub_140AC4160(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x78));
    *(u16*)(rbx + 0x80) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x80));
    *(u16*)(rbx + 0x88) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x88));
    *(u16*)(rbx + 0x90) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x90));
    *(u16*)(rbx + 0x98) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x98));
    *(u16*)(rbx + 0xa0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x9c));
    *(u8*)(rbx + 0xa4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xa0));
    rdi = (u64)(((rdi) + (0xb0ULL)));
    zf = ((u64)(((rdi) + (0xb0ULL))) == 0); sf = ((u64)(((rdi) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0xa8) = (u16)((u32)(rax));
    rbx = (u64)(((rbx) + (0xb0ULL)));
    zf = ((u64)(((rbx) + (0xb0ULL))) == 0); sf = ((u64)(((rbx) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi - 8);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AC4190;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_140AC421F:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC4C23(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rbx + 0x10c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140AC4C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(rbx + 0x110) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xc));
    *(u16*)(rbx + 0x114) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    return rax;
}

u64 sub_140AC4C45(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x118) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x14));
    *(u8*)(rbx + 0x11c) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x120) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx + 0x128) = (u16)((u32)(rax));
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AC4C81;
    rcx = (u64)(rsi);
    rax = F_140B666C0_sub_140AC4C45(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_140B622F0_sub_140AC4C45(rcx, rdx, r8, r9);
    L_140AC4C81:;
    rdx = (u64)(rdi + 0x40);
    rcx = (u64)(rbx + 0x148);
    rax = F_140AEE7E0_sub_140AC4C45(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x5448));
    *(u16*)(rbx + 0x5550) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x544c));
    *(u16*)(rbx + 0x5554) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x5450));
    *(u16*)(rbx + 0x5558) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x5454));
    rdi = (u64)(((rdi) + (0x5560ULL)));
    zf = ((u64)(((rdi) + (0x5560ULL))) == 0); sf = ((u64)(((rdi) + (0x5560ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140AC50EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi) = (u16)(rax);
    *(u8*)(rbx - 0x10) = (u8)((u8)(rdx));
    *(u16*)(rbx - 0x14) = (u16)((u32)(rcx));
    *(u8*)(rdi - 0x10) = (u8)(0ULL);
    return rax;
}

u64 sub_140AC51AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rdi - 0x80);
    rcx = (u64)(r14);
    rax = F_140B0ED90_sub_140AC51AF(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140AC63A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140AC63A0(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(r13);
    rdx = (u64)(rbp);
    return rax;
}

u64 sub_140AC65F9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) - (r8)));
    zf = ((u64)(r15) == (u64)(r8)); cf = ((u64)(r15) < (u64)(r8)); sf = ((u64)(((r15) - (r8))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    rbx = (u64)(r8 + 0x7c);
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    r15 = (u64)(((r15) - (0x7cULL)));
    zf = ((u64)(r15) == (u64)(0x7cULL)); cf = ((u64)(r15) < (u64)(0x7cULL)); sf = ((u64)(((r15) - (0x7cULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rdi = (u64)(rcx + 0x7c);
    rax = (u64)(*(u16*)(r15 + rbx));
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rdi - 0x74));
    *(u8*)(rbx - 0x74) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x73));
    *(u8*)(rbx - 0x73) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x72));
    *(u8*)(rbx - 0x72) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x71));
    *(u8*)(rbx - 0x71) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x70));
    *(u8*)(rbx - 0x70) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x6f));
    *(u8*)(rbx - 0x6f) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x6e));
    *(u8*)(rbx - 0x6e) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x6d));
    *(u8*)(rbx - 0x6d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x6c));
    *(u8*)(rbx - 0x6c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x6b));
    *(u8*)(rbx - 0x6b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x6a));
    *(u8*)(rbx - 0x6a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x69));
    *(u8*)(rbx - 0x69) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x68));
    *(u8*)(rbx - 0x68) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x67));
    return rax;
}

u64 sub_140AC6686(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x67) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x66));
    *(u8*)(rbx - 0x66) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x65));
    return rax;
}

u64 sub_140AC7430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC76FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = F_140B62900_sub_140AC76FC(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x3450));
    rdx = (u64)(rdi + 0x3454);
    rcx = (u64)(rbx + 0x3454);
    *(u16*)(rbx + 0x3450) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0x1001ULL);
    rax = F_1404FEE30_sub_140AC76FC(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x4455);
    r8 = (u64)(u32)(0xfa1ULL);
    rdx = (u64)(rdi + 0x4455);
    rax = F_1404FEE30_sub_140AC76FC(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x53f8));
    *(u16*)(rbx + 0x53f8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x53fc));
    *(u16*)(rbx + 0x53fc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x5400));
    *(u8*)(rbx + 0x5400) = (u8)((u8)(rax));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC88A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsi + 8) = (u16)(r14);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC9130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(rbp + 0xd);
    L_140AC9133:;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    rcx = (u64)(rsi);
    rax = F_1405B81C0_sub_140AC9130(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rbx) = (u16)(rax);
    rbx = (u64)(rbx + 8);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AC9133;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC9A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x7c) = (u16)(0xffffffffULL);
    *(u16*)(rcx + 0x18) = (u16)((u32)(r10));
    rax = (u64)((u64)(&g_rip_14278DE30));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x60ULL)));
    zf = ((u64)(((rcx) + (0x60ULL))) == 0); sf = ((u64)(((rcx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1425F36C0));
    return rax;
}

u64 sub_140ACA060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140ACA060(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x64) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rax = F_1405B8120_sub_140ACA060(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x68) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_140ACA060(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0x60) = (u8)((u8)(rax));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ACA1CB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_140ACA1CB(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x50));
    rax = (u64)(u32)((u32)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (4ULL)));
    zf = ((u8)((((u8)(rcx)) << (4ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x30));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (7ULL)));
    zf = ((u8)((((u8)(rcx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140ACA1FF;
    *(u8*)(rbx + 0x30) = (u8)((u8)(rcx));
    rax = (u64)(u32)((u8)(rcx));
    L_140ACA1FF:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ACA21F;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140ACA1CB(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rax));
    L_140ACA21F:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ACBA31(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x40));
    return rax;
}

u64 sub_140ACBE30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1402AA370_sub_140ACBE30(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140ACBE30(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x34) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_140ACBE30(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x30) = (u8)((u8)(rax));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ACC031(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(r14 + 0x20));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rax = F_140BE5D50_sub_140ACC031(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x198ULL)));
    zf = ((u64)(((rbx) + (0x198ULL))) == 0); sf = ((u64)(((rbx) + (0x198ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140ACC6CB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140ACC6CB(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B81C0_sub_140ACC6CB(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rbx + 0x30);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    return rax;
}

u64 sub_140ACC704(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rdi);
    rax = F_140C49850_sub_140ACC704(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_140ACC711(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B81C0_sub_140ACC711(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rbx + 0xb0);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0xa8) = (u16)(rax);
    rax = F_1402AA370_sub_140ACC711(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140ACC780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    r15 = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278E310));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rsi = (u64)(r9);
    *(u16*)(rcx + 0x38) = (u16)(rbx);
    *(u16*)(rcx + 0x40) = (u16)(rbx);
    *(u16*)(rcx + 0x48) = (u16)(rbx);
    rcx = (u64)(r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140ACC780(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    *(u16*)(r15 + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140ACC780(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    *(u16*)(r15 + 0x24) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140ACC780(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    *(u16*)(r15 + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140ACC780(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    *(u16*)(r15 + 0x2c) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140ACC780(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    *(u16*)(r15 + 0x30) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140ACC780(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(r15 + 0x38);
    rax = F_140B76400_sub_140ACC780(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r15 + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140ACC894;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rax));
    L_140ACC870:;
    rcx = (u64)(*(u16*)(r15 + 0x38));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140BE5D50_sub_140ACC780(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x198ULL)));
    zf = ((u64)(((rbx) + (0x198ULL))) == 0); sf = ((u64)(((rbx) + (0x198ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140ACC870;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_140ACC894:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(r15);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ACC870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ACC870:;
    rcx = (u64)(*(u16*)(r15 + 0x38));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140BE5D50_sub_140ACC870(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x198ULL)));
    zf = ((u64)(((rbx) + (0x198ULL))) == 0); sf = ((u64)(((rbx) + (0x198ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140ACC870;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(r15);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ACD1CA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_140AE8A17_sub_140ACD1CA(rcx, rdx, r8, r9);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x1041894c) = (u8)(((*(u8*)(rax + 0x1041894c)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x1041894c)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x1041894c)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x38) = (u16)(rax);
    *(u16*)(rcx + 0x30) = (u16)(rdi);
    return rax;
}

u64 sub_140ACD530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rax = F_140AE9A30_sub_140ACD530(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 0x20);
    rax = F_140B0BCC0_sub_140ACD530(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ACD790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r14 + 0x28);
    rax = F_140B757A0_sub_140ACD790(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14 + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140ACD7D4;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rax));
    L_140ACD7B0:;
    rcx = (u64)(*(u16*)(r14 + 0x28));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rax = F_140B95540_sub_140ACD790(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0xf8ULL)));
    zf = ((u64)(((rbx) + (0xf8ULL))) == 0); sf = ((u64)(((rbx) + (0xf8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140ACD7B0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_140ACD7D4:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ACD850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x28) = (u16)((u32)(rbx));
    *(u16*)(rcx + 0x30) = (u16)(rbx);
    rcx = (u64)(r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140ACD850(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(r14 + 0x20);
    rax = F_140B757A0_sub_140ACD850(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14 + 0x28));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140ACD8A4;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rax));
    L_140ACD880:;
    rcx = (u64)(*(u16*)(r14 + 0x20));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rax = F_140B95540_sub_140ACD850(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0xf8ULL)));
    zf = ((u64)(((rbx) + (0xf8ULL))) == 0); sf = ((u64)(((rbx) + (0xf8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140ACD880;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_140ACD8A4:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ACDC78(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(rdi + 0x38) = (u16)(rax);
    *(u8*)(rsp + 0x50) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140ACDC78(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x28) = (u8)((u8)(rax));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140ACDFE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140ACDFE0:;
    rcx = (u64)(*(u16*)(r14 + 0x20));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rax = F_140B3C3A0_sub_140ACDFE0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0xa0ULL)));
    zf = ((u64)(((rbx) + (0xa0ULL))) == 0); sf = ((u64)(((rbx) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140ACDFE0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ACE2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rsi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rdi = (u64)(r9);
    rax = (u64)((u64)(&g_rip_14278EC30));
    *(u16*)(rcx + 8) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140B84D90_sub_140ACE2D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140ACE5E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(r12 + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rdi);
    rax = F_140B95760_sub_140ACE5E0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x70) = (u16)((u32)(r13));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140ACE5E0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rsp + 0x70));
    rdx = (u64)(rsp + 0x50);
    r8 = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x50) = (u16)(r13);
    rcx = (u64)(rdi);
    rax = F_1405B88B0_sub_140ACE5E0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r12 + 0x54)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rsp + 0x50));
    if (zf) goto L_140ACE643;
    rax = (u64)(*(u16*)(r12 + 0x40));
    r9 = (u64)(r12 + 0x54);
    r8 = (u64)(r12 + 0x50);
    rdx = (u64)(r12 + 0x48);
    rcx = (u64)(r12 + 0x40);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_140ACE643:;
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(r12);
    rsi = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(r12 + 0x58) = (u16)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(r12 + 0x48) = (u16)(rdi);
    *(u16*)(r12 + 0x50) = (u16)((u32)(r13));
    *(u16*)(r12 + 0x54) = (u16)(0xffffffffULL);
    *(u16*)(r12 + 0x5c) = (u16)((u32)(r13));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ACEEF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rbx = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278D230));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(r9);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B81C0_sub_140ACEEF0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rax = F_1405B8120_sub_140ACEEF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_140ACEEF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x2c) = (u8)((u8)(rax));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ACF0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rax = F_1405B8080_sub_140ACF0A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u8*)(r15 + 0x4c8) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x40) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140ACF0A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(r14);
    *(u16*)(r15 + 0x30) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x40) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140ACF0A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(r14);
    *(u8*)(rbp + 0x20) = (u8)(0ULL);
    rbx = (u64)(u32)(rax*8);
    rax = F_1405B8080_sub_140ACF0A0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x20));
    rax = (u64)(u32)((u32)(rcx));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (3ULL)));
    zf = ((u8)((((u8)(rcx)) << (3ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (7ULL)));
    zf = ((u8)((((u8)(rcx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r15 + 0x4c9) = (u8)((u8)(rcx));
    *(u16*)(r15 + 0xb1) = (u16)((u32)(rax));
    rbx = (u64)(u32)(*(u16*)(r15 + 0x30));
    rdx = (u64)(r15 + 0x30);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r14);
    rax = F_1405B87B0_sub_140ACF0A0(rcx, rdx, r8, r9);
    *(u8*)(rbx + r15 + 0x30) = (u8)(0ULL);
    rdx = (u64)(r15 + 0xb1);
    rbx = (u64)(u32)(*(u16*)(r15 + 0xb1));
    rcx = (u64)(r14);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1405B87B0_sub_140ACF0A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(r15);
    rdi = (u64)(*(u16*)(rsp + 0x58));
    *(u8*)(rbx + r15 + 0xb1) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140ACF850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ACF9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x3c) = (u8)((u8)(rax));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ACFDC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14278DFB0));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rdx);
    rdx = (u64)(r9);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rcx + 0x28) = (u16)(rax);
    *(u16*)(rcx + 0x30) = (u16)(rax);
    *(u16*)(rcx + 0x38) = (u16)(rax);
    *(u16*)(rcx + 0x40) = (u16)(rax);
    *(u16*)(rcx + 0x48) = (u16)(rax);
    *(u16*)(rcx + 0x50) = (u16)(rax);
    *(u16*)(rcx + 0x58) = (u16)(rax);
    *(u16*)(rcx + 0x60) = (u16)(rax);
    *(u16*)(rcx + 0x68) = (u16)(rax);
    rax = F_140B28690_sub_140ACFDC0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ACFFA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14278DFD0));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rdx);
    rdx = (u64)(r9);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rcx + 0x4e0) = (u16)(rax);
    *(u16*)(rcx + 0x4e8) = (u16)(rax);
    *(u16*)(rcx + 0x4f0) = (u16)(rax);
    rax = F_140B28BC0_sub_140ACFFA0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD0010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14278D350));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rsp + 0x28));
    *(u8*)(rcx + 0x38) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 0x3c) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x20) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x28) = (u16)(r8);
    *(u16*)(rcx + 0x30) = (u16)(r9);
    return rax;
    return rax;
}

u64 sub_140AD00D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x3c) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x50) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140AD00D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x38) = (u8)((u8)(rax));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140AD0390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD0990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rbx = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    r9 = (u64)(rcx + 0x3c);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rax = (u64)((u64)(&g_rip_14278D750));
    *(u16*)(rcx) = (u16)(rax);
    r8 = (u64)(rcx + 0x38);
    rax = (u64)((u64)(&g_rip_1425F36C0));
    *(u16*)(rcx + 0x30) = (u16)(r13);
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rdx = (u64)(rcx + 0x30);
    rsi = (u64)(rcx);
    *(u16*)(rcx + 0x38) = (u16)((u32)(r13));
    return rax;
}

u64 sub_140AD0D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14278E950));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BDA500_sub_140AD0D80(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    *(u8*)(rdi + 0x88) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD0F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rcx + 0x20);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(r9);
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rdx + 8) = (u16)(rax);
    rax = F_1402AA370_sub_140AD0F30(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD1180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(r15);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD1570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    r14 = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278F1F0));
    return rax;
}

u64 sub_140AD17F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140AD1800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14278E410));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rdx);
    rdx = (u64)(r9);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x28) = (u16)(0x21ULL);
    *(u16*)(rcx + 0x38) = (u16)(rax);
    *(u16*)(rcx + 0x40) = (u16)(rax);
    *(u16*)(rcx + 0x48) = (u16)(rax);
    rax = F_140B29EC0_sub_140AD1800(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD1970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140AD19A7;
    rbx = (u64)(r12);
    L_140AD1980:;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(r12);
    rcx = (u64)(rdi);
    rax = F_1405B81C0_sub_140AD1970(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x40));
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + rbx*8) = (u16)(rax);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140AD1980;
    L_140AD19A7:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD1A21(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rbp = (u64)(r9);
    *(u16*)(rcx + 0x28) = (u16)(rbx);
    *(u16*)(rcx + 0x30) = (u16)(rbx);
    *(u16*)(rcx + 0x38) = (u16)(rbx);
    rcx = (u64)(r9);
    return rax;
}

u64 sub_140AD1E8A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rbx)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rbx)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rbx)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x1d8));
    *(u8*)(r15 + 0x32a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x1e0));
    *(u16*)(r15 + 0x32c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x1e8));
    return rax;
}

u64 sub_140AD2070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14278ED50));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdi));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AD20C0_sub_140AD2070(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x320) = (u16)(rdi);
    *(u16*)(rbx + 0x328) = (u16)((u16)(rdi));
    *(u8*)(rbx + 0x32a) = (u8)((u8)(rdi));
    *(u16*)(rbx + 0x32c) = (u16)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD3FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(r9);
    r8 = (u64)(u32)(*(u16*)(r9 + 0x18));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(r9 + 0x1c))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(r9 + 0x1c))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(r9 + 0x1c))); sf = ((u32)((((u32)(r8)) - (*(u16*)(r9 + 0x1c)))) >> (31)) & 1; of = 0;
    rax = F_1405B88B0_sub_140AD3FB0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD5000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_14278ECB0));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rdx);
    rdx = (u64)(r9);
    return rax;
}

u64 sub_140AD564B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_140B85420_sub_140AD564B(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD59D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(*(u8*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD5A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (7ULL)));
    zf = ((u8)((((u8)(rcx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140AD5A6D;
    *(u8*)(rbx + 0x30) = (u8)((u8)(rcx));
    rax = (u64)(u32)((u8)(rcx));
    L_140AD5A6D:;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AD5A91;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140AD5A60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x30));
    L_140AD5A91:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AD5AB1;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140AD5A60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rax));
    L_140AD5AB1:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD5B7A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0x50);
    rcx = (u64)(rdi);
    *(u8*)(rbx + 0x28) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbp));
    rax = F_1405B8120_sub_140AD5B7A(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_140AD62E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rdi = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    return rax;
}

u64 sub_140AD666A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x30) = (u8)((u8)(rax));
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x20) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x24) = (u16)((u32)(r8));
    return rax;
}

u64 sub_140AD66E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140AD66E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140AD66E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x2c) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x50) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140AD66E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x30) = (u8)((u8)(rax));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    r15 = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278E810));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rsi = (u64)(r9);
    *(u16*)(rcx + 0x30) = (u16)(rbx);
    *(u16*)(rcx + 0x38) = (u16)(rbx);
    *(u16*)(rcx + 0x40) = (u16)(rbx);
    rcx = (u64)(r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140AD66E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    *(u16*)(r15 + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140AD66E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    *(u16*)(r15 + 0x24) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140AD66E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140AD67F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 0x31) = (u8)(((i32)(*(u8*)(rsi + 0x31)) >> (0x48ULL & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rsi + 0x31)) >> (0x48ULL & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rsi + 0x31)) >> (0x48ULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdi));
    rdi = (u64)(u32)((u32)(rax));
    L_140AD6800:;
    rcx = (u64)(*(u16*)(r15 + 0x30));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140BE45E0_sub_140AD67F0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x150ULL)));
    zf = ((u64)(((rbx) + (0x150ULL))) == 0); sf = ((u64)(((rbx) + (0x150ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AD6800;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(r15);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD7D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x63) = (u16)(((*(u16*)(rbp - 0x63)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp - 0x63)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x63)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(r15);
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD7FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    r14 = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278E0B0));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rbp = (u64)(r9);
    *(u16*)(rcx + 0x20) = (u16)(rbx);
    *(u16*)(rcx + 0x28) = (u16)(rbx);
    *(u16*)(rcx + 0x30) = (u16)(rbx);
    rcx = (u64)(r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140AD7FE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(r14 + 0x20);
    rax = F_140B79E30_sub_140AD7FE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14 + 0x28));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140AD8074;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rax));
    L_140AD8050:;
    rcx = (u64)(*(u16*)(r14 + 0x20));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rax = F_140BE9480_sub_140AD7FE0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x828ULL)));
    zf = ((u64)(((rbx) + (0x828ULL))) == 0); sf = ((u64)(((rbx) + (0x828ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AD8050;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_140AD8074:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD8300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rdi = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278D350));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rcx + 0x20);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rcx + 0x38) = (u8)(0ULL);
    return rax;
}

u64 sub_140AD8474(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278D410));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rcx + 0x20);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    return rax;
}

u64 sub_140AD8650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((!zf && (sf == of))) goto L_140AD8652;
    L_140AD8652:;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx + 0x28);
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx + 0x20) = (u16)((u32)(rdx));
    L_140AD8670:;
    rdx = (u64)(u32)(*(u8*)(r9));
    r9 = (u64)(r9 + 1);
    *(u8*)(rax) = (u8)((u8)(rdx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AD8690;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AD8670;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140AD8690:;
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rcx + 0xa8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 0xb0) = (u16)(rax);
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_140AD8700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140AD8700(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x24) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = F_1405B81C0_sub_140AD8700(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0xa8) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = F_1405B81C0_sub_140AD8700(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0xb0) = (u16)(rax);
    *(u8*)(rsp + 0x50) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140AD8700(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rsi + 0x28);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r8 = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_140AD8770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140AD8770(rcx, rdx, r8, r9);
    *(u8*)(rbx + rsi + 0x28) = (u8)(0ULL);
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD8860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD8C64(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x138) = (u16)(rax);
    rax = F_140B2FCB0_sub_140AD8C64(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD8CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x50);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u8*)(rdi + 0x20) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rax = F_1405B8120_sub_140AD8CF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD9280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    r15 = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278F430));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rsi = (u64)(r9);
    *(u16*)(rcx + 0x28) = (u16)(rbx);
    *(u16*)(rcx + 0x30) = (u16)(rbx);
    *(u16*)(rcx + 0x38) = (u16)(rbx);
    rcx = (u64)(r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140AD9280(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    *(u16*)(r15 + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140AD9280(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    *(u16*)(r15 + 0x24) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_140AD9300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8120_sub_140AD9300(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(r15 + 0x28);
    rax = F_140B77020_sub_140AD9300(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140AD9300(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(r15 + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r15 + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140AD9370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD99D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + 0x38) = (u16)((u32)(rax));
    L_140AD99E0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AD9A00;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AD99E0;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140AD9A00:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(r10 + 0x7c) = (u16)((u32)(rax));
    rax = (u64)(r10);
    return rax;
    return rax;
}

u64 sub_140ADA30A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14278E4F0));
    *(u16*)(rcx + 8) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(r9);
    r15 = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    return rax;
}

u64 sub_140ADA550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rbx = (u64)(r9);
    rax = (u64)((u64)(&g_rip_14278DCD0));
    *(u16*)(rcx + 8) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140ADA5D0_sub_140ADA550(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_140B31060_sub_140ADA550(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ADAAA6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rax));
    L_140ADAAB0:;
    rcx = (u64)(*(u16*)(r12 + 0x28));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r13);
    rax = F_140BEB4E0_sub_140ADAAA6(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rdi) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rdi) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rdi) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140ADAAB0;
    rax = (u64)(r12);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ADAE98(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rcx + 0x30) = (u16)(rax);
    *(u16*)(rcx + 0x38) = (u16)(rax);
    *(u16*)(rcx + 0x40) = (u16)(rax);
    return rax;
}

u64 sub_140ADAF10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(0x70518948ULL);
    *(u16*)(rcx + 0x20) = (u16)(rdx);
    *(u16*)(rcx + 0x28) = (u16)((u32)(rdx));
    return rax;
    return rax;
}

u64 sub_140ADBB01(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(r12);
    rcx = (u64)(rsi);
    rax = F_1405B81C0_sub_140ADBB01(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x80);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u8*)(rsp + 0x80) = (u8)((u8)(r12));
    rax = F_1405B8080_sub_140ADBB01(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x80));
    return rax;
}

u64 sub_140ADBBB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    r14 = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278E6F0));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rbp = (u64)(r9);
    *(u16*)(rcx + 0x28) = (u16)(rbx);
    *(u16*)(rcx + 0x30) = (u16)(rbx);
    *(u16*)(rcx + 0x38) = (u16)(rbx);
    rcx = (u64)(r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140ADBBB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbp);
    *(u16*)(r14 + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140ADBBB0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(r14 + 0x28);
    rax = F_1409E25F0_sub_140ADBBB0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u8*)(rsp + 0x50) = (u8)((u8)(rbx));
    rcx = (u64)(rbp);
    rax = F_1405B8080_sub_140ADBBB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r14 + 0x24) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140ADBC84;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rax));
    L_140ADBC60:;
    rcx = (u64)(*(u16*)(r14 + 0x28));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rax = F_140BE58E0_sub_140ADBBB0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x170ULL)));
    zf = ((u64)(((rbx) + (0x170ULL))) == 0); sf = ((u64)(((rbx) + (0x170ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140ADBC60;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_140ADBC84:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ADBCA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    r14 = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278D6B0));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rbp = (u64)(r9);
    *(u16*)(rcx + 0x20) = (u16)(rbx);
    *(u16*)(rcx + 0x28) = (u16)(rbx);
    *(u16*)(rcx + 0x30) = (u16)(rbx);
    rcx = (u64)(r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140ADBCA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(r14 + 0x20);
    rax = F_140B76680_sub_140ADBCA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14 + 0x28));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140ADBD34;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rax));
    L_140ADBD10:;
    rcx = (u64)(*(u16*)(r14 + 0x20));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rax = F_140BE6470_sub_140ADBCA0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0xa6ULL)));
    zf = ((u64)(((rbx) + (0xa6ULL))) == 0); sf = ((u64)(((rbx) + (0xa6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140ADBD10;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_140ADBD34:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ADBE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ADBF70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x3c) = (u16)(0x3f800000ULL);
    rax = (u64)((u64)(&g_rip_14278D490));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x38) = (u16)((u32)(rdx));
    *(u8*)(rcx + 0x40) = (u8)((u8)(rdx));
    return rax;
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_14278D350));
    *(u16*)(rcx) = (u16)(rax);
    r9 = (u64)(rcx);
    rax = (u64)(rcx + 0x28);
    return rax;
}

u64 sub_140ADC280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B8080_sub_140ADC280(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(u32)(*(u8*)(rbx + 0x50));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x50)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140ADC2A2;
    *(u8*)(rbx + 0x50) = (u8)((u8)(rax));
    rdx = (u64)(u32)((u8)(rax));
    L_140ADC2A2:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x68));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (7ULL)));
    zf = ((u8)((((u8)(rcx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140ADC2B3;
    *(u8*)(rbx + 0x68) = (u8)((u8)(rcx));
    rax = (u64)(u32)((u8)(rcx));
    L_140ADC2B3:;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ADC2C7;
    rdx = (u64)(rbx + 0x40);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140ADC280(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x68));
    L_140ADC2C7:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ADC2D7;
    rdx = (u64)(rbx + 0x58);
    rcx = (u64)(rdi);
    rax = F_1402AA370_sub_140ADC280(rcx, rdx, r8, r9);
    L_140ADC2D7:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ADC4D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xc38b4800ULL)));
    zf = ((u32)((((u32)(rax)) + (0xc38b4800ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xc38b4800ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ADC620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    r14 = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rsi = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278DB70));
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u16*)(rcx + 0x30) = (u16)(0ULL);
    *(u16*)(rcx + 0x38) = (u16)(0ULL);
    rcx = (u64)(((rcx) + (0x50ULL)));
    zf = ((u64)(((rcx) + (0x50ULL))) == 0); sf = ((u64)(((rcx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C493E0_sub_140ADC620(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x20);
    *(u16*)(r14 + 0x4c) = (u16)(0ULL);
    rcx = (u64)(rsi);
    *(u8*)(r14 + 0x4e) = (u8)(0ULL);
    rax = F_1402AA370_sub_140ADC620(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x30);
    rcx = (u64)(rsi);
    rax = F_1402AA370_sub_140ADC620(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140ADC620(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    *(u16*)(r14 + 0xc8) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_140ADC620(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rcx = (u64)(r14 + 0x40);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(r14 + 0xcc) = (u8)((u8)(rax));
    rdx = (u64)(rsi);
    rax = F_140B3D630_sub_140ADC620(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140ADC620(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_140ADC710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_14278DB70));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)((u32)(rcx));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 0x30) = (u16)(rcx);
    *(u16*)(rbx + 0x38) = (u16)(rcx);
    rcx = (u64)(rbx + 0x50);
    rax = F_140C493E0_sub_140ADC710(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x4c) = (u16)(0ULL);
    *(u8*)(rbx + 0x4e) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ADC880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1402AA370_sub_140ADC880(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140ADC880(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0xc8) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_140ADC880(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rcx = (u64)(rdi + 0x30);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rdi + 0xcc) = (u8)((u8)(rax));
    rdx = (u64)(rbx);
    rax = F_140B3D630_sub_140ADC880(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    return rax;
}

u64 sub_140ADCAD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    r14 = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278E610));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    return rax;
}

u64 sub_140ADCD40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_1405B88B0_sub_140ADCD40(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 0x3c)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r12 = (u64)(*(u16*)(rsp + 0x50));
    if (zf) goto L_140ADCD6A;
    rax = (u64)(*(u16*)(rsi + 0x28));
    r9 = (u64)(rsi + 0x3c);
    r8 = (u64)(rsi + 0x38);
    rdx = (u64)(rsi + 0x30);
    rcx = (u64)(rsi + 0x28);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_140ADCD6A:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(rsi);
    *(u16*)(rsi + 0x40) = (u16)((u32)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsi + 0x30) = (u16)(r12);
    *(u16*)(rsi + 0x38) = (u16)((u32)(r13));
    *(u16*)(rsi + 0x3c) = (u16)(0xffffffffULL);
    *(u16*)(rsi + 0x44) = (u16)((u32)(r13));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ADCE3D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140ADD214(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_110391A1D_sub_140ADD214(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140ADD214(rcx, rdx, r8, r9);
    *(u8*)(rbx + rsi + 0x20) = (u8)(0ULL);
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140ADD3A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    r14 = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278EAB0));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rbp + 0x30);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rdi = (u64)(r9);
    *(u16*)(rcx + 0xb8) = (u16)(r12);
    *(u16*)(rcx + 0xc0) = (u16)(r12);
    *(u16*)(rcx + 0xc8) = (u16)(r12);
    rcx = (u64)(r9);
    *(u16*)(rbp + 0x30) = (u16)(r12);
    rax = F_1405B81C0_sub_140ADD3A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0x20) = (u16)(rax);
    *(u16*)(rbp + 0x50) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140ADD3A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0x28) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x50) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140ADD3A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(r14 + 0xac) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x50) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140ADD3A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    rdx = (u64)(rbp + 0x50);
    return rax;
}

u64 sub_140ADD790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    *(u16*)(rcx + 0x38) = (u16)(rbx);
    rsi = (u64)(r9);
    *(u16*)(rcx + 0x40) = (u16)(rbx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_14278E810));
    *(u16*)(rcx + 8) = (u16)(rdx);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u16*)(rcx + 0x20) = (u16)(rbx);
    *(u16*)(rcx + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140ADD790(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    *(u16*)(r15 + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140ADD790(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    *(u16*)(r15 + 0x24) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140ADD790(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsi);
    *(u16*)(r15 + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140ADD790(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(r15 + 0x30);
    rax = F_140B71F30_sub_140ADD790(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r15 + 0x38));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140ADD855;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rax));
    L_140ADD831:;
    rcx = (u64)(*(u16*)(r15 + 0x30));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140BE45E0_sub_140ADD790(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x150ULL)));
    zf = ((u64)(((rbx) + (0x150ULL))) == 0); sf = ((u64)(((rbx) + (0x150ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140ADD831;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_140ADD855:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(r15);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ADDC55(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r9 + 0x34) = (u16)((u32)(rdx));
    *(u16*)(r9 + 0x40) = (u16)(rdx);
    *(u16*)(r9 + 0x48) = (u16)((u32)(rdx));
    rdx = (u64)(r9 + 0x28);
    *(u16*)(r9 + 0x20) = (u16)(rdx);
    *(u16*)(r9) = (u16)(rcx);
    *(u16*)(rdx) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140ADDCB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_14278D430));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx + 0x28);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x2c) = (u16)(rcx);
    *(u16*)(rbx + 0x34) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x40) = (u16)(rcx);
    *(u16*)(rbx + 0x48) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rax + 0x14) = (u16)((u32)(rcx));
    rcx = (u64)(r9);
    r8 = (u64)(u32)(*(u16*)(r9 + 0x18));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(r9 + 0x1c))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(r9 + 0x1c))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(r9 + 0x1c))); sf = ((u32)((((u32)(r8)) - (*(u16*)(r9 + 0x1c)))) >> (31)) & 1; of = 0;
    rax = F_1405B88B0_sub_140ADDCB0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = (u64)(rbx);
    return rax;
}

u64 sub_140ADDD50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14278D430));
    *(u16*)(rcx + 0x40) = (u16)(r10);
    *(u16*)(rcx + 0x48) = (u16)((u32)(r10));
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)((u32)(r10));
    return rax;
}

u64 sub_140ADE190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140B86CF0_sub_140ADE190(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ADE720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    *(u16*)(rbx + 0x290) = (u16)(rdi);
    *(u16*)(rbx + 0x298) = (u16)(rdi);
    *(u8*)(rbx + 0x25) = (u8)((u8)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ADF710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278DD50));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x60);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rsi = (u64)(r9);
    *(u16*)(rcx + 0x28) = (u16)(r15);
    *(u16*)(rcx + 0x30) = (u16)(r15);
    *(u16*)(rcx + 0x38) = (u16)(r15);
    *(u8*)(rcx + 0x68) = (u8)((u8)(r15));
    *(u8*)(rcx + 0x78) = (u8)((u8)(r15));
    rcx = (u64)(r9);
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    *(u16*)(rsp + 0x58) = (u16)(r14);
    *(u16*)(rsp + 0x60) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140ADF710(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(r15));
    rax = F_1405B8120_sub_140ADF710(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rdi + 0x28);
    rax = F_1402C8CF0_sub_140ADF710(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x40);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rsi);
    return rax;
}

u64 sub_140ADF910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14278D230));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx + 0x28);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_140ADFBDB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x50) = (u16)((u16)(rax));
    rax = F_1405B80D0_sub_140ADFBDB(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x30) = (u16)((u16)(rax));
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_140ADFBDB(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140ADFDF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    r10 = (u64)(rcx);
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    *(u8*)(rcx + 0x10) = (u8)((u8)(rax));
    rax = (u64)(rcx + 0x11);
    *(u16*)(rcx) = (u16)((u32)(rdx));
    rdx = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 4) = (u16)((u32)(r8));
    r8 = (u64)(u32)(0x80ULL);
    *(u16*)(rcx + 8) = (u16)((u32)(r9));
    L_140ADFE20:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140ADFE40;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140ADFE20;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140ADFE40:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x40));
    *(u8*)(r10 + 0x92) = (u8)((u8)(rax));
    rax = (u64)(r10);
    return rax;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    return rax;
}

u64 sub_140ADFF2E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx - 0x72b7afbb) = (u16)((*(u16*)(rbx - 0x72b7afbb)) - 1); zf = ((u16)(*(u16*)(rbx - 0x72b7afbb)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rcx = (u64)(r14);
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140ADFF2E(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    return rax;
}

u64 sub_140AE0000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140AE0020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278E170));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rcx + 0x20);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rdi = (u64)(r9);
    *(u16*)(rcx + 0x30) = (u16)(r12);
    *(u16*)(rcx + 0x38) = (u16)(r12);
    *(u16*)(rcx + 0x40) = (u16)(r12);
    rcx = (u64)(r9);
    rax = F_1402AA370_sub_140AE0020(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x60) = (u16)((u32)(r12));
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140AE0020(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rsi + 0x30);
    rax = F_140B7B6B0_sub_140AE0020(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(short)(*(u16*)(rsi + 0x38)));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140AE012B;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x48) = (u16)(r14);
    r14 = (u64)(u32)((u32)(r12));
    L_140AE0090:;
    rbx = (u64)(*(u16*)(rsi + 0x30));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x60) = (u16)((u32)(r12));
    rbx = (u64)(((rbx) + (r14)));
    zf = ((u64)(((rbx) + (r14))) == 0); sf = ((u64)(((rbx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1405B8120_sub_140AE0020(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rdi);
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140AE0020(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140AE0020(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140AE0020(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140AE0020(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    r14 = (u64)(((r14) + (0x14ULL)));
    zf = ((u64)(((r14) + (0x14ULL))) == 0); sf = ((u64)(((r14) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AE0090;
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_140AE012B:;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140AE03C7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1cacf61ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1cacf61ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1cacf61ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(r15));
    return rax;
}

u64 sub_140AE0570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AE0950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14278D3D0));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140BDAC90_sub_140AE0950(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    *(u8*)(rbx + 0x50) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AE0F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278D350));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rbx = (u64)(r9);
    *(u16*)(rcx + 0x2c) = (u16)(rsi);
    *(u16*)(rcx + 0x34) = (u16)((u32)(rsi));
    rcx = (u64)(r9);
    *(u8*)(rsp + 0x50) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140AE0F90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u8*)(rdi + 0x20) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140AE0F90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140AE0F90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_140AE1330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rbx = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278D410));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rcx + 0x20);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(r8);
    return rax;
}

u64 sub_140AE16B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AE1700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x20) = (u16)(rax);
    *(u16*)(rcx + 0x28) = (u16)(rax);
    *(u16*)(rcx + 0x30) = (u16)(rax);
    *(u16*)(rcx + 0x38) = (u16)(rax);
    *(u16*)(rcx + 0x40) = (u16)(rax);
    *(u16*)(rcx + 0x48) = (u16)(rax);
    *(u16*)(rcx + 0x50) = (u16)(rax);
    *(u16*)(rcx + 0x58) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x60ULL)));
    zf = ((u64)(((rcx) + (0x60ULL))) == 0); sf = ((u64)(((rcx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C79F30_sub_140AE1700(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140AE17B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    r14 = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278F370));
    *(u16*)(rcx) = (u16)(rax);
    return rax;
}

u64 sub_140AE1EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x18));
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rdi + 0x64)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140AE1EC3;
    rax = (u64)(*(u16*)(rdi + 0x50));
    r8 = (u64)(rdi + 0x60);
    rdx = (u64)(rdi + 0x58);
    r9 = (u64)(rdi + 0x64);
    rcx = (u64)(rdi + 0x50);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_140AE1EC3:;
    rax = (u64)(*(u16*)(rbp + 8));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 0x58) = (u16)(rax);
    *(u16*)(rdi + 0x60) = (u16)((u32)(r15));
    *(u16*)(rdi + 0x64) = (u16)(0xffffffffULL);
    *(u16*)(rdi + 0x6c) = (u16)((u32)(r15));
    rax = (u64)(u32)(*(u16*)(rbp + 0x18));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rdi + 0x68) = (u16)((u32)(rax));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AE1F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    rsi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    r14 = (u64)(r9);
    return rax;
}

u64 sub_140AE2040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AE2060_sub_140AE2040(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AE24E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rax = F_1405B8120_sub_140AE24E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rax = F_1405B8120_sub_140AE24E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rdi + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AE2A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AE2B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x38) = (u16)((u32)(rax));
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14278F190));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x20) = (u16)(rdx);
    *(u16*)(rcx + 0x28) = (u16)(rdx);
    *(u16*)(rcx + 0x30) = (u16)(rdx);
    return rax;
    return rax;
}

u64 sub_140AE3400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B8120_sub_140AE3400(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_140AE3400(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AE3630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rdi = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278D8F0));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rcx + 0x20);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u16*)(rcx + 0x38) = (u16)(rax);
    *(u16*)(rcx + 0x40) = (u16)(rax);
    *(u16*)(rcx + 0x48) = (u16)(rax);
    return rax;
}

u64 sub_140AE3D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    r15 = (u64)(rcx);
    *(u16*)(rcx + 0x20) = (u16)(rbx);
    rax = (u64)((u64)(&g_rip_14278DDF0));
    *(u16*)(rcx + 0x28) = (u16)(rbx);
    rsi = (u64)(r9);
    *(u16*)(rcx + 0x30) = (u16)(rbx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rcx) = (u16)(rax);
    return rax;
}

u64 sub_140AE43C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    r15 = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278E530));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x60);
    return rax;
}

u64 sub_140AE4470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(r12));
    L_140AE4473:;
    rbx = (u64)(*(u16*)(r15 + 0x30));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x60) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140AE4470(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rsi);
    *(u16*)(rbx + rdi*8) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140AE4470(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    *(u16*)(rbx + rdi*8 + 4) = (u16)((u32)(rax));
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140AE4473;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x60);
    *(u8*)(rsp + 0x60) = (u8)((u8)(r12));
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140AE4470(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_140AE4920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x28) = (u16)((u32)(rbx));
    *(u16*)(rcx + 0x30) = (u16)(rbx);
    rcx = (u64)(r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140AE4920(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(r14 + 0x20);
    rax = F_140B72CD0_sub_140AE4920(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14 + 0x28));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140AE4971;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rax));
    L_140AE4950:;
    rcx = (u64)(*(u16*)(r14 + 0x20));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rax = F_140B37D90_sub_140AE4920(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x34ULL)));
    zf = ((u64)(((rbx) + (0x34ULL))) == 0); sf = ((u64)(((rbx) + (0x34ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AE4950;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_140AE4971:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AE4AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_14278DF70));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx + 0x28);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(r9);
    r8 = (u64)(u32)(*(u16*)(r9 + 0x18));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(r9 + 0x1c))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(r9 + 0x1c))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(r9 + 0x1c))); sf = ((u32)((((u32)(r8)) - (*(u16*)(r9 + 0x1c)))) >> (31)) & 1; of = 0;
    rax = F_1405B88B0_sub_140AE4AE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140AE6060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140B87460_sub_140AE6060(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AE6F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    return rax;
}

u64 sub_140AE74A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    return rax;
}

u64 sub_140AE7D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140AE7D20:;
    rcx = (u64)(*(u16*)(r15 + 0x38));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140B9BCB0_sub_140AE7D20(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x518ULL)));
    zf = ((u64)(((rbx) + (0x518ULL))) == 0); sf = ((u64)(((rbx) + (0x518ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AE7D20;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(r15);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_140AE7D51(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AE8180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    r12 = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278D690));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rcx + 0x20);
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    r13 = (u64)(r9);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u16*)(rcx + 0x38) = (u16)(rdi);
    *(u16*)(rcx + 0x40) = (u16)(rdi);
    *(u16*)(rcx + 0x48) = (u16)(rdi);
    rcx = (u64)(r9);
    *(u16*)(rsp + 0x58) = (u16)(r14);
    *(u16*)(rsp + 0x60) = (u16)(r15);
    rax = F_1402AA370_sub_140AE8180(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x70);
    *(u8*)(rsp + 0x70) = (u8)((u8)(rdi));
    rcx = (u64)(r13);
    rax = F_1405B8080_sub_140AE8180(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140AE8540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AE89F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14278D230));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx + 0x28);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(r9);
    *(u16*)(rax) = (u16)(0ULL);
    *(u16*)(rax + 4) = (u16)(0xffffffffULL);
    r8 = (u64)(u32)(*(u16*)(r9 + 0x18));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(r9 + 0x1c))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(r9 + 0x1c))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(r9 + 0x1c))); sf = ((u32)((((u32)(r8)) - (*(u16*)(r9 + 0x1c)))) >> (31)) & 1; of = 0;
    rax = F_1405B88B0_sub_140AE89F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AE9780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x555c));
    *(u16*)(rbx + 0x555c) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AEB320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x70);
    *(u16*)(r14 + 0xc0) = (u16)(rbx);
    rcx = (u64)(rsi);
    *(u16*)(r14 + 0xc8) = (u16)(rbx);
    *(u16*)(r14 + 0xd0) = (u16)(rbx);
    *(u16*)(r14 + 0xd8) = (u16)(rbx);
    *(u16*)(r14 + 0xe0) = (u16)(rbx);
    *(u16*)(r14 + 0xe8) = (u16)(rbx);
    *(u8*)(r14 + 0xbe) = (u8)((u8)(rbx));
    *(u16*)(rsp + 0x70) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140AEB320(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    rdx = (u64)(rsp + 0x70);
    rcx = (u64)(rsi);
    *(u16*)(r14 + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x70) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140AEB320(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    rdx = (u64)(rsp + 0x70);
    rcx = (u64)(rsi);
    *(u16*)(r14 + 0xb8) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x70) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140AEB320(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x70));
    rdx = (u64)(rsp + 0x70);
    rcx = (u64)(rsi);
    *(u8*)(r14 + 0xbd) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x70) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140AEB320(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x70));
    rcx = (u64)(r14 + 0xc0);
    rax = F_140B7A460_sub_140AEB320(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140AEB320(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x70));
    rcx = (u64)(r14 + 0xd8);
    rax = F_140B7A230_sub_140AEB320(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14 + 0xc8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140AEB424;
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    rdi = (u64)(u32)((u32)(rbx));
    rbp = (u64)(u32)((u32)(rax));
    L_140AEB400:;
    rcx = (u64)(*(u16*)(r14 + 0xc0));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140B98020_sub_140AEB320(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x18ULL)));
    zf = ((u64)(((rdi) + (0x18ULL))) == 0); sf = ((u64)(((rdi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AEB400;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    L_140AEB424:;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(r14 + 0x28);
    rdx = (u64)(rsi);
    rax = F_140B98710_sub_140AEB320(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x70);
    *(u8*)(rsp + 0x70) = (u8)((u8)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8080_sub_140AEB320(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x70));
    r13 = (u64)(*(u16*)(rsp + 0x60));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rsp + 0x70)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r12 = (u64)(*(u16*)(rsp + 0x58));
    rax = (rax & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) >> (7ULL)));
    zf = ((u8)((((u8)(rcx)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rcx)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r14 + 0xbc) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0xe0));
    *(u8*)(r14 + 0xbe) = (u8)((u8)(rcx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140AEB49F;
    rdi = (u64)(u32)((u32)(rax));
    L_140AEB480:;
    rcx = (u64)(*(u16*)(r14 + 0xd8));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140B97D50_sub_140AEB320(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x18ULL)));
    zf = ((u64)(((rbx) + (0x18ULL))) == 0); sf = ((u64)(((rbx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AEB480;
    L_140AEB49F:;
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AEB480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140AEB480:;
    rcx = (u64)(*(u16*)(r14 + 0xd8));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140B97D50_sub_140AEB480(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x18ULL)));
    zf = ((u64)(((rbx) + (0x18ULL))) == 0); sf = ((u64)(((rbx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AEB480;
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AEB520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    r14 = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278F010));
    return rax;
}

u64 sub_140AEB6E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rcx = (u64)(r14 + 0x30);
    rax = F_140B7A460_sub_140AEB6E0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1405B8120_sub_140AEB6E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rcx = (u64)(r14 + 0x48);
    rax = F_140B7A230_sub_140AEB6E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14 + 0x38));
    return rax;
}

u64 sub_140AEB9EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(r12));
    rax = F_1405B8120_sub_140AEB9EB(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    return rax;
}

u64 sub_140AEBD00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsi + 0x28);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(r14 + 0x24) = (u16)((u32)(rax));
    rdx = (u64)(rsi);
    rax = F_140B982A0_sub_140AEBD00(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(r14 + 0xf0);
    rdx = (u64)(rsi);
    rax = F_140B982A0_sub_140AEBD00(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(r14);
    return rax;
}

u64 sub_140AEBD40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14278EF10));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140B85650_sub_140AEBD40(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xf0);
    rax = F_140B85650_sub_140AEBD40(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)((long long)(short)(*(u16*)(&g_rip_143F2D29D)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xe4ULL)));
    zf = ((u8)((((u8)(rax)) & (0xe4ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xe4ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140AEC080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x3c) = (u16)((u32)(rax));
    rax = F_140B077D0_sub_140AEC080(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x30));
    rcx = (u64)(rdi + 0x68);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    r8 = (u64)(u32)(0xfffULL);
    *(u16*)(rdi + 0x58) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x34));
    *(u16*)(rdi + 0x5c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    *(u16*)(rdi + 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x3c));
    *(u16*)(rdi + 0x64) = (u16)((u32)(rax));
    L_140AEC0B0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AEC0D0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AEC0B0;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_140AEC0D0:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AEC150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14278EEF0));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    return rax;
}

u64 sub_140AEC27E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + 0x30);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rdi);
    *(u8*)(rsi + 0x29) = (u8)((u8)(rax));
    rax = F_140B98710_sub_140AEC27E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140AEC2C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140B85740_sub_140AEC2C0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AEC830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0xa0) = (u16)((u32)(rax));
    *(u16*)(rcx + 0xa8) = (u16)(rax);
    *(u16*)(rcx + 0xb0) = (u16)(rax);
    *(u16*)(rcx + 0xb8) = (u16)(rax);
    *(u16*)(rcx + 0xc0) = (u16)(rax);
    *(u16*)(rcx + 0xc8) = (u16)(rax);
    *(u16*)(rcx + 0xd0) = (u16)(rax);
    *(u16*)(rcx + 0xd8) = (u16)(rax);
    *(u16*)(rcx + 0xe0) = (u16)(rax);
    rax = F_140B3F850_sub_140AEC830(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AEC9D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rbx = (u64)(u32)((((u32)(rbx)) << (4ULL)));
    zf = ((u32)((((u32)(rbx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rax = F_1405B8080_sub_140AEC9D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(rsi + 0x24);
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rdx) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140AED7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140A44750_sub_140AED7E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140AEDE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x30));
    rdx = (u64)((u64)(&g_rip_142C1FB68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140AEDE60(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(0ULL);
    { u16 _a = (u16)(*(u16*)(rbx + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140AEDEA5;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)((u64)(&g_rip_142BE6368));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140AEDE60(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x18) = (u16)(0ULL);
    L_140AEDEA5:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140AEDEC9;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE6368));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140AEDE60(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(0ULL);
    L_140AEDEC9:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AEE150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140AEE150:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x58)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140AEE171;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    rdx = (u64)((u64)(&g_rip_142C1F6F8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140AEE150(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x48) = (u16)(rbp);
    L_140AEE171:;
    rbx = (u64)(((rbx) + (0x70ULL)));
    zf = ((u64)(((rbx) + (0x70ULL))) == 0); sf = ((u64)(((rbx) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AEE150;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140AEE199;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142C1F6D0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140AEE150(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rbp);
    L_140AEE199:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AEE250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140B66C50_sub_140AEE250(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0xb0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140AEE284;
    rcx = (u64)(*(u16*)(rbx + 0xa0));
    rdx = (u64)((u64)(&g_rip_142C1DD10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140AEE250(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xa0) = (u16)(0ULL);
    L_140AEE284:;
    rcx = (u64)(rbx + 0x80);
    rax = F_140A41C40_sub_140AEE250(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x68);
    rax = F_140A41C40_sub_140AEE250(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x50);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140B66CC0_sub_140AEE250(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140AEE3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) goto L_140AEE3F3;
    rcx = (u64)(*(u16*)(rbx + 0x98));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140AEE3D0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x98) = (u16)(rdi);
    L_140AEE3F3:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x90)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140AEE41D;
    rcx = (u64)(*(u16*)(rbx + 0x80));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140AEE3D0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x80) = (u16)(rdi);
    L_140AEE41D:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x60)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140AEE43E;
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rdx = (u64)((u64)(&g_rip_142C1F728));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140AEE3D0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x50) = (u16)(rdi);
    L_140AEE43E:;
    rcx = (u64)(rbx + 0x38);
    rax = F_140B66D50_sub_140AEE3D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x20);
    rax = F_140A41BA0_sub_140AEE3D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140A41BA0_sub_140AEE3D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140AEE5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) goto L_140AEE5D7;
    rcx = (u64)(*(u16*)(rbx + 0x468));
    rdx = (u64)((u64)(&g_rip_142C1F3E8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140AEE5B0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x468) = (u16)(0ULL);
    L_140AEE5D7:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AEF000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x7b) = (u16)((*(u16*)(rbp - 0x7b)) - 1); zf = ((u16)(*(u16*)(rbp - 0x7b)) == 0);
    *(u8*)(rax + 0x1d) = (u8)(((i32)(*(u8*)(rax + 0x1d)) >> (0x48ULL & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rax + 0x1d)) >> (0x48ULL & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rax + 0x1d)) >> (0x48ULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi));
    r8 = (u64)(u32)(rdi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE63D0));
    return rax;
}

u64 sub_140AEFE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (4ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (4ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (4ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140AF0029(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AF07EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((long long)(rdx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140AF0DBC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(r12);
    rax = F_140A3F6A0_sub_140AF0DBC(rcx, rdx, r8, r9);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140AF117B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsi));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AF221A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140AF4524(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x40) = (u8)(((*(u8*)(rbx + rcx*4 - 0x40)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x40)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x40)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r10 + r10*4);
    r9 = (u64)(rdx + rcx*4);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140AF519B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140AF5B99(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rax + 0x10);
    rcx = (u64)(rdi - 0x10);
    return rax;
}

u64 sub_140AF604A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsi));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsi) = (u16)(((*(u16*)(rsi)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rsi)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rsi)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140AF620A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(((rcx) & (rdi)));
    zf = ((u64)(((rcx) & (rdi))) == 0); sf = ((u64)(((rcx) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140AF99C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140AF9BFB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    return rax;
}

u64 sub_140AFA03E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x2124ea6ULL)));
    zf = ((u32)((((u32)(rax)) | (0x2124ea6ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x2124ea6ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

u64 sub_140AFA93E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x2123556ULL)));
    zf = ((u32)((((u32)(rax)) | (0x2123556ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x2123556ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

u64 sub_140AFBF77(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_140AB4CA0_sub_140AFBF77(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(((rcx) & (rdi)));
    zf = ((u64)(((rcx) & (rdi))) == 0); sf = ((u64)(((rcx) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rbx);
    *(u16*)(rsi + 0x10) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AFE234(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AFED30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_140AFF4BC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142C1E899));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140AFFE2F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_140AFFE79;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140AFFE8A;
    rdi = (u64)(rax + 8);
    L_140AFFE40:;
    rcx = (u64)(rdi - 8);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AFFE79;
    rax = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(rbx + 8);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    *(u16*)(rdi - 4) = (u16)((u32)(rax));
    rax = F_140AC7B40_sub_140AFFE2F(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x20);
    rcx = (u64)(rdi + 0x18);
    rax = F_140AC7B40_sub_140AFFE2F(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x38);
    rcx = (u64)(rdi + 0x30);
    rax = F_140AC87D0_sub_140AFFE2F(rcx, rdx, r8, r9);
    L_140AFFE79:;
    rdi = (u64)(((rdi) + (0x50ULL)));
    zf = ((u64)(((rdi) + (0x50ULL))) == 0); sf = ((u64)(((rdi) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x50ULL)));
    zf = ((u64)(((rbx) + (0x50ULL))) == 0); sf = ((u64)(((rbx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AFFE40;
    rcx = (u64)(*(u16*)(r14 + 8));
    L_140AFFE8A:;
    *(u16*)(rsi + 8) = (u16)(rcx);
    rax = (u64)(*(u16*)(r14 + 8));
    return rax;
}

u64 F_1404FEE30_sub_140AC36C0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140AC37A0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140AC3BA0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140AC3C40(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140AC3E20(u64, u64, u64, u64);
extern u8 g_rip_142C1F7E8;
u64 F_14020ACA0_sub_140AC7970(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140AC7970(u64, u64, u64, u64);
u64 F_140AB35F0_sub_140AC7970(u64, u64, u64, u64);
extern u8 g_rip_142BED248;
extern u8 g_rip_142BED249;
u64 F_14020ACA0_sub_140AC7A60(u64, u64, u64, u64);
u64 F_140444200_sub_140AC7BD0(u64, u64, u64, u64);
u64 F_140A7E170_sub_140AC7C60(u64, u64, u64, u64);
extern u8 g_rip_14278F130;
u64 F_1405B8080_sub_140ACDB20(u64, u64, u64, u64);
u64 F_1405B8120_sub_140ACDB20(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140ACDB20(u64, u64, u64, u64);
u64 F_1402AA370_sub_140AD0B20(u64, u64, u64, u64);
u64 F_1405B8080_sub_140AD0B20(u64, u64, u64, u64);
u64 F_1405B8120_sub_140AD1A60(u64, u64, u64, u64);
u64 F_140B751C0_sub_140AD1A60(u64, u64, u64, u64);
u64 F_140B94770_sub_140AD1A60(u64, u64, u64, u64);
u64 F_1405B8080_sub_140AD8B90(u64, u64, u64, u64);
u64 F_1405B8120_sub_140AD8B90(u64, u64, u64, u64);
u64 F_140254380_sub_140AE0580(u64, u64, u64, u64);
u64 F_1423635C0_sub_140AE8950(u64, u64, u64, u64);
u64 F_1406FA720_sub_140AEA6C0(u64, u64, u64, u64);
u64 F_140AC7B40_sub_140AEA6C0(u64, u64, u64, u64);
u64 F_1406FA720_sub_140AEA700(u64, u64, u64, u64);
extern u8 g_rip_142C1EF78;
u64 F_14020AD90_sub_140AEDC90(u64, u64, u64, u64);
u64 F_14020AD90_sub_140AEE720(u64, u64, u64, u64);
u64 F_14020AD90_sub_140AEE790(u64, u64, u64, u64);
extern u8 g_rip_142C1DA08;
extern u8 g_rip_142C1DA09;
u64 F_14020AD90_sub_140AF2B50(u64, u64, u64, u64);
u64 F_140AF2C59_sub_140AF2B50(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140AF49AD(u64, u64, u64, u64);
extern u8 g_rip_142C1F7B0;
extern u8 g_rip_142C1F7B1;
u64 F_14020AD90_sub_140AF5589(u64, u64, u64, u64);
u64 F_140A3FA20_sub_140AF5589(u64, u64, u64, u64);
u64 F_140AC04B0_sub_140AF5589(u64, u64, u64, u64);
u64 F_140AC7780_sub_140AF5589(u64, u64, u64, u64);
u64 F_140AF5780_sub_140AF5589(u64, u64, u64, u64);
u64 F_140A3FB10_sub_140AF5C8D(u64, u64, u64, u64);
u64 F_140AB3340_sub_140AF5C8D(u64, u64, u64, u64);
u64 F_140AC06B0_sub_140AF5C8D(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140AF859D(u64, u64, u64, u64);
extern u8 g_rip_142C1EBF0;
extern u8 g_rip_142C1EBF1;
u64 F_14020ACA0_sub_140AF8D69(u64, u64, u64, u64);
u64 F_14020AD90_sub_140AF8D69(u64, u64, u64, u64);
u64 F_140A3FFB0_sub_140AF8D69(u64, u64, u64, u64);
u64 F_140AB3FA0_sub_140AF8D69(u64, u64, u64, u64);
u64 F_140AC0CA0_sub_140AF8D69(u64, u64, u64, u64);
extern u8 g_rip_142C1F298;
u64 F_14020ACA0_sub_140AF8FD0(u64, u64, u64, u64);
u64 F_140AB40A0_sub_140AF8FD0(u64, u64, u64, u64);
u64 F_140AF8F1E_sub_140AF8FD0(u64, u64, u64, u64);
extern u8 g_rip_142C1EC50;
extern u8 g_rip_142C1EC51;
u64 F_14020ACA0_sub_140AF9E39(u64, u64, u64, u64);
u64 F_14020AD90_sub_140AF9E39(u64, u64, u64, u64);
u64 F_140AB29E0_sub_140AF9E39(u64, u64, u64, u64);
u64 F_140B63A80_sub_140AFE2C8(u64, u64, u64, u64);
u64 F_140B68750_sub_140AFE2C8(u64, u64, u64, u64);
u64 F_140A40780_sub_140AFF06D(u64, u64, u64, u64);
u64 F_140A41C40_sub_140AFF06D(u64, u64, u64, u64);
u64 F_140AB5BE0_sub_140AFF06D(u64, u64, u64, u64);
u64 F_140AC1B40_sub_140AFF06D(u64, u64, u64, u64);
u64 F_140B66CC0_sub_140AFF06D(u64, u64, u64, u64);
extern u8 g_rip_142C1E128;
extern u8 g_rip_142C1E129;
u64 F_14020ACA0_sub_140AFFF3F(u64, u64, u64, u64);
u64 F_14020AD90_sub_140AFFF3F(u64, u64, u64, u64);
u64 F_1406DA640_sub_140AFFF3F(u64, u64, u64, u64);
u64 F_140AB5F70_sub_140AFFF3F(u64, u64, u64, u64);
u64 F_140AC1CF0_sub_140AFFF3F(u64, u64, u64, u64);
u64 F_140B0005A_sub_140AFFF3F(u64, u64, u64, u64);

u64 sub_140AC20F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x89ULL) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x8bULL)));
    zf = ((u8)((((u8)(rax)) & (0x8bULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r9 + 0x478b2843) = (u8)(((*(u8*)(r9 + 0x478b2843)) & ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r9 + 0x478b2843)) & ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r9 + 0x478b2843)) & ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x89ULL)));
    zf = ((u8)((((u8)(rax)) & (0x89ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x89ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x8bULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x8bULL)); cf = ((u8)((u8)(rax)) < (u8)(0x8bULL)); sf = ((u8)((((u8)(rax)) - (0x8bULL))) >> (7)) & 1; of = 0;
    *(u8*)(r9 + 0x478b3043) = (u8)(((*(u8*)(r9 + 0x478b3043)) - ((u8)(r9))));
    zf = ((u8)(*(u8*)(r9 + 0x478b3043)) == (u8)((u8)(r9))); cf = ((u8)(*(u8*)(r9 + 0x478b3043)) < (u8)((u8)(r9))); sf = ((u8)(((*(u8*)(r9 + 0x478b3043)) - ((u8)(r9)))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_140AC36C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rax = (u64)(0x2e8ba2e8ba2e8ba3ULL);
    rax = (u64)((long long)rax * (long long)(rdx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (5ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (5ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (5ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rdx) * (long long)(0xb0ULL)));
    rdx = (u64)(rcx);
    rcx = (u64)(rdi);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140AC36C0(rcx, rdx, r8, r9);
    rax = (u64)(rbx + rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC3731(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rdx) * (long long)(0x2cULL)));
    return rax;
}

u64 sub_140AC37A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rax = (u64)(0xe38e38e38e38e39ULL);
    rax = (u64)((long long)rax * (long long)(rdx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdx + rdx*8);
    rdx = (u64)(rcx);
    rbx = (u64)(((rbx) << (5ULL)));
    zf = ((u64)(((rbx) << (5ULL))) == 0); sf = ((u64)(((rbx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140AC37A0(rcx, rdx, r8, r9);
    rax = (u64)(rbx + rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC3BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0xf83e0f83e0f83e1ULL);
    rax = (u64)((long long)rax * (long long)(rdx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (5ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (5ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (5ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rdx) * (long long)(0x210ULL)));
    rdx = (u64)(rcx);
    rcx = (u64)(rdi);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140AC3BA0(rcx, rdx, r8, r9);
    rax = (u64)(rbx + rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC3C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x70381c0e070381c1ULL);
    rax = (u64)((long long)rax * (long long)(rdx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (7ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (7ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (7ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rdx) * (long long)(0x124ULL)));
    rdx = (u64)(rcx);
    rcx = (u64)(rdi);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140AC3C40(rcx, rdx, r8, r9);
    rax = (u64)(rbx + rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC3E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rdx) * (long long)(0x108ULL)));
    rdx = (u64)(rcx);
    rcx = (u64)(rdi);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140AC3E20(rcx, rdx, r8, r9);
    rax = (u64)(rbx + rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC3E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rax = (u64)(0xf83e0f83e0f83e1ULL);
    rax = (u64)((long long)rax * (long long)(rdx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (8ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (8ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (8ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    return rax;
}

u64 sub_140AC3EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rax = (u64)(0x2e8ba2e8ba2e8ba3ULL);
    rax = (u64)((long long)rax * (long long)(rdx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140AC75D3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0xf) = (u8)((((u8)(*(u8*)(rcx + 0xf)) << ((0x11ULL) & 7)) | ((u8)(*(u8*)(rcx + 0xf)) >> ((8 - ((0x11ULL) & 7)) & 7))));
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x10ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x10ULL) & 7)) & 7))));
    *(u8*)(rcx + 0xf) = (u8)((((u8)(*(u8*)(rcx + 0xf)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rcx + 0xf)) >> ((8 - ((1ULL) & 7)) & 7))));
    return rax;
}

u64 sub_140AC7970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140AC7970:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140AC7970;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r8));
    rdx = (u64)(u32)(0xbULL);
    rcx = (u64)(((long long)(rsi) * (long long)(0x210ULL)));
    r8 = (u64)((u64)(&g_rip_142C1F7E8));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140AC7970(rcx, rdx, r8, r9);
    rcx = (u64)(0x7fffffffffffffffULL);
    *(u16*)(rbx + 0x3438) = (u16)(rax);
    r9 = (u64)(rsi);
    r8 = (u64)(rax);
    r9 = (u64)(((r9) & (rcx)));
    zf = ((u64)(((r9) & (rcx))) == 0); sf = ((u64)(((r9) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    *(u16*)(rbx + 0x3448) = (u16)(r9);
    rcx = (u64)(r14);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x50));
    rax = F_140AB35F0_sub_140AC7970(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x3440) = (u16)(rsi);
    rdx = (u64)(rdi + 0x3454);
    rax = (u64)(u32)(*(u16*)(rdi + 0x3450));
    rcx = (u64)(rbx + 0x3454);
    r8 = (u64)(u32)(0x1001ULL);
    *(u16*)(rbx + 0x3450) = (u16)((u32)(rax));
    rax = F_1404FEE30_sub_140AC7970(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x4455);
    r8 = (u64)(u32)(0xfa1ULL);
    rdx = (u64)(rdi + 0x4455);
    rax = F_1404FEE30_sub_140AC7970(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x53f8));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rbx + 0x53f8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x53fc));
    *(u16*)(rbx + 0x53fc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x5400));
    *(u8*)(rbx + 0x5400) = (u8)((u8)(rax));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC7A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(r8);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)((u64)(&g_rip_142BED249));
    rsi = (u64)(*(u16*)(rdx + 8));
    rbx = (u64)(*(u16*)(rdx));
    rsi = (u64)(((rsi) + (rsi)));
    zf = ((u64)(((rsi) + (rsi))) == 0); sf = ((u64)(((rsi) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BED248));
    rbp = (u64)(rbx + rsi);
    rsi = (u64)(((long long)(rsi) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rsi) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rsi) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AC7AC6;
    L_140AC7AB0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140AC7AB0;
    L_140AC7AC6:;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r8));
    rcx = (u64)(rsi + rsi);
    r8 = (u64)((u64)(&g_rip_142BED248));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(0xbULL);
    rax = F_14020ACA0_sub_140AC7A60(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    *(u16*)(rdi) = (u16)(rax);
    rdx = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rdx)));
    zf = ((u64)(((rcx) & (rdx))) == 0); sf = ((u64)(((rcx) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AC7B23;
    L_140AC7B10:;
    rcx = (u64)(u32)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (2ULL)));
    zf = ((u64)(((rbx) + (2ULL))) == 0); sf = ((u64)(((rbx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((u16)(rcx));
    rax = (u64)(rax + 2);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AC7B10;
    L_140AC7B23:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rdi);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rdi + 8) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC7B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbp));
    *(u16*)(rdi) = (u16)(rax);
    rdx = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rdx)));
    zf = ((u64)(((rcx) & (rdx))) == 0); sf = ((u64)(((rcx) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AC7BB1;
    L_140AC7BA0:;
    rcx = (u64)(u32)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((u32)(rcx));
    rax = (u64)(rax + 4);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AC7BA0;
    L_140AC7BB1:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi + 8) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC7BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rbp = (u64)(*(u16*)(rdx + 8));
    rbx = (u64)(*(u16*)(rdx));
    rbp = (u64)(((rbp) << (2ULL)));
    zf = ((u64)(((rbp) << (2ULL))) == 0); sf = ((u64)(((rbp) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rbx + rbp);
    rbp = (u64)(((long long)(rbp) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rax = F_140444200_sub_140AC7BD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    *(u16*)(rdi) = (u16)(rax);
    rdx = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rdx)));
    zf = ((u64)(((rcx) & (rdx))) == 0); sf = ((u64)(((rcx) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AC7C41;
    L_140AC7C30:;
    rcx = (u64)(u32)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((u32)(rcx));
    rax = (u64)(rax + 4);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AC7C30;
    L_140AC7C41:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi + 8) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC7C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rbp = (u64)(*(u16*)(rdx + 8));
    rbx = (u64)(*(u16*)(rdx));
    rbp = (u64)(((rbp) << (3ULL)));
    zf = ((u64)(((rbp) << (3ULL))) == 0); sf = ((u64)(((rbp) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rbx + rbp);
    rbp = (u64)(((long long)(rbp) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rax = F_140A7E170_sub_140AC7C60(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    *(u16*)(rdi) = (u16)(rax);
    rdx = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rdx)));
    zf = ((u64)(((rcx) & (rdx))) == 0); sf = ((u64)(((rcx) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AC7CD3;
    L_140AC7CC0:;
    rcx = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(rax + 8);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AC7CC0;
    L_140AC7CD3:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi + 8) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ACAF50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) ^ ((u8)(rax))));
    zf = ((u8)((((u8)(rbx)) ^ ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rbx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140ACBC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    { u8 _a = (u8)((u8)(rbx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140ACBF80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) ^ ((u8)(rax))));
    zf = ((u8)((((u8)(rbx)) ^ ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rbx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140ACCDD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)((((u32)(rbx)) + (*(u16*)(rcx + rsi*8 - 0x5570389d)) + (cf ? 1 : 0)));
    *(u8*)(r11) = (u8)(((*(u8*)(r11)) ^ ((u8)(rsp))));
    zf = ((u8)(((*(u8*)(r11)) ^ ((u8)(rsp)))) == 0); sf = ((u8)(((*(u8*)(r11)) ^ ((u8)(rsp)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    *(u8*)(rbx - 0x2dcceea6) = (u8)(((*(u8*)(rbx - 0x2dcceea6)) + ((u8)(rdx)) + (cf ? 1 : 0)));
    rax = (u64)((u64)(&g_rip_14278F130));
    *(u16*)(rcx) = (u16)(rax);
    return rax;
}

u64 sub_140ACD370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(r8 - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(r8 - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u8*)(r9 + 0x40894410) = (u8)(((*(u8*)(r9 + 0x40894410)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r9 + 0x40894410)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r9 + 0x40894410)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x20));
    *(u16*)(rax + 8) = (u16)((u32)(r9));
    rax = (u64)(rcx);
    return rax;
    rbp = (u64)(u32)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rbp - 0x1a)) + (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_14278D410));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx + 0x28);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140ACDB20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_140ACDB20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rax = F_1405B8120_sub_140ACDB20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B81C0_sub_140ACDB20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rdi + 0x28) = (u16)(rax);
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ACE2BE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x5c894879ULL) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_140ACE404(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rcx*4 + 0x41) = (u8)(((*(u8*)(rbp + rcx*4 + 0x41)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ (*(u8*)(rbp + rcx*4 + 0x49))));
    zf = ((u8)((((u8)(rcx)) ^ (*(u8*)(rbp + rcx*4 + 0x49)))) == 0); sf = ((u8)((((u8)(rcx)) ^ (*(u8*)(rbp + rcx*4 + 0x49)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x41ULL) + (cf ? 1 : 0)));
    *(u16*)(rax) = (u16)((u32)(rsi));
    rax = (u64)((u64)(&g_rip_1425F36C0));
    *(u16*)(r9) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_140AD0B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0xf412051) = (u16)((((u16)(*(u16*)(rax + 0xf412051)) >> ((0x10ULL) & 15)) | ((u16)(*(u16*)(rax + 0xf412051)) << ((16 - ((0x10ULL) & 15)) & 15))));
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x28) = (u16)(((*(u16*)(rcx + 0x28)) + ((u32)(rax)) + (cf ? 1 : 0)));
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rdi = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278D410));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(r9);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_140AD0B20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rbx + 0x28);
    rcx = (u64)(rdi);
    *(u8*)(rbx + 0x20) = (u8)((u8)(rax));
    rax = F_1402AA370_sub_140AD0B20(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD1A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbp);
    *(u16*)(r14 + 0x24) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140AD1A60(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rcx = (u64)(r14 + 0x28);
    rax = F_140B751C0_sub_140AD1A60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14 + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140AD1AB2;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rax));
    L_140AD1A91:;
    rcx = (u64)(*(u16*)(r14 + 0x28));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rax = F_140B94770_sub_140AD1A60(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AD1A91;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_140AD1AB2:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xf3ULL)));
    zf = ((u8)((((u8)(rax)) | (0xf3ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xf3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(0xa6ULL);
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    rax = (u64)(u32)((((u32)(rax)) + (0x1cbcfb7ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1cbcfb7ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1cbcfb7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x28) = (u16)(rdx);
    *(u16*)(rcx + 0x30) = (u16)(rdx);
    *(u16*)(rcx + 0x38) = (u16)(rdx);
    return rax;
    return rax;
}

u64 sub_140AD2E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    { u8 _a = (u8)((u8)(rbx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140AD71EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x158bb8948000af3));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x160) = (u16)(rdi);
    *(u16*)(rbx + 0x168) = (u16)(rdi);
    *(u16*)(rbx + 0x178) = (u16)(rdi);
    *(u16*)(rbx + 0x180) = (u16)(rdi);
    *(u16*)(rbx + 0x188) = (u16)(rdi);
    *(u16*)(rbx + 0x14f) = (u16)((u16)(rdi));
    return rax;
}

u64 sub_140AD8B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx - 0x77bbdfaf) = (u16)((((u16)(*(u16*)(rcx - 0x77bbdfaf)) >> ((0x41ULL) & 15)) | ((u16)(*(u16*)(rcx - 0x77bbdfaf)) << ((16 - ((0x41ULL) & 15)) & 15))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x44ULL)));
    zf = ((u8)((((u8)(rax)) & (0x44ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x28) = (u16)((u32)(rcx));
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rbx = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278D230));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(r9);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rax = F_1405B8120_sub_140AD8B90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rax = F_1405B8120_sub_140AD8B90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_140AD8B90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x24) = (u8)((u8)(rax));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD9970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x77bbdfaf) = (u16)((((u16)(*(u16*)(rax - 0x77bbdfaf)) >> ((0x41ULL) & 15)) | ((u16)(*(u16*)(rax - 0x77bbdfaf)) << ((16 - ((0x41ULL) & 15)) & 15))));
    rbx = (u64)(u32)((((u32)(rbx)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140ADA511(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    rax = (u64)(u32)((((u32)(rax)) + (0x1cb3fb7ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1cb3fb7ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1cb3fb7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x20) = (u16)(rdx);
    *(u16*)(rcx + 0x28) = (u16)(rdx);
    return rax;
}

u64 sub_140ADB9EE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(r15);
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0xd6ab2559ULL);
    rbx = (rbx & ~0xFFULL) | (u8)(0x9aULL);
    *(u16*)(0x3318ec834851f62b) = (u16)((u32)(rax));
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    rax = (u64)(u32)((((u32)(rax)) + (0x1cb2713ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1cb2713ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1cb2713ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rdx);
    return rax;
}

u64 sub_140ADC084(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xe8ULL) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) & (0x48ffadc8ULL)));
    zf = ((u32)((((u32)(rax)) & (0x48ffadc8ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x48ffadc8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AE0580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx + 0x30);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rdi = (u64)((u64)(&g_rip_1425F36C0));
    *(u16*)(rcx + 0x20) = (u16)(rsi);
    rax = (u64)(0x8000000000000040ULL);
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x140ULL)));
    zf = ((u64)(((rcx) + (0x140ULL))) == 0); sf = ((u64)(((rcx) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx + 8);
    *(u16*)(rcx + 0x10) = (u16)((u32)(rsi));
    r8 = (u64)(rcx + 0x10);
    *(u16*)(rdx) = (u16)(rsi);
    r9 = (u64)(rcx + 0x14);
    *(u16*)(r9) = (u16)((u32)(rsi));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rsi));
    *(u16*)(rcx + 0x1c) = (u16)(0xffffffffULL);
    *(u16*)(rcx) = (u16)(rdi);
    rax = F_140254380_sub_140AE0580(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x170);
    rdx = (u64)(rcx + 8);
    *(u16*)(rcx + 0x10) = (u16)((u32)(rsi));
    r8 = (u64)(rcx + 0x10);
    *(u16*)(rdx) = (u16)(rsi);
    r9 = (u64)(rcx + 0x14);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rsi));
    *(u16*)(r9) = (u16)((u32)(rsi));
    *(u16*)(rcx + 0x1c) = (u16)(0xffffffffULL);
    *(u16*)(rcx) = (u16)(rdi);
    rax = F_140254380_sub_140AE0580(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x1a0);
    rdx = (u64)(rcx + 8);
    *(u16*)(rcx + 0x10) = (u16)((u32)(rsi));
    r8 = (u64)(rcx + 0x10);
    *(u16*)(rdx) = (u16)(rsi);
    r9 = (u64)(rcx + 0x14);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rsi));
    *(u16*)(r9) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_140AE0D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r15 = (u64)(0x4924924924924925ULL);
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r15);
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (7ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (7ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (7ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x3fULL)));
    zf = ((u64)(((rcx) >> (0x3fULL))) == 0); sf = ((u64)(((rcx) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rbx = (u64)(((long long)(rdx) * (long long)(0x1c0ULL)));
    rdx = (u64)(r9);
    return rax;
}

u64 sub_140AE3D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    { u8 _a = (u8)((u8)(rbx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140AE8950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    rax = (u64)(u32)((((u32)(rax)) + (0x1ca6458ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1ca6458ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1ca6458ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x38) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rdx);
    *(u16*)(rcx + 8) = (u16)((u32)(rdx));
    *(u8*)(rcx + 0xc) = (u8)((u8)(rdx));
    *(u16*)(rsi + 0x40) = (u16)((u32)(rdx));
    *(u8*)(rsi + 0x44) = (u8)((u8)(rdx));
    *(u16*)(rsi + 0x48) = (u16)(rdx);
    *(u16*)(rsi + 0x50) = (u16)((u32)(rdx));
    *(u8*)(rsi + 0x54) = (u8)((u8)(rdx));
    rax = F_1423635C0_sub_140AE8950(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x38);
    rax = F_1423635C0_sub_140AE8950(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x48);
    rax = F_1423635C0_sub_140AE8950(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AEA6C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rsi = (u64)(rdx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    r14 = (u64)(rcx);
    rax = (u64)(u32)(*(u8*)(rdx + 8));
    rdx = (u64)(((rdx) + (0x10ULL)));
    zf = ((u64)(((rdx) + (0x10ULL))) == 0); sf = ((u64)(((rdx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 8) = (u8)((u8)(rax));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AC7B40_sub_140AEA6C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsi + 0x28));
    rdx = (u64)(rsi + 0x30);
    *(u8*)(r14 + 0x28) = (u8)((u8)(rax));
    rcx = (u64)(r14 + 0x30);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(r14 + 0x60);
    *(u16*)(r14 + 0x48) = (u16)(rax);
    rax = (u64)(0x8000000000000002ULL);
    *(u16*)(r14 + 0x58) = (u16)(rax);
    *(u16*)(r14 + 0x30) = (u16)(rbp);
    *(u16*)(r14 + 0x38) = (u16)(rbp);
    *(u16*)(r14 + 0x40) = (u16)(rbp);
    *(u16*)(r14 + 0x50) = (u16)(rbp);
    rax = F_1406FA720_sub_140AEA6C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(r14 + 0x50) = (u16)(rbp);
    rax = (u64)(u32)(*(u16*)(rsi + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(r14 + 0x68) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x70));
    *(u16*)(r14 + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x74));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(r14 + 0x74) = (u16)((u32)(rax));
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AEA700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r14 + 0x28) = (u8)((u8)(rax));
    rcx = (u64)(r14 + 0x30);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(r14 + 0x60);
    *(u16*)(r14 + 0x48) = (u16)(rax);
    rax = (u64)(0x8000000000000002ULL);
    *(u16*)(r14 + 0x58) = (u16)(rax);
    *(u16*)(r14 + 0x30) = (u16)(rbp);
    *(u16*)(r14 + 0x38) = (u16)(rbp);
    *(u16*)(r14 + 0x40) = (u16)(rbp);
    *(u16*)(r14 + 0x50) = (u16)(rbp);
    rax = F_1406FA720_sub_140AEA700(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(r14 + 0x50) = (u16)(rbp);
    rax = (u64)(u32)(*(u16*)(rsi + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(r14 + 0x68) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x70));
    *(u16*)(r14 + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x74));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(r14 + 0x74) = (u16)((u32)(rax));
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AEC140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u16*)(rcx + 0x48) = (u16)(rdx);
    *(u16*)(rcx + 0x50) = (u16)(rdx);
    return rax;
    return rax;
}

u64 sub_140AEC420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    { u8 _a = (u8)((u8)(rbx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140AECBC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    { u8 _a = (u8)((u8)(rbx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140AED300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) ^ ((u8)(rax))));
    zf = ((u8)((((u8)(rbx)) ^ ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rbx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140AEDC90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rdx)) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140AEDC90(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x38) = (u16)(rdi);
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140AEDCC3;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)((u64)(&g_rip_142C1EF78));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140AEDC90(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(rdi);
    L_140AEDCC3:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AEE720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140AEE720(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x828) = (u16)(0ULL);
    { u16 _a = (u16)(*(u16*)(rbx + 0x820)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140AEE767;
    rcx = (u64)(*(u16*)(rbx + 0x810));
    rdx = (u64)((u64)(&g_rip_142C1F3E8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140AEE720(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x810) = (u16)(0ULL);
    L_140AEE767:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AEE790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140AEE790(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x478) = (u16)(0ULL);
    { u16 _a = (u16)(*(u16*)(rbx + 0x470)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140AEE7D7;
    rcx = (u64)(*(u16*)(rbx + 0x460));
    rdx = (u64)((u64)(&g_rip_142C1F3E8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140AEE790(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x460) = (u16)(0ULL);
    L_140AEE7D7:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AF2B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_140AF2C59_sub_140AF2B50(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140AF2B79;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(u32)(rbx - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1DA08));
    rax = F_14020AD90_sub_140AF2B50(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rbx);
    rdx = (u64)(*(u16*)(r15 + 8));
    L_140AF2B79:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1DA08));
    rcx = (u64)((u64)(&g_rip_142C1DA09));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AF2BA6;
    L_140AF2B91:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rcx = (u64)(rcx + 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140AF2B91;
    L_140AF2BA6:;
    rcx = (u64)(((long long)(rdx) * (long long)(0x38ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    r8 = (u64)((u64)(&g_rip_142C1DA08));
    rdx = (u64)(u32)(0xbULL);
    return rax;
}

u64 sub_140AF2DD8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140AF49AD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 + 0x3b) = (u8)(((*(u8*)(r8 + 0x3b)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 + 0x3b)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 + 0x3b)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x2c) = (u16)(((*(u16*)(rdi + 0x2c)) << (1ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x2c)) << (1ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x2c)) << (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(rdx + rdx);
    rdx = (u64)(*(u16*)(r14));
    r8 = (u64)(((long long)(r8) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_140AF49AD(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    return rax;
}

u64 sub_140AF5589(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x68) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x70) = (u16)(rbp);
    r8 = (u64)(((long long)(rax) * (long long)(0x5430ULL)));
    rax = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x38) = (u16)(r12);
    r12 = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r15);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140AF5667;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(r8 + rcx);
    r8 = (u64)(r9);
    rax = F_140AC04B0_sub_140AF5589(rcx, rdx, r8, r9);
    rbx = (u64)(((i32)(*(u16*)(rsi + 8)) * (i32)(0x5430ULL)));
    r15 = (u64)(rax);
    rax = (u64)(*(u16*)(r14 + 8));
    rbx = (u64)(((rbx) + (*(u16*)(r14))));
    zf = ((u64)(((rbx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((long long)(rax) * (long long)(0x5430ULL)));
    rbp = (u64)(((rbp) + (*(u16*)(r14))));
    zf = ((u64)(((rbp) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rbp) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AF565E;
    rdi = (u64)(r15 + 8);
    r15 = (u64)(((r15) - (rbx)));
    zf = ((u64)(r15) == (u64)(rbx)); cf = ((u64)(r15) < (u64)(rbx)); sf = ((u64)(((r15) - (rbx))) >> (63)) & 1; of = 0;
    L_140AF5600:;
    rcx = (u64)(r15 + rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AF5647;
    rax = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(rbx + 0x28);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(rdi + 0x20);
    rax = (u64)(u32)(*(u8*)(rbx + 4));
    *(u8*)(rdi - 4) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0xc));
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x14));
    *(u16*)(rdi + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x18));
    *(u8*)(rdi + 0x10) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rbx + 0x1c));
    *(u16*)(rdi + 0x14) = (u16)(rax);
    rax = F_140AC7780_sub_140AF5589(rcx, rdx, r8, r9);
    L_140AF5647:;
    rdi = (u64)(((rdi) + (0x5430ULL)));
    zf = ((u64)(((rdi) + (0x5430ULL))) == 0); sf = ((u64)(((rdi) + (0x5430ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x5430ULL)));
    zf = ((u64)(((rbx) + (0x5430ULL))) == 0); sf = ((u64)(((rbx) + (0x5430ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AF5600;
    rax = (u64)(*(u16*)(r14 + 8));
    L_140AF565E:;
    *(u16*)(rsi + 8) = (u16)(rax);
    return F_140AF5780_sub_140AF5589(rcx, rdx, r8, r9);
    L_140AF5667:;
    rdx = (u64)(r8 + r9);
    rcx = (u64)(r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rax = F_140A3FA20_sub_140AF5589(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140AF569A;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(rbx - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1F7B0));
    rax = F_14020AD90_sub_140AF5589(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbx);
    L_140AF569A:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1F7B0));
    rcx = (u64)((u64)(&g_rip_142C1F7B1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AF56C8;
    L_140AF56B2:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140AF56B2;
    L_140AF56C8:;
    rcx = (u64)(((i32)(*(u16*)(r14 + 8)) * (i32)(0x5430ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_140AF5C8D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x128ULL)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AC06B0_sub_140AF5C8D(rcx, rdx, r8, r9);
    rdx = (u64)(((i32)(*(u16*)(rdi + 8)) * (i32)(0x128ULL)));
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rax);
    rdx = (u64)(((rdx) + (*(u16*)(rdi))));
    zf = ((u64)(((rdx) + (*(u16*)(rdi)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rdi)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140A3FB10_sub_140AF5C8D(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rcx));
    r8 = (u64)(((long long)(rax) * (long long)(0x128ULL)));
    rax = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    rbp = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140AF5D3D;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)(rcx + r8);
    r8 = (u64)(r9);
    rax = F_140AC06B0_sub_140AF5C8D(rcx, rdx, r8, r9);
    rdx = (u64)(((i32)(*(u16*)(rsi + 8)) * (i32)(0x128ULL)));
    rcx = (u64)(((i32)(*(u16*)(rdi + 8)) * (i32)(0x128ULL)));
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    r8 = (u64)(rax);
    rdx = (u64)(((rdx) + (*(u16*)(rsi))));
    zf = ((u64)(((rdx) + (*(u16*)(rsi)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rsi)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rsi))));
    zf = ((u64)(((rcx) + (*(u16*)(rsi)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsi)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AB3340_sub_140AF5C8D(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 8));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140AF5D3D:;
    rdx = (u64)(r9 + r8);
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(r9);
    rax = F_140A3FB10_sub_140AF5C8D(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140AF68C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x48) = (u8)(((*(u8*)(rax - 0x48)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x10432148) = (u8)(((*(u8*)(rax + 0x10432148)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x10432148)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x10432148)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi);
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 8) = (u16)(rdi);
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsi + 8) = (u16)(rdi);
    rax = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rbx));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rcx = (u64)(rax + rax*4);
    rax = (u64)(0x6666666666666667ULL);
    rcx = (u64)(rcx*8);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdi = (u64)(rcx + rbx);
    rcx = (u64)(*(u16*)(rsi + 0x10));
    rbp = (u64)(rdx);
    rbp = (u64)(((long long)(rbp) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140AF6C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    rbx = (u64)(0x7fffffffffffffffULL);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140AF8174(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x48) = (u8)(((*(u8*)(rax - 0x48)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x10472148) = (u8)(((*(u8*)(rax + 0x10472148)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x10472148)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x10472148)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140AF859D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(r14));
    r8 = (u64)(((r8) & (0xfffffffffffffffcULL)));
    zf = ((u64)(((r8) & (0xfffffffffffffffcULL))) == 0); sf = ((u64)(((r8) & (0xfffffffffffffffcULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_140AF859D(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140AF877A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0x66ULL);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x46894808468b49ff));
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140AF8D69(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(rcx + r9);
    rax = F_140AC0CA0_sub_140AF8D69(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rax);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rcx + rcx*2);
    rcx = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(rsi))));
    zf = ((u64)(((rdx) + (*(u16*)(rsi)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rsi)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + rcx*2);
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rsi))));
    zf = ((u64)(((rcx) + (*(u16*)(rsi)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsi)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AB3FA0_sub_140AF8D69(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 8));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(r10 + r9);
    rcx = (u64)(r10);
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rax = F_140A3FFB0_sub_140AF8D69(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140AF8DF3;
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(u32)(rbx - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1EBF0));
    rax = F_14020AD90_sub_140AF8D69(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rbx);
    L_140AF8DF3:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1EBF0));
    rcx = (u64)((u64)(&g_rip_142C1EBF1));
    rdx = (u64)(*(u16*)(rsi + 8));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AF8E26;
    L_140AF8E10:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140AF8E10;
    L_140AF8E26:;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1EBF0));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140AF8D69(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsi));
    rbx = (u64)(rax);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rdx + rdx*2);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AB3FA0_sub_140AF8D69(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rdi + 8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(((rcx) & (rbp)));
    zf = ((u64)(((rcx) & (rbp))) == 0); sf = ((u64)(((rcx) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AF8FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x81ULL) - (cf ? 1 : 0)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AF8FF6;
    L_140AF8FE0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140AF8FE0;
    L_140AF8FF6:;
    rcx = (u64)(((i32)(*(u16*)(rsi + 8)) * (i32)(0x528ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    r8 = (u64)((u64)(&g_rip_142C1F298));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140AF8FD0(rcx, rdx, r8, r9);
    rdx = (u64)(((i32)(*(u16*)(rsi + 8)) * (i32)(0x528ULL)));
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(rax);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax);
    rax = F_140AB40A0_sub_140AF8FD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rdi + 8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(((rcx) & (rbp)));
    zf = ((u64)(((rcx) & (rbp))) == 0); sf = ((u64)(((rcx) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    return F_140AF8F1E_sub_140AF8FD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140AF9C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x48) = (u8)(((*(u8*)(rax - 0x48)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x10432148) = (u8)(((*(u8*)(rax + 0x10432148)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x10432148)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x10432148)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi);
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 8) = (u16)(rdi);
    r14 = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_140AF9E39(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rsi))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_140AB29E0_sub_140AF9E39(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    goto L_140AF9F04;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140AF9E71;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(rbx - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1EC50));
    rax = F_14020AD90_sub_140AF9E39(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbx);
    rdx = (u64)(*(u16*)(r14 + 8));
    L_140AF9E71:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1EC50));
    rcx = (u64)((u64)(&g_rip_142C1EC51));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AF9EA6;
    L_140AF9E90:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140AF9E90;
    L_140AF9EA6:;
    rcx = (u64)(rdx + rdx*4);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1EC50));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140AF9E39(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(r14));
    rbx = (u64)(rax);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rdx + rdx*4);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AB29E0_sub_140AF9E39(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(((rcx) & (rdi)));
    zf = ((u64)(((rcx) & (rdi))) == 0); sf = ((u64)(((rcx) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rbx);
    *(u16*)(rsi + 0x10) = (u16)(rcx);
    L_140AF9F04:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AFE2C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rcx = (u64)(rax + rax*2);
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    rcx = (u64)(rcx*8);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdi = (u64)(rcx + rbx);
    rcx = (u64)(*(u16*)(r14 + 0x10));
    r15 = (u64)(rdx);
    r15 = (u64)(((long long)(r15) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r15);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (rax)));
    zf = ((u64)(((r15) + (rax))) == 0); sf = ((u64)(((r15) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r15), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140AFE316;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140AFE32E;
    L_140AFE316:;
    rdx = (u64)(r15);
    rcx = (u64)(r14);
    rax = F_140B68750_sub_140AFE2C8(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(r15);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    L_140AFE32E:;
    rsi = (u64)(*(u16*)(r14));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AFE35E;
    L_140AFE336:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AFE351;
    rdx = (u64)(rbx);
    *(u16*)(rsi) = (u16)(rbp);
    rcx = (u64)(rsi);
    *(u16*)(rsi + 8) = (u16)(rbp);
    *(u16*)(rsi + 0x10) = (u16)(rbp);
    rax = F_140B63A80_sub_140AFE2C8(rcx, rdx, r8, r9);
    L_140AFE351:;
    rsi = (u64)(((rsi) + (0x18ULL)));
    zf = ((u64)(((rsi) + (0x18ULL))) == 0); sf = ((u64)(((rsi) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x18ULL)));
    zf = ((u64)(((rbx) + (0x18ULL))) == 0); sf = ((u64)(((rbx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AFE336;
    L_140AFE35E:;
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(r14 + 8) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AFE790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x5e) = (u8)(((*(u8*)(rcx + 0x5e)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5e)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5e)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rax = (u64)(rcx);
    rbx = (u64)(0x7fffffffffffffffULL);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    return rax;
}

u64 sub_140AFF06D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0xc9ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0xc9ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0xc9ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (*(u16*)(rdi))));
    zf = ((u64)(((rsi) + (*(u16*)(rdi)))) == 0); sf = ((u64)(((rsi) + (*(u16*)(rdi)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AFF0AA;
    rbx = (u64)(rax + 0x60);
    L_140AFF080:;
    rcx = (u64)(rbx + 0x18);
    rax = F_140A41C40_sub_140AFF06D(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140A41C40_sub_140AFF06D(rcx, rdx, r8, r9);
    rcx = (u64)(rbx - 0x18);
    rax = F_140B66CC0_sub_140AFF06D(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x90ULL)));
    zf = ((u64)(((rbx) + (0x90ULL))) == 0); sf = ((u64)(((rbx) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 0x60);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AFF080;
    L_140AFF0AA:;
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rdi + 8) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r10 = (u64)(*(u16*)(rcx));
    r9 = (u64)(rax + rax*8);
    rax = (u64)(*(u16*)(rcx + 0x10));
    rsi = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (r9)));
    zf = ((u64)(((r9) + (r9))) == 0); sf = ((u64)(((r9) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140AFF128;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(r10);
    rdx = (u64)(rcx + r9*8);
    rax = F_140AC1B40_sub_140AFF06D(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(rcx + rcx*8);
    rcx = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(r14))));
    zf = ((u64)(((rdx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + rcx*8);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(r14))));
    zf = ((u64)(((rcx) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AB5BE0_sub_140AFF06D(rcx, rdx, r8, r9);
    goto L_140AFF0AA;
    L_140AFF128:;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(r10 + r9*8);
    rcx = (u64)(r10);
    rax = F_140A40780_sub_140AFF06D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140AFFF3F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    r14 = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140AFFF8D;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)(rcx + r8);
    r8 = (u64)(rbx);
    rax = F_140AC1CF0_sub_140AFFF3F(rcx, rdx, r8, r9);
    rdx = (u64)(((i32)(*(u16*)(rsi + 8)) * (i32)(0x78ULL)));
    rcx = (u64)(((i32)(*(u16*)(rdi + 8)) * (i32)(0x78ULL)));
    r9 = (u64)(u32)(*(u8*)(rsp + 0x50));
    r8 = (u64)(rax);
    rdx = (u64)(((rdx) + (*(u16*)(rsi))));
    zf = ((u64)(((rdx) + (*(u16*)(rsi)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rsi)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rsi))));
    zf = ((u64)(((rcx) + (*(u16*)(rsi)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsi)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140AB5F70_sub_140AFFF3F(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rdi + 8) = (u16)(rax);
    return F_140B0005A_sub_140AFFF3F(rcx, rdx, r8, r9);
    L_140AFFF8D:;
    rbp = (u64)(rbx + r8);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AFFFAB;
    L_140AFFF96:;
    rcx = (u64)(rbx);
    rax = F_1406DA640_sub_140AFFF3F(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x78ULL)));
    zf = ((u64)(((rbx) + (0x78ULL))) == 0); sf = ((u64)(((rbx) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AFFF96;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    L_140AFFFAB:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140AFFFCB;
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(u32)(rbx - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1E128));
    rax = F_14020AD90_sub_140AFFF3F(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rbx);
    L_140AFFFCB:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1E128));
    rcx = (u64)((u64)(&g_rip_142C1E129));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140B00006;
    L_140AFFFF0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140AFFFF0;
    L_140B00006:;
    rcx = (u64)(((i32)(*(u16*)(rsi + 8)) * (i32)(0x78ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    r8 = (u64)((u64)(&g_rip_142C1E128));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140AFFF3F(rcx, rdx, r8, r9);
    rdx = (u64)(((i32)(*(u16*)(rsi + 8)) * (i32)(0x78ULL)));
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(rax);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 F_140B0BA60_sub_140AC4CEC(u64, u64, u64, u64);
u64 F_19EE0A46E_sub_140AC4CEC(u64, u64, u64, u64);
extern u8 g_rip_142C1FE28;
u64 F_14020AD90_sub_140AC5AE0(u64, u64, u64, u64);
u64 F_140B636D0_sub_140AC5AE0(u64, u64, u64, u64);
u64 F_1423635C0_sub_140AC6429(u64, u64, u64, u64);
u64 F_1402AA370_sub_140AC8F10(u64, u64, u64, u64);
u64 F_1405B8120_sub_140AC8F10(u64, u64, u64, u64);
extern u8 g_rip_14278E450;
extern u8 g_rip_14278E350;
u64 F_1405B8080_sub_140ACB8E0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140ACB8E0(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140ACB8E0(u64, u64, u64, u64);
u64 F_140C493E0_sub_140ACB8E0(u64, u64, u64, u64);
u64 F_140C49850_sub_140ACB8E0(u64, u64, u64, u64);
extern u8 g_rip_14278DBF0;
u64 F_140A9C7B0_sub_140ACC470(u64, u64, u64, u64);
u64 F_140C493E0_sub_140ACC470(u64, u64, u64, u64);
extern u8 g_rip_14278E330;
u64 F_1402AA370_sub_140ACC8F0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140ACC8F0(u64, u64, u64, u64);
u64 F_140A9C7B0_sub_140ACC8F0(u64, u64, u64, u64);
u64 F_140C493E0_sub_140ACC8F0(u64, u64, u64, u64);
u64 F_140C49850_sub_140ACC8F0(u64, u64, u64, u64);
u64 F_1402AA370_sub_140ACFAB0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140ACFAB0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140ACFAB0(u64, u64, u64, u64);
u64 F_1405B81C0_sub_140ACFAB0(u64, u64, u64, u64);
extern u8 g_rip_14278DA50;
u64 F_140B01130_sub_140AD0310(u64, u64, u64, u64);
u64 F_140B85CC0_sub_140AD0310(u64, u64, u64, u64);
u64 F_140AF8570_sub_140AD1CC3(u64, u64, u64, u64);
u64 F_140AF8740_sub_140AD1CC3(u64, u64, u64, u64);
u64 F_140AF8910_sub_140AD1CC3(u64, u64, u64, u64);
extern u8 g_rip_14278EBD0;
u64 F_1402AA370_sub_140AD3160(u64, u64, u64, u64);
u64 F_140AF09D0_sub_140AD3160(u64, u64, u64, u64);
u64 F_140BE4480_sub_140AD3160(u64, u64, u64, u64);
u64 F_1409A5350_sub_140AD6410(u64, u64, u64, u64);
u64 F_140BDBBF0_sub_140AD6410(u64, u64, u64, u64);
u64 F_140AC7B40_sub_140AD6A80(u64, u64, u64, u64);
u64 F_140B68360_sub_140AD6A80(u64, u64, u64, u64);
u64 F_140B689F0_sub_140AD6A80(u64, u64, u64, u64);
u64 F_1402AA370_sub_140AD8330(u64, u64, u64, u64);
u64 F_140B97890_sub_140AD8330(u64, u64, u64, u64);
u64 F_1405B8080_sub_140AD9AB0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140AD9AB0(u64, u64, u64, u64);
u64 F_1405B87B0_sub_140AD9AB0(u64, u64, u64, u64);
extern u8 g_rip_14278D5B0;
u64 F_1405B8080_sub_140ADA7F0(u64, u64, u64, u64);
u64 F_1405B8120_sub_140ADA7F0(u64, u64, u64, u64);
u64 F_140A9C7B0_sub_140ADC570(u64, u64, u64, u64);
u64 F_140AF2C90_sub_140ADDF60(u64, u64, u64, u64);
u64 F_140B08460_sub_140ADDF60(u64, u64, u64, u64);
u64 F_140B08850_sub_140ADDF60(u64, u64, u64, u64);
u64 F_140B09A70_sub_140ADDF60(u64, u64, u64, u64);
extern u8 g_rip_14278DF30;
u64 F_140C4DCA0_sub_140ADF610(u64, u64, u64, u64);
u64 F_1402AA370_sub_140AE0710(u64, u64, u64, u64);
u64 F_1405B8120_sub_140AE0710(u64, u64, u64, u64);
u64 F_1402AA370_sub_140AE13E0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140AE13E0(u64, u64, u64, u64);
u64 F_1405B8080_sub_140AE3C00(u64, u64, u64, u64);
extern u8 g_rip_14278ECD0;
u64 F_140B874A0_sub_140AE6080(u64, u64, u64, u64);
u64 F_1405B8120_sub_140AE7730(u64, u64, u64, u64);
u64 F_140A5B660_sub_140AE8070(u64, u64, u64, u64);
u64 F_140BDC120_sub_140AE8070(u64, u64, u64, u64);
extern u8 g_rip_142C1E800;
extern u8 g_rip_142C1E801;
u64 F_14020ACA0_sub_140AEFED9(u64, u64, u64, u64);
u64 F_14020AD90_sub_140AEFED9(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140AEFED9(u64, u64, u64, u64);
extern u8 g_rip_142C1DF88;
extern u8 g_rip_142C1DF89;
u64 F_14020ACA0_sub_140AF3805(u64, u64, u64, u64);
u64 F_14020AD90_sub_140AF3805(u64, u64, u64, u64);
extern u8 g_rip_142C1EFD8;
extern u8 g_rip_142C1EFD9;
u64 F_14020ACA0_sub_140AF4BE8(u64, u64, u64, u64);
u64 F_140B61D30_sub_140AF4BE8(u64, u64, u64, u64);
u64 F_140AFA529_sub_140AFA538(u64, u64, u64, u64);
u64 F_140B68130_sub_140AFA538(u64, u64, u64, u64);

u64 sub_140AC0588(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xfULL)));
    zf = ((u8)((((u8)(rax)) | (0xfULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 8) = (u8)(((*(u8*)(rdi + 8)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x18));
    return rax;
}

u64 sub_140AC10A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rax) = (u8)((((u8)(*(u8*)(rax + rax)) << ((0ULL) & 7)) | ((u8)(*(u8*)(rax + rax)) >> ((8 - ((0ULL) & 7)) & 7))));
    *(u16*)(rdi + 0x4c0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x4d0));
    *(u16*)(rdi + 0x4d0) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140AC1510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140AC4CEC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return F_19EE0A46E_sub_140AC4CEC(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) - (0x8948987dULL) - (cf ? 1 : 0)));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rsi = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AC4DAF;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(rcx + 8);
    L_140AC4D30:;
    rax = (u64)(*(u16*)(rdi - 8));
    rdx = (u64)(rdi + 0x38);
    *(u16*)(rbx) = (u16)(rax);
    rcx = (u64)(rbx + 0x40);
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rbx + 0x10) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x2c));
    *(u16*)(rbx + 0x34) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rax = F_140B0BA60_sub_140AC4CEC(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi + 0x5598));
    rdi = (u64)(rdi + 0x55b0);
    *(u8*)(rbx + 0x55a0) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x10));
    *(u8*)(rbx + 0x55a8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi - 0xc));
    *(u16*)(rbx + 0x55ac) = (u16)((u32)(rax));
    rax = (u64)(rdi - 8);
    rbx = (u64)(((rbx) + (0x55b0ULL)));
    zf = ((u64)(((rbx) + (0x55b0ULL))) == 0); sf = ((u64)(((rbx) + (0x55b0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AC4D30;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_140AC4DAF:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC5AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(r8);
    rax = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AC5C14;
    *(u16*)(r11 + 0x18) = (u16)(rbx);
    rax = (u64)(((rax) - (r8)));
    zf = ((u64)(rax) == (u64)(r8)); cf = ((u64)(rax) < (u64)(r8)); sf = ((u64)(((rax) - (r8))) >> (63)) & 1; of = 0;
    *(u16*)(r11 - 0x10) = (u16)(rbp);
    rax = (u64)(((rax) - (4ULL)));
    zf = ((u64)(rax) == (u64)(4ULL)); cf = ((u64)(rax) < (u64)(4ULL)); sf = ((u64)(((rax) - (4ULL))) >> (63)) & 1; of = 0;
    *(u16*)(r11 - 0x18) = (u16)(rsi);
    rbp = (u64)(r8 + 4);
    *(u16*)(r11 - 0x20) = (u16)(rdi);
    *(u16*)(r11 - 0x28) = (u16)(r12);
    *(u16*)(r11 - 0x30) = (u16)(r13);
    r13 = (u64)(rcx + 0x10);
    *(u16*)(r11 - 0x38) = (u16)(r14);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    L_140AC5B30:;
    rdx = (u64)(rax + rbp);
    rsi = (u64)(u32)(2ULL);
    rax = (u64)(u32)(*(u16*)(rdx));
    rcx = (u64)(rbp + 0x1c);
    *(u16*)(r15) = (u16)((u32)(rax));
    rbx = (u64)(rbp + 0x2c);
    xmm[0] = (u64)(*(u16*)(r13 - 0xc));
    r14 = (u64)(rcx);
    *(u16*)(rbp) = (u16)(xmm[0]);
    r14 = (u64)(((r14) - (rdx)));
    zf = ((u64)(r14) == (u64)(rdx)); cf = ((u64)(r14) < (u64)(rdx)); sf = ((u64)(((r14) - (rdx))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(r13 - 4));
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    *(u16*)(rbp + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r13));
    *(u16*)(rbp + 0xc) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r13 + 8));
    r12 = (u64)(rdx + 0x20);
    *(u16*)(rbp + 0x14) = (u16)((u32)(rax));
    L_140AC5B80:;
    xmm[0] = (u64)(*(u16*)(r12 + rbx - 0x10));
    rdi = (u64)(r12 + rbx);
    *(u16*)(rbx - 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AC5BC3;
    { u16 _a = (u16)(*(u16*)(rdi + r14 - 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140AC5BB8;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C1FE28));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140AC5AE0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(0ULL);
    L_140AC5BB8:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140B636D0_sub_140AC5AE0(rcx, rdx, r8, r9);
    L_140AC5BC3:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AC5B80;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(((rbp) + (0x70ULL)));
    zf = ((u64)(((rbp) + (0x70ULL))) == 0); sf = ((u64)(((rbp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rbp)));
    zf = ((u64)(((rax) + (rbp))) == 0); sf = ((u64)(((rax) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (0x70ULL)));
    zf = ((u64)(((r15) + (0x70ULL))) == 0); sf = ((u64)(((r15) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(((r13) + (0x70ULL)));
    zf = ((u64)(((r13) + (0x70ULL))) == 0); sf = ((u64)(((r13) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsp + 0x68)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(*(u16*)(rsp + 0x60));
    if (!zf) goto L_140AC5B30;
    r14 = (u64)(*(u16*)(rsp + 0x20));
    r13 = (u64)(*(u16*)(rsp + 0x28));
    r12 = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    L_140AC5C14:;
    rax = (u64)(r15);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC5EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rdi + 0x18) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rdi + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_140AC6429(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(rax + 0x44);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    rdi = (u64)(rcx + 0x44);
    *(u16*)(rsp + 0x58) = (u16)(r15);
    rbp = (u64)(((rbp) - (0x44ULL)));
    zf = ((u64)(rbp) == (u64)(0x44ULL)); cf = ((u64)(rbp) < (u64)(0x44ULL)); sf = ((u64)(((rbp) - (0x44ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rbx + rbp));
    r14 = (u64)(rbx - 0xc);
    *(u16*)(rsi) = (u16)(rax);
    r15 = (u64)(rdi - 0xc);
    rax = (u64)(u32)(*(u8*)(rdi - 0x3c));
    *(u8*)(rbx - 0x3c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x3b));
    *(u8*)(rbx - 0x3b) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x3a));
    *(u8*)(rbx - 0x3a) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x39));
    *(u8*)(rbx - 0x39) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x38));
    *(u8*)(rbx - 0x38) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x37));
    *(u8*)(rbx - 0x37) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x36));
    *(u8*)(rbx - 0x36) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x35));
    *(u8*)(rbx - 0x35) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi - 0x34));
    *(u8*)(rbx - 0x34) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rdi - 0x2c));
    *(u16*)(rbx - 0x2c) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi - 0x1c));
    *(u16*)(rbx - 0x1c) = (u16)(xmm[0]);
    { u64 _a = (u64)(r15), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AC64BF;
    rcx = (u64)(r14);
    rax = F_1423635C0_sub_140AC6429(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi));
    rax = (u64)(*(u16*)(r15));
    rcx = (u64)(u32)(*(u16*)(rdi - 4));
    *(u16*)(r14) = (u16)(rax);
    *(u8*)(rbx) = (u8)((u8)(rdx));
    *(u16*)(rbx - 4) = (u16)((u32)(rcx));
    *(u8*)(rdi) = (u8)(0ULL);
    L_140AC64BF:;
    rax = (u64)(*(u16*)(rdi + 4));
    rsi = (u64)(((rsi) + (0x70ULL)));
    zf = ((u64)(((rsi) + (0x70ULL))) == 0); sf = ((u64)(((rsi) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 4) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0xc));
    *(u16*)(rbx + 0xc) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x14));
    *(u16*)(rbx + 0x14) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x1c));
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x24));
    return rax;
}

u64 sub_140AC7840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx - 0x80) = (u16)(((*(u16*)(rdx - 0x80)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rdx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    return rax;
}

u64 sub_140AC8F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14278D410));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x30) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rbx = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278D410));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rcx + 0x20);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(r9);
    rax = F_1402AA370_sub_140AC8F10(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140AC8F10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AC8FF8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsi + 0x30) = (u16)(xmm[1]);
    *(u16*)(rsi + 0x40) = (u16)(xmm[2]);
    *(u16*)(rsi + 0x50) = (u16)(xmm[3]);
    return rax;
}

u64 sub_140AC9170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14278E450));
    *(u16*)(rsp) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140ACA273(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x41) = (u8)(((*(u8*)(rcx + rcx*4 + 0x41)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x41)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x41)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 + 0x49) = (u8)(((*(u8*)(rcx + rcx*4 + 0x49)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x49)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x49)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0xfULL)));
    zf = ((u8)((((u8)(rax)) ^ (0xfULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 0x50) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx + 0x54) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    *(u16*)(rcx + 0x58) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_140ACAAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14278D410));
    *(u16*)(rsp) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x30) = (u16)((u32)(rdx));
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140ACB8E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rbx = (u64)(r9);
    rax = (u64)((u64)(&g_rip_14278E350));
    *(u16*)(rcx + 8) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C493E0_sub_140ACB8E0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140ACB8E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1405B81C0_sub_140ACB8E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rdi + 0x30);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rdi + 0x28) = (u16)(rax);
    rdx = (u64)(rbx);
    rax = F_140C49850_sub_140ACB8E0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    rax = F_1405B8120_sub_140ACB8E0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0xac) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_140ACB8E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0xa8) = (u8)((u8)(rax));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ACB9FF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x41) = (u8)(((*(u8*)(rcx + rcx*4 + 0x41)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x41)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x41)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x44ULL)));
    zf = ((u8)((((u8)(rax)) & (0x44ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x28) = (u16)((u32)(rcx));
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx + 0x48) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    *(u16*)(rcx + 0x50) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x30) = (u16)(xmm[0]);
    return rax;
    return rax;
}

u64 sub_140ACC470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14278DBF0));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(r9);
    rdi = (u64)(r8);
    rbx = (u64)(rdx);
    rax = F_140C493E0_sub_140ACC470(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(rbx + 0x18);
    *(u16*)(rsi + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(rsi + 0x38);
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    *(u16*)(rsi + 0x24) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rsi + 0x28) = (u16)(xmm[0]);
    rax = F_140A9C7B0_sub_140ACC470(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rsi);
    *(u16*)(rsi + 0xb8) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 0xb0) = (u16)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ACC8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((i32)(*(u16*)(rax)) >> (0x48ULL & 0x3F)));
    zf = ((u16)(((i32)(*(u16*)(rax)) >> (0x48ULL & 0x3F))) == 0); sf = ((u16)(((i32)(*(u16*)(rax)) >> (0x48ULL & 0x3F))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rax = F_140C493E0_sub_140ACC8F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(rbx + 0x18);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(rdi + 0x38);
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rdi + 0x28) = (u16)(xmm[0]);
    rax = F_140A9C7B0_sub_140ACC8F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)((((u32)(rbx)) + (*(u16*)(rcx + 0x5c49c0c7))));
    zf = ((u32)((((u32)(rbx)) + (*(u16*)(rcx + 0x5c49c0c7)))) == 0); sf = ((u32)((((u32)(rbx)) + (*(u16*)(rcx + 0x5c49c0c7)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(0x1aULL);
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rdi = (u64)(r9);
    rax = (u64)((u64)(&g_rip_14278E330));
    *(u16*)(rcx + 8) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140C493E0_sub_140ACC8F0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rcx = (u64)(rdi);
    rax = F_1405B8120_sub_140ACC8F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rax = F_1405B8120_sub_140ACC8F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rbx + 0x28);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x24) = (u16)((u32)(rax));
    rax = F_1402AA370_sub_140ACC8F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x38);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rdi);
    rax = F_140C49850_sub_140ACC8F0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ACFAB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_14278D490));
    rdx = (u64)(rcx + 0x20);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(r9);
    *(u16*)(rcx + 0x30) = (u16)(rsi);
    *(u16*)(rcx + 0x38) = (u16)(rsi);
    *(u16*)(rcx + 0x40) = (u16)((u16)(rsi));
    *(u16*)(rcx + 0x44) = (u16)((u32)(rsi));
    rcx = (u64)(r9);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rdx) = (u16)(xmm[0]);
    rax = F_1402AA370_sub_140ACFAB0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rcx = (u64)(rbx);
    rax = F_1405B81C0_sub_140ACFAB0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140ACFAB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140ACFAB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x3c) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x60) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140ACFAB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbx);
    *(u8*)(rdi + 0x40) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140ACFAB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x44) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x60) = (u8)((u8)(rsi));
    rax = F_1405B8080_sub_140ACFAB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_140ACFBD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x40) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x44) = (u16)((u32)(rdx));
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rcx - 0x72b71978) = (u16)(((*(u16*)(rcx - 0x72b71978)) << ((u8)(rcx))));
    zf = ((u16)(((*(u16*)(rcx - 0x72b71978)) << ((u8)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx - 0x72b71978)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1cbd769ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1cbd769ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1cbd769ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdx));
    rax = (u64)(u32)(*(u8*)(rsp + 0x28));
    *(u8*)(rcx + 0x39) = (u8)((u8)(rax));
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x30) = (u16)(r8);
    *(u8*)(rcx + 0x38) = (u8)((u8)(r9));
    return rax;
    return rax;
}

u64 sub_140AD0310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14278DA50));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((u8)(r8));
    rdi = (u64)(rdx);
    rax = F_140B85CC0_sub_140AD0310(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi));
    rdx = (u64)(rdi + 0x28);
    *(u16*)(rsi + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(rsi + 0x48);
    rax = (u64)(u32)(*(u8*)(rdi + 4));
    *(u8*)(rsi + 0x24) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(rsi + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xc));
    *(u16*)(rsi + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rsi + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rsi + 0x38) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x20));
    *(u16*)(rsi + 0x40) = (u16)((u32)(rax));
    rax = F_140B01130_sub_140AD0310(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x60) = (u16)((u32)(rax));
    rax = (u64)(rsi);
    xmm[0] = (u64)(*(u16*)(rdi + 0x44));
    *(u16*)(rsi + 0x64) = (u16)(xmm[0]);
    *(u8*)(rsi + 0x78) = (u8)((u8)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD1CC3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi) = (u8)(((*(u8*)(rsi)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(r15 + 0x30) = (u16)(xmm[1]);
    L_140AD1CD0:;
    rax = (u64)(u32)(*(u8*)(r14));
    r14 = (u64)(r14 + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AD1CF0;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AD1CD0;
    *(u8*)(rcx) = (u8)((u8)(rdx));
    L_140AD1CF0:;
    rbx = (u64)(*(u16*)(rsp + 0x1b0));
    rcx = (u64)(r15 + 0x178);
    rdx = (u64)(rbx);
    rax = F_140AF8570_sub_140AD1CC3(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x18);
    rcx = (u64)(r15 + 0x190);
    rax = F_140AF8740_sub_140AD1CC3(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x30);
    rcx = (u64)(r15 + 0x1a8);
    rax = F_140AF8910_sub_140AD1CC3(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x1b8));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(2ULL);
    r8 = (u64)(u32)((u32)(rdx));
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    return rax;
}

u64 sub_140AD3160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u16*)(rbx) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rdx));
    rdx = (u64)(r8 + 0x10);
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r8));
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 4));
    *(u16*)(rbx + 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(r8 + 8));
    *(u8*)(rbx + 0x38) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r8 + 9));
    *(u8*)(rbx + 0x39) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r8 + 0xa));
    *(u8*)(rbx + 0x3a) = (u8)((u8)(rax));
    rax = F_140AF09D0_sub_140AD3160(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rdx + rcx*8 - 0x62)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(u32)(r10);
    rdx = (u64)(u32)(((i32)((u32)(rsi)) * (i32)(0x5fULL)));
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rdi = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278EBD0));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rcx + 0x20);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u16*)(rcx + 0x40) = (u16)(rax);
    *(u16*)(rcx + 0x48) = (u16)(rax);
    *(u16*)(rcx + 0x50) = (u16)(rax);
    rcx = (u64)(r9);
    rax = F_1402AA370_sub_140AD3160(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x30);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rdi);
    rax = F_140BE4480_sub_140AD3160(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14278EBD0));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x40) = (u16)(rdx);
    *(u16*)(rcx + 0x48) = (u16)(rdx);
    *(u16*)(rcx + 0x50) = (u16)(rdx);
    return rax;
    return rax;
}

u64 sub_140AD3EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r10) = (u16)(rax);
    rax = (u64)(r10 + 0x28);
    *(u16*)(r10 + 0x30) = (u16)(rcx);
    *(u16*)(r10 + 0x38) = (u16)(rcx);
    *(u16*)(r10 + 0x40) = (u16)(rcx);
    *(u16*)(r10 + 0x20) = (u16)(rax);
    *(u16*)(r10 + 0x18) = (u16)((u32)(rcx));
    *(u16*)(rax) = (u16)((u32)(rdx));
    *(u16*)(rax + 4) = (u16)((u32)(r8));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    xmm[0] = (u64)(*(u16*)(r9));
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r9 + 8));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(*(u16*)(rsp + 0x28));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rcx + 0x14) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rax + 8));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r10 + 0x20));
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140AD4EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 8) = (u16)(((*(u16*)(rcx + 8)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(u32)(*(u16*)(r9 + 8));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(*(u16*)(rsp + 0x28));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rcx + 0x14) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rax + 8));
    *(u16*)(rcx + 0x1c) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(*(u16*)(rsp + 0x40));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rcx + 0x28) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rax + 8));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rcx + 0x30) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(u32)(*(u16*)(rsp + 0x48));
    *(u16*)(rcx + 0x34) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r10 + 0x20));
    *(u16*)(rax + 0x38) = (u16)(xmm[0]);
    rax = (u64)(r10);
    return rax;
    return rax;
}

u64 sub_140AD62A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)((u64)(&g_rip_14278D490));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 0x28) = (u16)(xmm[3]);
    *(u16*)(rcx + 0x2c) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u8*)(rcx + 0x20) = (u8)((u8)(rdx));
    *(u16*)(rcx + 0x24) = (u16)((u32)(r8));
    xmm[1] = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 0x40) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    return rax;
    return rax;
}

u64 sub_140AD6410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r8) = (u8)(((*(u8*)(r8)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + rcx*4 - 0xf) = (u16)(((*(u16*)(rbx + rcx*4 - 0xf)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbx + rcx*4 - 0xf)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbx + rcx*4 - 0xf)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(r9);
    rsi = (u64)(u32)((u32)(r8));
    rbx = (u64)(rdx);
    rax = F_140BDBBF0_sub_140AD6410(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx));
    rdx = (u64)(rbp);
    *(u16*)(r14 + 0x30) = (u16)((u32)(rsi));
    rcx = (u64)(r14 + 0x38);
    *(u16*)(r14 + 0x20) = (u16)(xmm[0]);
    rax = F_1409A5350_sub_140AD6410(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x18));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(r14 + 0x50) = (u16)((u32)(rax));
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD6A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140AD6A80:;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rcx + rbx) = (u16)(rax);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AD6A80;
    *(u16*)(r12 + 0x20) = (u16)(r14);
    rdx = (u64)(rsi + 0x100);
    rax = (u64)(u32)(*(u8*)(rsi + 0xf0));
    rcx = (u64)(rdi + 0x100);
    *(u8*)(r12 + 0x30) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xf8));
    *(u16*)(rdi + 0xf8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0xfc));
    *(u16*)(rdi + 0xfc) = (u16)((u32)(rax));
    rax = F_140AC7B40_sub_140AD6A80(rcx, rdx, r8, r9);
    r15 = (u64)(rdi + 0x118);
    *(u16*)(r15) = (u16)(r13);
    rcx = (u64)(r15);
    *(u16*)(r15 + 8) = (u16)(r13);
    *(u16*)(r15 + 0x10) = (u16)(r13);
    r14 = (u64)(*(u16*)(rsi + 0x120));
    rbx = (u64)(*(u16*)(rsi + 0x118));
    r14 = (u64)(((r14) << (3ULL)));
    zf = ((u64)(((r14) << (3ULL))) == 0); sf = ((u64)(((r14) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(rbx + r14);
    r14 = (u64)(((long long)(r14) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r14) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r14) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r14);
    rax = F_140B68360_sub_140AD6A80(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    *(u16*)(r15) = (u16)(rax);
    rax = (u64)(r14);
    r12 = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x10) = (u16)(rax);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AD6B40;
    rcx = (u64)(((rcx) - (rbx)));
    zf = ((u64)(rcx) == (u64)(rbx)); cf = ((u64)(rcx) < (u64)(rbx)); sf = ((u64)(((rcx) - (rbx))) >> (63)) & 1; of = 0;
    L_140AD6B30:;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rcx + rbx) = (u16)(rax);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AD6B30;
    L_140AD6B40:;
    *(u16*)(r15 + 8) = (u16)(r14);
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    r15 = (u64)(rdi + 0x130);
    *(u16*)(r15) = (u16)(r13);
    *(u16*)(r15 + 8) = (u16)(r13);
    *(u16*)(r15 + 0x10) = (u16)(r13);
    rcx = (u64)(*(u16*)(rsi + 0x138));
    rbx = (u64)(*(u16*)(rsi + 0x130));
    rdx = (u64)(rcx + rcx*2);
    rcx = (u64)(r15);
    rdx = (u64)(rdx*4);
    rbp = (u64)(rdx + rbx);
    rax = (u64)((long long)rax * (long long)(rdx)); rdx = 0;
    r14 = (u64)(rdx);
    r14 = (u64)(((long long)(r14) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r14) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r14) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r14);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (rax)));
    zf = ((u64)(((r14) + (rax))) == 0); sf = ((u64)(((r14) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r14);
    rax = F_140B689F0_sub_140AD6A80(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    *(u16*)(r15) = (u16)(rax);
    rcx = (u64)(((rcx) & (r12)));
    zf = ((u64)(((rcx) & (r12))) == 0); sf = ((u64)(((rcx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    *(u16*)(r15 + 0x10) = (u16)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AD6BDB;
    r8 = (u64)(((r8) - (rbx)));
    zf = ((u64)(r8) == (u64)(rbx)); cf = ((u64)(r8) < (u64)(rbx)); sf = ((u64)(((r8) - (rbx))) >> (63)) & 1; of = 0;
    L_140AD6BC0:;
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(r8 + rbx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(r8 + rbx + 8) = (u16)((u32)(rax));
    rbx = (u64)(((rbx) + (0xcULL)));
    zf = ((u64)(((rbx) + (0xcULL))) == 0); sf = ((u64)(((rbx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AD6BC0;
    L_140AD6BDB:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rbp = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(r15 + 8) = (u16)(r14);
    rax = (u64)(u32)(*(u8*)(rsi + 0x148));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    *(u8*)(rdi + 0x148) = (u8)((u8)(rax));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD82E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    return rax;
    return rax;
}

u64 sub_140AD8330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(r9);
    *(u16*)(rdx) = (u16)(xmm[0]);
    rax = F_1402AA370_sub_140AD8330(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x30);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(rdi);
    rax = F_140B97890_sub_140AD8330(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AD9680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x9c) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0xa0) = (u16)(xmm[0]);
    *(u8*)(rcx + 0x20) = (u8)((u8)(rdx));
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140AD9AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x30) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140AD9AB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x34) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140AD9AB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x38) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x30) = (u16)((u32)(rbx));
    rax = F_1405B8120_sub_140AD9AB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsi + 0x7c) = (u16)((u32)(rax));
    *(u8*)(rbp + 0x30) = (u8)((u8)(rbx));
    rax = F_1405B8080_sub_140AD9AB0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp + 0x30));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(rdi);
    rbx = (u64)(u32)((((u32)(rbx)) << (6ULL)));
    zf = ((u32)((((u32)(rbx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x10) = (u8)(0ULL);
    rax = F_1405B8080_sub_140AD9AB0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x10));
    rdx = (u64)(rbp + 0x30);
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rbp + 0x30) = (u8)(0ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (6ULL)));
    zf = ((u8)((((u8)(rcx)) << (6ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFFFULL) | (u16)((((u16)(rbx)) | ((u16)(rax))));
    zf = ((u16)((((u16)(rbx)) | ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rbx)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x24) = (u16)((u16)(rbx));
    rbx = (u64)(u32)((u8)(rcx));
    rcx = (u64)(rdi);
    rbx = (u64)(u32)((((u32)(rbx)) >> (6ULL)));
    zf = ((u32)((((u32)(rbx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1405B8080_sub_140AD9AB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) << (4ULL)));
    zf = ((u32)((((u32)(rbx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi + 0x3c);
    r8 = (u64)(u32)((u32)(rax));
    rcx = (u64)(rdi);
    *(u16*)(rdx) = (u16)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405B87B0_sub_140AD9AB0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    *(u8*)(rbx + rsi + 0x3c) = (u8)(0ULL);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140ADA7F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rbx = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278D5B0));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(r9);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rax = F_1405B8120_sub_140ADA7F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_140ADA7F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    rax = (u64)(rdi);
    return rax;
}

u64 sub_140ADBE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u16*)(rcx + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x38));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    *(u8*)(rcx + 0x40) = (u8)((u8)(rax));
    rax = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 0x3c) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x30) = (u16)((u32)(r8));
    *(u8*)(rcx + 0x34) = (u8)((u8)(r9));
    return rax;
    return rax;
}

u64 sub_140ADC108(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r14 + 0x3c) = (u16)(0ULL);
    rdx = (u64)(rsi + 0x10);
    *(u8*)(r14 + 0x3e) = (u8)(0ULL);
    rcx = (u64)(r14 + 0x40);
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(r14 + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(r14 + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    *(u16*)(r14 + 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    return rax;
}

u64 sub_140ADC570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    *(u8*)(rcx - 0x3a) = (u8)(((*(u8*)(rcx - 0x3a)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rcx - 0x73) = (u8)(((*(u8*)(rcx - 0x73)) + ((u8)(r9))));
    zf = ((u8)(((*(u8*)(rcx - 0x73)) + ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x73)) + ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r8);
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(r15 + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi));
    *(u16*)(r15 + 0x30) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(r14));
    *(u16*)(r15 + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    *(u16*)(r15 + 0x44) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 8));
    *(u16*)(r15 + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(r14 + 0xc));
    *(u8*)(r15 + 0x4c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r14 + 0xd));
    *(u8*)(r15 + 0x4d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r14 + 0xe));
    *(u8*)(r15 + 0x4e) = (u8)((u8)(rax));
    rax = F_140A9C7B0_sub_140ADC570(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_140ADDCA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x18) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rax + 8));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(r9);
    return rax;
    return rax;
}

u64 sub_140ADDD70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(r8));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(r9 + 8));
    xmm[0] = (u64)(*(u16*)(r9));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x48) = (u16)((u32)(rax));
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_140ADDF60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x44486) = (u8)(((*(u8*)(rcx + 0x44486)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x44486)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x44486)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u8)(rcx)); rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rax + 4)); *(u8*)(rax + 4) = (u8)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x448) = (u16)((u32)(rax));
    rax = F_140B08460_sub_140ADDF60(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x468);
    rcx = (u64)(rsi + 0x468);
    rax = F_140B09A70_sub_140ADDF60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(r14 + 0x480));
    rdx = (u64)(r14 + 0x490);
    *(u8*)(rsi + 0x480) = (u8)((u8)(rax));
    rcx = (u64)(rsi + 0x490);
    rax = (u64)(u32)(*(u16*)(r14 + 0x484));
    *(u16*)(rsi + 0x484) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0x488));
    *(u16*)(rsi + 0x488) = (u16)((u32)(rax));
    rax = F_140AF2C90_sub_140ADDF60(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x4a8);
    rcx = (u64)(rsi + 0x4a8);
    rax = F_140B08850_sub_140ADDF60(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(r14 + 0x4c0));
    rdx = (u64)(r14 + 0x548);
    rcx = (u64)(rsi + 0x548);
    *(u16*)(rsi + 0x4c0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r14 + 0x4d0));
    *(u16*)(rsi + 0x4d0) = (u16)(xmm[1]);
    return rax;
}

u64 sub_140ADF100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    rdi = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0xd233dbeaULL)));
    rax = (u64)((u64)(&g_rip_14278DF30));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x20) = (u16)(rdx);
    *(u16*)(rcx + 0x28) = (u16)(rdx);
    *(u16*)(rcx + 0x30) = (u16)(rdx);
    return rax;
    return rax;
}

u64 sub_140ADF610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + rcx*4 - 0xf) = (u16)(((*(u16*)(rbx + rcx*4 - 0xf)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbx + rcx*4 - 0xf)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbx + rcx*4 - 0xf)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(r8);
    rbx = (u64)(rdx);
    rax = F_140C4DCA0_sub_140ADF610(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(r14 + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    xmm[1] = (u64)(*(u16*)(rdi));
    xmm[2] = (u64)(*(u16*)(rdi + 0x10));
    xmm[0] = (u64)(*(u16*)(rdi + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(r14 + 0x30) = (u16)(xmm[1]);
    *(u16*)(r14 + 0x40) = (u16)(xmm[2]);
    *(u16*)(r14 + 0x50) = (u16)(xmm[0]);
    *(u16*)(r14 + 0x58) = (u16)((u32)(rax));
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AE0710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    rax = F_1402AA370_sub_140AE0710(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x38);
    rcx = (u64)(rbx);
    rax = F_1402AA370_sub_140AE0710(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_1405B8120_sub_140AE0710(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x48) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140AE0710(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x4c) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140AE0710(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x50) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rsi));
    rax = F_1405B8120_sub_140AE0710(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_140AE13E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rsi = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278D410));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(rcx + 0x20) = (u8)(0x22ULL);
    *(u8*)(rsp + 0x60) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x28) = (u16)(xmm[0]);
    rcx = (u64)(r9);
    rax = F_1405B8080_sub_140AE13E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(rdi + 0x28);
    rcx = (u64)(rsi);
    *(u8*)(rdi + 0x20) = (u8)((u8)(rax));
    rax = F_1402AA370_sub_140AE13E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AE1460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rcx + 0x20) = (u8)(0x22ULL);
    rax = (u64)((u64)(&g_rip_14278D410));
    *(u16*)(rsp) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdx));
    return rax;
}

u64 sub_140AE1C18(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1cab7f3ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1cab7f3ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1cab7f3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rsp) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x28) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140AE3449(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1caa442ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1caa442ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1caa442ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    *(u16*)(rcx) = (u16)(rax);
    r10 = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(rdx));
    rdx = (u64)(u32)(2ULL);
    rax = (u64)(rsp);
    r9 = (u64)(u32)((u32)(rdx));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    L_140AE3470:;
    rax = (u64)(rax + 0x80);
    xmm[0] = (u64)(*(u16*)(r8));
    xmm[1] = (u64)(*(u16*)(r8 + 0x10));
    r8 = (u64)(r8 + 0x80);
    *(u16*)(rax - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8 - 0x60));
    *(u16*)(rax - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r8 - 0x50));
    *(u16*)(rax - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8 - 0x40));
    *(u16*)(rax - 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r8 - 0x30));
    *(u16*)(rax - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8 - 0x20));
    *(u16*)(rax - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r8 - 0x10));
    *(u16*)(rax - 0x20) = (u16)(xmm[0]);
    *(u16*)(rax - 0x10) = (u16)(xmm[1]);
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AE3470;
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp);
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    return rax;
}

u64 sub_140AE3C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x20) = (u8)((u8)(rdx));
    *(u8*)(rcx + 0x21) = (u8)((u8)(r8));
    xmm[0] = (u64)(*(u16*)(r9));
    *(u16*)(rcx + 0x28) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax));
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x38) = (u16)(xmm[1]);
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rdi = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278D490));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(r9);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rax = F_1405B8080_sub_140AE3C00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_140AE4641(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8));
    xmm[2] = (u64)(*(u16*)(r8 + 0x10));
    xmm[3] = (u64)(*(u16*)(r8 + 0x20));
    return rax;
}

u64 sub_140AE6080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14278ECD0));
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    rbx = (u64)(rcx + 0x20);
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(rcx);
    rdi = (u64)(rdx);
    rcx = (u64)(rbx);
    rax = F_140B874A0_sub_140AE6080(rcx, rdx, r8, r9);
    rax = (u64)(rdi + 0x4f);
    rdx = (u64)(rbx + 0x4f);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140AE60F3;
    { u64 _a = (u64)(rdx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140AE60F3;
    r8 = (u64)(rdi);
    rcx = (u64)(rbx);
    r8 = (u64)(((r8) - (rbx)));
    zf = ((u64)(r8) == (u64)(rbx)); cf = ((u64)(r8) < (u64)(rbx)); sf = ((u64)(((r8) - (rbx))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0x50ULL);
    L_140AE60E0:;
    rax = (u64)(u32)(*(u8*)(r8 + rcx));
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AE60E0;
    goto L_140AE6119;
    L_140AE60F3:;
    xmm[0] = (u64)(*(u16*)(rdi));
    xmm[1] = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rbx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdi + 0x40));
    *(u16*)(rbx + 0x30) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x40) = (u16)(xmm[0]);
    L_140AE6119:;
    rax = (u64)(*(u16*)(rdi + 0x50));
    return rax;
}

u64 sub_140AE6480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx - 0x77d7dbbc) = (u16)(((*(u16*)(rbx - 0x77d7dbbc)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbx - 0x77d7dbbc)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbx - 0x77d7dbbc)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rcx + 0xf) = (u8)(((*(u8*)(rcx + 0xf)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0xf)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xf)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x3c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x38));
    *(u16*)(rcx + 0x28) = (u16)(xmm[0]);
    *(u8*)(rcx + 0x44) = (u8)((u8)(rax));
    rax = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x38) = (u16)((u32)(r9));
    return rax;
    return rax;
}

u64 sub_140AE7730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rbx = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rdx);
    rax = (u64)((u64)(&g_rip_14278D230));
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rcx = (u64)(r9);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rax = F_1405B8120_sub_140AE7730(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rax = F_1405B8120_sub_140AE7730(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x24) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    rax = F_1405B8120_sub_140AE7730(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_140AE8070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rax = F_140BDC120_sub_140AE8070(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x20) = (u16)((u32)(rbx));
    rdx = (u64)(rsi + 0x18);
    xmm[0] = (u64)(*(u16*)(rsi));
    rcx = (u64)(r14 + 0x40);
    *(u16*)(r14 + 0x28) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi + 0x10));
    *(u16*)(r14 + 0x38) = (u16)((u32)(rax));
    rax = F_140A5B660_sub_140AE8070(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(r14 + 0x58) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsi + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(r14 + 0x60) = (u16)(rax);
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AEA5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rdx)); rdx = (u64)(u32)(*(u16*)(rax - 0xe000000)); *(u16*)(rax - 0xe000000) = (u16)(_xt); }
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(r15 + 0xa0) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rax + 0x18));
    *(u16*)(r15 + 0xa8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x70));
    xmm[0] = (u64)(*(u16*)(rax));
    return rax;
}

u64 sub_140AEFED9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi));
    rbx = (u64)(rax*8);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140AEFED9(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    r8 = (u64)(rbx + rdi);
    r10 = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(r10 + r10*4);
    r9 = (u64)(rdx + rax*8);
    rax = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rax + rax*4);
    rax = (u64)(rdx + rcx*8);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AEFF3D;
    L_140AEFF10:;
    xmm[0] = (u64)(*(u16*)(rax));
    r8 = (u64)(r8 + 0x28);
    *(u16*)(r8 - 0x28) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(r8 - 0x18) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    rax = (u64)(((rax) + (0x28ULL)));
    zf = ((u64)(((rax) + (0x28ULL))) == 0); sf = ((u64)(((rax) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 8) = (u16)(xmm[0]);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AEFF10;
    r10 = (u64)(*(u16*)(r14 + 8));
    L_140AEFF3D:;
    *(u16*)(rsi + 8) = (u16)(r10);
    goto L_140AF001F;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140AEFF6A;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(rdi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1E800));
    rax = F_14020AD90_sub_140AEFED9(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rdi);
    rdx = (u64)(*(u16*)(r14 + 8));
    L_140AEFF6A:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1E800));
    rcx = (u64)((u64)(&g_rip_142C1E801));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AEFF98;
    L_140AEFF82:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140AEFF82;
    L_140AEFF98:;
    rcx = (u64)(rdx + rdx*4);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1E800));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140AEFED9(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    r11 = (u64)(rax);
    r10 = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(r10 + r10*4);
    r9 = (u64)(rdx + rcx*8);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AF000D;
    L_140AEFFE0:;
    xmm[0] = (u64)(*(u16*)(rdx));
    r8 = (u64)(r8 + 0x28);
    *(u16*)(r8 - 0x28) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(r8 - 0x18) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    rdx = (u64)(((rdx) + (0x28ULL)));
    zf = ((u64)(((rdx) + (0x28ULL))) == 0); sf = ((u64)(((rdx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 8) = (u16)(xmm[0]);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AEFFE0;
    r10 = (u64)(*(u16*)(r14 + 8));
    L_140AF000D:;
    *(u16*)(rsi + 8) = (u16)(r10);
    rax = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r11);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    L_140AF001F:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_140AF0210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140AF0210:;
    xmm[0] = (u64)(*(u16*)(rdx));
    r8 = (u64)(r8 + 0x18);
    *(u16*)(r8 - 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    rdx = (u64)(((rdx) + (0x18ULL)));
    zf = ((u64)(((rdx) + (0x18ULL))) == 0); sf = ((u64)(((rdx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 8) = (u16)(xmm[1]);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AF0210;
    r10 = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(r10);
    rax = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r11);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140AF3805(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rdx + rcx*4);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AF3831;
    L_140AF3810:;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(r8) = (u16)(xmm[0]);
    r8 = (u64)(r8 + 0xc);
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 4) = (u16)((u32)(rcx));
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AF3810;
    r10 = (u64)(*(u16*)(r14 + 8));
    L_140AF3831:;
    *(u16*)(rsi + 8) = (u16)(r10);
    goto L_140AF3913;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140AF385E;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(rdi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C1DF88));
    rax = F_14020AD90_sub_140AF3805(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rdi);
    rdx = (u64)(*(u16*)(r14 + 8));
    L_140AF385E:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1DF88));
    rcx = (u64)((u64)(&g_rip_142C1DF89));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AF3896;
    L_140AF3880:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140AF3880;
    L_140AF3896:;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1DF88));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140AF3805(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    r11 = (u64)(rax);
    r10 = (u64)(*(u16*)(r14 + 8));
    r8 = (u64)(rax);
    rcx = (u64)(r10 + r10*2);
    r9 = (u64)(rdx + rcx*4);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AF3901;
    L_140AF38E0:;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(r8) = (u16)(xmm[0]);
    r8 = (u64)(r8 + 0xc);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rdx = (u64)(((rdx) + (0xcULL)));
    zf = ((u64)(((rdx) + (0xcULL))) == 0); sf = ((u64)(((rdx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AF38E0;
    r10 = (u64)(*(u16*)(r14 + 8));
    L_140AF3901:;
    *(u16*)(rsi + 8) = (u16)(r10);
    rax = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r11);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    L_140AF3913:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140AF4BE8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + rcx*4 + 0x74) = (u16)(((*(u16*)(rcx + rcx*4 + 0x74)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r15 + 0x10));
    r12 = (u64)(rdx);
    r12 = (u64)(((long long)(r12) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(r12) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r12) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r12);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) + (rax)));
    zf = ((u64)(((r12) + (rax))) == 0); sf = ((u64)(((r12) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r12), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140AF4C13;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140AF4C77;
    L_140AF4C13:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1EFD8));
    rcx = (u64)((u64)(&g_rip_142C1EFD9));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AF4C46;
    L_140AF4C30:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140AF4C30;
    L_140AF4C46:;
    rcx = (u64)(((long long)(r12) * (long long)(0x460ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)((u64)(&g_rip_142C1EFD8));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140AF4BE8(rcx, rdx, r8, r9);
    *(u16*)(r15) = (u16)(rax);
    rax = (u64)(r12);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x10) = (u16)(rax);
    L_140AF4C77:;
    r14 = (u64)(*(u16*)(r15));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AF4D73;
    rsi = (u64)(rbx + 0x45);
    rbx = (u64)(r14 + 0x458);
    L_140AF4C90:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140AF4D51;
    rax = (u64)(u32)(*(u16*)(rsi - 0x45));
    rcx = (u64)(rbx - 0x413);
    *(u16*)(r14) = (u16)((u32)(rax));
    rdx = (u64)(u32)(8ULL);
    xmm[0] = (u64)(*(u16*)(rsi - 0x41));
    *(u16*)(rbx - 0x454) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi - 0x31));
    *(u16*)(rbx - 0x444) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi - 0x21));
    *(u16*)(rbx - 0x434) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi - 0x11));
    *(u16*)(rbx - 0x424) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u8*)(rsi - 1));
    *(u8*)(rbx - 0x414) = (u8)((u8)(rax));
    rax = (u64)(rsi);
    L_140AF4CE4:;
    rcx = (u64)(rcx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(rax + 0x80);
    *(u16*)(rcx - 0x80) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x70));
    *(u16*)(rcx - 0x70) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rcx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x50));
    *(u16*)(rcx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x40));
    *(u16*)(rcx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x30));
    *(u16*)(rcx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax - 0x20));
    *(u16*)(rcx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax - 0x10));
    *(u16*)(rcx - 0x10) = (u16)(xmm[1]);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140AF4CE4;
    rcx = (u64)(rbx - 0x10);
    *(u16*)(rbx - 8) = (u16)(rbp);
    rdx = (u64)(rsi + 0x403);
    *(u16*)(rcx) = (u16)(rbp);
    *(u16*)(rbx) = (u16)(rbp);
    rax = F_140B61D30_sub_140AF4BE8(rcx, rdx, r8, r9);
    L_140AF4D51:;
    rsi = (u64)(((rsi) + (0x460ULL)));
    zf = ((u64)(((rsi) + (0x460ULL))) == 0); sf = ((u64)(((rsi) + (0x460ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (0x460ULL)));
    zf = ((u64)(((r14) + (0x460ULL))) == 0); sf = ((u64)(((r14) + (0x460ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x460ULL)));
    zf = ((u64)(((rbx) + (0x460ULL))) == 0); sf = ((u64)(((rbx) + (0x460ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi - 0x45);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AF4C90;
    L_140AF4D73:;
    r14 = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(r15);
    rdi = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_140AFA538(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsi + 8) = (u16)(rdi);
    rax = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rbx));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rcx = (u64)(rax + rax*2);
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    rcx = (u64)(rcx*8);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdi = (u64)(rcx + rbx);
    rcx = (u64)(*(u16*)(rsi + 0x10));
    rbp = (u64)(rdx);
    rbp = (u64)(((long long)(rbp) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140AFA590;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140AFA5A8;
    L_140AFA590:;
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_140B68130_sub_140AFA538(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(rbp);
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    L_140AFA5A8:;
    rax = (u64)(*(u16*)(rsi));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140AFA5CE;
    L_140AFA5B0:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rax = (u64)(rax + 0x18);
    *(u16*)(rax - 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    rbx = (u64)(((rbx) + (0x18ULL)));
    zf = ((u64)(((rbx) + (0x18ULL))) == 0); sf = ((u64)(((rbx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 8) = (u16)(xmm[1]);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140AFA5B0;
    L_140AFA5CE:;
    *(u16*)(rsi + 8) = (u16)(rbp);
    rax = (u64)(rsi);
    rbp = (u64)(*(u16*)(rsp + 0x30));
    return F_140AFA529_sub_140AFA538(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

} // namespace wow
