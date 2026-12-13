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

struct Child18 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void on_event(void* item);
};
struct Item18 {
    u64 f00;
    u64 key;
};
struct Self18 {
    u64 f00, f08;
    Child18* child;
    u8 pad[0x718];
    u8 map[1];
};
extern void remove18(void* map, u64 key);

void sub_1404B0B70(Self18* self, Item18* item) {
    if (!item) return;
    remove18(self->map, item->key);
    self->child->on_event(item);
}

extern void T_sub_1404A59A0();
void sub_1404A59A0() { T_sub_1404A59A0(); }
extern void T_sub_1404A59B0();
void sub_1404A59B0() { T_sub_1404A59B0(); }
extern void T_sub_1404A59C0(void*);
void sub_1404A59C0(u8* p) { T_sub_1404A59C0(p + (-32)); }
extern void T_sub_1404A59D0(void*);
void sub_1404A59D0(u8* p) { T_sub_1404A59D0(p + (-32)); }
extern void T_sub_1404A59E0(void*);
void sub_1404A59E0(u8* p) { T_sub_1404A59E0(p + (-32)); }
extern void T_sub_1404A59F0(void*);
void sub_1404A59F0(u8* p) { T_sub_1404A59F0(p + (-32)); }
extern void T_sub_1404A5A00(void*);
void sub_1404A5A00(u8* p) { T_sub_1404A5A00(p + (-32)); }
extern void T_sub_1404BCBA0();
void sub_1404BCBA0() { T_sub_1404BCBA0(); }
extern void T_sub_1404BE8E0();
void sub_1404BE8E0() { T_sub_1404BE8E0(); }


void sub_1404BC1A0(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x10); (*reinterpret_cast<void(***)(void*)>(o))[23](o); }


void sub_1404B3C00(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x10); (*reinterpret_cast<void(***)(void*)>(o))[58](o); }

void sub_1404BCCB0(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x40); (*reinterpret_cast<void(***)(void*)>(o))[62](o); }

void sub_1404BD9B0(u8* a, void** b) { void* o = *reinterpret_cast<void**>(a + 0x58); (*reinterpret_cast<void (***)(void*, void*)>(o))[0x4b](o, *b); }

void sub_1404BEB10(u8* a, u8 b) { void* o = *reinterpret_cast<void**>(a + 0x10); (*reinterpret_cast<void (***)(void*, u32)>(o))[0x18](o, b); }

void sub_14049B020(void** a, void* b) { if (b) (*reinterpret_cast<void (***)(void*, void*)>(a))[6](a, b); }

void sub_1404BD990(u8* a, void** b) { void* o = *reinterpret_cast<void**>(a + 0x78); (*reinterpret_cast<void (***)(void*, void*)>(o))[0x4b](o, *b); }

extern void T_sub_1404928C0(void*);
void sub_1404928C0(u8* p) { T_sub_1404928C0(*reinterpret_cast<void**>(*reinterpret_cast<u8**>(p + 0x20) + 0x28)); }


extern void A_sub_1404BDC60(void*, void*);
void sub_1404BDC60(u8* a, void* b, u8* c, u32 d) { if (!c) return; void* o = *reinterpret_cast<void**>(a + 0x30); (*reinterpret_cast<void (***)(void*, void*, u64)>(o))[0x26](o, b, *reinterpret_cast<u64*>(c + 8) + d); u8* q = *reinterpret_cast<u8**>(c + 0x58); if (q && *reinterpret_cast<u64*>(q + 8)) A_sub_1404BDC60(*reinterpret_cast<void**>(a + 0x58), q); }

extern void A_sub_1404B0E70(void*);

extern u32 g_sub_1404B3C40[256];

extern void A_sub_1404B13A0(void*); extern void B_sub_1404B13A0(void*, void*);
void sub_1404B13A0(u8* p, u32 b, u32 c, u32 d) { if (*reinterpret_cast<u64*>(p + 0x40)) A_sub_1404B13A0(p); B_sub_1404B13A0(p + 0x178, p); void* o = *reinterpret_cast<void**>(p + 0x30); (*reinterpret_cast<void(***)(void*, u32, u32, u32)>(o))[0xe](o, b, c, d); }

extern void A_sub_1404B1330(void*); extern void B_sub_1404B1330(void*, void*);
void sub_1404B1330(u8* p, u32 b, u32 c, u32 d) { if (*reinterpret_cast<u64*>(p + 0x40)) A_sub_1404B1330(p); B_sub_1404B1330(p + 0x178, p); void* o = *reinterpret_cast<void**>(p + 0x30); (*reinterpret_cast<void(***)(void*, u32, u32, u32)>(o))[0xe](o, b, c, d); }

extern void A_sub_1404A5A10(void*, void*);
void sub_1404A5A10(u8* p, u64* b, u64* c) { void* o = *reinterpret_cast<void**>(p + 0x10); (*reinterpret_cast<void(***)(void*, u64, u64)>(o))[0x11](o, *c, *b); u8* d = reinterpret_cast<u8*>(b[0xb]); if (d && *reinterpret_cast<u64*>(d + 8)) A_sub_1404A5A10(*reinterpret_cast<void**>(p + 0x38), d); d = reinterpret_cast<u8*>(c[0xb]); if (d && *reinterpret_cast<u64*>(d + 8)) A_sub_1404A5A10(*reinterpret_cast<void**>(p + 0x38), d); }

void* sub_140491260(u8* p, void* d) { u8* c = *reinterpret_cast<u8**>(p + 0x98); (*reinterpret_cast<void(***)(void*)>(c))[5](c); return d; }

extern void T_sub_1404A1810(u8*); void sub_1404A1810(u8* p, void** d) { u8* c = *reinterpret_cast<u8**>(p + 0x10); (*reinterpret_cast<void(***)(void*, void*, u32)>(c))[0xa](c, *d, 0); p[0x30] = 1; *reinterpret_cast<u32*>(p + 0x9c) = 0; *reinterpret_cast<u32*>(p + 0xcc) = 0; T_sub_1404A1810(p - 0x20); }




extern void A_sub_1404BA880(void*); extern void T_sub_1404BA880(void*, void*); void sub_1404BA880(u8* p) { if (*reinterpret_cast<u64*>(p + 0x40)) A_sub_1404BA880(p); T_sub_1404BA880(p + 0x178, p); }





extern i32 A_sub_1404A1850(u8*, u32); void sub_1404A1850(u8* p) { u8 x[0x400]; i32 n = A_sub_1404A1850(x, 0x400); u8* q = *reinterpret_cast<u8**>(p + 0x10); auto vt = *reinterpret_cast<void (*const**)(u8*, u32, u8*, i32)>(q); vt[0x1c8 / 8](q, 1, x, n + 1); }

extern void A_sub_1404B0E70(u8*, u32, u32, u32); u32 sub_1404B0E70(u8* p, u32 a, u32 b, u32 c) { A_sub_1404B0E70(p, a, b, c); u8* q = *reinterpret_cast<u8**>(p + 0x30); auto vt = *reinterpret_cast<void (*const**)(u8*, u32, u32, u32)>(q); vt[0xe](q, a, b, c); return 0xffffffffu; }

extern u32 g_sub_1404B3C10[]; void sub_1404B3C10(u8* p, u8* q, u8 a) { u8* r = *reinterpret_cast<u8**>(p + 0x30); auto vt = *reinterpret_cast<void (*const**)(u8*, u64, u32)>(r); vt[0x1a8 / 8](r, *reinterpret_cast<u64*>(q + 8), g_sub_1404B3C10[a]); }

extern u32 g_sub_1404B3C40[]; void sub_1404B3C40(u8* p, u8* q, u8 a) { u8* r = *reinterpret_cast<u8**>(p + 0x10); auto vt = *reinterpret_cast<void (*const**)(u8*, u64, u32)>(r); vt[0x1a8 / 8](r, *reinterpret_cast<u64*>(q + 8), g_sub_1404B3C40[a]); }

u64 F_140494A50_sub_140480940(u64, u64, u64, u64);
extern u8 g_rip_1426BF618;
extern u8 g_rip_1426BF9F0;
extern u8 g_rip_1426BFA00;
extern u8 g_rip_1426BFA30;
u64 F_140474510_sub_140486160(u64, u64, u64, u64);
u64 F_140486E50_sub_140486160(u64, u64, u64, u64);
u64 F_14049A600_sub_140486160(u64, u64, u64, u64);
u64 F_1404CA2F0_sub_140486160(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1404878A0(u64, u64, u64, u64);
extern u8 g_rip_1426BF590;
extern u8 g_rip_1426BFF10;
u64 F_140474510_sub_140491F50(u64, u64, u64, u64);
u64 F_1404CA2F0_sub_140491F50(u64, u64, u64, u64);
u64 F_188F9C572_sub_14049506C(u64, u64, u64, u64);
u64 F_140494A50_sub_140495D20(u64, u64, u64, u64);
u64 F_1404E0940_sub_140496260(u64, u64, u64, u64);
u64 F_140494A50_sub_140496810(u64, u64, u64, u64);
u64 F_140494A50_sub_140496D90(u64, u64, u64, u64);
u64 F_140494A50_sub_140496E80(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1404987F0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140498A50(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140498C70(u64, u64, u64, u64);
extern u8 g_rip_1426B4940;
extern u8 g_rip_1426C0140;
u64 F_140474510_sub_140498CB0(u64, u64, u64, u64);
u64 F_14047DB40_sub_140498CB0(u64, u64, u64, u64);
u64 F_1404CA2F0_sub_140498CB0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140498CB0(u64, u64, u64, u64);
u64 F_1404E0910_sub_1404990D0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1404990D0(u64, u64, u64, u64);
u64 F_1404F13D0_sub_1404990D0(u64, u64, u64, u64);
extern u8 g_rip_1425D0298;
u64 F_1404E42F0_sub_140499370(u64, u64, u64, u64);
u64 F_1404E4380_sub_140499370(u64, u64, u64, u64);
u64 F_1404996E0_sub_140499506(u64, u64, u64, u64);
extern u8 g_rip_142BEB320;
u64 F_14020AD90_sub_14049A2E0(u64, u64, u64, u64);
u64 F_1404BA980_sub_14049B4C9(u64, u64, u64, u64);
extern u8 g_rip_1426C21B8;
extern u8 g_rip_1426C21C0;
u64 F_14049D890_sub_14049BC20(u64, u64, u64, u64);
extern u8 g_rip_1426C1728;
extern u8 g_rip_1426C1820;
u64 F_14049DE10_sub_14049BC90(u64, u64, u64, u64);
u64 F_14049E980_sub_14049BD60(u64, u64, u64, u64);
u64 F_14049EB60_sub_14049BE80(u64, u64, u64, u64);
extern u8 g_rip_1426C0D10;
u64 F_14049E750_sub_14049CAE9(u64, u64, u64, u64);
u64 F_1404E9310_sub_14049CAE9(u64, u64, u64, u64);
extern u8 g_rip_14049AED0;
extern u8 g_rip_1426BC4C0;
extern u8 g_rip_1426C1218;
extern u8 g_rip_1426C1220;
extern u8 g_rip_142BEB758;
extern u8 g_rip_142BEB7B8;
u64 F_14020AD90_sub_14049F790(u64, u64, u64, u64);
u64 F_14049FE60_sub_14049F790(u64, u64, u64, u64);
u64 F_1404A48C0_sub_14049F790(u64, u64, u64, u64);
extern u8 g_rip_142BE8D40;
u64 F_14020AD90_sub_1404A0180(u64, u64, u64, u64);
extern u8 g_rip_1425D0138;
extern u8 g_rip_1426C0D50;
u64 F_140209E60_sub_1404A0A50(u64, u64, u64, u64);
u64 F_14049FD80_sub_1404A0A50(u64, u64, u64, u64);
u64 F_1404A4980_sub_1404A0A50(u64, u64, u64, u64);
u64 F_1404A4B00_sub_1404A0A50(u64, u64, u64, u64);
u64 F_1404CD7D0_sub_1404A0A50(u64, u64, u64, u64);
u64 F_1404F07E0_sub_1404A0A50(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1404A1030(u64, u64, u64, u64);
u64 F_1404CD3E0_sub_1404A48F0(u64, u64, u64, u64);
u64 F_1404CD3E0_sub_1404A4BE0(u64, u64, u64, u64);
u64 F_1404BA280_sub_1404A5A80(u64, u64, u64, u64);
extern u8 g_rip_1426C0200;
u64 F_1404BA280_sub_1404A60F2(u64, u64, u64, u64);
extern u8 g_rip_1426C3150;
extern u8 g_rip_1426C31F8;
u64 F_140474510_sub_1404A67B0(u64, u64, u64, u64);
u64 F_1404CD3E0_sub_1404A67B0(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1404A67B0(u64, u64, u64, u64);
u64 F_14049D890_sub_1404A6970(u64, u64, u64, u64);
u64 F_14049F530_sub_1404A6970(u64, u64, u64, u64);
u64 F_1404A6D80_sub_1404A6970(u64, u64, u64, u64);
extern u8 g_rip_1426C3708;
extern u8 g_rip_1426C3E50;
u64 F_140474510_sub_1404A7180(u64, u64, u64, u64);
u64 F_1404E0940_sub_1404A7180(u64, u64, u64, u64);
extern u8 g_rip_1426B9DD0;
extern u8 g_rip_1426C0888;
extern u8 g_rip_1426C3D00;
u64 F_140474510_sub_1404A73E0(u64, u64, u64, u64);
u64 F_1404E0910_sub_1404A73E0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1404A73E0(u64, u64, u64, u64);
u64 F_1401FE120_sub_1404A7690(u64, u64, u64, u64);
u64 F_14049DE10_sub_1404A7690(u64, u64, u64, u64);
u64 F_14049F6C0_sub_1404A7690(u64, u64, u64, u64);
u64 F_1404A6F60_sub_1404A7690(u64, u64, u64, u64);
extern u8 g_rip_1426B9C00;
u64 F_1404CD3E0_sub_1404B078A(u64, u64, u64, u64);
u64 F_1404BA810_sub_1404B0FB0(u64, u64, u64, u64);
u64 F_1404B5A50_sub_1404B2604(u64, u64, u64, u64);
u64 F_1404B6A00_sub_1404B2604(u64, u64, u64, u64);
u64 F_1404BA280_sub_1404B2AF0(u64, u64, u64, u64);
u64 F_1404B5A50_sub_1404B2DE0(u64, u64, u64, u64);
u64 F_1404B6A00_sub_1404B2DE0(u64, u64, u64, u64);
u64 F_1404BA280_sub_1404B3340(u64, u64, u64, u64);
u64 F_1404B42D6_sub_1404B42B3(u64, u64, u64, u64);
extern u8 g_rip_1425D0130;
u64 F_1404CD3E0_sub_1404B77A0(u64, u64, u64, u64);
extern u8 g_rip_1426C39D0;
u64 F_1404B88C0_sub_1404B8A50(u64, u64, u64, u64);
u64 F_1401FE120_sub_1404B94D0(u64, u64, u64, u64);
u64 F_1404A6F60_sub_1404B94D0(u64, u64, u64, u64);
u64 F_1404B6A00_sub_1404BA8B0(u64, u64, u64, u64);
u64 F_1404B5A50_sub_1404BA960(u64, u64, u64, u64);
u64 F_1404B6A00_sub_1404BA960(u64, u64, u64, u64);
extern u8 g_rip_1425D0128;
extern u8 g_rip_1425D07D8;
u64 F_1404B0380_sub_1404BA980(u64, u64, u64, u64);
u64 F_1404BA280_sub_1404BC350(u64, u64, u64, u64);
u64 F_1404BA280_sub_1404BDC40(u64, u64, u64, u64);
u64 F_1404B6730_sub_1404BE33C(u64, u64, u64, u64);
u64 F_1404BA280_sub_1404BE730(u64, u64, u64, u64);
u64 F_1404BA630_sub_1404BE780(u64, u64, u64, u64);
u64 F_1404BA630_sub_1404BE800(u64, u64, u64, u64);
u64 F_1404BEB78_sub_1404BEB6B(u64, u64, u64, u64);
extern u8 g_rip_142BEB6F8;
u64 F_14020AD90_sub_1404BF60F(u64, u64, u64, u64);
u64 F_1404C0800_sub_1404BF60F(u64, u64, u64, u64);
u64 F_1404E0940_sub_1404BF60F(u64, u64, u64, u64);

u64 sub_140480800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rax + 0x20) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140480940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(r8);
    rdx = (u64)(u32)(0x40ULL);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(r9);
    r8 = (u64)(u32)(rdx - 0x38);
    rax = F_140494A50_sub_140480940(rcx, rdx, r8, r9);
    *(u16*)(rax + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax) = (u16)(4ULL);
    return rax;
}

u64 sub_140480B1C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)((((u32)(rdx)) | (1ULL)));
    zf = ((u32)((((u32)(rdx)) | (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (2ULL)));
    zf = ((u8)((((u8)(rax)) & (2ULL))) == 0); sf = ((u8)((((u8)(rax)) & (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404817A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(((rsi) + (rsi)));
    zf = ((u64)(((rsi) + (rsi))) == 0); sf = ((u64)(((rsi) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + (*(u16*)(r11 + rsi*8 + 0xc))));
    zf = ((u32)((((u32)(rdi)) + (*(u16*)(r11 + rsi*8 + 0xc)))) == 0); sf = ((u32)((((u32)(rdi)) + (*(u16*)(r11 + rsi*8 + 0xc)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r8 + rdx);
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r15 + 0x10));
    r8 = (u64)(u32)(0x10ULL);
    rsi = (u64)(u32)((u32)(rdi));
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0x23ULL)));
    zf = ((u64)(((rsi) + (0x23ULL))) == 0); sf = ((u64)(((rsi) + (0x23ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rsi = (u64)(((rsi) & (0xfffffffffffffffcULL)));
    zf = ((u64)(((rsi) & (0xfffffffffffffffcULL))) == 0); sf = ((u64)(((rsi) & (0xfffffffffffffffcULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi + rbp*8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404817E9;
    *(u16*)(rax + 0xc) = (u16)((u32)(r13));
    rcx = (u64)(rax);
    *(u16*)(rax + 0x18) = (u16)(r13);
    *(u16*)(rax + 0x10) = (u16)(r13);
    goto L_1404817EC;
    L_1404817E9:;
    rcx = (u64)(r13);
    L_1404817EC:;
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)((u32)(rdi));
    *(u16*)(rcx) = (u16)(rax);
    r8 = (u64)(u32)((u32)(r13));
    rax = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rax = (u64)(rdx + rsi);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140481826;
    L_140481810:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx*8) = (u16)(r13);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rcx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140481810;
    L_140481826:;
    r11 = (u64)(u32)((u32)(r13));
    r10 = (u64)(u32)((u32)(r13));
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_140481868;
    L_140481831:;
    rax = (u64)(u32)((u32)(r10));
    r9 = (u64)(u32)((u32)(r10));
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    r9 = (u64)(((r9) << (4ULL)));
    zf = ((u64)(((r9) << (4ULL))) == 0); sf = ((u64)(((r9) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (*(u16*)(rbx + 8))));
    zf = ((u64)(((r9) + (*(u16*)(rbx + 8)))) == 0); sf = ((u64)(((r9) + (*(u16*)(rbx + 8)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax*8);
    rax = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(r8 + rax) = (u16)((u32)(r11));
    rdx = (u64)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)(*(u16*)(r9 + 0xc));
    *(u16*)(r8 + rdx + 4) = (u16)((u32)(rax));
    r11 = (u64)(u32)((((u32)(r11)) + (*(u16*)(r9 + 0xc))));
    zf = ((u32)((((u32)(r11)) + (*(u16*)(r9 + 0xc)))) == 0); sf = ((u32)((((u32)(r11)) + (*(u16*)(r9 + 0xc)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(*(u16*)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140481831;
    L_140481868:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(r12) = (u16)(rcx);
    *(u16*)(r14) = (u16)((u16)(r13));
    *(u16*)(r14 + 4) = (u16)((u32)(r13));
    return rax;
}

u64 sub_140486160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140486199;
    L_140486170:;
    rcx = (u64)(*(u16*)(rbp + 0x58));
    rdx = (u64)(rsp + 0x90);
    r8 = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xc0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_140486222;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140486170;
    L_140486199:;
    rax = (u64)(u32)(*(u16*)(r12 + 4));
    rcx = (u64)(rdi + 8);
    *(u16*)(rsp + 0xa0) = (u16)(2ULL);
    rdx = (u64)(u32)(rax + rax);
    rax = F_14049A600_sub_140486160(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    r14 = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404861F9;
    L_1404861D0:;
    rcx = (u64)(*(u16*)(rbp + 0x58));
    rdx = (u64)(rsp + 0xa0);
    r8 = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xc0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14048628C;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404861D0;
    L_1404861F9:;
    *(u16*)(r13) = (u16)(rdi);
    *(u16*)(r15) = (u16)(0ULL);
    *(u16*)(r15 + 4) = (u16)((u32)(rsi));
    L_140486207:;
    rbx = (u64)(*(u16*)(rsp + 0x98));
    rax = (u64)(r15);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140486222:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0005ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140486236;
    rcx = (u64)(*(u16*)(rbp + 0x58));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x138)))(rcx, rdx, r8, r9);
    L_140486236:;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsp + 0x40);
    rax = F_1404CA2F0_sub_140486160(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426BF9F0));
    L_140486249:;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r9 = (u64)((u64)(&g_rip_1426BFA00));
    rax = (u64)((u64)(&g_rip_1426BF618));
    r8 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(r15);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140474510_sub_140486160(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rbp);
    rax = F_140486E50_sub_140486160(rcx, rdx, r8, r9);
    goto L_140486207;
    L_14048628C:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0005ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404862A0;
    rcx = (u64)(*(u16*)(rbp + 0x58));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x138)))(rcx, rdx, r8, r9);
    L_1404862A0:;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsp + 0x40);
    rax = F_1404CA2F0_sub_140486160(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426BFA30));
    goto L_140486249;
    return rax;
}

u64 sub_140486CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140487250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)(0x28ULL);
    return rax;
}

u64 sub_1404878A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1404FEE30_sub_1404878A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r13 + 0x20));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbp - 0x58));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x78)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x58));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbp + 0xfd08));
    return rax;
}

u64 sub_140491F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(r8));
    rbx = (u64)(rcx);
    r8 = (u64)(*(u16*)(rcx + 0x40));
    rdi = (u64)(rdx);
    *(u16*)(rcx + 0x38) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x60);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + 0x98));
    *(u16*)(rcx + 0x48) = (u16)(rax);
    rcx = (u64)(*(u16*)(r8 + 0x58));
    r8 = (u64)(rbx + 0x50);
    *(u16*)(rsp + 0x60) = (u16)(rbp);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xc0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14049200B;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0005ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140491FB0;
    rax = (u64)(*(u16*)(rbx + 0x40));
    rcx = (u64)(*(u16*)(rax + 0x58));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x138)))(rcx, rdx, r8, r9);
    L_140491FB0:;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsp + 0x68);
    rax = F_1404CA2F0_sub_140491F50(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426BF590));
    r8 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)((u64)(&g_rip_1426BFF10));
    rax = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140474510_sub_140491F50(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x50)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140492035;
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14049200B:;
    rcx = (u64)(*(u16*)(rbx + 0x40));
    { u8 _a = (u8)(*(u8*)(rcx + 0x340)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14049202C;
    rcx = (u64)(*(u16*)(rcx + 0x80));
    rdx = (u64)(*(u16*)(rbx + 0x50));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xe0)))(rcx, rdx, r8, r9);
    L_14049202C:;
    *(u16*)(rsp + 0x50) = (u16)((u16)(rbp));
    *(u16*)(rsp + 0x54) = (u16)((u32)(rbp));
    L_140492035:;
    rcx = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(rdi) = (u16)((u16)(rbp));
    *(u16*)(rdi + 4) = (u16)((u32)(rbp));
    rax = (u64)(*(u16*)(rcx + 0x80));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x88));
    *(u16*)(rbx + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x2d8));
    *(u16*)(rbx + 0x30) = (u16)(rax);
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14049506C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_188F9C572_sub_14049506C(rcx, rdx, r8, r9);
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14049531F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140495D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(rbp);
    r8 = (u64)(u32)(rdx - 0x18);
    rax = F_140494A50_sub_140495D20(rcx, rdx, r8, r9);
    rsi = (u64)(rsi + 8);
    *(u16*)(rax) = (u16)((u32)(rdi));
    *(u16*)(rax + 4) = (u16)(0x20ULL);
    rcx = (u64)(u32)(*(u8*)(rbx + 4));
    *(u8*)(rax + 8) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0xc) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsi - 8));
    *(u16*)(rax + 0x10) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    return rax;
}

u64 sub_140496220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x340)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(r8);
    rbp = (u64)(rdx);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_140496260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) - ((u8)(rbp))));
    zf = ((u8)((u8)(r8)) == (u8)((u8)(rbp))); cf = ((u8)((u8)(r8)) < (u8)((u8)(rbp))); sf = ((u8)((((u8)(r8)) - ((u8)(rbp)))) >> (7)) & 1; of = 0;
    *(u16*)(rcx + 3) = (u16)(((*(u16*)(rcx + 3)) | ((u32)(rdx))));
    zf = ((u16)(((*(u16*)(rcx + 3)) | ((u32)(rdx)))) == 0); sf = ((u16)(((*(u16*)(rcx + 3)) | ((u32)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) ^ ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r8 - 0x75)) ^ ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x75)) ^ ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_140496260(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140496580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x4889084f) = (u8)(((*(u8*)(rbx + 0x4889084f)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x4889084f)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x4889084f)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x8bULL)));
    zf = ((u8)((((u8)(rax)) | (0x8bULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x10) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax + 0x18) = (u16)((u32)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rax + 0x1c) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    { u16 _r = (u16)(*(u16*)(rdx + 0x4147ff1e)) & (u16)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x9cULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x9cULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x9cULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(*(u16*)(rcx + 0x70));
    rsi = (u64)(r8);
    rdx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140496690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsi));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rsi + 8));
    *(u16*)(rax + 0x18) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsi + 0xc));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rax + 0x1c) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140496810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(rbp);
    r8 = (u64)(u32)(rdx - 0x18);
    rax = F_140494A50_sub_140496810(rcx, rdx, r8, r9);
    rsi = (u64)(rsi + 8);
    *(u16*)(rax) = (u16)((u32)(rdi));
    *(u16*)(rax + 4) = (u16)(0x20ULL);
    rcx = (u64)(u32)(*(u8*)(rbx + 4));
    *(u8*)(rax + 8) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rax + 0xc) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsi - 8));
    *(u16*)(rax + 0x10) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    return rax;
}

u64 sub_140496D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_140494A50_sub_140496D90(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - (rax)));
    zf = ((u64)(rdi) == (u64)(rax)); cf = ((u64)(rdi) < (u64)(rax)); sf = ((u64)(((rdi) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(rbp);
    r8 = (u64)(rax);
    L_140496DA1:;
    rcx = (u64)(u32)(*(u16*)(rdi + rax));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rax = (u64)(rax + 4);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140496DA1;
    *(u16*)(r14 + 0x18) = (u16)(r8);
    goto L_140496DD3;
    rdx = (u64)(u32)(rbp*4);
    *(u16*)(r14 + 0x10) = (u16)(rax);
    r8 = (u64)(u32)(4ULL);
    rcx = (u64)(rbx);
    rax = F_140494A50_sub_140496D90(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x18) = (u16)(rax);
    L_140496DD3:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140496DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x18) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140496E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_140494A50_sub_140496E80(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - (rax)));
    zf = ((u64)(rdi) == (u64)(rax)); cf = ((u64)(rdi) < (u64)(rax)); sf = ((u64)(((rdi) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(rbp);
    r8 = (u64)(rax);
    L_140496E91:;
    rcx = (u64)(u32)(*(u16*)(rdi + rax));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rax = (u64)(rax + 4);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140496E91;
    *(u16*)(r14 + 0x18) = (u16)(r8);
    goto L_140496EC3;
    rdx = (u64)(u32)(rbp*4);
    *(u16*)(r14 + 0x10) = (u16)(rax);
    r8 = (u64)(u32)(4ULL);
    rcx = (u64)(rbx);
    rax = F_140494A50_sub_140496E80(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x18) = (u16)(rax);
    L_140496EC3:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404987F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsi + 0x40));
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    r9 = (u64)(u32)(5ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rsi = (u64)(*(u16*)(rax + 0x80));
    rcx = (u64)(rsi);
    rax = (u64)(*(u16*)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_140498850;
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(((rdx) + (rbp)));
    zf = ((u64)(((rdx) + (rbp))) == 0); sf = ((u64)(((rdx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rsp + 0xa0));
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1404987F0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x78)))(rcx, rdx, r8, r9);
    L_140498850:;
    rax = (u64)(*(u16*)(rdi + 0x18));
    rdi = (u64)(*(u16*)(rsp + 0x80));
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140498850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi + 0x18));
    rdi = (u64)(*(u16*)(rsp + 0x80));
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140498A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0xa0));
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_140498A50(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x78)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x18));
    rdi = (u64)(*(u16*)(rsp + 0x80));
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140498C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0xa0));
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_140498C70(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x78)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x18));
    rdi = (u64)(*(u16*)(rsp + 0x80));
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140498CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x10) = (u16)(rbx);
    *(u16*)(rax + 0x20) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)((u32)(r8));
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbp = (u64)(u32)((u32)(r9));
    rcx = (u64)(*(u16*)(rcx + 0x40));
    r14 = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x320ULL)));
    zf = ((u64)(((rcx) + (0x320ULL))) == 0); sf = ((u64)(((rcx) + (0x320ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + 0x18);
    rax = F_14047DB40_sub_140498CB0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u16*)(rsp + 0xa0));
    rbx = (u64)(rax);
    rdx = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140498D9F;
    rax = (u64)(*(u16*)(rdi + 0x40));
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x50) = (u16)(rdx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x44) = (u16)(2ULL);
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    *(u16*)(rsp + 0x4c) = (u16)(0x10000ULL);
    rcx = (u64)(*(u16*)(rax + 0x58));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140498D92;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0005ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140498D50;
    rax = (u64)(*(u16*)(rdi + 0x40));
    rcx = (u64)(*(u16*)(rax + 0x58));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x138)))(rcx, rdx, r8, r9);
    L_140498D50:;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsp + 0x80);
    rax = F_1404CA2F0_sub_140498CB0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426B4940));
    r8 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)((u64)(&g_rip_1426C0140));
    rax = (u64)(*(u16*)(rsp + 0x80));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140474510_sub_140498CB0(rcx, rdx, r8, r9);
    L_140498D92:;
    rdx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140498D9F;
    rax = (u64)(rdx);
    goto L_140498DF8;
    L_140498D9F:;
    rax = (u64)(*(u16*)(rdi + 0x40));
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    r9 = (u64)(u32)(4ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rdi = (u64)(*(u16*)(rax + 0x80));
    rcx = (u64)(rdi);
    rax = (u64)(*(u16*)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_140498DF5;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rbp);
    rdx = (u64)(((rdx) + (*(u16*)(r14 + 0x10))));
    zf = ((u64)(((rdx) + (*(u16*)(r14 + 0x10)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(r14 + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsi);
    rax = F_1404FEE30_sub_140498CB0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x78)))(rcx, rdx, r8, r9);
    L_140498DF5:;
    rax = (u64)(*(u16*)(rbx));
    L_140498DF8:;
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404990B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x78)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404990D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x37c));
    rdi = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 0x378)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140499147;
    rcx = (u64)(((rcx) + (0x3b0ULL)));
    zf = ((u64)(((rcx) + (0x3b0ULL))) == 0); sf = ((u64)(((rcx) + (0x3b0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = F_1404E0910_sub_1404990D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x37c));
    { u16 _a = (u16)(*(u16*)(rdi + 0x378)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140499136;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    L_140499110:;
    rdx = (u64)(rdi + 0x3b0);
    rcx = (u64)(rdi + 0x3b8);
    rax = F_1404F13D0_sub_1404990D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x37c));
    { u16 _a = (u16)(*(u16*)(rdi + 0x378)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140499110;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    L_140499136:;
    rcx = (u64)(rdi + 0x3b0);
    rax = F_1404E0940_sub_1404990D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_140499147:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140499370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x80));
    L_140499378:;
    rax = F_1404E4380_sub_140499370(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404E42F0_sub_140499370(rcx, rdx, r8, r9);
    rax = (u64)(((rax) - (rdi)));
    zf = ((u64)(rax) == (u64)(rdi)); cf = ((u64)(rax) < (u64)(rdi)); sf = ((u64)(((rax) - (rdi))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_1404993BF;
    rcx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0298)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r13 + 0x80));
    r9 = (u64)(u32)((u32)(rbp));
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r12));
    rdx = (u64)(r15);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xe8)))(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140499378;
    goto L_1404993C1;
    L_1404993BF:;
    rax = (u64)(u32)((u32)(rsi));
    L_1404993C1:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140499506(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) goto L_14049952C;
    rdi = (u64)(rbx + rbp);
    rbp = (u64)(((long long)(rbp) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14049951B;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140499533;
    L_14049951B:;
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_1404996E0_sub_140499506(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(rbp);
    L_14049952C:;
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    L_140499533:;
    rax = (u64)(*(u16*)(rsi));
    return rax;
}

u64 sub_14049A2E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BEB320));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14049A2E0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rdi + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14049B4C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r8);
    r14 = (u64)(rdx);
    r14 = (u64)(((r14) << (5ULL)));
    zf = ((u64)(((r14) << (5ULL))) == 0); sf = ((u64)(((r14) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (*(u16*)(rdi + 8))));
    zf = ((u64)(((r14) + (*(u16*)(rdi + 8)))) == 0); sf = ((u64)(((r14) + (*(u16*)(rdi + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rdi + 0x50) = (u16)(rax);
    rdx = (u64)(r14);
    rcx = (u64)(rdi);
    rax = F_1404BA980_sub_14049B4C9(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14049B514;
    rax = (u64)(*(u16*)(r12));
    rcx = (u64)(r12);
    r8 = (u64)(*(u16*)(rdi + 0x80));
    rdx = (u64)(*(u16*)(rdi + 0x78));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x78)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0xd0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(u32)((u32)(rax));
    if (!zf) goto L_14049B514;
    *(u16*)(rdi + 0x80) = (u16)((*(u16*)(rdi + 0x80)) + 1); zf = ((u16)(*(u16*)(rdi + 0x80)) == 0);
    L_14049B514:;
    rax = (u64)(*(u16*)(rsp + 0x88));
    rcx = (u64)(*(u16*)(rax));
    r8 = (u64)(*(u16*)(rax + 8));
    rdx = (u64)(u32)(*(u16*)(rax + 0x10));
    r9 = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_14049BB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14049BBE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14049BC20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_14049D890_sub_14049BC20(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426C21B8));
    *(u16*)(rbx + 0x3d0) = (u16)(0ULL);
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426C21C0));
    return rax;
}

u64 sub_14049BC90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_14049DE10_sub_14049BC90(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426C1728));
    *(u16*)(rbx + 0x3d0) = (u16)(0ULL);
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426C1820));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = (u64)(rbx);
    return rax;
}

u64 sub_14049BD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdi = (u64)(r8);
    rsi = (u64)(rdx);
    r8 = (u64)(u32)(8ULL);
    rdx = (u64)(u32)(0x108ULL);
    rbx = (u64)(r9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    r10 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14049BDA1;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14049BDA1:;
    rax = (u64)(*(u16*)(rsp + 0x80));
    r9 = (u64)(u32)(*(u16*)(rbx));
    r8 = (u64)(u32)(*(u16*)(rdi));
    rdx = (u64)(u32)(*(u16*)(rsi));
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x80) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x70) = (u16)((u32)(rcx));
    rcx = (u64)(r10);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14049E980_sub_14049BD60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14049BDE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdi = (u64)(r8);
    rsi = (u64)(rdx);
    r8 = (u64)(u32)(8ULL);
    rdx = (u64)(u32)(0x108ULL);
    return rax;
}

u64 sub_14049BE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(*(u16*)(rdi));
    r9 = (u64)(rbx);
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14049EB60_sub_14049BE80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14049BEB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14049BEF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_1426C0D10));
    *(u16*)(rdi + 0x70) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x78) = (u16)(rax);
    *(u16*)(rdi + 0x80) = (u16)((u32)(rax));
    *(u8*)(rdi + 0x84) = (u8)((u8)(rax));
    *(u8*)(rdi + 0x8c) = (u8)((u8)(rax));
    *(u16*)(rdi + 0x90) = (u16)(rax);
    *(u16*)(rdi + 0x98) = (u16)((u32)(rax));
    *(u16*)(rdi + 0xa0) = (u16)(rax);
    *(u16*)(rdi + 0xa8) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14049BF90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx) = (u16)(0xffffffffULL);
    *(u16*)(rcx + 8) = (u16)(rdx);
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx + 0x18) = (u16)((u16)(rdx));
    *(u16*)(rcx + 0x20) = (u16)(rdx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14049BFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)(1ULL);
    rdi = (u64)(rdx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14049BFEC;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14049BFEC:;
    r8 = (u64)(rdi);
    return rax;
}

u64 sub_14049CAE9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(r12));
    r8 = (u64)(rsp + 0xe0);
    rcx = (u64)(rsp + 0x40);
    rax = F_14049E750_sub_14049CAE9(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)(((r8) + (r8)));
    zf = ((u64)(((r8) + (r8))) == 0); sf = ((u64)(((r8) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404E9310_sub_14049CAE9(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 8));
    return rax;
}

u64 sub_14049CC70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 + rcx*4 + 0x4c) = (u8)(((*(u8*)(r9 + rcx*4 + 0x4c)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r9 + rcx*4 + 0x4c)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r9 + rcx*4 + 0x4c)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x70);
    r9 = (u64)((u64)(&g_rip_14049AED0));
    r8 = (u64)(u32)(2ULL);
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_14049D0C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rbx + 0x38));
    rsi = (u64)(*(u16*)(r11 + 0x40));
    *(u16*)(r14 + 4) = (u16)(0ULL);
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14049F790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x1d8)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14049F7BA;
    rcx = (u64)(*(u16*)(rbx + 0x1c8));
    rdx = (u64)((u64)(&g_rip_142BEB7B8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14049F790(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1c8) = (u16)(rdi);
    L_14049F7BA:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x150)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14049F7E4;
    rcx = (u64)(*(u16*)(rbx + 0x140));
    rdx = (u64)((u64)(&g_rip_142BEB7B8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14049F790(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x140) = (u16)(rdi);
    L_14049F7E4:;
    rcx = (u64)(rbx + 0xc0);
    rax = F_14049FE60_sub_14049F790(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x90);
    rax = F_14049FE60_sub_14049F790(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426C1218));
    rcx = (u64)(rbx);
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426C1220));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = F_1404A48C0_sub_14049F790(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x48)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14049F83A;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rdx = (u64)((u64)(&g_rip_142BEB758));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14049F790(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x38) = (u16)(rdi);
    L_14049F83A:;
    rax = (u64)((u64)(&g_rip_1426BC4C0));
    *(u16*)(rbx) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404A0180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142BE8D40));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1404A0180(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404A0A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1426C0D50));
    rbp = (u64)(u32)((u32)(rdx));
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rcx);
    rax = F_1404A4B00_sub_1404A0A50(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xa50);
    rax = F_1404F07E0_sub_1404A0A50(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x980);
    rax = F_1404A4980_sub_1404A0A50(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rdi + 0x9a8));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A0AA9;
    rax = (u64)(*(u16*)(rsi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rdi + 0x988));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    L_1404A0AA9:;
    rcx = (u64)(rdi + 0x940);
    rax = F_1404A4980_sub_1404A0A50(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rdi + 0x968));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A0ADE;
    rax = (u64)(*(u16*)(rsi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rdi + 0x948));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    L_1404A0ADE:;
    rcx = (u64)(rdi + 0x838);
    rax = F_14049FD80_sub_1404A0A50(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x730);
    rax = F_14049FD80_sub_1404A0A50(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x628);
    rax = F_14049FD80_sub_1404A0A50(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x520);
    rax = F_14049FD80_sub_1404A0A50(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x4c0);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0138)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x460);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0138)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x438);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0138)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x338);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0138)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x48);
    rax = F_1404CD7D0_sub_1404A0A50(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426BC4C0));
    *(u16*)(rdi) = (u16)(rax);
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A0B68;
    rdx = (u64)(u32)(0xa58ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1404A0A50(rcx, rdx, r8, r9);
    L_1404A0B68:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404A0C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404A1030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rdi = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(r8);
    rax = F_1404E0F20_sub_1404A1030(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsi + 0x90));
    rdx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(*(u16*)(rsi + 0xe0));
    return rax;
}

u64 sub_1404A1BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(1ULL);
    rax = (u64)(u32)(*(u16*)(rcx + 0x1c));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    { u8 _a = (u8)((u8)(r11)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rdx + 0x14) = (u16)(3ULL);
    rax = (u64)(u32)(*(u16*)(rsi + rcx*4 + 0x26c0600));
    *(u16*)(rdx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r12));
    return rax;
}

u64 sub_1404A48F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x58) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rdi + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A492A;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x30) = (u16)(0ULL);
    L_1404A492A:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(*(u16*)(rcx + 0x70));
    rcx = (u64)(*(u16*)(rcx + 0x18));
    return F_1404CD3E0_sub_1404A48F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404A4BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x9e8));
    rcx = (u64)(rdi + 0x838);
    rax = F_1404CD3E0_sub_1404A4BE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x9f8));
    rcx = (u64)(rdi + 0x838);
    rax = F_1404CD3E0_sub_1404A4BE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0xa08));
    rcx = (u64)(rdi + 0x838);
    rax = F_1404CD3E0_sub_1404A4BE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0xa38));
    rcx = (u64)(rdi + 0x730);
    rax = F_1404CD3E0_sub_1404A4BE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0xa18));
    rcx = (u64)(rdi + 0x520);
    rax = F_1404CD3E0_sub_1404A4BE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0xa28));
    return rax;
}

u64 sub_1404A54A1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x190)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r12 + 0x30));
    r15 = (u64)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x78));
    r12 = (u64)(*(u16*)(rsp + 0xa8));
    rdi = (u64)(*(u16*)(rsp + 0xa0));
    rbx = (u64)(*(u16*)(rsp + 0x90));
    return rax;
}

u64 sub_1404A5910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404A5A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 8));
    rsi = (u64)(r8);
    r10 = (u64)(u32)(*(u16*)(r9));
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rbx = (u64)(rdx);
    r8 = (u64)(u32)(*(u16*)(r9 + 4));
    r9 = (u64)(*(u16*)(rdx));
    rdx = (u64)(*(u16*)(rsi));
    r11 = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(r10);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r11 + 0x78)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x58));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A5AD7;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404A5AD7;
    rcx = (u64)(*(u16*)(rdi + 0x38));
    rax = F_1404BA280_sub_1404A5A80(rcx, rdx, r8, r9);
    L_1404A5AD7:;
    rdx = (u64)(*(u16*)(rsi + 0x58));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A5AF0;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404A5AF0;
    rcx = (u64)(*(u16*)(rdi + 0x38));
    rax = F_1404BA280_sub_1404A5A80(rcx, rdx, r8, r9);
    L_1404A5AF0:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404A5F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x24ULL)));
    zf = ((u8)((((u8)(rax)) + (0x24ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x24ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1426C0200));
    rdx = (u64)(u32)(*(u16*)(r14 + 0x18));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 1) = (u16)(rax);
    return rax;
}

u64 sub_1404A6064(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx));
    r8 = (u64)(((r8) + (*(u16*)(rbp + 8))));
    zf = ((u64)(((r8) + (*(u16*)(rbp + 8)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rbp + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(rsi + 8))));
    zf = ((u64)(((rdx) + (*(u16*)(rsi + 8)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rsi + 8)))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(r9 + rax*4));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404A6085(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x250)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404A60F2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A6106;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404A6106;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rax = F_1404BA280_sub_1404A60F2(rcx, rdx, r8, r9);
    L_1404A6106:;
    rdx = (u64)(*(u16*)(rsi + 0x58));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A611F;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404A611F;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rax = F_1404BA280_sub_1404A60F2(rcx, rdx, r8, r9);
    L_1404A611F:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404A621C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x80) = (u16)((u32)(rsp));
    *(u16*)(rsp + 0x84) = (u16)(0x10001ULL);
    rax = (u64)(u32)(*(u16*)(rdx + rax*4 + 0x26c0a50));
    rdx = (u64)(u32)(*(u16*)(rdx + rdi*4 + 0x26c0a60));
    return rax;
}

u64 sub_1404A63E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rbx + rcx*4 - 0x31))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rbx + rcx*4 - 0x31)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rbx + rcx*4 - 0x31)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rsi + 0x10))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rsi + 0x10)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rsi + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (3ULL)));
    zf = ((u32)((((u32)(rax)) & (3ULL))) == 0); sf = ((u32)((((u32)(rax)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(((*(u16*)(rsi + 0x10)) ^ ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rsi + 0x10)) ^ ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x10)) ^ ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ (*(u16*)(rsi + 0x10))));
    zf = ((u32)((((u32)(rcx)) ^ (*(u16*)(rsi + 0x10)))) == 0); sf = ((u32)((((u32)(rcx)) ^ (*(u16*)(rsi + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfffcULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfffcULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfffcULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404A67B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    r8 = (u64)(rbp - 0x30);
    r9 = (u64)(*(u16*)(rsi));
    rdx = (u64)(*(u16*)(rbp - 0x38));
    rcx = (u64)(*(u16*)(rbx + 0x68));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x90)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A67DD;
    rax = (u64)(*(u16*)(r12 + 0x58));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    L_1404A67DD:;
    rax = (u64)(*(u16*)(rbp + 0x58));
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(r15) = (u16)(0ULL);
    *(u16*)(r15 + 4) = (u16)((u32)(rdi));
    goto L_1404A6851;
    rcx = (u64)(r13 + 8);
    rax = F_1404E0F60_sub_1404A67B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0x40));
    rax = (u64)((u64)(&g_rip_1426C3150));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)((u64)(&g_rip_1426C31F8));
    *(u16*)(rbp + 0x50) = (u16)(2ULL);
    r8 = (u64)(u32)(2ULL);
    *(u16*)(rbp + 0x54) = (u16)((u32)(rdi));
    rdx = (u64)(r15);
    rax = (u64)(*(u16*)(rbp + 0x50));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140474510_sub_1404A67B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A6851;
    rdx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(r13);
    rax = F_1404CD3E0_sub_1404A67B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rsi);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    L_1404A6851:;
    rbx = (u64)(*(u16*)(rsp + 0xc8));
    rax = (u64)(r15);
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404A6970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    r14 = (u64)(r8);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rsi = (u64)(rdx);
    rdx = (u64)(u32)(0x3d8ULL);
    r8 = (u64)(u32)(8ULL);
    r15 = (u64)(r9);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404A69AF;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_1404A69D8;
    L_1404A69AF:;
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = F_14049D890_sub_1404A6970(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426C21B8));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426C21C0));
    *(u16*)(rdi + 0x20) = (u16)(rax);
    *(u16*)(rdi + 0x3d0) = (u16)(rbx);
    L_1404A69D8:;
    rax = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x50);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x3d0) = (u16)(rax);
    rcx = (u64)(rdi);
    rax = F_1404A6D80_sub_1404A6970(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x50));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404A6A6A;
    rbp = (u64)(*(u16*)(rdi + 0x28));
    rdx = (u64)(u32)(0x30ULL);
    r14 = (u64)(*(u16*)(rbp + 0x3d8));
    r8 = (u64)(u32)(rdx - 0x28);
    rcx = (u64)(r14);
    rax = (u64)(*(u16*)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404A6A32;
    *(u16*)(rdi + 0x58) = (u16)(rbx);
    rcx = (u64)(rbx);
    *(u16*)(r15) = (u16)(rdi);
    *(u16*)(rsi) = (u16)((u16)(rax));
    *(u16*)(rsi + 4) = (u16)((u32)(rbx));
    goto L_1404A6A8A;
    L_1404A6A32:;
    *(u16*)(rax) = (u16)(0xffffffffULL);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(0ULL);
    *(u16*)(rax + 0x18) = (u16)(0ULL);
    *(u16*)(rax + 0x28) = (u16)(r14);
    rax = (u64)(rbp + 0x4c0);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    *(u16*)(rdi + 0x58) = (u16)(rcx);
    *(u16*)(r15) = (u16)(rdi);
    *(u16*)(rsi) = (u16)(0ULL);
    *(u16*)(rsi + 4) = (u16)((u32)(rbx));
    goto L_1404A6A8A;
    L_1404A6A6A:;
    *(u16*)(rsi) = (u16)(rax);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A6A8A;
    rbx = (u64)(*(u16*)(rbp + 0x10));
    rcx = (u64)(rdi);
    rax = F_14049F530_sub_1404A6970(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    L_1404A6A8A:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404A6D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404A7180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(rbp + 0x30);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r14);
    rcx = (u64)(*(u16*)(r9 + 0x68));
    r9 = (u64)(*(u16*)(r9 + rax*8 + 0x4f8));
    r8 = (u64)(u32)(*(u16*)(r8 + rax*4));
    *(u16*)(rsp + 0x28) = (u16)(rdx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x60)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1404A725F;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0005ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404A71CD;
    rax = (u64)(*(u16*)(rbp + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x68));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x128)))(rcx, rdx, r8, r9);
    L_1404A71CD:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0006ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1404A7237;
    if (zf) goto L_1404A71EB;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x8007000eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404A7226;
    rcx = (u64)(u32)(rax + 0x7785ffff);
    { u32 _r = (u32)((u32)(rcx)) & (u32)(0xfffffffbULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404A7249;
    L_1404A71EB:;
    *(u16*)(rsp + 0x60) = (u16)(0x403ULL);
    L_1404A71F2:;
    *(u16*)(rsp + 0x64) = (u16)((u32)(rax));
    L_1404A71F6:;
    rax = (u64)((u64)(&g_rip_1426C3708));
    r8 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)((u64)(&g_rip_1426C3E50));
    rax = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140474510_sub_1404A7180(rcx, rdx, r8, r9);
    goto L_1404A726E;
    L_1404A7226:;
    *(u16*)(rsp + 0x60) = (u16)(0x402ULL);
    *(u16*)(rsp + 0x64) = (u16)(0x8007000eULL);
    goto L_1404A71F6;
    L_1404A7237:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0007ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404A71EB;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0020ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404A71EB;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A7252;
    L_1404A7249:;
    *(u16*)(rsp + 0x60) = (u16)(0x401ULL);
    goto L_1404A71F2;
    L_1404A7252:;
    *(u16*)(rsp + 0x60) = (u16)(0x400ULL);
    *(u16*)(rsp + 0x64) = (u16)((u32)(rdi));
    goto L_1404A71F6;
    L_1404A725F:;
    rcx = (u64)(*(u16*)(r14));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)((u16)(rdi));
    *(u16*)(rsi + 4) = (u16)((u32)(rdi));
    L_1404A726E:;
    rcx = (u64)(rbx);
    rax = F_1404E0940_sub_1404A7180(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(rsi);
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404A73E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x28));
    rbp = (u64)(rcx);
    rbx = (u64)(((rbx) + (0x40ULL)));
    zf = ((u64)(((rbx) + (0x40ULL))) == 0); sf = ((u64)(((rbx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    rcx = (u64)(rbx);
    rsi = (u64)(rdx);
    rax = F_1404E0910_sub_1404A73E0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbp + 0x28));
    rdx = (u64)((u64)(&g_rip_1426B9DD0));
    rax = (u64)(u32)((u32)(rdi));
    r8 = (u64)((u64)(&g_rip_1426C0888));
    r14 = (u64)(rbp + 0x30);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r14);
    rcx = (u64)(*(u16*)(r9 + 0x68));
    r9 = (u64)(*(u16*)(r9 + rax*8 + 0x4f8));
    r8 = (u64)(u32)(*(u16*)(r8 + rax*4));
    *(u16*)(rsp + 0x28) = (u16)(rdx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x60)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1404A74FF;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0005ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404A746D;
    rax = (u64)(*(u16*)(rbp + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x68));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x128)))(rcx, rdx, r8, r9);
    L_1404A746D:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0006ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1404A74D7;
    if (zf) goto L_1404A748B;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x8007000eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404A74C6;
    rcx = (u64)(u32)(rax + 0x7785ffff);
    { u32 _r = (u32)((u32)(rcx)) & (u32)(0xfffffffbULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404A74E9;
    L_1404A748B:;
    *(u16*)(rsp + 0x60) = (u16)(0x403ULL);
    L_1404A7492:;
    *(u16*)(rsp + 0x64) = (u16)((u32)(rax));
    L_1404A7496:;
    rax = (u64)((u64)(&g_rip_1426C3708));
    r8 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)((u64)(&g_rip_1426C3D00));
    rax = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140474510_sub_1404A73E0(rcx, rdx, r8, r9);
    goto L_1404A750E;
    L_1404A74C6:;
    *(u16*)(rsp + 0x60) = (u16)(0x402ULL);
    *(u16*)(rsp + 0x64) = (u16)(0x8007000eULL);
    goto L_1404A7496;
    L_1404A74D7:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0007ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404A748B;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0020ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404A748B;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A74F2;
    L_1404A74E9:;
    *(u16*)(rsp + 0x60) = (u16)(0x401ULL);
    goto L_1404A7492;
    L_1404A74F2:;
    *(u16*)(rsp + 0x60) = (u16)(0x400ULL);
    *(u16*)(rsp + 0x64) = (u16)((u32)(rdi));
    goto L_1404A7496;
    L_1404A74FF:;
    rcx = (u64)(*(u16*)(r14));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)((u16)(rdi));
    *(u16*)(rsi + 4) = (u16)((u32)(rdi));
    L_1404A750E:;
    rcx = (u64)(rbx);
    rax = F_1404E0940_sub_1404A73E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(rsi);
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404A7680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    return rax;
}

u64 sub_1404A7690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(rcx);
    r14 = (u64)(r8);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rsi = (u64)(rdx);
    rdx = (u64)(u32)(0x3d8ULL);
    r8 = (u64)(u32)(8ULL);
    r15 = (u64)(r9);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404A76BF;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_1404A76E8;
    L_1404A76BF:;
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = F_14049DE10_sub_1404A7690(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426C1728));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426C1820));
    *(u16*)(rdi + 0x20) = (u16)(rax);
    *(u16*)(rdi + 0x3d0) = (u16)(rbx);
    L_1404A76E8:;
    rax = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x50);
    r8 = (u64)(u32)(1ULL);
    *(u16*)(rdi + 0x3d0) = (u16)(rax);
    rcx = (u64)(rdi);
    rax = F_1404A6F60_sub_1404A7690(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x50));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404A7778;
    rbp = (u64)(*(u16*)(rdi + 0x28));
    rdx = (u64)(u32)(0x30ULL);
    r14 = (u64)(*(u16*)(rbp + 0x3d8));
    r8 = (u64)(u32)(rdx - 0x28);
    rcx = (u64)(r14);
    rax = (u64)(*(u16*)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404A7738;
    rcx = (u64)(rbx);
    goto L_1404A775F;
    L_1404A7738:;
    *(u16*)(rax) = (u16)(0xffffffffULL);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(0ULL);
    *(u16*)(rax + 0x18) = (u16)(0ULL);
    *(u16*)(rax + 0x28) = (u16)(r14);
    rax = (u64)(rbp + 0x4c0);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    L_1404A775F:;
    *(u16*)(rdi + 0x58) = (u16)(rcx);
    rcx = (u64)(rdi);
    rax = F_1401FE120_sub_1404A7690(rcx, rdx, r8, r9);
    *(u16*)(r15) = (u16)(rdi);
    *(u16*)(rsi) = (u16)(0ULL);
    *(u16*)(rsi + 4) = (u16)((u32)(rbx));
    goto L_1404A7798;
    L_1404A7778:;
    *(u16*)(rsi) = (u16)(rax);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A7798;
    rbx = (u64)(*(u16*)(rbp + 0x10));
    rcx = (u64)(rdi);
    rax = F_14049F6C0_sub_1404A7690(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    L_1404A7798:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404A7E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rbx = (u64)(rdx);
    rdx = (u64)(u32)(0x18ULL);
    rdi = (u64)(r8);
    rsi = (u64)(r9);
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)(rdx - 0x10);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404A7E3B;
    r10 = (u64)(u32)((u32)(r9));
    goto L_1404A7E46;
    L_1404A7E3B:;
    *(u16*)(rax) = (u16)(r9);
    *(u16*)(rax + 8) = (u16)(r9);
    *(u16*)(rax + 0x10) = (u16)(r9);
    L_1404A7E46:;
    rcx = (u64)(u32)(*(u16*)(rdi + 8));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A7E57;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1404A7E57;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404A7E71;
    L_1404A7E57:;
    rcx = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(r10) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x48));
    *(u16*)(r10 + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x50));
    *(u16*)(r10 + 0x10) = (u16)(rax);
    L_1404A7E71:;
    *(u16*)(rsi) = (u16)(r10);
    rax = (u64)(rbx);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx) = (u16)(0ULL);
    *(u16*)(rbx + 4) = (u16)((u32)(r9));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404A8630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0xf8));
    r8 = (u64)((u64)(&g_rip_1426B9C00));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rbx = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rcx + 0xe0));
    rbp = (u64)(rdx);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0xfc));
    rcx = (u64)(*(u16*)(rdx + 0x68));
    r9 = (u64)(rbx + 0xf0);
    *(u16*)(rsp + 0x2c) = (u16)(0ULL);
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1404A86EA;
    rcx = (u64)(*(u16*)(rbx + 0xf0));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx + 0xfc)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rbx + 0xc0) = (u16)(rcx);
    if (zf) goto L_1404A86D4;
    rcx = (u64)(*(u16*)(rbx + 0xf0));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rbx + 0xc8) = (u16)(rcx);
    L_1404A86D4:;
    rcx = (u64)(*(u16*)(rbp + 0x68));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x78)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x100) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rdi));
    L_1404A86EA:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404A8910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1404AC950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x5e) = (u8)(((*(u8*)(rdi + 0x5e)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdi + 0x5e)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x5e)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdx) = (u16)(1ULL);
    rax = (u64)(rdi);
    *(u16*)(rdx + 4) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x130ULL)));
    zf = ((u64)(((rsp) + (0x130ULL))) == 0); sf = ((u64)(((rsp) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404AC970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    return rax;
}

u64 sub_1404ACB31(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rdx - 0x28);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1404B078A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x838ULL)));
    zf = ((u32)((((u32)(rcx)) + (0x838ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x838ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1404CD3E0_sub_1404B078A(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404B0F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404B0F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r11 + r9*4 - 0x31) = (u8)(((*(u8*)(r11 + r9*4 - 0x31)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(r11 + r9*4 - 0x31)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(r11 + r9*4 - 0x31)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404B0FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rax));
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_1404BA810_sub_1404B0FB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x30));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbx + 0x28));
    r9 = (u64)(*(u16*)(rsi));
    return rax;
}

u64 sub_1404B1070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x1d8)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x58));
    return rax;
}

u64 sub_1404B1180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(*(u16*)(rdx + 0x9d0));
    *(u16*)(rsp + 0x28) = (u16)(r8);
    r8 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x1d8)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1404B1F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404B23D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x24ULL)));
    zf = ((u8)((((u8)(rax)) + (0x24ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x24ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1426C0200));
    rdx = (u64)(u32)(*(u16*)(r14 + 0x18));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 1) = (u16)(rax);
    return rax;
}

u64 sub_1404B2604(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    if (zf) goto L_1404B2610;
    rcx = (u64)(rbx);
    rax = F_1404B6A00_sub_1404B2604(rcx, rdx, r8, r9);
    L_1404B2610:;
    rcx = (u64)(rbx + 0xf0);
    rdx = (u64)(rbx);
    rax = F_1404B5A50_sub_1404B2604(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    rcx = (u64)(*(u16*)(rbx + 0x30));
    r9 = (u64)(u32)(*(u16*)(rdi + 8));
    r8 = (u64)(u32)(*(u16*)(rdi + 4));
    rdx = (u64)(u32)(*(u16*)(rdi));
    r10 = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xc));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x68)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404B27C6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404B2AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    r10 = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x28) = (u16)(rdx);
    rdx = (u64)(r11);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x1d8)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 0x58));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B2B24;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404B2B24;
    rcx = (u64)(*(u16*)(rbx + 0x58));
    rax = F_1404BA280_sub_1404B2AF0(rcx, rdx, r8, r9);
    L_1404B2B24:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B2B42;
    rdx = (u64)(*(u16*)(rdi + 0x58));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B2B42;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404B2B42;
    rcx = (u64)(*(u16*)(rbx + 0x58));
    rax = F_1404BA280_sub_1404B2AF0(rcx, rdx, r8, r9);
    L_1404B2B42:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404B2DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(r8));
    rbp = (u64)(u32)((u32)(rdx));
    if (zf) goto L_1404B2DEF;
    rcx = (u64)(rbx);
    rax = F_1404B6A00_sub_1404B2DE0(rcx, rdx, r8, r9);
    L_1404B2DEF:;
    rcx = (u64)(rbx + 0xf0);
    rdx = (u64)(rbx);
    rax = F_1404B5A50_sub_1404B2DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x88));
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x278)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404B30A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1404B3100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x278)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404B3230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1404B3230:;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (*(u16*)(rbx + 0x10))));
    zf = ((u64)(((rax) + (*(u16*)(rbx + 0x10)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rbx + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rax));
    rcx = (u64)(((rcx) + (*(u16*)(rax + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rax + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rax + 8)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + r8*8) = (u16)(rcx);
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1404B3230;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(*(u16*)(rdi + 0x78));
    r8 = (u64)(u32)((u32)(rdx));
    rdx = (u64)(rbp);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x248)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0x20));
    rsi = (u64)(*(u16*)(rbp + 0x28));
    rdi = (u64)(*(u16*)(rbp + 0x30));
    rsp = (u64)(rbp + 0x10);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404B3340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x248)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x18)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1404B337F;
    L_1404B3352:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rdx = (u64)(*(u16*)(rcx + 0x58));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B3378;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404B3378;
    rcx = (u64)(*(u16*)(rsi + 0x38));
    rax = F_1404BA280_sub_1404B3340(rcx, rdx, r8, r9);
    L_1404B3378:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1404B3352;
    L_1404B337F:;
    rdx = (u64)(*(u16*)(r14 + 0x58));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B3398;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404B3398;
    rcx = (u64)(*(u16*)(rsi + 0x38));
    rax = F_1404BA280_sub_1404B3340(rcx, rdx, r8, r9);
    L_1404B3398:;
    rbx = (u64)(*(u16*)(rbp + 0x20));
    rsi = (u64)(*(u16*)(rbp + 0x28));
    rdi = (u64)(*(u16*)(rbp + 0x30));
    r14 = (u64)(*(u16*)(rbp + 0x38));
    rsp = (u64)(rbp + 0x10);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404B42B3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u8)(rdx));
    rdx = (u64)(u32)(*(u16*)(r12 + rax*4));
    return F_1404B42D6_sub_1404B42B3(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x15ULL);
    return F_1404B42D6_sub_1404B42B3(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x2eULL);
    return rax;
}

u64 sub_1404B47B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B47BD;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0130)))(rcx, rdx, r8, r9);
    L_1404B47BD:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404B47D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x38) = (u16)(rdx);
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x30) = (u16)(0ULL);
    rdx = (u64)(rax - 0x20);
    return rax;
}

u64 sub_1404B6A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    return rax;
}

u64 sub_1404B774F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_1404B7790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 + 0x7c) = (u8)(((*(u8*)(rbx + rcx*4 + 0x7c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x7c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x7c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404B77A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rdx + 8));
    return F_1404CD3E0_sub_1404B77A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404B7B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x18) = (u8)((u8)(r8));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    return rax;
}

u64 sub_1404B7B96(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_1404B84B6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - ((u32)(rax))));
    zf = ((u32)((u32)(rsp)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rsp)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rsp)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x50));
    *(u16*)(rbp + 0x68) = (u16)((u32)(rbx));
    r10 = (u64)(*(u16*)(rcx));
    rdi = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(rbp + 0x68);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x150)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x58));
    rax = (u64)(u32)(*(u16*)(rbp));
    r9 = (u64)(u32)(*(u16*)(rbp + 0x68));
    *(u16*)(rsi) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 4));
    return rax;
}

u64 sub_1404B84F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    *(u16*)(rsi + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbp + 0x10));
    *(u8*)(rcx) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbp + 0x11));
    *(u8*)(rcx + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x14));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x18));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B8558;
    rax = (u64)(*(u16*)(rbp + 0x60));
    rcx = (u64)(rdi + 6);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r9));
    L_1404B8530:;
    rdx = (u64)(u32)(*(u16*)(rcx - 6));
    rcx = (u64)(rcx + 0xc);
    *(u16*)(rax - 8) = (u16)((u32)(rdx));
    rax = (u64)(rax + 0x10);
    rdx = (u64)(u32)(*(u16*)(rcx - 0xe));
    *(u16*)(rax - 0x14) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(*(u16*)(rcx - 0xc));
    *(u16*)(rax - 0x10) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(*(u16*)(rcx - 0xa));
    *(u16*)(rax - 0xc) = (u16)((u32)(rdx));
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1404B8530;
    L_1404B8558:;
    rbx = (u64)(*(u16*)(rbp + 0x30));
    rax = (u64)(u32)((u32)(r9));
    rsi = (u64)(*(u16*)(rbp + 0x38));
    rdi = (u64)(*(u16*)(rbp + 0x40));
    rsp = (u64)(rbp + 0x20);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404B8A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx + 0x7785ffff);
    { u32 _r = (u32)((u32)(rax)) & (u32)(0xfffffffbULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404B8AA3;
    L_1404B8A5D:;
    *(u16*)(rsp + 0x60) = (u16)(0x403ULL);
    rax = (u64)((u64)(&g_rip_1426C39D0));
    *(u16*)(rsp + 0x64) = (u16)((u32)(rcx));
    return F_1404B88C0_sub_1404B8A50(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)(0x402ULL);
    rax = (u64)((u64)(&g_rip_1426C39D0));
    *(u16*)(rsp + 0x64) = (u16)(0x8007000eULL);
    return F_1404B88C0_sub_1404B8A50(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x887a0007ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404B8A5D;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x887a0020ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404B8A5D;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B8ABA;
    L_1404B8AA3:;
    *(u16*)(rsp + 0x60) = (u16)(0x401ULL);
    rax = (u64)((u64)(&g_rip_1426C39D0));
    *(u16*)(rsp + 0x64) = (u16)((u32)(rcx));
    return F_1404B88C0_sub_1404B8A50(rcx, rdx, r8, r9);
    L_1404B8ABA:;
    *(u16*)(rsp + 0x60) = (u16)(0x400ULL);
    rax = (u64)((u64)(&g_rip_1426C39D0));
    *(u16*)(rsp + 0x64) = (u16)((u32)(rbp));
    return F_1404B88C0_sub_1404B8A50(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((u16)(rbp));
    *(u16*)(rbx + 4) = (u16)((u32)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404B94D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(r8));
    rbx = (u64)(rdx);
    r8 = (u64)(u32)(1ULL);
    *(u16*)(rcx + 0x3d0) = (u16)(rax);
    rdx = (u64)(rsp + 0x30);
    rsi = (u64)(rcx);
    rax = F_1404A6F60_sub_1404B94D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B9514;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404B9514:;
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rdx = (u64)(u32)(0x30ULL);
    rbp = (u64)(*(u16*)(rsi + 0x28));
    *(u16*)(rsp + 0x40) = (u16)(r14);
    r8 = (u64)(u32)(rdx - 0x28);
    r14 = (u64)(*(u16*)(rbp + 0x3d8));
    rcx = (u64)(r14);
    rax = (u64)(*(u16*)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B956E;
    *(u16*)(rax) = (u16)(0xffffffffULL);
    *(u16*)(rax + 8) = (u16)(0ULL);
    *(u16*)(rax + 0x10) = (u16)(0ULL);
    *(u16*)(rax + 0x18) = (u16)(0ULL);
    *(u16*)(rax + 0x28) = (u16)(r14);
    rax = (u64)(rbp + 0x4c0);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    L_1404B956E:;
    *(u16*)(rsi + 0x58) = (u16)(rcx);
    rcx = (u64)(rsi);
    rax = F_1401FE120_sub_1404B94D0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rbx);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx) = (u16)(0ULL);
    *(u16*)(rbx + 4) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404BA8B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    if (zf) goto L_1404BA8C5;
    rax = F_1404B6A00_sub_1404BA8B0(rcx, rdx, r8, r9);
    L_1404BA8C5:;
    rcx = (u64)(rbx + 0x178);
    rdx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404BA960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1404B6A00_sub_1404BA960(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xf0);
    rdx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404B5A50_sub_1404BA960(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404BA980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xb8ULL)));
    zf = ((u64)(rsp) == (u64)(0xb8ULL)); cf = ((u64)(rsp) < (u64)(0xb8ULL)); sf = ((u64)(((rsp) - (0xb8ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    r13 = (u64)(rcx);
    rax = F_1404B0380_sub_1404BA980(rcx, rdx, r8, r9);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x48);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x100) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    r14 = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D07D8)))(rcx, rdx, r8, r9);
    rdi = (u64)(r13 + 0x120);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404BA9D8;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0128)))(rcx, rdx, r8, r9);
    L_1404BA9D8:;
    rax = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(u32)(8ULL);
    rcx = (u64)(*(u16*)(r13 + 0xc0));
    rsi = (u64)((long long)(short)(*(u16*)(rax + 0x14)));
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(rsi*8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    r15 = (u64)(rax);
    return rax;
}

u64 sub_1404BBE30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_1404BC060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404BC230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    *(u16*)(r11 + 0x180) = (u16)(rax);
    return rax;
    return rax;
}

u64 sub_1404BC273(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rdx + 0x10))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rdx + 0x10)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rdx + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x1a8));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(*(u16*)(rsp + 0x50));
    r8 = (u64)(rax + r8*8);
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404BC2B5;
    r9 = (u64)(rbx);
    rdx = (u64)(u32)((u32)(r10));
    r9 = (u64)(((r9) - (r8)));
    zf = ((u64)(r9) == (u64)(r8)); cf = ((u64)(r9) < (u64)(r8)); sf = ((u64)(((r9) - (r8))) >> (63)) & 1; of = 0;
    L_1404BC2A0:;
    rax = (u64)(*(u16*)(r9 + r8));
    r8 = (u64)(r8 + 8);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(r8 - 8) = (u16)(rcx);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1404BC2A0;
    L_1404BC2B5:;
    rax = (u64)(*(u16*)(rsi + 0x160));
    return rax;
}

u64 sub_1404BC350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x128)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x58));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404BC372;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404BC372;
    rcx = (u64)(*(u16*)(rdi + 0x38));
    rax = F_1404BA280_sub_1404BC350(rcx, rdx, r8, r9);
    L_1404BC372:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404BC7A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xf8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404BC844(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(rdx);
    rcx = (u64)(*(u16*)(rcx + 0x30));
    rdx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xc8)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x1f0) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x178));
    *(u16*)(rdi + 0x180) = (u16)(((*(u16*)(rdi + 0x180)) | (rax)));
    zf = ((u16)(((*(u16*)(rdi + 0x180)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x180)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x1f8) = (u16)((u32)(r8));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1404BC8FD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rax + rdx*8 + 8));
    r8 = (u64)(u32)((((u32)(r8)) + (*(u16*)(r10 + 0x10))));
    zf = ((u32)((((u32)(r8)) + (*(u16*)(r10 + 0x10)))) == 0); sf = ((u32)((((u32)(r8)) + (*(u16*)(r10 + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x1c8));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x28));
    return rax;
}

u64 sub_1404BCAAB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404BCB11(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404BCBB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    return rax;
}

u64 sub_1404BCE2B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rax - 0x75000000);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rsp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1404BDBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(r8);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404BDC0D;
    rcx = (u64)(*(u16*)(rcx + 0x30));
    r8 = (u64)(u32)((u32)(r9));
    r8 = (u64)(((r8) + (*(u16*)(r10 + 8))));
    zf = ((u64)(((r8) + (*(u16*)(r10 + 8)))) == 0); sf = ((u64)(((r8) + (*(u16*)(r10 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x130)))(rcx, rdx, r8, r9);
    L_1404BDC0D:;
    return rax;
    return rax;
}

u64 sub_1404BDC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1404BDC52;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404BDC52;
    rcx = (u64)(*(u16*)(rdi + 0x38));
    rax = F_1404BA280_sub_1404BDC40(rcx, rdx, r8, r9);
    L_1404BDC52:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404BE27D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(r8))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    rdx = (u64)(rsp + 0x28);
    rcx = (u64)(u32)(*(u16*)(rsi));
    r8 = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsi - 8));
    rcx = (u64)(((rcx) + (*(u16*)(rax + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rax + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rax + 8)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404BE33C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(r8);
    rsi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if (zf) goto L_1404BE353;
    rax = F_1404B6730_sub_1404BE33C(rcx, rdx, r8, r9);
    L_1404BE353:;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)(u32)((u32)(rsi));
    r8 = (u64)(*(u16*)(rdi + 0x18));
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1404BE36F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x100)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404BE491(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x30));
    rdx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xc8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x30));
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xa0)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404BE4B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx + 0x10));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x18));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x168) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0xf0));
    *(u16*)(rdi + 0xf8) = (u16)(((*(u16*)(rdi + 0xf8)) | (rax)));
    zf = ((u16)(((*(u16*)(rdi + 0xf8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rdi + 0xf8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x170) = (u16)((u32)(r8));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404BE4F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rdx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xc8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xa0)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x18));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x148) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0xd0));
    *(u16*)(rdi + 0xd8) = (u16)(((*(u16*)(rdi + 0xd8)) | (rax)));
    zf = ((u16)(((*(u16*)(rdi + 0xd8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rdi + 0xd8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x150) = (u16)((u32)(r8));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404BE5C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x100));
    rsi = (u64)(rcx);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    r11 = (u64)(u32)((u32)(rdx));
    rdx = (u64)(r11 + r11*2);
    r10 = (u64)(rax + rdx*8);
    return rax;
}

u64 sub_1404BE730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(r10);
    L_1404BE740:;
    rdx = (u64)(*(u16*)(rbx));
    rdx = (u64)(*(u16*)(rdx + 0x30));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404BE75C;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404BE75C;
    rcx = (u64)(*(u16*)(rsi + 0x58));
    rax = F_1404BA280_sub_1404BE730(rcx, rdx, r8, r9);
    L_1404BE75C:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1404BE740;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404BE780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(rdx);
    rcx = (u64)(*(u16*)(rcx + 0x30));
    rdx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xf0)))(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(rbx + 0xf0);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    r8 = (u64)(*(u16*)(r9 + 0xa00));
    rax = (u64)(*(u16*)(r9 + 0xa30));
    r10 = (u64)(*(u16*)(r9 + 0x9f0));
    r9 = (u64)(*(u16*)(r9 + 0x9e0));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(r8);
    r8 = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x20) = (u16)(r10);
    rax = F_1404BA630_sub_1404BE780(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404BE800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rdx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xf0)))(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 0xd0);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    r8 = (u64)(*(u16*)(r9 + 0xa00));
    rax = (u64)(*(u16*)(r9 + 0xa30));
    r10 = (u64)(*(u16*)(r9 + 0x9f0));
    r9 = (u64)(*(u16*)(r9 + 0x9e0));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(r8);
    r8 = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x20) = (u16)(r10);
    rax = F_1404BA630_sub_1404BE800(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404BEB6B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (*(u8*)(rbx - 0x75))));
    zf = ((u8)((((u8)(rax)) | (*(u8*)(rbx - 0x75)))) == 0); sf = ((u8)((((u8)(rax)) | (*(u8*)(rbx - 0x75)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x19ULL)));
    zf = ((u8)((((u8)(rax)) + (0x19ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x19ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (*(u16*)(rcx + 8))));
    zf = ((u64)(((rax) + (*(u16*)(rcx + 8)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx + 8)))) >> (63)) & 1; cf = 0; of = 0;
    return F_1404BEB78_sub_1404BEB6B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404BEBD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)((u32)(rdx));
    r15 = (u64)(r9);
    rsi = (u64)(r8);
    return rax;
}

u64 sub_1404BF60F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + rcx*4 - 0x69) = (u16)((*(u16*)(rbx + rcx*4 - 0x69)) - 1); zf = ((u16)(*(u16*)(rbx + rcx*4 - 0x69)) == 0);
    *(u8*)(rax) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(rax);
    rcx = (u64)(*(u16*)(rdi + 0x90));
    r9 = (u64)(rax);
    rax = (u64)(r10 + rcx*8);
    { u64 _a = (u64)(r10), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404BF64A;
    L_1404BF630:;
    rcx = (u64)(*(u16*)(r10));
    r10 = (u64)(((r10) + (8ULL)));
    zf = ((u64)(((r10) + (8ULL))) == 0); sf = ((u64)(((r10) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(rcx);
    r9 = (u64)(r9 + 8);
    { u64 _a = (u64)(r10), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404BF630;
    r10 = (u64)(*(u16*)(rdi + 0x88));
    L_1404BF64A:;
    rax = (u64)(*(u16*)(rdi + 0x98));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1404BF673;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BEB6F8));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1404BF60F(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x98));
    L_1404BF673:;
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x88) = (u16)(rsi);
    *(u16*)(rdi + 0x98) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x90));
    rcx = (u64)(rsi + rax*8);
    { u64 _a = (u64)(rbp), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1404BF69A;
    rax = (u64)(*(u16*)(rsi + rbp*8));
    goto L_1404BF69D;
    L_1404BF69A:;
    rax = (u64)(r14);
    L_1404BF69D:;
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(r14 + 0x58);
    *(u16*)(rdi + 0x90) = (u16)((*(u16*)(rdi + 0x90)) + 1); zf = ((u16)(*(u16*)(rdi + 0x90)) == 0);
    rcx = (u64)(rdi + 0x70);
    rax = F_1404C0800_sub_1404BF60F(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x28);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1404BF60F(rcx, rdx, r8, r9);
    return rax;
}

extern u8 g_rip_1426BF778;
extern u8 g_rip_1426BF940;
extern u8 g_rip_1426BF980;
extern u8 g_rip_1426BF998;
extern u8 g_rip_1426BF9B0;
u64 F_140474510_sub_140485A10(u64, u64, u64, u64);
u64 F_1404CA2F0_sub_140485A10(u64, u64, u64, u64);
u64 F_1404D3110_sub_140485A10(u64, u64, u64, u64);
u64 F_1404D33F0_sub_140485A10(u64, u64, u64, u64);
u64 F_1404D3430_sub_140485A10(u64, u64, u64, u64);
extern u8 g_rip_1426C00B0;
u64 F_140474510_sub_140498E90(u64, u64, u64, u64);
u64 F_1404CA2F0_sub_140498E90(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140498E90(u64, u64, u64, u64);
u64 F_1404BF1E0_sub_14049B530(u64, u64, u64, u64);
u64 F_14049E980_sub_14049BE10(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_14049C370(u64, u64, u64, u64);
u64 F_1404A0FCE_sub_1404A1020(u64, u64, u64, u64);
extern u8 g_rip_1426C2F70;
u64 F_1404A0EA0_sub_1404A14E0(u64, u64, u64, u64);
extern u8 g_rip_1425D0018;
extern u8 g_rip_1426C2DC8;
u64 F_1401FE120_sub_1404A4F0E(u64, u64, u64, u64);
u64 F_1404A01A0_sub_1404A4F0E(u64, u64, u64, u64);
u64 F_1404B4F90_sub_1404A4F0E(u64, u64, u64, u64);
extern u8 g_rip_1426B9EA8;
extern u8 g_rip_1426BAFE0;
extern u8 g_rip_1426C3CC0;
extern u8 g_rip_1426C3CD0;
extern u8 g_rip_1426C3CE0;
extern u8 g_rip_1426C3CF0;
u64 F_140474510_sub_1404A6FA0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1404A6FA0(u64, u64, u64, u64);
u64 F_1401FE120_sub_1404B0D90(u64, u64, u64, u64);
u64 F_1404CD3E0_sub_1404B0D90(u64, u64, u64, u64);
u64 F_1404D2F00_sub_1404B21B4(u64, u64, u64, u64);
u64 F_1404D2FC0_sub_1404B21B4(u64, u64, u64, u64);
u64 F_1404D3110_sub_1404B21B4(u64, u64, u64, u64);
u64 F_1404BA280_sub_1404B2FE0(u64, u64, u64, u64);
u64 F_1404BA8E0_sub_1404B2FE0(u64, u64, u64, u64);
extern u8 g_rip_1426C0848;
u64 F_1404B6730_sub_1404B31C0(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_1404B31C0(u64, u64, u64, u64);
extern u8 g_rip_1426C3618;
extern u8 g_rip_1426C3620;
extern u8 g_rip_142BE45A0;
u64 F_14020AD90_sub_1404B75F0(u64, u64, u64, u64);
u64 F_1402B4EA0_sub_1404B75F0(u64, u64, u64, u64);
u64 F_140473FD0_sub_1404B75F0(u64, u64, u64, u64);
u64 F_1404C8790_sub_1404B75F0(u64, u64, u64, u64);
extern u8 g_rip_1425D0020;
extern u8 g_rip_1425D03C8;
extern u8 g_rip_1426B9160;
extern u8 g_rip_1426C3358;
u64 F_1404B8BA9_sub_1404B8C00(u64, u64, u64, u64);
u64 F_1404B8BB0_sub_1404B8C00(u64, u64, u64, u64);
u64 F_1404B8E99_sub_1404B8EF0(u64, u64, u64, u64);
u64 F_1404B8EA0_sub_1404B8EF0(u64, u64, u64, u64);
u64 F_1404BA630_sub_1404BCA6D(u64, u64, u64, u64);
u64 F_1404BA280_sub_1404BD8B0(u64, u64, u64, u64);
u64 F_1404BA280_sub_1404BDA50(u64, u64, u64, u64);
u64 F_1404E0940_sub_1404BF4E0(u64, u64, u64, u64);

u64 sub_140485A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x2c) = (u16)((u32)(rax));
    rdx = (u64)(u32)((((u32)(rdx)) << (3ULL)));
    zf = ((u32)((((u32)(rdx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rbx = (u64)(u32)((u32)(rdx));
    *(u16*)(rbp - 0x28) = (u16)((u32)(rsi));
    cf = ((u32)((u32)(rbx)) >> ((7ULL) & 31)) & 1;
    rbx = (u64)(u32)((((u32)(rbx)) | (1ULL << ((7ULL) & 31))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (2ULL)));
    zf = ((u8)((((u8)(rax)) & (2ULL))) == 0); sf = ((u8)((((u8)(rax)) & (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) { rbx = (u64)(u32)((u32)(rdx)); }
    { u8 _r = (u8)((u8)(r8)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140485A49;
    rax = F_1404D3110_sub_140485A10(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(0x40ULL);
    rax = (u64)(u32)(0x20ULL);
    if (!zf) { rax = (u64)(u32)((u32)(rcx)); }
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_140485A49:;
    rcx = (u64)(*(u16*)(r14 + 0x58));
    r9 = (u64)(rbp + 0x40);
    *(u16*)(rbp - 0x24) = (u16)((u32)(rbx));
    rdx = (u64)(rbp - 0x38);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140485C9A;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0005ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140485A7D;
    rcx = (u64)(*(u16*)(r14 + 0x58));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x138)))(rcx, rdx, r8, r9);
    L_140485A7D:;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbp + 0x30);
    rax = F_1404CA2F0_sub_140485A10(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426BF980));
    L_140485A8F:;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)((u64)(&g_rip_1426BF940));
    rax = (u64)(*(u16*)(rbp + 0x30));
    r8 = (u64)(u32)(2ULL);
    rdx = (u64)(r15);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(r14);
    rax = F_140474510_sub_140485A10(rcx, rdx, r8, r9);
    goto L_140485CEE;
    rax = (u64)(u32)(*(u16*)(rbx + 0x14));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x20));
    *(u16*)(rbp - 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    *(u16*)(rbp - 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x24));
    *(u16*)(rbp - 0x30) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x20) = (u16)((u32)(rsi));
    *(u16*)(rbp - 0x14) = (u16)((u32)(rsi));
    rax = F_1404D33F0_sub_140485A10(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x3c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rbp - 0x2c) = (u16)((u32)(rax));
    if (!zf) goto L_140485B05;
    rcx = (u64)(u32)(*(u8*)(rbx + 8));
    rax = F_1404D3110_sub_140485A10(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140485AF6;
    { u8 _r = (u8)(*(u8*)(rbx + 4)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140485B05;
    L_140485AF6:;
    r9 = (u64)(u32)(*(u8*)(rbx + 8));
    rax = (u64)(u32)(*(u16*)(r12 + r9*4 + 0x26bdc80));
    goto L_140485B15;
    L_140485B05:;
    rcx = (u64)(u32)(*(u8*)(rbx + 8));
    r9 = (u64)(u32)((u8)(rcx));
    rax = (u64)(u32)(*(u16*)(r12 + rcx*4 + 0x26bdea0));
    L_140485B15:;
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rdx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)(*(u8*)(rbx + 0x28));
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((((u32)(rdx)) << (3ULL)));
    zf = ((u32)((((u32)(rdx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)((u32)(rdx));
    cf = ((u32)((u32)(r12)) >> ((7ULL) & 31)) & 1;
    r12 = (u64)(u32)((((u32)(r12)) | (1ULL << ((7ULL) & 31))));
    *(u16*)(rbp - 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r8));
    *(u16*)(rbp - 0x1c) = (u16)((u32)(rsi));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (2ULL)));
    zf = ((u8)((((u8)(rax)) & (2ULL))) == 0); sf = ((u8)((((u8)(rax)) & (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) { r12 = (u64)(u32)((u32)(rdx)); }
    { u8 _r = (u8)((u8)(r8)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140485B68;
    rcx = (u64)(u32)((u8)(r9));
    rax = F_1404D3110_sub_140485A10(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(0x40ULL);
    rax = (u64)(u32)(0x20ULL);
    if (!zf) { rax = (u64)(u32)((u32)(rcx)); }
    r12 = (u64)(u32)((((u32)(r12)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r12)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r12)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_140485B68:;
    rcx = (u64)(u32)(*(u8*)(rbx));
    *(u16*)(rbp - 0x18) = (u16)((u32)(r12));
    *(u16*)(rbp - 0x10) = (u16)((u32)(rsi));
    rax = F_1404D3430_sub_140485A10(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140485B7F;
    *(u16*)(rbp - 0x10) = (u16)(((*(u16*)(rbp - 0x10)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x10)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x10)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_140485B7F:;
    rcx = (u64)(*(u16*)(r14 + 0x58));
    r9 = (u64)(rbp + 0x40);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp - 0x38);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140485C9A;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0005ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140485BB0;
    rcx = (u64)(*(u16*)(r14 + 0x58));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x138)))(rcx, rdx, r8, r9);
    L_140485BB0:;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbp + 0x30);
    rax = F_1404CA2F0_sub_140485A10(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426BF998));
    goto L_140485A8F;
    { u8 _a = (u8)(*(u8*)(rbx + 0x3c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(*(u16*)(rbx + 0x14));
    *(u16*)(rbp - 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    *(u16*)(rbp - 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1c));
    *(u16*)(rbp - 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x24));
    *(u16*)(rbp - 0x2c) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x1c) = (u16)(rsi);
    if (!zf) goto L_140485C0A;
    rcx = (u64)(u32)(*(u8*)(rbx + 8));
    rax = F_1404D3110_sub_140485A10(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140485BFC;
    { u8 _r = (u8)(*(u8*)(rbx + 4)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140485C0A;
    L_140485BFC:;
    rcx = (u64)(u32)(*(u8*)(rbx + 8));
    rax = (u64)(u32)(*(u16*)(r12 + rcx*4 + 0x26bdc80));
    goto L_140485C16;
    L_140485C0A:;
    rcx = (u64)(u32)(*(u8*)(rbx + 8));
    rax = (u64)(u32)(*(u16*)(r12 + rcx*4 + 0x26bdea0));
    L_140485C16:;
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rdx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x28) = (u16)((u32)(rax));
    rdx = (u64)(u32)((((u32)(rdx)) << (3ULL)));
    zf = ((u32)((((u32)(rdx)) << (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rbx = (u64)(u32)((u32)(rdx));
    *(u16*)(rbp - 0x24) = (u16)((u32)(rsi));
    cf = ((u32)((u32)(rbx)) >> ((7ULL) & 31)) & 1;
    rbx = (u64)(u32)((((u32)(rbx)) | (1ULL << ((7ULL) & 31))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (2ULL)));
    zf = ((u8)((((u8)(rax)) & (2ULL))) == 0); sf = ((u8)((((u8)(rax)) & (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) { rbx = (u64)(u32)((u32)(rdx)); }
    { u8 _r = (u8)((u8)(r8)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140485C53;
    rax = F_1404D3110_sub_140485A10(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(0x40ULL);
    rax = (u64)(u32)(0x20ULL);
    if (!zf) { rax = (u64)(u32)((u32)(rcx)); }
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_140485C53:;
    rcx = (u64)(*(u16*)(r14 + 0x58));
    r9 = (u64)(rbp + 0x40);
    *(u16*)(rbp - 0x20) = (u16)((u32)(rbx));
    rdx = (u64)(rbp - 0x38);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140485C9A;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0005ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140485C83;
    rcx = (u64)(*(u16*)(r14 + 0x58));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x138)))(rcx, rdx, r8, r9);
    L_140485C83:;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbp + 0x30);
    rax = F_1404CA2F0_sub_140485A10(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426BF9B0));
    goto L_140485A8F;
    L_140485C9A:;
    rax = (u64)(*(u16*)(rbp + 0x40));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x50));
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(r15) = (u16)(0ULL);
    *(u16*)(r15 + 4) = (u16)((u32)(rsi));
    goto L_140485D11;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    rax = (u64)((u64)(&g_rip_1426BF778));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)((u64)(&g_rip_1426BF940));
    *(u16*)(rbp + 0x30) = (u16)(1ULL);
    r8 = (u64)(u32)(2ULL);
    *(u16*)(rbp + 0x34) = (u16)((u32)(rsi));
    rdx = (u64)(r15);
    rax = (u64)(*(u16*)(rbp + 0x30));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140474510_sub_140485A10(rcx, rdx, r8, r9);
    L_140485CEE:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140485D11;
    rcx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140485D04;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rsi);
    L_140485D04:;
    rcx = (u64)(*(u16*)(r14 + 0x10));
    rdx = (u64)(rdi);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    L_140485D11:;
    r12 = (u64)(*(u16*)(rsp + 0xb8));
    rax = (u64)(r15);
    rbx = (u64)(*(u16*)(rsp + 0xc8));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
    return rax;
}

u64 sub_1404879D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(((u32)(r10)) - 1); zf = ((u32)((u32)(r10)) == 0);
    rbx = (u64)(u32)((0 - ((u32)(rbx))));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) & ((u32)(rbx))));
    zf = ((u32)((((u32)(r9)) & ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r9)) & ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((0 - ((u32)(rax))));
    r10 = (u64)(u32)((((u32)(r10)) & ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1404879EE;
    r10 = (u64)(u32)(*(u16*)(rbp - 0x1c));
    r9 = (u64)(u32)(*(u16*)(rbp - 0x20));
    L_1404879EE:;
    rsi = (u64)(u32)(*(u16*)(r15 + 0xc));
    rcx = (u64)(u32)((u8)(r14));
    rax = (u64)(u32)(*(u16*)(rbp + 0x128));
    rdx = (u64)(u32)(*(u16*)(rbp + 0x12c));
    r8 = (u64)(u32)(*(u16*)(rbp + 0x130));
    rdi = (u64)(*(u16*)(rbp + 0x118));
    rsi = (u64)(u32)((((u32)(rsi)) >> (0x17ULL)));
    zf = ((u32)((((u32)(rsi)) >> (0x17ULL))) == 0); sf = ((u32)((((u32)(rsi)) >> (0x17ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) & (0xfULL)));
    zf = ((u32)((((u32)(rsi)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rsi)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140498E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rbp + 0x3d5a79c0) = (u8)(((*(u8*)(rbp + 0x3d5a79c0)) - ((u8)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + (0x75887a00ULL)));
    zf = ((u32)((((u32)(rax)) + (0x75887a00ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x75887a00ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    rcx = (u64)(*(u16*)(rax + 0x58));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x138)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsp + 0x80);
    rax = F_1404CA2F0_sub_140498E90(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426B4940));
    r8 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)((u64)(&g_rip_1426C00B0));
    rax = (u64)(*(u16*)(rsp + 0x80));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140474510_sub_140498E90(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140498EFF;
    rax = (u64)(rdx);
    goto L_140498F58;
    L_140498EFF:;
    rax = (u64)(*(u16*)(rdi + 0x40));
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    r9 = (u64)(u32)(4ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rdi = (u64)(*(u16*)(rax + 0x80));
    rcx = (u64)(rdi);
    rax = (u64)(*(u16*)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_140498F55;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rbp);
    rdx = (u64)(((rdx) + (*(u16*)(r14 + 0x10))));
    zf = ((u64)(((rdx) + (*(u16*)(r14 + 0x10)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(r14 + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsi);
    rax = F_1404FEE30_sub_140498E90(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x78)))(rcx, rdx, r8, r9);
    L_140498F55:;
    rax = (u64)(*(u16*)(rbx));
    L_140498F58:;
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14049A704(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x8948d233ULL)));
    zf = ((u32)((((u32)(rax)) + (0x8948d233ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8948d233ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)((((u8)(*(u8*)(rax)) >> ((0x48ULL) & 7)) | ((u8)(*(u8*)(rax)) << ((8 - ((0x48ULL) & 7)) & 7))));
    return rax;
}

u64 sub_14049AFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(*(u16*)(rdx + 8));
    r11 = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)(r10);
    { u64 _a = (u64)(r10), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { r8 = (u64)(r11); }
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14049AFFA;
    rax = (u64)(*(u16*)(rdx));
    r9 = (u64)(*(u16*)(rcx));
    r9 = (u64)(((r9) - (rax)));
    zf = ((u64)(r9) == (u64)(rax)); cf = ((u64)(r9) < (u64)(rax)); sf = ((u64)(((r9) - (rax))) >> (63)) & 1; of = 0;
    L_14049AFE0:;
    rcx = (u64)(u32)(*(u16*)(r9 + rax));
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14049B006;
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14049AFE0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14049AFF6:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14049B002;
    L_14049AFFA:;
    rax = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r10))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rax)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    L_14049B002:;
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    return rax;
    L_14049B006:;
    rax = (u64)(u32)(1ULL);
    r8 = (u64)(u32)(0xffffffffULL);
    if (cf) { rax = (u64)(u32)((u32)(r8)); }
    goto L_14049AFF6;
    return rax;
}

u64 sub_14049B530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rbx + rcx*4 + 0x44)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(r12);
    rcx = (u64)(rdi);
    rax = F_1404BF1E0_sub_14049B530(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14049B551;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0130)))(rcx, rdx, r8, r9);
    L_14049B551:;
    rax = (u64)(u32)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    L_14049B558:;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(*(u16*)(rdi + 0xc0));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14049B558;
    rcx = (u64)(*(u16*)(rbp + 0x28));
    rdx = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_14049BE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(u32)(*(u16*)(rbx));
    r8 = (u64)(u32)(*(u16*)(rdi));
    rdx = (u64)(u32)(*(u16*)(rsi));
    rax = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x70) = (u16)((u32)(rcx));
    rcx = (u64)(r10);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14049E980_sub_14049BE10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14049C370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x28) = (u16)(rsi);
    *(u16*)(rbp + 0x30) = (u16)(rdi);
    *(u16*)(rbp + 0x38) = (u16)(r12);
    r12 = (u64)(rcx);
    r15 = (u64)(u32)(*(u16*)(rax + r8*4));
    r8 = (u64)(u32)(*(u16*)(rbp + 0x40));
    r15 = (u64)(u32)((((u32)(r15)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r15)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r15)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rbx + 0x100))));
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(r14 + 8))));
    zf = ((u64)(((rdx) + (*(u16*)(r14 + 8)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(r14 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + 0xf);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14049C3B2;
    rcx = (u64)(0xffffffffffffff0ULL);
    L_14049C3B2:;
    rcx = (u64)(((rcx) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = F_1404FD1B0_sub_14049C370(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404A1020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(r15) = (u16)(rcx);
    *(u16*)(r14) = (u16)(rcx);
    return F_1404A0FCE_sub_1404A1020(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404A14E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(r9);
    r14 = (u64)(r8);
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if (!zf) goto L_1404A152A;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x28));
    r9 = (u64)(rcx + 0x10);
    rax = (u64)((u64)(&g_rip_1426C2F70));
    r8 = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1404A0EA0_sub_1404A14E0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A1535;
    L_1404A152A:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x2c));
    rax = (u64)(u32)(rcx + rdi);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1404A1539;
    L_1404A1535:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1404A1566;
    L_1404A1539:;
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rax + 0x100))));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) + (*(u16*)(rbx))));
    zf = ((u64)(((rax) + (*(u16*)(rbx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rbx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rax = (u64)(u32)(*(u16*)(rax + 0x100));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rbx + 0x2c))));
    rax = (u64)(((rax) + (*(u16*)(rbx + 0x10))));
    zf = ((u64)(((rax) + (*(u16*)(rbx + 0x10)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rbx + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rbx + 0x2c) = (u16)(((*(u16*)(rbx + 0x2c)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rbx + 0x2c)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x2c)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    L_1404A1566:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404A34A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x78ULL)));
    zf = ((u64)(rsp) == (u64)(0x78ULL)); cf = ((u64)(rsp) < (u64)(0x78ULL)); sf = ((u64)(((rsp) - (0x78ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(*(u16*)(rdx));
    rsi = (u64)(rcx);
    rax = (u64)(*(u16*)(rdx + 0x18));
    r8 = (u64)(u32)((u32)(r10));
    r13 = (u64)(*(u16*)(rdx + 0x28));
    r8 = (u64)(u32)((((u32)(r8)) & (1ULL)));
    zf = ((u32)((((u32)(r8)) & (1ULL))) == 0); sf = ((u32)((((u32)(r8)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rdx + 0x38));
    r9 = (u64)(u32)((u32)(r8));
    rbp = (u64)(u32)(*(u16*)(rdx + 4));
    r9 = (u64)(u32)((((u32)(r9)) | (4ULL)));
    zf = ((u32)((((u32)(r9)) | (4ULL))) == 0); sf = ((u32)((((u32)(r9)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xd0) = (u16)(rax);
    r14 = (u64)(rdx);
    rax = (u64)(u32)((u32)(r10));
    *(u16*)(rsp + 0xd8) = (u16)(r13);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (2ULL)));
    zf = ((u8)((((u8)(rax)) & (2ULL))) == 0); sf = ((u8)((((u8)(rax)) & (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xc8) = (u16)(rdi);
    rax = (u64)(u32)((u32)(r10));
    if (zf) { r9 = (u64)(u32)((u32)(r8)); }
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) | (8ULL)));
    zf = ((u32)((((u32)(rcx)) | (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404A4E82(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((long long)(rax) * (long long)(0xb8ULL)));
    rbx = (u64)(((rbx) + (*(u16*)(rdi + 0x2f8))));
    zf = ((u64)(((rbx) + (*(u16*)(rdi + 0x2f8)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(rdi + 0x2f8)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(r14);
    return rax;
}

u64 sub_1404A4F0E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((cf || zf)) goto L_1404A4FA5;
    r14 = (u64)((u64)(&g_rip_1426C2DC8));
    L_1404A4F20:;
    rax = (u64)(u32)((u32)(rsi));
    rbx = (u64)(((long long)(rax) * (long long)(0xb8ULL)));
    rbx = (u64)(((rbx) + (*(u16*)(rdi + 0x300))));
    zf = ((u64)(((rbx) + (*(u16*)(rdi + 0x300)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(rdi + 0x300)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(r14);
    { u16 _a = (u16)(*(u16*)(rbx + 0x40)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404A4F59;
    rdx = (u64)(rsp + 0x78);
    rcx = (u64)(rbx);
    rax = F_1404B4F90_sub_1404A4F0E(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A4F59;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x40) = (u16)(rbp);
    L_1404A4F59:;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A4F6C;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x48) = (u16)(rbp);
    L_1404A4F6C:;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A4F7F;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(rbp);
    L_1404A4F7F:;
    rcx = (u64)(rbx + 0x28);
    rax = F_1401FE120_sub_1404A4F0E(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x58);
    rax = F_1404A01A0_sub_1404A4F0E(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(r12);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rax = (u64)(u32)(*(u8*)(rdi + 0x30a));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1404A4F20;
    L_1404A4FA5:;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi + 0x2f0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x310));
    r14 = (u64)(*(u16*)(rsp + 0x28));
    r12 = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A4FE3;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x310) = (u16)(rbp);
    L_1404A4FE3:;
    rcx = (u64)(rdi + 0x40);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_1401FE120_sub_1404A4F0E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404A6FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r14);
    rcx = (u64)(*(u16*)(r9 + 0x68));
    r9 = (u64)(*(u16*)(r9 + rax*8 + 0x4f8));
    r8 = (u64)(u32)(*(u16*)(r8 + rax*4));
    *(u16*)(rsp + 0x28) = (u16)(rdx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x60)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1404A707E;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0005ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404A6FEA;
    rax = (u64)(*(u16*)(rdi + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x68));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x128)))(rcx, rdx, r8, r9);
    L_1404A6FEA:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0006ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1404A7056;
    if (zf) goto L_1404A7008;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x8007000eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404A7045;
    rcx = (u64)(u32)(rax + 0x7785ffff);
    { u32 _r = (u32)((u32)(rcx)) & (u32)(0xfffffffbULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404A7068;
    L_1404A7008:;
    *(u16*)(rsp + 0x60) = (u16)(0x403ULL);
    L_1404A700F:;
    *(u16*)(rsp + 0x64) = (u16)((u32)(rax));
    L_1404A7013:;
    rax = (u64)((u64)(&g_rip_1426C3708));
    r8 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)((u64)(&g_rip_1426C3D00));
    rax = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x78);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140474510_sub_1404A6FA0(rcx, rdx, r8, r9);
    goto L_1404A7090;
    L_1404A7045:;
    *(u16*)(rsp + 0x60) = (u16)(0x402ULL);
    *(u16*)(rsp + 0x64) = (u16)(0x8007000eULL);
    goto L_1404A7013;
    L_1404A7056:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0007ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404A7008;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0020ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404A7008;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A7071;
    L_1404A7068:;
    *(u16*)(rsp + 0x60) = (u16)(0x401ULL);
    goto L_1404A700F;
    L_1404A7071:;
    *(u16*)(rsp + 0x60) = (u16)(0x400ULL);
    *(u16*)(rsp + 0x64) = (u16)((u32)(rbx));
    goto L_1404A7013;
    L_1404A707E:;
    rcx = (u64)(*(u16*)(r14));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)((u16)(rbx));
    *(u16*)(rsp + 0x7c) = (u16)((u32)(rbx));
    L_1404A7090:;
    rcx = (u64)(rbp + 0x40);
    rax = F_1404E0940_sub_1404A6FA0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x78)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404A70A9;
    rax = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rsi) = (u16)(rax);
    goto L_1404A7127;
    L_1404A70A9:;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(rdi + 0x60);
    rdx = (u64)((u64)(&g_rip_1426C3CC0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(rdi + 0x68);
    rdx = (u64)((u64)(&g_rip_1426C3CD0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(rdi + 0x70);
    rdx = (u64)((u64)(&g_rip_1426C3CE0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(rdi + 0x78);
    rdx = (u64)((u64)(&g_rip_1426BAFE0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(rdi + 0x80);
    rdx = (u64)((u64)(&g_rip_1426B9EA8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(rdi + 0x88);
    rdx = (u64)((u64)(&g_rip_1426C3CF0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)((u16)(rbx));
    *(u16*)(rsi + 4) = (u16)((u32)(rbx));
    L_1404A7127:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(rsi);
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404B0D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(rcx);
    rax = F_1401FE120_sub_1404B0D90(rcx, rdx, r8, r9);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(r12));
    { u16 _a = (u16)(*(u16*)(rsi + 0x9c)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1404B0E5A;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x48) = (u16)(r14);
    *(u16*)(rsp + 0x50) = (u16)(r15);
    L_1404B0DC0:;
    rax = (u64)(u32)((u32)(rdi));
    rbx = (u64)(((long long)(rax) * (long long)(0xf0ULL)));
    rcx = (u64)(*(u16*)(rbx + rsi + 0xa0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B0DE4;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + rsi + 0xa0) = (u16)(r12);
    L_1404B0DE4:;
    rdx = (u64)(*(u16*)(rbx + rsi + 0x108));
    rcx = (u64)(rbp + 0x520);
    rax = F_1404CD3E0_sub_1404B0D90(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + rsi + 0x138));
    rcx = (u64)(rbp + 0x838);
    rax = F_1404CD3E0_sub_1404B0D90(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + rsi + 0x160));
    rcx = (u64)(rbp + 0x838);
    rax = F_1404CD3E0_sub_1404B0D90(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp + 0x980)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404B0E3D;
    rdx = (u64)(*(u16*)(rbx + rsi + 0x170));
    rcx = (u64)(*(u16*)(rbp + 0x9a8));
    rax = F_1404CD3E0_sub_1404B0D90(rcx, rdx, r8, r9);
    L_1404B0E3D:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rsi + 0x9c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1404B0DC0;
    r15 = (u64)(*(u16*)(rsp + 0x50));
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_1404B0E5A:;
    rbp = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsi + 0x9c) = (u16)((u32)(r12));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404B14B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r15));
    rcx = (u64)((u64)(&g_rip_1426C0200));
    r9 = (u64)(u32)(*(u16*)(rsi + 0x14));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rsp + 0x60) = (u16)(rax);
    *(u16*)(rsp + 0x6c) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rdx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(r8));
    r8 = (u64)(u32)(*(u16*)(rsi + 0x10));
    *(u16*)(rsp + 0x88) = (u16)((u32)(rdx));
    rdx = (u64)(rsp + 0x80);
    rax = (u64)(u32)((u8)(rdi));
    *(u16*)(rsp + 0x58) = (u16)(1ULL);
    *(u16*)(rsp + 0x74) = (u16)((u32)(r12));
    rax = (u64)(u32)(*(u16*)(rcx + rax*4));
    rcx = (u64)(*(u16*)(rbp + 0x30));
    *(u16*)(rsp + 0x68) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    *(u16*)(rsp + 0x78) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r14));
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r14 + 0xc));
    rax = (u64)(u32)((((u32)(rax)) >> (0x17ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x17ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x17ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfULL)));
    zf = ((u32)((((u32)(rax)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rsi + 8))));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsi + 0xc))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsi + 0xc)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsi + 0xc)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x90) = (u16)((u32)(rax));
    rax = (u64)(rsp + 0x50);
    r10 = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    return rax;
}

u64 sub_1404B1650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r15));
    *(u16*)(rsp + 0x98) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r15 + 0xc));
    rax = (u64)(u32)((((u32)(rax)) >> (0x17ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x17ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x17ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfULL)));
    zf = ((u32)((((u32)(rax)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rsi + 0x14))));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsi + 0x18))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsi + 0x18)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsi + 0x18)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xa8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rsi + 0x1c));
    *(u16*)(rsp + 0x5c) = (u16)((u32)(rax));
    rax = (u64)(u32)(rcx + r9);
    rcx = (u64)(*(u16*)(rbp + 0x30));
    r9 = (u64)(u32)(*(u16*)(rsi + 0x20));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(rdx + r12);
    *(u16*)(rsp + 0x64) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x98);
    r10 = (u64)(*(u16*)(rcx));
    rax = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsi + 0x24));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x80)))(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xd0);
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rdi = (u64)(*(u16*)(r11 + 0x38));
    return rax;
}

u64 sub_1404B1A0D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x44ULL)));
    zf = ((u8)((((u8)(rax)) & (0x44ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) - 1); zf = ((u32)((u32)(rdx)) == 0);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((u32)(r8)) - 1); zf = ((u32)((u32)(r8)) == 0);
    rbx = (u64)(u32)((0 - ((u32)(rbx))));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & ((u32)(rbx))));
    zf = ((u32)((((u32)(rdx)) & ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdx)) & ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rbx = (u64)(*(u16*)(rsp + 0xd0));
    r8 = (u64)(u32)((((u32)(r8)) & ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1404B1A35;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x44));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x40));
    L_1404B1A35:;
    rax = (u64)(*(u16*)(r15));
    rcx = (u64)((u64)(&g_rip_1426C0200));
    r9 = (u64)(u32)(*(u16*)(rbp + 0x14));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp));
    *(u16*)(rsp + 0x60) = (u16)(rax);
    *(u16*)(rsp + 0x6c) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rdx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(r8));
    r8 = (u64)(u32)(*(u16*)(rbp + 0x10));
    *(u16*)(rsp + 0x88) = (u16)((u32)(rdx));
    rdx = (u64)(rsp + 0x80);
    rax = (u64)(u32)((u8)(rsi));
    *(u16*)(rsp + 0x58) = (u16)(1ULL);
    *(u16*)(rsp + 0x74) = (u16)((u32)(r12));
    rax = (u64)(u32)(*(u16*)(rcx + rax*4));
    rcx = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rsp + 0x68) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 4));
    *(u16*)(rsp + 0x78) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r14));
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r14 + 0xc));
    rax = (u64)(u32)((((u32)(rax)) >> (0x17ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x17ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x17ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfULL)));
    zf = ((u32)((((u32)(rax)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rbp + 8))));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbp + 0xc))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbp + 0xc)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbp + 0xc)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x90) = (u16)((u32)(rax));
    rax = (u64)(rsp + 0x50);
    r10 = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp + 0x18));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x80)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r15 + 0x58));
    r15 = (u64)(*(u16*)(rsp + 0xb0));
    r12 = (u64)(*(u16*)(rsp + 0xe8));
    return rax;
}

u64 sub_1404B21B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1404D3110_sub_1404B21B4(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B2204;
    rcx = (u64)(u32)((u8)(rdi));
    *(u16*)(rsp + 0xf0) = (u16)(rbx);
    rax = F_1404D2FC0_sub_1404B21B4(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u8)(rdi));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1404D2F00_sub_1404B21B4(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x40));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x44));
    r8 = (u64)(u32)(((u32)(r8)) - 1); zf = ((u32)((u32)(r8)) == 0);
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(((u32)(r9)) - 1); zf = ((u32)((u32)(r9)) == 0);
    rbx = (u64)(u32)((0 - ((u32)(rbx))));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & ((u32)(rbx))));
    zf = ((u32)((((u32)(r8)) & ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r8)) & ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rbx = (u64)(*(u16*)(rsp + 0xf0));
    r9 = (u64)(u32)((((u32)(r9)) & ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1404B220E;
    L_1404B2204:;
    r9 = (u64)(u32)(*(u16*)(rsp + 0x44));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x40));
    L_1404B220E:;
    rax = (u64)(*(u16*)(r15));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x10));
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r15 + 0xc));
    rax = (u64)(u32)((((u32)(rax)) >> (0x17ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x17ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x17ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfULL)));
    zf = ((u32)((((u32)(rax)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)((u32)(rcx));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0xa0) = (u16)((u32)(rcx));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rsi))));
    rcx = (u64)(u32)(*(u16*)(rsi + 0xc));
    *(u16*)(rsp + 0x54) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsi + 4))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsi + 4)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsi + 4)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r14));
    *(u16*)(rsp + 0x98) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r14 + 0xc));
    rax = (u64)(u32)((((u32)(rax)) >> (0x17ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x17ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x17ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfULL)));
    zf = ((u32)((((u32)(rax)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rsi + 0x14))));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsi + 0x18))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsi + 0x18)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsi + 0x18)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xa8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rsi + 0x1c));
    *(u16*)(rsp + 0x5c) = (u16)((u32)(rax));
    rax = (u64)(u32)(rcx + r9);
    rcx = (u64)(*(u16*)(rbp + 0x30));
    r9 = (u64)(u32)(*(u16*)(rsi + 0x20));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(rdx + r12);
    *(u16*)(rsp + 0x64) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x98);
    return rax;
}

u64 sub_1404B2FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (*(u8*)(rax))));
    zf = ((u8)((u8)(rax)) == (u8)(*(u8*)(rax))); cf = ((u8)((u8)(rax)) < (u8)(*(u8*)(rax))); sf = ((u8)((((u8)(rax)) - (*(u8*)(rax)))) >> (7)) & 1; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r13 + 0x33) = (u8)(((*(u8*)(r13 + 0x33)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(r13 + 0x33)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(r13 + 0x33)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0x53ULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0x53ULL) & 7)) & 7))));
    *(u8*)(rbx + rcx*4 + 0xf) = (u8)(((*(u8*)(rbx + rcx*4 + 0xf)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rbx + rcx*4 + 0xf)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rbx + rcx*4 + 0xf)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0xf)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r8);
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(*(u16*)(rdx + 0x9d8));
    *(u16*)(rsp + 0x28) = (u16)(r8);
    r8 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x1d8)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x58));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B3030;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404B3030;
    rcx = (u64)(*(u16*)(rbx + 0x58));
    rax = F_1404BA280_sub_1404B2FE0(rcx, rdx, r8, r9);
    L_1404B3030:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(r9));
    rsi = (u64)(u32)((u32)(r8));
    rbp = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    rax = F_1404BA8E0_sub_1404B2FE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x88));
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((u32)(rbp));
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x278)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404B31C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x20) = (u16)(rbx);
    rbx = (u64)(rdx);
    *(u16*)(rbp + 0x28) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rdx));
    *(u16*)(rbp + 0x30) = (u16)(rdi);
    rdi = (u64)(rcx);
    if (zf) goto L_1404B31DC;
    rax = F_1404B6730_sub_1404B31C0(rcx, rdx, r8, r9);
    L_1404B31DC:;
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)((u64)(&g_rip_1426C0848));
    rax = (u64)(((rax) + (*(u16*)(rsi + 8))));
    zf = ((u64)(((rax) + (*(u16*)(rsi + 8)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rsi + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x18));
    *(u16*)(rbp) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rbx + 0x1c));
    rax = (u64)(u32)(*(u16*)(rcx + rax*4));
    *(u16*)(rbp + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + 0xf);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1404B3214;
    rcx = (u64)(0xffffffffffffff0ULL);
    L_1404B3214:;
    rcx = (u64)(((rcx) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = F_1404FD1B0_sub_1404B31C0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rcx)));
    zf = ((u64)(rsp) == (u64)(rcx)); cf = ((u64)(rsp) < (u64)(rcx)); sf = ((u64)(((rsp) - (rcx))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_1404B75F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x20));
    rax = F_1404C8790_sub_1404B75F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x310));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B7796;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x60) = (u16)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    r15 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B7791;
    *(u16*)(rsp + 0xb0) = (u16)(rbx);
    *(u16*)(rsp + 0x88) = (u16)(rsi);
    *(u16*)(rsp + 0x80) = (u16)(rdi);
    *(u16*)(rsp + 0x68) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(r14);
    rdi = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x48) = (u16)(r14);
    rsi = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x50) = (u16)(r14);
    rbx = (u64)(u32)((u32)(r14));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B774A;
    *(u16*)(rsp + 0x78) = (u16)(r12);
    r12 = (u64)((u64)(&g_rip_1426C3618));
    *(u16*)(rsp + 0x70) = (u16)(r13);
    r13 = (u64)((u64)(&g_rip_1426C3620));
    L_1404B7680:;
    rcx = (u64)(*(u16*)(rbp + 0x310));
    r9 = (u64)(rsp + 0xa8);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1404B772F;
    rdx = (u64)(*(u16*)(rsp + 0xa8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B772F;
    { u64 _a = (u64)(rsi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1404B76C9;
    rcx = (u64)(rsp + 0x40);
    rax = F_1402B4EA0_sub_1404B75F0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    L_1404B76C9:;
    rcx = (u64)(*(u16*)(rbp + 0x310));
    r9 = (u64)(rsp + 0xa8);
    r8 = (u64)(rdi);
    rdx = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 4));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(u32)(*(u8*)(rcx + r12));
    rcx = (u64)(*(u16*)(rbp + 8));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0xa0) = (u16)(1ULL);
    *(u16*)(rsp + 0xa4) = (u16)((u32)(r14));
    r9 = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(rsp + 0x28) = (u16)(r13);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rax = F_140473FD0_sub_1404B75F0(rcx, rdx, r8, r9);
    L_1404B772F:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404B7680;
    r14 = (u64)(*(u16*)(rsp + 0x50));
    r13 = (u64)(*(u16*)(rsp + 0x70));
    r12 = (u64)(*(u16*)(rsp + 0x78));
    L_1404B774A:;
    rcx = (u64)(*(u16*)(rbp + 0x310));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x88));
    cf = ((u64)(r14) >> ((0x3fULL) & 63)) & 1;
    r14 = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    if (cf) goto L_1404B7789;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1404B75F0(rcx, rdx, r8, r9);
    L_1404B7789:;
    rdi = (u64)(*(u16*)(rsp + 0x80));
    L_1404B7791:;
    r15 = (u64)(*(u16*)(rsp + 0x60));
    L_1404B7796:;
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404B8C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)(0x9deb0401ULL);
    *(u16*)(rsp + 0x60) = (u16)(0x400ULL);
    *(u16*)(rsp + 0x64) = (u16)((u32)(rbp));
    return F_1404B8BA9_sub_1404B8C00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14));
    r9 = (u64)((u64)(&g_rip_1426B9160));
    rdx = (u64)(*(u16*)(rdi + 0x50));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    rcx = (u64)(rsi);
    r10 = (u64)(*(u16*)(rsi));
    rax = (u64)(rdi + 0x40);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x120)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1404B8CEF;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0005ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404B8C5F;
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(*(u16*)(rax + 0x68));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x128)))(rcx, rdx, r8, r9);
    L_1404B8C5F:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0006ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1404B8CAF;
    if (zf) goto L_1404B8C7D;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x8007000eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404B8C94;
    rcx = (u64)(u32)(rax + 0x7785ffff);
    { u32 _r = (u32)((u32)(rcx)) & (u32)(0xfffffffbULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404B8CC1;
    L_1404B8C7D:;
    *(u16*)(rsp + 0x64) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1426C3358));
    *(u16*)(rsp + 0x60) = (u16)(0x403ULL);
    return F_1404B8BB0_sub_1404B8C00(rcx, rdx, r8, r9);
    L_1404B8C94:;
    *(u16*)(rsp + 0x60) = (u16)(0x402ULL);
    rax = (u64)((u64)(&g_rip_1426C3358));
    *(u16*)(rsp + 0x64) = (u16)(0x8007000eULL);
    return F_1404B8BB0_sub_1404B8C00(rcx, rdx, r8, r9);
    L_1404B8CAF:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0007ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404B8C7D;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0020ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404B8C7D;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B8CD8;
    L_1404B8CC1:;
    *(u16*)(rsp + 0x64) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1426C3358));
    *(u16*)(rsp + 0x60) = (u16)(0x401ULL);
    return F_1404B8BB0_sub_1404B8C00(rcx, rdx, r8, r9);
    L_1404B8CD8:;
    *(u16*)(rsp + 0x60) = (u16)(0x400ULL);
    rax = (u64)((u64)(&g_rip_1426C3358));
    *(u16*)(rsp + 0x64) = (u16)((u32)(rbp));
    return F_1404B8BB0_sub_1404B8C00(rcx, rdx, r8, r9);
    L_1404B8CEF:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D03C8)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x48) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404B8DC1;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0005ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404B8D2E;
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(*(u16*)(rax + 0x68));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x128)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    L_1404B8D2E:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x887a0006ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1404B8D7F;
    if (zf) goto L_1404B8D4D;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x8007000eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404B8D64;
    rax = (u64)(u32)(rcx + 0x7785ffff);
    { u32 _r = (u32)((u32)(rax)) & (u32)(0xfffffffbULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404B8D93;
    L_1404B8D4D:;
    *(u16*)(rsp + 0x60) = (u16)(0x403ULL);
    rax = (u64)((u64)(&g_rip_1426C39D0));
    *(u16*)(rsp + 0x64) = (u16)((u32)(rcx));
    return F_1404B8BB0_sub_1404B8C00(rcx, rdx, r8, r9);
    L_1404B8D64:;
    *(u16*)(rsp + 0x60) = (u16)(0x402ULL);
    rax = (u64)((u64)(&g_rip_1426C39D0));
    *(u16*)(rsp + 0x64) = (u16)(0x8007000eULL);
    return F_1404B8BB0_sub_1404B8C00(rcx, rdx, r8, r9);
    L_1404B8D7F:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x887a0007ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404B8D4D;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x887a0020ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404B8D4D;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B8DAA;
    L_1404B8D93:;
    *(u16*)(rsp + 0x60) = (u16)(0x401ULL);
    rax = (u64)((u64)(&g_rip_1426C39D0));
    *(u16*)(rsp + 0x64) = (u16)((u32)(rcx));
    return F_1404B8BB0_sub_1404B8C00(rcx, rdx, r8, r9);
    L_1404B8DAA:;
    *(u16*)(rsp + 0x60) = (u16)(0x400ULL);
    rax = (u64)((u64)(&g_rip_1426C39D0));
    *(u16*)(rsp + 0x64) = (u16)((u32)(rbp));
    return F_1404B8BB0_sub_1404B8C00(rcx, rdx, r8, r9);
    L_1404B8DC1:;
    *(u16*)(rbx) = (u16)((u16)(rbp));
    *(u16*)(rbx + 4) = (u16)((u32)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404B8EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)(0x9deb0401ULL);
    *(u16*)(rsp + 0x60) = (u16)(0x400ULL);
    *(u16*)(rsp + 0x64) = (u16)((u32)(rbp));
    return F_1404B8E99_sub_1404B8EF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14));
    r9 = (u64)((u64)(&g_rip_1426B9160));
    rdx = (u64)(*(u16*)(rdi + 0x50));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    rcx = (u64)(rsi);
    r10 = (u64)(*(u16*)(rsi));
    rax = (u64)(rdi + 0x40);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x120)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1404B8FDF;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0005ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404B8F4F;
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(*(u16*)(rax + 0x68));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x128)))(rcx, rdx, r8, r9);
    L_1404B8F4F:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0006ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1404B8F9F;
    if (zf) goto L_1404B8F6D;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x8007000eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404B8F84;
    rcx = (u64)(u32)(rax + 0x7785ffff);
    { u32 _r = (u32)((u32)(rcx)) & (u32)(0xfffffffbULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404B8FB1;
    L_1404B8F6D:;
    *(u16*)(rsp + 0x64) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1426C3358));
    *(u16*)(rsp + 0x60) = (u16)(0x403ULL);
    return F_1404B8EA0_sub_1404B8EF0(rcx, rdx, r8, r9);
    L_1404B8F84:;
    *(u16*)(rsp + 0x60) = (u16)(0x402ULL);
    rax = (u64)((u64)(&g_rip_1426C3358));
    *(u16*)(rsp + 0x64) = (u16)(0x8007000eULL);
    return F_1404B8EA0_sub_1404B8EF0(rcx, rdx, r8, r9);
    L_1404B8F9F:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0007ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404B8F6D;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0020ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404B8F6D;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B8FC8;
    L_1404B8FB1:;
    *(u16*)(rsp + 0x64) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1426C3358));
    *(u16*)(rsp + 0x60) = (u16)(0x401ULL);
    return F_1404B8EA0_sub_1404B8EF0(rcx, rdx, r8, r9);
    L_1404B8FC8:;
    *(u16*)(rsp + 0x60) = (u16)(0x400ULL);
    rax = (u64)((u64)(&g_rip_1426C3358));
    *(u16*)(rsp + 0x64) = (u16)((u32)(rbp));
    return F_1404B8EA0_sub_1404B8EF0(rcx, rdx, r8, r9);
    L_1404B8FDF:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D03C8)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x48) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404B90B1;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0005ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404B901E;
    rax = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(*(u16*)(rax + 0x68));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x128)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    L_1404B901E:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x887a0006ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1404B906F;
    if (zf) goto L_1404B903D;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x8007000eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404B9054;
    rax = (u64)(u32)(rcx + 0x7785ffff);
    { u32 _r = (u32)((u32)(rax)) & (u32)(0xfffffffbULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404B9083;
    L_1404B903D:;
    *(u16*)(rsp + 0x60) = (u16)(0x403ULL);
    rax = (u64)((u64)(&g_rip_1426C39D0));
    *(u16*)(rsp + 0x64) = (u16)((u32)(rcx));
    return F_1404B8EA0_sub_1404B8EF0(rcx, rdx, r8, r9);
    L_1404B9054:;
    *(u16*)(rsp + 0x60) = (u16)(0x402ULL);
    rax = (u64)((u64)(&g_rip_1426C39D0));
    *(u16*)(rsp + 0x64) = (u16)(0x8007000eULL);
    return F_1404B8EA0_sub_1404B8EF0(rcx, rdx, r8, r9);
    L_1404B906F:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x887a0007ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404B903D;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x887a0020ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404B903D;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B909A;
    L_1404B9083:;
    *(u16*)(rsp + 0x60) = (u16)(0x401ULL);
    rax = (u64)((u64)(&g_rip_1426C39D0));
    *(u16*)(rsp + 0x64) = (u16)((u32)(rcx));
    return F_1404B8EA0_sub_1404B8EF0(rcx, rdx, r8, r9);
    L_1404B909A:;
    *(u16*)(rsp + 0x60) = (u16)(0x400ULL);
    rax = (u64)((u64)(&g_rip_1426C39D0));
    *(u16*)(rsp + 0x64) = (u16)((u32)(rbp));
    return F_1404B8EA0_sub_1404B8EF0(rcx, rdx, r8, r9);
    L_1404B90B1:;
    *(u16*)(rbx) = (u16)((u16)(rbp));
    *(u16*)(rbx + 4) = (u16)((u32)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404BC110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r12);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)((u32)(r9));
    L_1404BC120:;
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(u32)(*(u16*)(rdi));
    r8 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi - 8));
    rcx = (u64)(((rcx) + (*(u16*)(rax + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rax + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rax + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbx);
    rdi = (u64)(rdi + 0x18);
    rbx = (u64)(((rbx) + (r12)));
    zf = ((u64)(((rbx) + (r12))) == 0); sf = ((u64)(((rbx) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rsi + 8);
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1404BC120;
    r12 = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(*(u16*)(r15 + 8));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    cf = ((u64)(rax) >> ((r13) & 63)) & 1;
    rax = (u64)(((rax) | (1ULL << ((r13) & 63))));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(r15 + 8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404BC930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1404BC930:;
    rcx = (u64)(*(u16*)(r9 + rax));
    rax = (u64)(rax + 8);
    rdx = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax - 8) = (u16)(rdx);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1404BC930;
    rax = (u64)(*(u16*)(r11 + 0x180));
    cf = ((u64)(rax) >> ((rbx) & 63)) & 1;
    rax = (u64)(((rax) | (1ULL << ((rbx) & 63))));
    rbx = (u64)(*(u16*)(rsp + 8));
    *(u16*)(r11 + 0x180) = (u16)(rax);
    return rax;
    return rax;
}

u64 sub_1404BCA6D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x75) = (u8)(((*(u8*)(rbp - 0x75)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + (0x4900000aULL)));
    zf = ((u16)(((*(u16*)(rax)) + (0x4900000aULL))) == 0); sf = ((u16)(((*(u16*)(rax)) + (0x4900000aULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0xa30));
    r10 = (u64)(*(u16*)(r9 + 0x9f0));
    r9 = (u64)(*(u16*)(r9 + 0x9e0));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(r8);
    r8 = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x20) = (u16)(r10);
    rax = F_1404BA630_sub_1404BCA6D(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404BCB70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1404BCB70:;
    rcx = (u64)(*(u16*)(r9 + rax));
    rax = (u64)(rax + 8);
    rdx = (u64)(*(u16*)(rcx));
    *(u16*)(rax - 8) = (u16)(rdx);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1404BCB70;
    rax = (u64)(*(u16*)(r11 + 0x160));
    cf = ((u64)(rax) >> ((rbx) & 63)) & 1;
    rax = (u64)(((rax) | (1ULL << ((rbx) & 63))));
    rbx = (u64)(*(u16*)(rsp + 8));
    *(u16*)(r11 + 0x160) = (u16)(rax);
    return rax;
    return rax;
}

u64 sub_1404BD8B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(((rax) + (*(u16*)(rdx + 8))));
    zf = ((u64)(((rax) + (*(u16*)(rdx + 8)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rdx + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x39ULL);
    { u8 _a = (u8)(*(u8*)(rsp + 0x60)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(0x2aULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r9));
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rsp + 0x2c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x158)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x58));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404BD912;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404BD912;
    rcx = (u64)(*(u16*)(rdi + 0x58));
    rax = F_1404BA280_sub_1404BD8B0(rcx, rdx, r8, r9);
    L_1404BD912:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404BDA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x28));
    rax = (u64)(rax + r8*8);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404BDA35;
    r9 = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(u32)((u32)(rcx));
    r9 = (u64)(((r9) - (rax)));
    zf = ((u64)(r9) == (u64)(rax)); cf = ((u64)(r9) < (u64)(rax)); sf = ((u64)(((r9) - (rax))) >> (63)) & 1; of = 0;
    L_1404BDA20:;
    rcx = (u64)(*(u16*)(r9 + rax));
    rax = (u64)(rax + 8);
    rdx = (u64)(*(u16*)(rcx));
    *(u16*)(rax - 8) = (u16)(rdx);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1404BDA20;
    L_1404BDA35:;
    rax = (u64)(*(u16*)(r11 + 0xf8));
    cf = ((u64)(rax) >> ((rbx) & 63)) & 1;
    rax = (u64)(((rax) | (1ULL << ((rbx) & 63))));
    rbx = (u64)(*(u16*)(rsp + 8));
    *(u16*)(r11 + 0xf8) = (u16)(rax);
    return rax;
    return rax;
}

u64 sub_1404BDA50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x100));
    rsi = (u64)(rcx);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    r11 = (u64)(u32)((u32)(rdx));
    rdx = (u64)(r11 + r11*2);
    r10 = (u64)(rax + rdx*8);
    rdx = (u64)(u32)((u32)(r8));
    rax = (u64)(*(u16*)(r10));
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rax + rdx*8 + 8));
    r8 = (u64)(u32)((((u32)(r8)) + (*(u16*)(r10 + 0x10))));
    zf = ((u32)((((u32)(r8)) + (*(u16*)(r10 + 0x10)))) == 0); sf = ((u32)((((u32)(r8)) + (*(u16*)(r10 + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x120));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(*(u16*)(rsp + 0x50));
    r8 = (u64)(rax + r8*8);
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404BDAC5;
    r9 = (u64)(rbx);
    rdx = (u64)(u32)((u32)(r10));
    r9 = (u64)(((r9) - (r8)));
    zf = ((u64)(r9) == (u64)(r8)); cf = ((u64)(r9) < (u64)(r8)); sf = ((u64)(((r9) - (r8))) >> (63)) & 1; of = 0;
    L_1404BDAB0:;
    rax = (u64)(*(u16*)(r9 + r8));
    r8 = (u64)(r8 + 8);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(r8 - 8) = (u16)(rcx);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1404BDAB0;
    L_1404BDAC5:;
    rax = (u64)(*(u16*)(rsi + 0xd8));
    cf = ((u64)(rax) >> ((r11) & 63)) & 1;
    rax = (u64)(((rax) | (1ULL << ((r11) & 63))));
    *(u16*)(rsi + 0xd8) = (u16)(rax);
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404BDB0F;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(r10);
    L_1404BDAE4:;
    rdx = (u64)(*(u16*)(rbx));
    rdx = (u64)(*(u16*)(rdx + 0x18));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404BDB00;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404BDB00;
    rcx = (u64)(*(u16*)(rsi + 0x38));
    rax = F_1404BA280_sub_1404BDA50(rcx, rdx, r8, r9);
    L_1404BDB00:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1404BDAE4;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_1404BDB0F:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x64b75db6))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x64b75db6)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x64b75db6)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x120));
    rsi = (u64)(rcx);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    r11 = (u64)(u32)((u32)(rdx));
    rdx = (u64)(r11 + r11*2);
    r10 = (u64)(rax + rdx*8);
    rdx = (u64)(u32)((u32)(r8));
    rax = (u64)(*(u16*)(r10));
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rax + rdx*8 + 8));
    r8 = (u64)(u32)((((u32)(r8)) + (*(u16*)(r10 + 0x10))));
    zf = ((u32)((((u32)(r8)) + (*(u16*)(r10 + 0x10)))) == 0); sf = ((u32)((((u32)(r8)) + (*(u16*)(r10 + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x140));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(*(u16*)(rsp + 0x50));
    r8 = (u64)(rax + r8*8);
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404BDB95;
    r9 = (u64)(rbx);
    rdx = (u64)(u32)((u32)(r10));
    r9 = (u64)(((r9) - (r8)));
    zf = ((u64)(r9) == (u64)(r8)); cf = ((u64)(r9) < (u64)(r8)); sf = ((u64)(((r9) - (r8))) >> (63)) & 1; of = 0;
    L_1404BDB80:;
    rax = (u64)(*(u16*)(r9 + r8));
    r8 = (u64)(r8 + 8);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(r8 - 8) = (u16)(rcx);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1404BDB80;
    L_1404BDB95:;
    rax = (u64)(*(u16*)(rsi + 0xf8));
    cf = ((u64)(rax) >> ((r11) & 63)) & 1;
    rax = (u64)(((rax) | (1ULL << ((r11) & 63))));
    *(u16*)(rsi + 0xf8) = (u16)(rax);
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404BDBDF;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(r10);
    L_1404BDBB4:;
    rdx = (u64)(*(u16*)(rbx));
    rdx = (u64)(*(u16*)(rdx + 0x18));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404BDBD0;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404BDBD0;
    rcx = (u64)(*(u16*)(rsi + 0x58));
    rax = F_1404BA280_sub_1404BDA50(rcx, rdx, r8, r9);
    L_1404BDBD0:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1404BDBB4;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_1404BDBDF:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1404BE880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rax + rdx*8 + 8));
    r8 = (u64)(u32)((((u32)(r8)) + (*(u16*)(r10 + 0x10))));
    zf = ((u32)((((u32)(r8)) + (*(u16*)(r10 + 0x10)))) == 0); sf = ((u32)((((u32)(r8)) + (*(u16*)(r10 + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x120));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x28));
    rax = (u64)(rax + r8*8);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404BE8C5;
    r9 = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(u32)((u32)(rcx));
    r9 = (u64)(((r9) - (rax)));
    zf = ((u64)(r9) == (u64)(rax)); cf = ((u64)(r9) < (u64)(rax)); sf = ((u64)(((r9) - (rax))) >> (63)) & 1; of = 0;
    L_1404BE8B0:;
    rcx = (u64)(*(u16*)(r9 + rax));
    rax = (u64)(rax + 8);
    rdx = (u64)(*(u16*)(rcx));
    *(u16*)(rax - 8) = (u16)(rdx);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1404BE8B0;
    L_1404BE8C5:;
    rax = (u64)(*(u16*)(r11 + 0xd8));
    cf = ((u64)(rax) >> ((rbx) & 63)) & 1;
    rax = (u64)(((rax) | (1ULL << ((rbx) & 63))));
    rbx = (u64)(*(u16*)(rsp + 8));
    *(u16*)(r11 + 0xd8) = (u16)(rax);
    return rax;
    return rax;
}

u64 sub_1404BEA4D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((((u16)(*(u16*)(rax - 0x75)) >> (((u8)(rcx)) & 15)) | ((u16)(*(u16*)(rax - 0x75)) << ((16 - (((u8)(rcx)) & 15)) & 15))));
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x48000002ULL);
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404BEDD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rcx*4 + 0x54) = (u8)(((*(u8*)(rbp + rcx*4 + 0x54)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x54)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x54)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x2cULL)));
    zf = ((u8)((((u8)(rax)) & (0x2cULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x2cULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x250));
    *(u16*)(rax + 0x10) = (u16)(rdi);
    rbx = (u64)(((rbx) - (r9)));
    zf = ((u64)(rbx) == (u64)(r9)); cf = ((u64)(rbx) < (u64)(r9)); sf = ((u64)(((rbx) - (r9))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x258));
    rdi = (u64)(((rdi) - (r11)));
    zf = ((u64)(rdi) == (u64)(r11)); cf = ((u64)(rdi) < (u64)(r11)); sf = ((u64)(((rdi) - (r11))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(r8));
    L_1404BEE00:;
    rax = (u64)(*(u16*)(rbx + r9));
    r10 = (u64)(r10 + 0x10);
    rcx = (u64)(u32)(*(u16*)(rdi + r11));
    r11 = (u64)(r11 + 4);
    r9 = (u64)(r9 + 8);
    rcx = (u64)(((rcx) + (*(u16*)(rax + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rax + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rax + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r11 - 4));
    *(u16*)(r10 - 0x14) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r9 - 8));
    *(u16*)(r10 - 0x1c) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 4));
    *(u16*)(r10 - 0x10) = (u16)((u32)(rax));
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1404BEE00;
    rdi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(*(u16*)(rbp + 0x30));
    r9 = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(*(u16*)(rcx));
    if (zf) { r9 = (u64)(rdx); }
    return rax;
}

u64 sub_1404BF4E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x13ULL) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x28);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1404BF4E0(rcx, rdx, r8, r9);
    return rax;
}

u64 F_140494A50_sub_140480740(u64, u64, u64, u64);
u64 F_140494A50_sub_1404807B0(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_1425E3CA8;
extern u8 g_rip_1426BFD08;
extern u8 g_rip_1426BFD28;
u64 F_140474510_sub_1404846D0(u64, u64, u64, u64);
u64 F_1404CA2F0_sub_1404846D0(u64, u64, u64, u64);
u64 F_1404850B0_sub_140484FD0(u64, u64, u64, u64);
u64 F_140485160_sub_140485090(u64, u64, u64, u64);
u64 F_140486DD0_sub_140485090(u64, u64, u64, u64);
u64 F_1404C8270_sub_140485090(u64, u64, u64, u64);
u64 F_1404C9D00_sub_140485090(u64, u64, u64, u64);
u64 F_140497530_sub_1404864D0(u64, u64, u64, u64);
extern u8 g_rip_1426BD878;
u64 F_14048FB50_sub_140490140(u64, u64, u64, u64);
u64 F_140490390_sub_140490140(u64, u64, u64, u64);
u64 F_140497530_sub_140490140(u64, u64, u64, u64);
u64 F_140499150_sub_140490140(u64, u64, u64, u64);
u64 F_1404E0910_sub_140490140(u64, u64, u64, u64);
u64 F_1404E0940_sub_140490140(u64, u64, u64, u64);
extern u8 g_rip_1425CFFB8;
extern u8 g_rip_1425D00E0;
extern u8 g_rip_1426B2C40;
extern u8 g_rip_1426BF3D0;
extern u8 g_rip_1426BF3E8;
extern u8 g_rip_1426BF3F8;
extern u8 g_rip_1426BF410;
extern u8 g_rip_1426BF428;
u64 F_140474510_sub_1404926C0(u64, u64, u64, u64);
u64 F_14048FBD0_sub_1404926C0(u64, u64, u64, u64);
u64 F_1404CA2F0_sub_1404926C0(u64, u64, u64, u64);
u64 F_1404E0910_sub_1404926C0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1404926C0(u64, u64, u64, u64);
u64 F_140494A50_sub_1404961D8(u64, u64, u64, u64);
u64 F_140494A50_sub_140497240(u64, u64, u64, u64);
u64 F_1404CCB50_sub_14049FDB0(u64, u64, u64, u64);
u64 F_1404C0990_sub_1404A0450(u64, u64, u64, u64);
u64 F_1404C0B20_sub_1404A0450(u64, u64, u64, u64);
u64 F_1404CE9C0_sub_1404A0DC0(u64, u64, u64, u64);
extern u8 g_rip_1426C2F28;
u64 F_1404A0EA0_sub_1404A1110(u64, u64, u64, u64);
u64 F_14049C630_sub_1404A5263(u64, u64, u64, u64);
u64 F_1404B6730_sub_1404A5263(u64, u64, u64, u64);
u64 F_1404B6A00_sub_1404A5263(u64, u64, u64, u64);
u64 F_1404BA280_sub_1404A5263(u64, u64, u64, u64);
u64 F_1404D30E0_sub_1404A5263(u64, u64, u64, u64);
u64 F_1404D3110_sub_1404A5263(u64, u64, u64, u64);
u64 F_1404BA280_sub_1404A55E0(u64, u64, u64, u64);
u64 F_1404A7EFD_sub_1404A7EDB(u64, u64, u64, u64);
extern u8 g_rip_1426BA328;
extern u8 g_rip_1426BA420;
extern u8 g_rip_1426C3390;
u64 F_140474510_sub_1404A87A0(u64, u64, u64, u64);
u64 F_1404A2ED0_sub_1404A87A0(u64, u64, u64, u64);
u64 F_1404B4750_sub_1404A87A0(u64, u64, u64, u64);
u64 F_1404BA430_sub_1404A87A0(u64, u64, u64, u64);
extern u8 g_rip_1426C3630;
extern u8 g_rip_1426C3640;
u64 F_140474510_sub_1404AF220(u64, u64, u64, u64);
u64 F_1404AEE70_sub_1404AF220(u64, u64, u64, u64);
u64 F_1404B7850_sub_1404AF220(u64, u64, u64, u64);
u64 F_1404CCCD0_sub_1404AF220(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1404AF220(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1404AF220(u64, u64, u64, u64);
u64 F_1404B6730_sub_1404B1550(u64, u64, u64, u64);
u64 F_1404B1795_sub_1404B1730(u64, u64, u64, u64);
u64 F_1404D2F00_sub_1404B1730(u64, u64, u64, u64);
u64 F_1404D2FC0_sub_1404B1730(u64, u64, u64, u64);
u64 F_1404D3110_sub_1404B1730(u64, u64, u64, u64);

u64 sub_140480740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rdx);
    r8 = (u64)(u32)(8ULL);
    if (zf) goto L_140480779;
    rdx = (u64)(u32)(r8 + 0x10);
    rax = F_140494A50_sub_140480740(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(5ULL);
    *(u16*)(rax + 4) = (u16)(0x18ULL);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140480779:;
    rdx = (u64)(u32)(0x28ULL);
    rax = F_140494A50_sub_140480740(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax) = (u16)(1ULL);
    *(u16*)(rax + 4) = (u16)(0x28ULL);
    *(u16*)(rax + 0x10) = (u16)(rdi);
    rcx = (u64)(u32)(*(u16*)(rbx + 0xc));
    *(u16*)(rax + 0x18) = (u16)(rdx);
    *(u16*)(rax + 0x20) = (u16)((u32)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1404807B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(r8);
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(r9);
    r8 = (u64)(u32)(rdx - 0x20);
    rax = F_140494A50_sub_1404807B0(rcx, rdx, r8, r9);
    *(u16*)(rax + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax) = (u16)(1ULL);
    *(u16*)(rax + 4) = (u16)(0x28ULL);
    *(u16*)(rax + 0x10) = (u16)(rdi);
    xmm[0] = (u64)(*(u16*)(rsi));
    *(u16*)(rax + 0x18) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u16*)(rsi + 8));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rax + 0x20) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140480910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x10) = (u16)(rdi);
    xmm[0] = (u64)(*(u16*)(rsi));
    *(u16*)(rax + 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rax + 0x28) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x20));
    *(u16*)(rax + 0x38) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u16*)(rsi + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rax + 0x48) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404846D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(r8 + 3));
    r11 = (u64)((u64)(&g_rip_13FFFFC00));
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(r8 + 8));
    r10 = (u64)(u32)(*(u16*)(r11 + rax*4 + 0x26be0e8));
    r10 = (u64)(u32)((((u32)(r10)) & (3ULL)));
    zf = ((u32)((((u32)(r10)) & (3ULL))) == 0); sf = ((u32)((((u32)(r10)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14048470B;
    r10 = (u64)(u32)((((u32)(r10)) << (7ULL)));
    zf = ((u32)((((u32)(r10)) << (7ULL))) == 0); sf = ((u32)((((u32)(r10)) << (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) | (0x55ULL)));
    zf = ((u32)((((u32)(r10)) | (0x55ULL))) == 0); sf = ((u32)((((u32)(r10)) | (0x55ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_140484756;
    L_14048470B:;
    rax = (u64)(u32)(*(u8*)(r8));
    rcx = (u64)(u32)(*(u16*)(r11 + rax*4 + 0x26be0e0));
    rax = (u64)(u32)(r10*8);
    rcx = (u64)(u32)((((u32)(rcx)) & (3ULL)));
    zf = ((u32)((((u32)(rcx)) & (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(rcx));
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r8 + 1));
    r10 = (u64)(u32)((((u32)(r10)) << (2ULL)));
    zf = ((u32)((((u32)(r10)) << (2ULL))) == 0); sf = ((u32)((((u32)(r10)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r11 + rax*4 + 0x26be0e0));
    rax = (u64)(u32)(*(u8*)(r8 + 2));
    rcx = (u64)(u32)((((u32)(rcx)) & (3ULL)));
    zf = ((u32)((((u32)(rcx)) & (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) << (2ULL)));
    zf = ((u32)((((u32)(r10)) << (2ULL))) == 0); sf = ((u32)((((u32)(r10)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r11 + rax*4 + 0x26be0e0));
    rcx = (u64)(u32)((((u32)(rcx)) & (3ULL)));
    zf = ((u32)((((u32)(rcx)) & (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    L_140484756:;
    rax = (u64)(u32)(*(u8*)(r8 + 4));
    xmm[0] = (u64)(*(u16*)(r8 + 0x18));
    xmm[1] = (u64)(*(u16*)(r8 + 0x10));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r11 + rax*4 + 0x26be0f8));
    *(u16*)(rsp + 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(r8 + 5));
    *(u16*)(rsp + 0x5c) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x44) = (u16)((u32)(rdx));
    rax = (u64)(u32)(*(u16*)(r11 + rax*4 + 0x26be0f8));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(r8 + 6));
    rax = (u64)(u32)(*(u16*)(r11 + rax*4 + 0x26be0f8));
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(r8 + 0xc));
    rax = (u64)(u32)(*(u16*)(r11 + rax*4 + 0x26be110));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(r8 + 0xd));
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x2d0)), _b = (u16)(0xa000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    xmm[0] = (u64)(*(u16*)(r11 + rax*8 + 0x26bdc40));
    *(u16*)(rsp + 0x4c) = (u16)(xmm[0]);
    if ((sf == of)) goto L_1404847E7;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E3CA8));
    goto L_1404847ED;
    L_1404847E7:;
    xmm[0] = (u64)(*(u16*)(r8 + 0x14));
    L_1404847ED:;
    rcx = (u64)(*(u16*)(rdi + 0x58));
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    r8 = (u64)(r9);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xb8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140484871;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0005ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140484820;
    rcx = (u64)(*(u16*)(rdi + 0x58));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x138)))(rcx, rdx, r8, r9);
    L_140484820:;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsp + 0x80);
    rax = F_1404CA2F0_sub_1404846D0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426BFD08));
    r8 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)((u64)(&g_rip_1426BFD28));
    rax = (u64)(*(u16*)(rsp + 0x80));
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140474510_sub_1404846D0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140484871:;
    *(u16*)(rbx) = (u16)(0ULL);
    rax = (u64)(rbx);
    *(u16*)(rbx + 4) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140484FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    r14 = (u64)(r8);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rdi = (u64)(rdx);
    rdx = (u64)(u32)(0xf8ULL);
    r8 = (u64)(u32)(8ULL);
    r15 = (u64)(r9);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14048501A;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rbp));
    return F_1404850B0_sub_140484FD0(rcx, rdx, r8, r9);
    L_14048501A:;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x84) = (u16)((u32)(rax));
    xmm[1] = (u64)(0);
    *(u16*)(rbx + 0x90) = (u16)(xmm[0]);
    *(u16*)(rbx + 0xc8) = (u16)(xmm[1]);
    *(u16*)(rbx + 0xd8) = (u16)(xmm[1]);
    *(u16*)(rbx + 0xe8) = (u16)(xmm[1]);
    *(u16*)(rbx) = (u16)(rbp);
    *(u16*)(rbx + 8) = (u16)(rbp);
    *(u16*)(rbx + 0x10) = (u16)(rbp);
    *(u16*)(rbx + 0x18) = (u16)(rbp);
    *(u16*)(rbx + 0x20) = (u16)(rbp);
    *(u16*)(rbx + 0x28) = (u16)(rbp);
    *(u16*)(rbx + 0x30) = (u16)(rbp);
    *(u16*)(rbx + 0x40) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x50) = (u16)((u32)(rbp));
    return rax;
}

u64 sub_14048506C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x54) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x64) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x74) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x88) = (u16)(rbp);
    *(u16*)(rbx + 0x90) = (u16)(rax);
    *(u16*)(rbx + 0x98) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140485090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0xa8) = (u16)(((*(u16*)(rbx + 0xa8)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0xb8) = (u16)(xmm[0]);
    *(u16*)(rbx + 0xc8) = (u16)(0x88ULL);
    *(u16*)(rbx + 0xcc) = (u16)((u32)(rbp));
    rax = (u64)(u32)(*(u16*)(rsi + 0x304));
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(*(u16*)(rsi + 0x20));
    r9 = (u64)(r14);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)(rbx);
    rax = (u64)(*(u16*)(rsi + 0x58));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(*(u16*)(rcx + 0x28));
    rax = F_1404C9D00_sub_140485090(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x60));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140485103;
    r9 = (u64)(r14);
    rdx = (u64)(rsp + 0x38);
    r8 = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_140485160_sub_140485090(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x60) = (u16)(rax);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140485135;
    L_140485103:;
    *(u16*)(rdi) = (u16)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140485140;
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_140486DD0_sub_140485090(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x20));
    rdx = (u64)(rbx);
    rcx = (u64)(*(u16*)(rcx + 0x28));
    rax = F_1404C8270_sub_140485090(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x10));
    rdx = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    goto L_140485140;
    L_140485135:;
    *(u16*)(r15) = (u16)(rbx);
    *(u16*)(rdi) = (u16)(0ULL);
    *(u16*)(rdi + 4) = (u16)((u32)(rbp));
    L_140485140:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(rdi);
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404864C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x98ULL)));
    zf = ((u64)(rsp) == (u64)(0x98ULL)); cf = ((u64)(rsp) < (u64)(0x98ULL)); sf = ((u64)(((rsp) - (0x98ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1404864D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    rax = F_140497530_sub_1404864D0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140490140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x40));
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    { u8 _a = (u8)(*(u8*)(rbx + 0x340)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404901CD;
    { u8 _a = (u8)(*(u8*)(rbx + 0x341)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140490184;
    *(u16*)(rdx) = (u16)(0ULL);
    *(u16*)(rdx + 4) = (u16)(0ULL);
    goto L_140490221;
    L_140490184:;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x38));
    rbp = (u64)(rcx + 0x50);
    xmm[0] = (u64)(0);
    *(u16*)(rbp + 8) = (u16)(1ULL);
    rax = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r9 = (u64)(rsi);
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x48) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x58) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x68) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x78) = (u16)(xmm[0]);
    rax = F_140497530_sub_140490140(rcx, rdx, r8, r9);
    goto L_1404901F7;
    L_1404901CD:;
    rcx = (u64)(rbx + 0x30);
    rax = F_1404E0910_sub_140490140(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x40));
    rax = F_140490390_sub_140490140(rcx, rdx, r8, r9);
    rbp = (u64)(rsi + 0x50);
    rcx = (u64)(rsi);
    rdx = (u64)(rbp);
    rax = F_14048FB50_sub_140490140(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x30);
    rax = F_1404E0940_sub_140490140(rcx, rdx, r8, r9);
    L_1404901F7:;
    r8 = (u64)(*(u16*)(&g_rip_1426BD878));
    rdx = (u64)(rbp);
    rcx = (u64)(*(u16*)(rsi + 0x40));
    rax = F_140499150_sub_140490140(rcx, rdx, r8, r9);
    *(u8*)(rdi + 1) = (u8)(0ULL);
    *(u16*)(rdi + 4) = (u16)(0ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14049021E;
    *(u8*)(rdi) = (u8)(1ULL);
    goto L_140490221;
    L_14049021E:;
    *(u8*)(rdi) = (u8)(0ULL);
    L_140490221:;
    r11 = (u64)(rsp + 0x90);
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404926C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x58) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(r8 + 0x50));
    *(u16*)(rcx + 0x68) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0x78));
    *(u16*)(rcx + 0x6c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r8 + 0x58));
    *(u16*)(rcx + 0x80) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_1426BF3D0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00E0)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x70) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14049274F;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsp + 0x50);
    rax = F_1404CA2F0_sub_1404926C0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426BF3E8));
    r8 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r9 = (u64)((u64)(&g_rip_1426BF410));
    rax = (u64)((u64)(&g_rip_1426BF3F8));
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)(rdi);
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140474510_sub_1404926C0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14049274F:;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rcx = (u64)(rax);
    rsi = (u64)((u64)(&g_rip_1426B2C40));
    rdx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x78) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404927C8;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsp + 0x50);
    rax = F_1404CA2F0_sub_1404926C0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426BF428));
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)((u64)(&g_rip_1426BF410));
    rax = (u64)(*(u16*)(rsp + 0x50));
    r8 = (u64)(u32)(2ULL);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rdi);
    rax = F_140474510_sub_1404926C0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404927C8:;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(rbx);
    *(u16*)(rbx) = (u16)(0ULL);
    *(u16*)(rbx + 4) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x7f403716LL));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(*(u8*)(rbx - 0x2d)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x340)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    if (zf) goto L_140492841;
    rbx = (u64)(rcx + 0x3b0);
    rcx = (u64)(rbx);
    rax = F_1404E0910_sub_1404926C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(rbx);
    rdi = (rdi & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = F_1404E0940_sub_1404926C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140492841:;
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rax = F_1404E0910_sub_1404926C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x80));
    r8 = (u64)(rsp + 0x40);
    rdx = (u64)(*(u16*)(rsi));
    r9 = (u64)(u32)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xe8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140492897;
    rcx = (u64)(rdi + 0x30);
    rax = F_1404E0940_sub_1404926C0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140492897:;
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_14048FBD0_sub_1404926C0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x30);
    rax = F_1404E0940_sub_1404926C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404961D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rsp + 0x30)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rsp + 0x30)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rsp + 0x30)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[7]);
    rcx = (u64)(((rcx) + (0x40ULL)));
    zf = ((u64)(((rcx) + (0x40ULL))) == 0); sf = ((u64)(((rcx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[7] = (u64)(xmm[2]);
    xmm[6] = (u64)(xmm[1]);
    r8 = (u64)(u32)(rdx - 8);
    rax = F_140494A50_sub_1404961D8(rcx, rdx, r8, r9);
    *(u16*)(rax + 8) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax + 0xc) = (u16)(xmm[7]);
    xmm[7] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax) = (u16)(0x2dULL);
    *(u16*)(rax + 4) = (u16)(0x10ULL);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140496C64(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140497240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x40ULL)));
    zf = ((u64)(((rcx) + (0x40ULL))) == 0); sf = ((u64)(((rcx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x20ULL);
    r8 = (u64)(u32)(rdx - 0x18);
    rax = F_140494A50_sub_140497240(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x29ULL);
    *(u16*)(rax + 4) = (u16)(0x20ULL);
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rax + 0x18) = (u16)(xmm[1]);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404984C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rdx + 0x45);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    *(u16*)(rsp + 0x90) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x20));
    *(u16*)(rsp + 0xa0) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsi + 0x30));
    return rax;
}

u64 sub_14049B690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x50) = (u8)(((*(u8*)(rbx + 0x50)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rax + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x60));
    return rax;
}

u64 sub_14049B750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x49000000) = (u8)((u8)(rdx));
    rax = (u64)(u32)((u32)(rdx));
    *(u16*)(r10 + 0x90) = (u16)(xmm[0]);
    *(u16*)(r10 + 0xa0) = (u16)(xmm[1]);
    r11 = (u64)(rsp + 0xc0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14049BA30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x11ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x11ULL) & 7)) & 7))));
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x10) = (u16)(((*(u16*)(rax + 0x10)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    *(u16*)(rax + 0x30) = (u16)(xmm[0]);
    *(u16*)(rax + 0x40) = (u16)(xmm[0]);
    *(u16*)(rax + 0x50) = (u16)(xmm[0]);
    *(u16*)(rax + 0x18) = (u16)(rcx);
    *(u16*)(rax + 0x20) = (u16)(rcx);
    *(u16*)(rax + 0x28) = (u16)(rcx);
    *(u16*)(rax + 0x30) = (u16)(rcx);
    *(u16*)(rax + 0x38) = (u16)(rcx);
    *(u16*)(rax + 0x40) = (u16)(rcx);
    *(u16*)(rax + 0x48) = (u16)(rcx);
    *(u16*)(rax + 0x50) = (u16)(rcx);
    *(u16*)(rax + 0x58) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rdi))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x62ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x62ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x62ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) << (0x8cULL)));
    zf = ((u16)(((*(u16*)(rdx)) << (0x8cULL))) == 0); sf = ((u16)(((*(u16*)(rdx)) << (0x8cULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x3a3c4a2dULL)));
    zf = ((u32)((((u32)(rax)) | (0x3a3c4a2dULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x3a3c4a2dULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14049FDB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14049FDB0:;
    rdx = (u64)(*(u16*)(rbx + 0xe8));
    L_14049FDB7:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14049FDD7;
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(rdx);
    if ((u16)rax == (u16)(*(u16*)(rbx + 0xe8))) { *(u16*)(rbx + 0xe8) = (u16)(rcx); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rbx + 0xe8)); zf = 0; }
    if (zf) goto L_14049FDD2;
    rdx = (u64)(rax);
    goto L_14049FDB7;
    L_14049FDD2:;
    *(u16*)(rdx) = (u16)(rdi);
    goto L_14049FDDA;
    L_14049FDD7:;
    rdx = (u64)(rdi);
    L_14049FDDA:;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0xe8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14049FDB0;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)(*(u16*)(rbx + 0xd0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0xd0) = (u16)(rdi);
    *(u16*)(rbx + 0xd8) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404CCB50_sub_14049FDB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14049FF08(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14049FF1D;
    rax = (u64)(*(u16*)(rcx + 0x20));
    L_14049FF10:;
    *(u16*)(rdx) = (u16)(rax);
    if ((u16)rax == (u16)(*(u16*)(rcx + 0x20))) { *(u16*)(rcx + 0x20) = (u16)(rdx); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rcx + 0x20)); zf = 0; }
    if (zf) goto L_14049FF2C;
    goto L_14049FF10;
    L_14049FF1D:;
    rax = (u64)(*(u16*)(rcx + 0x18));
    L_14049FF21:;
    *(u16*)(rdx) = (u16)(rax);
    if ((u16)rax == (u16)(*(u16*)(rcx + 0x18))) { *(u16*)(rcx + 0x18) = (u16)(rdx); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rcx + 0x18)); zf = 0; }
    if (!zf) goto L_14049FF21;
    L_14049FF2C:;
    return rax;
    return rax;
}

u64 sub_14049FFA2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _d = (u8)(*(u8*)(rbp + rbx + 0x48)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    rax = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rdi + 0x948));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404A0450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1404A045D;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    goto L_1404A0475;
    L_1404A045D:;
    rax = (u64)(r8);
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1404A0475:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1404A048B;
    rdx = (u64)(r8 + r8);
    rcx = (u64)(rbx);
    rax = F_1404C0B20_sub_1404A0450(rcx, rdx, r8, r9);
    L_1404A048B:;
    rcx = (u64)(rdi + 0x10);
    rdx = (u64)(rsp + 0x60);
    rax = F_1404C0990_sub_1404A0450(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1404A0DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x30) = (u16)((u32)(rax));
    rdx = (u64)(rax - 0x20);
    xmm[0] = (u64)(*(u16*)(rax - 0x38));
    *(u16*)(rax - 0x28) = (u16)(0x800aULL);
    *(u8*)(rax - 0x26) = (u8)(0x80ULL);
    *(u16*)(rax - 0x24) = (u16)(0xffffffffULL);
    xmm[1] = (u64)(*(u16*)(rax - 0x28));
    *(u16*)(rax - 0x20) = (u16)(xmm[0]);
    *(u16*)(rax - 0x10) = (u16)(xmm[1]);
    rax = F_1404CE9C0_sub_1404A0DC0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1404A1110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1404A1110:;
    rax = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx));
    rdx = (u64)(rax);
    *(u16*)(rax) = (u16)(r14);
    r8 = (u64)(u32)(*(u16*)(rax + 0x44));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404A112D;
    rdx = (u64)(r9);
    r9 = (u64)(rax);
    goto L_1404A1143;
    L_1404A112D:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1404A1143;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A113D;
    { u16 _a = (u16)(*(u16*)(rdi + 0x44)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1404A1143;
    L_1404A113D:;
    rdx = (u64)(rdi);
    rdi = (u64)(rax);
    L_1404A1143:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A115E;
    rax = (u64)(*(u16*)(rbx + 0xe8));
    L_1404A1150:;
    *(u16*)(rdx) = (u16)(rax);
    if ((u16)rax == (u16)(*(u16*)(rbx + 0xe8))) { *(u16*)(rbx + 0xe8) = (u16)(rdx); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rbx + 0xe8)); zf = 0; }
    if (!zf) goto L_1404A1150;
    L_1404A115E:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404A1110;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404A120B;
    rdi = (u64)(r9);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404A11AE;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)(u32)(0x50ULL);
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)(rdx - 0x40);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(0);
    rdi = (u64)(rax);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax + 0x30) = (u16)(r14);
    *(u16*)(rax + 0x20) = (u16)(xmm[1]);
    *(u16*)(rax + 0x44) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x40) = (u16)(xmm[1]);
    L_1404A11AE:;
    rax = (u64)((u64)(&g_rip_1426C2F28));
    rdx = (u64)(u32)((u32)(rbp));
    r9 = (u64)(rdi + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(rdi + 0x10);
    rcx = (u64)(rbx);
    rax = F_1404A0EA0_sub_1404A1110(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404A1237;
    rax = (u64)(*(u16*)(rbx + 0xe8));
    L_1404A11E0:;
    *(u16*)(rdi) = (u16)(rax);
    if ((u16)rax == (u16)(*(u16*)(rbx + 0xe8))) { *(u16*)(rbx + 0xe8) = (u16)(rdi); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rbx + 0xe8)); zf = 0; }
    if (!zf) goto L_1404A11E0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1404A11F0:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404A120B:;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A124E;
    rax = (u64)(*(u16*)(rbx + 0xe8));
    L_1404A1220:;
    *(u16*)(r9) = (u16)(rax);
    if ((u16)rax == (u16)(*(u16*)(rbx + 0xe8))) { *(u16*)(rbx + 0xe8) = (u16)(r9); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rbx + 0xe8)); zf = 0; }
    if (!zf) goto L_1404A1220;
    *(u16*)(rdi + 0x48) = (u16)((u32)(r14));
    rax = (u64)(rdi);
    goto L_1404A11F0;
    L_1404A1237:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rbx + 0xc0))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rbx + 0xc0))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rbx + 0xc0))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rbx + 0xc0)))) >> (31)) & 1; of = 0;
    { u16 _d = (u16)(*(u16*)(rbx + 0x100)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    *(u16*)(rdi + 0x44) = (u16)((u32)(rbp));
    *(u16*)(rdi + 0x40) = (u16)((u32)(rax));
    L_1404A124E:;
    *(u16*)(rdi + 0x48) = (u16)((u32)(r14));
    rax = (u64)(rdi);
    goto L_1404A11F0;
    return rax;
}

u64 sub_1404A5263(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u8)(rax));
    if (zf) goto L_1404A526D;
    rax = F_1404B6730_sub_1404A5263(rcx, rdx, r8, r9);
    L_1404A526D:;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    xmm[3] = (u64)(xmm[6]);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x80));
    r9 = (u64)(*(u16*)(rcx));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x178)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbp = (u64)(rcx);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x18) = (u16)(rdi);
    *(u16*)(rax + 0x20) = (u16)(r12);
    r12 = (u64)(rdx);
    *(u16*)(rax - 0x10) = (u16)(r14);
    r14 = (u64)(r8);
    *(u16*)(rax - 0x18) = (u16)(r15);
    if (zf) goto L_1404A52E8;
    rcx = (u64)(((rcx) + ((u64)(long long)(-0x20LL))));
    zf = ((u64)(((rcx) + ((u64)(long long)(-0x20LL)))) == 0); sf = ((u64)(((rcx) + ((u64)(long long)(-0x20LL)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404B6A00_sub_1404A5263(rcx, rdx, r8, r9);
    L_1404A52E8:;
    rbx = (u64)(*(u16*)(r12 + 8));
    rcx = (u64)(rbp - 0x20);
    r8 = (u64)(r12);
    rdx = (u64)(rsp + 0x50);
    rax = F_14049C630_sub_1404A5263(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(*(u8*)(r12 + 0x28));
    rdi = (u64)(*(u16*)(rax));
    { u8 _a = (u8)((u8)(r15)), _b = (u8)(0x88ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_1404A5361;
    rcx = (u64)(u32)((u8)(r15));
    rax = F_1404D3110_sub_1404A5263(rcx, rdx, r8, r9);
    cf = ((u32)((u32)(rax)) >> ((8ULL) & 31)) & 1;
    if (!cf) goto L_1404A5361;
    *(u16*)(rsp + 0x98) = (u16)(rsi);
    rcx = (u64)(rsp + 0x60);
    rdx = (u64)(u32)((u8)(r15));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404D30E0_sub_1404A5263(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A5354;
    r8 = (u64)(r14 + rdx*4);
    L_1404A5340:;
    rax = (u64)(u32)(*(u16*)(r8 - 4));
    r8 = (u64)(r8 - 4);
    *(u16*)(rsp + rsi*4 + 0x40) = (u16)((u32)(rax));
    rsi = (u64)(u32)(rsi + 1);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(rdx)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1404A5340;
    L_1404A5354:;
    rsi = (u64)(*(u16*)(rsp + 0x98));
    r14 = (u64)(rsp + 0x40);
    L_1404A5361:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)(rbx);
    r9 = (u64)(*(u16*)(r12));
    rdx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x188)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r12 + 0x30));
    r15 = (u64)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x78));
    r12 = (u64)(*(u16*)(rsp + 0xa8));
    rdi = (u64)(*(u16*)(rsp + 0xa0));
    rbx = (u64)(*(u16*)(rsp + 0x90));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A53CA;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404A53CA;
    rcx = (u64)(*(u16*)(rbp + 0x38));
    rax = F_1404BA280_sub_1404A5263(rcx, rdx, r8, r9);
    L_1404A53CA:;
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    return rax;
}

u64 sub_1404A55E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x28));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A55F8;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404A55F8;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rax = F_1404BA280_sub_1404A55E0(rcx, rdx, r8, r9);
    L_1404A55F8:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404A7EDB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1404A7EFD_sub_1404A7EDB(rcx, rdx, r8, r9);
    *(u16*)(rax + 0x28) = (u16)(rbp);
    xmm[0] = (u64)(0);
    *(u16*)(rax + 0x3c) = (u16)(rbp);
    *(u16*)(rax + 0x44) = (u16)((u32)(rbp));
    *(u16*)(rax) = (u16)(rbp);
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    *(u16*)(rax + 0x18) = (u16)(xmm[0]);
    *(u16*)(rax + 0x30) = (u16)(rbp);
    return rax;
}

u64 sub_1404A87A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsi + 0x10));
    rdx = (u64)(u32)(0x60ULL);
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)(rdx - 0x58);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404A87C2;
    rdi = (u64)(rbp);
    goto L_1404A87FE;
    L_1404A87C2:;
    xmm[0] = (u64)(0);
    *(u16*)(rax) = (u16)(xmm[0]);
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    *(u16*)(rax + 0x30) = (u16)(xmm[0]);
    *(u16*)(rax + 0x40) = (u16)(xmm[0]);
    *(u16*)(rax + 0x50) = (u16)(xmm[0]);
    *(u16*)(rax + 0x20) = (u16)(rbp);
    *(u16*)(rax + 0x28) = (u16)(rbp);
    *(u16*)(rax + 0x30) = (u16)(rbp);
    *(u16*)(rax + 0x38) = (u16)(rbp);
    *(u16*)(rax + 0x48) = (u16)(rbp);
    *(u16*)(rax + 0x50) = (u16)(rbp);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x40) = (u16)(rax);
    *(u16*)(rdi + 0x58) = (u16)(rbp);
    L_1404A87FE:;
    rax = (u64)(u32)(*(u8*)(rbx));
    r8 = (u64)((u64)(&g_rip_1426BA328));
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rdi + 8))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rdi + 8)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rdi + 8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(u32)((((u32)(rax)) & (3ULL)));
    zf = ((u32)((((u32)(rax)) & (3ULL))) == 0); sf = ((u32)((((u32)(rax)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(rdi);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) ^ ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdi + 8)) ^ ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) ^ ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rbx + 1));
    rcx = (u64)(u32)((((u32)(rcx)) << (2ULL)));
    zf = ((u32)((((u32)(rcx)) << (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ (*(u16*)(rdi + 8))));
    zf = ((u32)((((u32)(rcx)) ^ (*(u16*)(rdi + 8)))) == 0); sf = ((u32)((((u32)(rcx)) ^ (*(u16*)(rdi + 8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0x7cULL)));
    zf = ((u32)((((u32)(rcx)) & (0x7cULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x7cULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) ^ ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rdi + 8)) ^ ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) ^ ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    *(u16*)(rdi + 0xc) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsi + 0x68));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xe0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1404A88C2;
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(rsp + 0xa0);
    rcx = (u64)(rsi);
    rax = F_1404BA430_sub_1404A87A0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1426BA420));
    r8 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    r9 = (u64)((u64)(&g_rip_1426C3390));
    rdx = (u64)(r14);
    rcx = (u64)(rsi);
    rax = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140474510_sub_1404A87A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A88F8;
    { u16 _a = (u16)(*(u16*)(rdi + 0x20)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404A88A2;
    rdx = (u64)(rdi + 0x18);
    rcx = (u64)(rsi + 0x318);
    rax = F_1404B4750_sub_1404A87A0(rcx, rdx, r8, r9);
    L_1404A88A2:;
    rcx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404A88B3;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rbp);
    L_1404A88B3:;
    rcx = (u64)(*(u16*)(rsi + 0x10));
    rdx = (u64)(rdi);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    goto L_1404A88F8;
    L_1404A88C2:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(rdi + 0x18);
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbx);
    *(u16*)(rdi + 0x28) = (u16)(rcx);
    rcx = (u64)(rsi + 0x318);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    *(u16*)(rdi + 0x30) = (u16)(rbp);
    rax = F_1404A2ED0_sub_1404A87A0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x58) = (u16)(rbx);
    *(u16*)(r15) = (u16)(rdi);
    *(u16*)(r14) = (u16)((u16)(rbp));
    *(u16*)(r14 + 4) = (u16)((u32)(rbp));
    L_1404A88F8:;
    rbx = (u64)(*(u16*)(rsp + 0x98));
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404AF220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404AF403;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x100));
    xmm[0] = (u64)(0);
    rcx = (u64)(((long long)(rcx) * (long long)(*(u16*)(rsi))));
    *(u16*)(rbp - 0x18) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdi + 0xc0));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + r14 + 0x160) = (u16)(rsi);
    rcx = (u64)(*(u16*)(rbp + 0x58));
    *(u16*)(r15 + r14 + 0x158) = (u16)(rax);
    *(u16*)(rbp - 8) = (u16)(rdi);
    r8 = (u64)(u32)(*(u8*)(rcx + 0x24));
    rdx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) - (0x83ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(0x83ULL)); cf = ((u32)((u32)(rdx)) < (u32)(0x83ULL)); sf = ((u32)((((u32)(rdx)) - (0x83ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1404AF2A7;
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1404AF2A0;
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1404AF299;
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1404AF299;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404AF292;
    rdx = (u64)((u64)(&g_rip_1426C0200));
    rdx = (u64)(u32)(*(u16*)(rdx + r8*4));
    goto L_1404AF2AC;
    L_1404AF292:;
    rdx = (u64)(u32)(0x15ULL);
    goto L_1404AF2AC;
    L_1404AF299:;
    rdx = (u64)(u32)(0x2eULL);
    goto L_1404AF2AC;
    L_1404AF2A0:;
    rdx = (u64)(u32)(0x29ULL);
    goto L_1404AF2AC;
    L_1404AF2A7:;
    rdx = (u64)(u32)(0x38ULL);
    L_1404AF2AC:;
    rcx = (u64)(*(u16*)(r13 + 0x68));
    r9 = (u64)(rbp - 0x28);
    *(u16*)(rbp - 0x28) = (u16)((u32)(rdx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(r15 + r14 + 0xa0));
    *(u16*)(rbp - 0x24) = (u16)(4ULL);
    *(u16*)(rbp - 0x1c) = (u16)((u32)(rdi));
    r10 = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x98)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(r13 + 0x980)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404AF3E0;
    rdi = (u64)(*(u16*)(r13 + 0x9a8));
    rcx = (u64)(rdi + 8);
    rax = F_1404E0F20_sub_1404AF220(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x90));
    rax = (u64)(u32)(*(u16*)(rdi + 0xe0));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1404AF338;
    rdx = (u64)(u32)(1ULL);
    r9 = (u64)((u64)(&g_rip_1426C3630));
    r8 = (u64)(u32)((u32)(rdx));
    rcx = (u64)(rdi);
    rax = F_1404CCCD0_sub_1404AF220(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 8);
    rsi = (u64)(rax);
    rax = F_1404E0F60_sub_1404AF220(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404AF393;
    goto L_1404AF341;
    L_1404AF338:;
    rcx = (u64)(rdi + 8);
    rax = F_1404E0F60_sub_1404AF220(rcx, rdx, r8, r9);
    L_1404AF341:;
    rcx = (u64)(rdi);
    rax = F_1404B7850_sub_1404AF220(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 8);
    rax = F_1404E0F20_sub_1404AF220(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x90));
    rax = (u64)(u32)(*(u16*)(rdi + 0xe0));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1404AF3FA;
    rdx = (u64)(u32)(1ULL);
    r9 = (u64)((u64)(&g_rip_1426C3630));
    r8 = (u64)(u32)((u32)(rdx));
    rcx = (u64)(rdi);
    rax = F_1404CCCD0_sub_1404AF220(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 8);
    rsi = (u64)(rax);
    rax = F_1404E0F60_sub_1404AF220(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404AF403;
    L_1404AF393:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x100));
    rcx = (u64)(((long long)(rcx) * (long long)(*(u16*)(rsi))));
    r8 = (u64)(*(u16*)(rdi + 0xc0));
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rdi + 0xc8))));
    zf = ((u64)(((rcx) + (*(u16*)(rdi + 0xc8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdi + 0xc8)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + r14 + 0x168) = (u16)(rcx);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r15 + r14 + 0x170) = (u16)(rsi);
    rcx = (u64)(*(u16*)(r13 + 0x68));
    r9 = (u64)(*(u16*)(r15 + r14 + 0x158));
    rdx = (u64)(u32)(rdi + 1);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xc0)))(rcx, rdx, r8, r9);
    goto L_1404AF3E0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1404AF3E0:;
    rbx = (u64)(u32)(*(u16*)(rbp + 0x50));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    *(u16*)(rbp + 0x50) = (u16)((u32)(rbx));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(r14 + 0x9c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1404AF445;
    r9 = (u64)(*(u16*)(rbp + 0x58));
    return F_1404AEE70_sub_1404AF220(rcx, rdx, r8, r9);
    L_1404AF3FA:;
    rcx = (u64)(rdi + 8);
    rax = F_1404E0F60_sub_1404AF220(rcx, rdx, r8, r9);
    L_1404AF403:;
    rax = (u64)((u64)(&g_rip_1426C3150));
    *(u16*)(rbp + 0x58) = (u16)(2ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)((u64)(&g_rip_1426C3640));
    *(u16*)(rbp + 0x5c) = (u16)(0ULL);
    r8 = (u64)(u32)(2ULL);
    rax = (u64)(*(u16*)(rbp + 0x58));
    rdx = (u64)(r12);
    rcx = (u64)(r13);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140474510_sub_1404AF220(rcx, rdx, r8, r9);
    goto L_1404AF451;
    *(u16*)(r12) = (u16)(rax);
    goto L_1404AF451;
    L_1404AF445:;
    *(u16*)(r12) = (u16)(0ULL);
    *(u16*)(r12 + 4) = (u16)((u32)(rdi));
    L_1404AF451:;
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    rax = (u64)(r12);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404B1550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r11 = (u64)(rsp + 0xb0);
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rdi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xd0ULL)));
    zf = ((u64)(rsp) == (u64)(0xd0ULL)); cf = ((u64)(rsp) < (u64)(0xd0ULL)); sf = ((u64)(((rsp) - (0xd0ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(r9);
    r15 = (u64)(r8);
    r14 = (u64)(rdx);
    rbp = (u64)(rcx);
    if (zf) goto L_1404B15A4;
    rax = F_1404B6730_sub_1404B1550(rcx, rdx, r8, r9);
    L_1404B15A4:;
    rdi = (u64)(u32)(*(u16*)(r14 + 0xc));
    xmm[0] = (u64)(*(u16*)(rsi + 0x28));
    r12 = (u64)(u32)(*(u16*)(rsi + 0x30));
    return rax;
}

u64 sub_1404B1730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(u32)(*(u16*)(rsi + 0x24));
    rdi = (u64)(u32)((((u32)(rdi)) >> (4ULL)));
    zf = ((u32)((((u32)(rdi)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rdi));
    *(u16*)(rbp - 0x59) = (u16)(xmm[0]);
    rax = F_1404D3110_sub_1404B1730(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B178D;
    rcx = (u64)(u32)((u8)(rdi));
    *(u16*)(rsp + 0x100) = (u16)(rbx);
    rax = F_1404D2FC0_sub_1404B1730(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u8)(rdi));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1404D2F00_sub_1404B1730(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbp - 0x59));
    r9 = (u64)(u32)(*(u16*)(rbp - 0x55));
    r8 = (u64)(u32)(((u32)(r8)) - 1); zf = ((u32)((u32)(r8)) == 0);
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(((u32)(r9)) - 1); zf = ((u32)((u32)(r9)) == 0);
    rbx = (u64)(u32)((0 - ((u32)(rbx))));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & ((u32)(rbx))));
    zf = ((u32)((((u32)(r8)) & ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(r8)) & ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rbx = (u64)(*(u16*)(rsp + 0x100));
    r9 = (u64)(u32)((((u32)(r9)) & ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return F_1404B1795_sub_1404B1730(rcx, rdx, r8, r9);
    L_1404B178D:;
    r9 = (u64)(u32)(*(u16*)(rbp - 0x55));
    return rax;
}

u64 sub_1404B6D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    r9 = (u64)(*(u16*)(rcx + 0xb0));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(rdx);
    r10 = (u64)(rcx);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B6D73;
    rax = (u64)(*(u16*)(rcx + 0xa8));
    *(u16*)(r9) = (u16)(rax);
    *(u16*)(rcx + 0xa8) = (u16)(r9);
    *(u16*)(rcx + 0xb0) = (u16)(rbx);
    goto L_1404B6D80;
    L_1404B6D73:;
    r9 = (u64)(*(u16*)(rcx + 0xa8));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B6DEA;
    L_1404B6D80:;
    rax = (u64)(*(u16*)(r9));
    *(u16*)(r10 + 0xa8) = (u16)(rax);
    *(u16*)(r9) = (u16)(rbx);
    *(u16*)(r9 + 0x30) = (u16)(r11);
    *(u16*)(r9 + 0x38) = (u16)(r8);
    { u16 _a = (u16)(*(u16*)(r9 + 0x48)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404B6DBC;
    { u64 _r = (u64)(r11) & (u64)(r11); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404B6DBC;
    rcx = (u64)(*(u16*)(r10 + 0x90));
    rax = (u64)(*(u16*)(rcx));
    L_1404B6DB0:;
    *(u16*)(r9) = (u16)(rax);
    if ((u16)rax == (u16)(*(u16*)(rcx))) { *(u16*)(rcx) = (u16)(r9); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rcx)); zf = 0; }
    if (!zf) goto L_1404B6DB0;
    goto L_1404B6DDE;
    L_1404B6DBC:;
    rcx = (u64)(*(u16*)(r9 + 8));
    *(u16*)(r9 + 0x30) = (u16)(rbx);
    rax = (u64)(*(u16*)(rcx + 0xe8));
    L_1404B6DD0:;
    *(u16*)(r9) = (u16)(rax);
    if ((u16)rax == (u16)(*(u16*)(rcx + 0xe8))) { *(u16*)(rcx + 0xe8) = (u16)(r9); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rcx + 0xe8)); zf = 0; }
    if (!zf) goto L_1404B6DD0;
    L_1404B6DDE:;
    r9 = (u64)(*(u16*)(r10 + 0xa8));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404B6D80;
    L_1404B6DEA:;
    rcx = (u64)(*(u16*)(r10 + 0xe0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1404B7810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rdx + 0x48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404B782C;
    { u16 _a = (u16)(*(u16*)(rdx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404B782C;
    rax = (u64)(*(u16*)(rcx));
    L_1404B7820:;
    *(u16*)(rdx) = (u16)(rax);
    if ((u16)rax == (u16)(*(u16*)(rcx))) { *(u16*)(rcx) = (u16)(rdx); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rcx)); zf = 0; }
    if (zf) goto L_1404B784E;
    goto L_1404B7820;
    L_1404B782C:;
    rcx = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rdx + 0x30) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rcx + 0xe8));
    L_1404B7840:;
    *(u16*)(rdx) = (u16)(rax);
    if ((u16)rax == (u16)(*(u16*)(rcx + 0xe8))) { *(u16*)(rcx + 0xe8) = (u16)(rdx); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rcx + 0xe8)); zf = 0; }
    if (!zf) goto L_1404B7840;
    L_1404B784E:;
    return rax;
    return rax;
}

u64 sub_1404B7E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rax);
    r8 = (u64)(rcx);
    *(u16*)(rsp + 8) = (u16)((u32)(rax));
    *(u16*)(rsp + 0xc) = (u16)((u16)(rax));
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rcx + 0x1e0));
    *(u16*)(rdx) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rcx + 0x1e0)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1404B7EA2;
    L_1404B7E71:;
    rax = (u64)(r9 + r9*2);
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r8 + rax*8 + 0x1e8));
    rax = (u64)(u32)(*(u16*)(rcx + 0x1c));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r9 + rdx + 4) = (u8)((u8)(rax));
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    rax = (u64)(u32)(*(u16*)(rcx + 0x1c));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1bULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1bULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1bULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (7ULL)));
    zf = ((u8)((((u8)(rax)) & (7ULL))) == 0); sf = ((u8)((((u8)(rax)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 0xd) = (u8)((u8)(rax));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(*(u16*)(r8 + 0x1e0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1404B7E71;
    L_1404B7EA2:;
    { u8 _a = (u8)(*(u8*)(r8 + 0x3a8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404B7EC7;
    rcx = (u64)(*(u16*)(r8 + 0x368));
    rax = (u64)(u32)(*(u16*)(rcx + 0x1c));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 0xc) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x1c));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1bULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1bULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1bULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (7ULL)));
    zf = ((u8)((((u8)(rax)) & (7ULL))) == 0); sf = ((u8)((((u8)(rax)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 0xd) = (u8)((u8)(rax));
    L_1404B7EC7:;
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1404B7F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    r15 = (u64)(u32)((u32)(r8));
    rcx = (u64)(*(u16*)(rcx + 0xe8));
    r9 = (u64)(rsp + 0x30);
    xmm[0] = (u64)(0);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(rdx);
    rdx = (u64)(u32)(*(u16*)(r14 + 0xe0));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1404BABFB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    return rax;
}

u64 sub_1404BF0C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x34) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xa8)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

} // namespace wow
