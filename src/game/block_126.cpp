#include "wow/types.h"

namespace wow {

extern void T_sub_141F8A880(void*);
void sub_141F8A880(u8* p) { T_sub_141F8A880(p + (248)); }
extern void T_sub_141F8A890(void*);
void sub_141F8A890(u8* p) { T_sub_141F8A890(p + (328)); }
extern void T_sub_141FA2560(void*);
void sub_141FA2560(u8* p) { T_sub_141FA2560(p + (3752)); }


void sub_141F8A210(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[3](o); }

void sub_141F8A220(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[10](o); }

void sub_141F8A230(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[8](o); }

void sub_141F8A240(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[2](o); }

void sub_141F8A250(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[9](o); }

void sub_141F8A280(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[14](o); }

void sub_141F8A290(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[11](o); }

void sub_141F8A2B0(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[13](o); }

void sub_141F8A2D0(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[7](o); }

void sub_141F8A2E0(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[6](o); }

void sub_141F8A2F0(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[4](o); }


void sub_141F8A260(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[16](o); }

void sub_141F8A270(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x48); (*reinterpret_cast<void(***)(void*)>(o))[15](o); }
extern void T_sub_141F8A870(void*);
void sub_141F8A870(u8* p) { T_sub_141F8A870(p + (288)); }

void sub_141F90980(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x1f8); (*reinterpret_cast<void(***)(void*)>(o))[15](o); }

void sub_141F90990(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x1f8); (*reinterpret_cast<void(***)(void*)>(o))[14](o); }

void sub_141F90B50(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x1f8); (*reinterpret_cast<void(***)(void*)>(o))[11](o); }

void sub_141F90B60(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x1f8); (*reinterpret_cast<void(***)(void*)>(o))[12](o); }

void sub_141F90B70(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x1f8); (*reinterpret_cast<void(***)(void*)>(o))[13](o); }

void sub_141F90C30(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x1f8); (*reinterpret_cast<void(***)(void*)>(o))[6](o); }

void* sub_141FA1850(u8* a, void* b) { void* o = *reinterpret_cast<void**>(a + 0xf18); (*reinterpret_cast<void (***)(void*)>(o))[3](o); return b; }

extern u8 vt_sub_141F8C380; extern void A_sub_141F8C380(void*); extern void B_sub_141F8C380(void*, void*);
void sub_141F8C380(u8* p) { *reinterpret_cast<void**>(p) = &vt_sub_141F8C380; A_sub_141F8C380(p + 0x38); B_sub_141F8C380(p + 0x10, *reinterpret_cast<void**>(p + 0x10)); }





extern void A_sub_141FA3480(void*); extern void B_sub_141FA3480(void*, void*); extern void T_sub_141FA3480(void*);
void sub_141FA3480(u8* p, void* b) { A_sub_141FA3480(p + 0xed8); B_sub_141FA3480(p + 0xee0, b); T_sub_141FA3480(p + 0xed8); }


extern u8 g_sub_141F9C090; extern void A_sub_141F9C090(void*, void*, i32, u32); extern void B_sub_141F9C090(void*, u32);

extern void* A_sub_141F9DB90(void*, void*, void*, void*); extern void B_sub_141F9DB90(void*, void*); extern u8 g_sub_141F9DB90; extern void C_sub_141F9DB90(void*, void*, i32, u32);

extern void T_sub_141F9CDB0(void*, u32);
void sub_141F9CDB0(u8* p, u32* b) { T_sub_141F9CDB0(*reinterpret_cast<u8**>(p + 8) + 0xea8, *b); }

extern u8 vt_sub_141FA3FD0; extern void A_sub_141FA3FD0(void*); extern void B_sub_141FA3FD0(void*, void*); extern void C_sub_141FA3FD0(void*); extern void D_sub_141FA3FD0(void*, u32, i32, u32); void sub_141FA3FD0(u8* p) { struct L { void* vt; void* self; } l = { &vt_sub_141FA3FD0, p }; A_sub_141FA3FD0(p + 0xed8); B_sub_141FA3FD0(p + 0xee0, &l); C_sub_141FA3FD0(p + 0xed8); if (((u64)l.vt & 1) == 0) { (*reinterpret_cast<void(***)(void*, u32)>(l.vt))[0](&l, 0); } if ((u64)l.vt & 1) { void* q = reinterpret_cast<void*>((u64)l.vt & ~1ULL); if (q) D_sub_141FA3FD0(q, 0, -6, 0); } }

extern void A_sub_141F8A820(u8*, void*); void sub_141F8A820(u8* p, u8 a2, void* a3, u32 a4, void* a5, u32 a6) { p[0x40] = a2; A_sub_141F8A820(p + 0x1e8, a3); *reinterpret_cast<u32*>(p + 0x28c) = a4; A_sub_141F8A820(p + 0x1c0, a5); *reinterpret_cast<u32*>(p + 0x288) = a6; }

extern u8 g1_sub_141F8C3B0, g2_sub_141F8C3B0; extern void A_sub_141F8C3B0(u8*); extern void T_sub_141F8C3B0(u8*, void*); void sub_141F8C3B0(u8* p) { *reinterpret_cast<void**>(p) = &g1_sub_141F8C3B0; *reinterpret_cast<void**>(p + 0x10) = &g2_sub_141F8C3B0; A_sub_141F8C3B0(p + 0x48); T_sub_141F8C3B0(p + 0x20, *reinterpret_cast<void**>(p + 0x20)); }




extern void T_sub_141F906D0(u8*, void*); void sub_141F906D0(u8* p, u64, void* r) { T_sub_141F906D0(p + 0x200, r); }

extern u8 g1_sub_141F9C020; extern void A_sub_141F9C020(void*, void*, i32, u32); extern void B_sub_141F9C020(u8*, u32); u8* sub_141F9C020(u8* p, u32 d) { if (*reinterpret_cast<long long*>(p + 0x48) >= 0) A_sub_141F9C020(*reinterpret_cast<void**>(p + 0x38), &g1_sub_141F9C020, -6, 0); if (*reinterpret_cast<long long*>(p + 0x20) >= 0) A_sub_141F9C020(*reinterpret_cast<void**>(p + 0x10), &g1_sub_141F9C020, -6, 0); if (d & 1) B_sub_141F9C020(p, 0x60); return p; }

extern u8 g1_sub_141F9C090; extern void A_sub_141F9C090(void*, void*, i32, u32); extern void B_sub_141F9C090(u8*, u32); u8* sub_141F9C090(u8* p, u32 d) { if (*reinterpret_cast<long long*>(p + 0x20) >= 0) A_sub_141F9C090(*reinterpret_cast<void**>(p + 0x10), &g1_sub_141F9C090, -6, 0); if (d & 1) B_sub_141F9C090(p, 0x40); return p; }


void sub_141F8EB50(u8* p, u8 d) { u8* c = *reinterpret_cast<u8**>(p + 0x280); auto vt = *reinterpret_cast<u8* (*const**)(u8*)>(c); u8* r = vt[0x110 / 8](c); auto vt2 = *reinterpret_cast<void (*const**)(u8*, u8)>(r); vt2[0x40 / 8](r, d); }


extern void T_sub_141F9D740(u8*, u32, u64, u64, u32); void sub_141F9D740(u8* p, u32* q, u64 r, u64 s, u32* t) { T_sub_141F9D740(*reinterpret_cast<u8**>(p + 8), *q, r, s, *t); }




void sub_141F8EB80(u8* p, void* q, void* r, void* s, u8 t) { u8* c = *reinterpret_cast<u8**>(p + 0x280); auto vt = *reinterpret_cast<u8* (*const**)(u8*)>(c); u8* a = vt[0x110 / 8](c); auto vt2 = *reinterpret_cast<void (*const**)(u8*, void*, void*, void*, u8)>(a); vt2[6](a, q, r, s, t); }

extern u8* A_sub_141F9DB90(u8*, u8*, u64, u64); extern void B_sub_141F9DB90(u8*, u8*); extern u8 g_sub_141F9DB90; extern void C_sub_141F9DB90(u64, u8*, u32, u32); void sub_141F9DB90(u8* p) { u8* a = *reinterpret_cast<u8**>(p + 8); u8 buf[0x20]; B_sub_141F9DB90(a, A_sub_141F9DB90(a + 0x680, buf, *reinterpret_cast<u64*>(p + 0x10), *reinterpret_cast<u64*>(p + 0x18))); if (!(*reinterpret_cast<u64*>(buf + 0x10) & 0x8000000000000000ULL)) C_sub_141F9DB90(*reinterpret_cast<u64*>(buf), &g_sub_141F9DB90, (u32)-6, 0); }

void sub_141F8D810(u8* p) { u8* a = *reinterpret_cast<u8**>(p + 8); u32 s = *reinterpret_cast<u32*>(a + 0x278); if (s == 0) { a[0x27c] = 0; } else if (s == 1) { a[0x27d] = 0; } else return; u8* b = *reinterpret_cast<u8**>(a + 0x1f8); auto vt = *reinterpret_cast<void (*const**)(u8*)>(b); vt[2](b); }

void sub_141F8EB00(u8* p, u64 a, u64 b, u32 c) { u8* q = *reinterpret_cast<u8**>(p + 0x280); auto vq = *reinterpret_cast<u8* (*const**)(u8*)>(q); u8* r = vq[0x110 / 8](q); auto vr = *reinterpret_cast<void (*const**)(u8*, u64, u64, u32)>(r); vr[7](r, a, b, c); }

u8 sub_141FA1830(u8* p) { if (p[0xf10] == 4) return 4; u8* q = *reinterpret_cast<u8**>(p + 0xf18); return (*reinterpret_cast<u8 (*const**)(u8*)>(q))[7](q); }

void sub_141FB3C50(u8* p) { u8* q = p + 0x3f0; if (*q & 1) q = reinterpret_cast<u8*>(*reinterpret_cast<u64*>(q) & ~1ULL); (*reinterpret_cast<void (*const**)(u8*)>(q))[1](q); }

void sub_141F9D710(u8* c) {
    u8* p = *(u8**)(c + 8);
    if (p[0xf10] == 4) {
        p[0xf10] = 3;
        u8* q = p + 0x98;
        if (*(u8*)q & 1) q = (u8*)(*(u64*)q & ~1ULL);
        (*(void(**)(u8*))(*(u8**)q + 8))(q);
    }
}

void sub_141F8A2C0(u8* c) {
    u8* p = *(u8**)(c + 0x48);
    (*(void(**)(u8*))(*(u8**)p + 8))(p);
}

u64 F_141F82D90_sub_141F80CC0(u64, u64, u64, u64);
u64 F_141F86C10_sub_141F80CC0(u64, u64, u64, u64);
u64 F_141F81C00_sub_141F81296(u64, u64, u64, u64);
u64 F_141F82190_sub_141F81296(u64, u64, u64, u64);
u64 F_141F821D0_sub_141F81296(u64, u64, u64, u64);
u64 F_141F82210_sub_141F81296(u64, u64, u64, u64);
u64 F_141F81C00_sub_141F81670(u64, u64, u64, u64);
u64 F_141F820D0_sub_141F81670(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141F81A70(u64, u64, u64, u64);
u64 F_141F82250_sub_141F81AF0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141F82000(u64, u64, u64, u64);
u64 F_1401FE710_sub_141F8757E(u64, u64, u64, u64);
u64 F_1404E0F20_sub_141F8A380(u64, u64, u64, u64);
u64 F_1404E0F60_sub_141F8A380(u64, u64, u64, u64);
u64 F_141F91010_sub_141F8A380(u64, u64, u64, u64);
extern u8 g_rip_1428C1868;
extern u8 g_rip_181854C71;
u64 F_140209E60_sub_141F8D170(u64, u64, u64, u64);
u64 F_141F8BBB0_sub_141F8D170(u64, u64, u64, u64);
u64 F_141F8BC90_sub_141F8D170(u64, u64, u64, u64);
u64 F_141F91B30_sub_141F8D170(u64, u64, u64, u64);
u64 F_140209E60_sub_141F8F831(u64, u64, u64, u64);
u64 F_1404E0F60_sub_141F8F831(u64, u64, u64, u64);
u64 F_1401FE710_sub_141F8FBDA(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141F8FBDA(u64, u64, u64, u64);
u64 F_141F91B30_sub_141F90B40(u64, u64, u64, u64);
u64 F_141F95300_sub_141F94120(u64, u64, u64, u64);
u64 F_1401FFE10_sub_141F98E50(u64, u64, u64, u64);
extern u8 g_rip_1428C3210;
extern u8 g_rip_1428C2598;
u64 F_1401FFE10_sub_141F99E40(u64, u64, u64, u64);
u64 F_1404E0920_sub_141F99E40(u64, u64, u64, u64);
u64 F_141F997E0_sub_141F99E40(u64, u64, u64, u64);
u64 F_141F99F70_sub_141F99E40(u64, u64, u64, u64);
u64 F_141F9F4D0_sub_141F99E40(u64, u64, u64, u64);
u64 F_141FA67A0_sub_141F99E40(u64, u64, u64, u64);
extern u8 g_rip_142BE45A0;
extern u8 g_rip_142C4E6B8;
u64 F_1401FE120_sub_141F9ACE0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F9ACE0(u64, u64, u64, u64);
u64 F_141F9A650_sub_141F9ACE0(u64, u64, u64, u64);
u64 F_141F9AE10_sub_141F9ACE0(u64, u64, u64, u64);
u64 F_14226DB60_sub_141F9ACE0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F9CF30(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F9DF90(u64, u64, u64, u64);
u64 F_1404E0940_sub_141F9DF90(u64, u64, u64, u64);
extern u8 g_rip_1425E4320;
extern u8 g_rip_1428C31B0;
u64 F_1401FFE10_sub_141F9E770(u64, u64, u64, u64);
extern u8 g_rip_1428C2FD0;
u64 F_1401FFE10_sub_141F9ECD0(u64, u64, u64, u64);
extern u8 g_rip_1428C2EB0;
u64 F_140371570_sub_141F9EF30(u64, u64, u64, u64);
extern u8 g_rip_1428C3570;
u64 F_14020AD90_sub_141F9F310(u64, u64, u64, u64);
u64 F_1402BE930_sub_141F9F310(u64, u64, u64, u64);
u64 F_141F9F3AB_sub_141F9F310(u64, u64, u64, u64);
extern u8 g_rip_1428C2F40;
u64 F_14020AD90_sub_141FA2360(u64, u64, u64, u64);
u64 F_1404E0910_sub_141FA2360(u64, u64, u64, u64);
u64 F_1404E0940_sub_141FA2360(u64, u64, u64, u64);
u64 F_141F99520_sub_141FA2360(u64, u64, u64, u64);
u64 F_14020AD90_sub_141FA2532(u64, u64, u64, u64);
u64 F_14020AD90_sub_141FA33F0(u64, u64, u64, u64);
u64 F_1404E0940_sub_141FA33F0(u64, u64, u64, u64);
extern u8 g_rip_1428C2F70;
u64 F_14020AD90_sub_141FA3EC0(u64, u64, u64, u64);
u64 F_1404E0910_sub_141FA3EC0(u64, u64, u64, u64);
u64 F_1404E0940_sub_141FA3EC0(u64, u64, u64, u64);
u64 F_141F99520_sub_141FA3EC0(u64, u64, u64, u64);
extern u8 g_rip_1428C26D0;
extern u8 g_rip_1428C2788;
extern u8 g_rip_1428C2E60;
u64 F_1403DDBD0_sub_141FA4070(u64, u64, u64, u64);
u64 F_1403DF430_sub_141FA4070(u64, u64, u64, u64);
u64 F_1403DF700_sub_141FA4070(u64, u64, u64, u64);
u64 F_14027CD60_sub_141FA55E0(u64, u64, u64, u64);
u64 F_141F48700_sub_141FA55E0(u64, u64, u64, u64);
u64 F_141FA5C10_sub_141FA55E0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_141FABA80(u64, u64, u64, u64);
u64 F_1403DF700_sub_141FABA80(u64, u64, u64, u64);
extern u8 g_rip_1428C37A0;
extern u8 g_rip_1428C3CA8;
u64 F_14020AD90_sub_141FAD8A2(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_141FAD8A2(u64, u64, u64, u64);
u64 F_1403DF430_sub_141FAD8A2(u64, u64, u64, u64);
u64 F_1403DF700_sub_141FAD8A2(u64, u64, u64, u64);
extern u8 g_rip_1428C4858;
u64 F_1403DDBD0_sub_141FAF6D0(u64, u64, u64, u64);
u64 F_1403DF430_sub_141FAF6D0(u64, u64, u64, u64);
u64 F_1403DF700_sub_141FAF6D0(u64, u64, u64, u64);
extern u8 g_rip_1428C40F8;
u64 F_1403DDBD0_sub_141FAF790(u64, u64, u64, u64);
u64 F_1403DF430_sub_141FAF790(u64, u64, u64, u64);
u64 F_1403DF700_sub_141FAF790(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_141FB0340(u64, u64, u64, u64);
u64 F_1403DF430_sub_141FB0340(u64, u64, u64, u64);
u64 F_1403DF700_sub_141FB0340(u64, u64, u64, u64);
u64 F_141FB0117_sub_141FB0340(u64, u64, u64, u64);
extern u8 g_rip_1428C4128;
u64 F_1403DDBD0_sub_141FB10A0(u64, u64, u64, u64);
u64 F_1403DF430_sub_141FB10A0(u64, u64, u64, u64);
u64 F_1403DF700_sub_141FB10A0(u64, u64, u64, u64);
extern u8 g_rip_1428C4058;
u64 F_1403DDBD0_sub_141FB1160(u64, u64, u64, u64);
u64 F_1403DF430_sub_141FB1160(u64, u64, u64, u64);
u64 F_1403DF700_sub_141FB1160(u64, u64, u64, u64);
u64 F_140212C10_sub_141FB72C5(u64, u64, u64, u64);

u64 sub_141F80940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    return rax;
}

u64 sub_141F80CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_141F82D90_sub_141F80CC0(rcx, rdx, r8, r9);
    goto L_141F80CCC;
    rax = (u64)(rbp);
    L_141F80CCC:;
    *(u16*)(rbx + 0x178) = (u16)(rax);
    rdx = (u64)(rsp + 0xa8);
    rcx = (u64)(rax);
    rax = F_141F86C10_sub_141F80CC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F80D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0xb0));
    return rax;
}

u64 sub_141F81296(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141F812B9;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141F812EF;
    rcx = (u64)(((rcx) + (0x228ULL)));
    zf = ((u64)(((rcx) + (0x228ULL))) == 0); sf = ((u64)(((rcx) + (0x228ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141F82190_sub_141F81296(rcx, rdx, r8, r9);
    L_141F812B9:;
    rcx = (u64)(((rcx) + (0x228ULL)));
    zf = ((u64)(((rcx) + (0x228ULL))) == 0); sf = ((u64)(((rcx) + (0x228ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rax = F_141F82210_sub_141F81296(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F812EA;
    rcx = (u64)(rbx + 0x228);
    rax = F_141F821D0_sub_141F81296(rcx, rdx, r8, r9);
    r9 = (u64)(rsi);
    r8 = (u64)(rbp);
    rdx = (rdx & ~0xFFULL) | (u8)(0xaULL);
    rcx = (u64)(rbx);
    rax = F_141F81C00_sub_141F81296(rcx, rdx, r8, r9);
    L_141F812EA:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_141F812EF:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F81670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x228ULL)));
    zf = ((u64)(((rcx) + (0x228ULL))) == 0); sf = ((u64)(((rcx) + (0x228ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F820D0_sub_141F81670(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F816A6;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141F81696;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F81696:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(9ULL);
    rcx = (u64)(rbx);
    rax = F_141F81C00_sub_141F81670(rcx, rdx, r8, r9);
    L_141F816A6:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F81A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rdi));
    rdi = (u64)(((rdi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141F81AE1;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141F81AA6;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141F81AA6;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141F81AA6;
    rax = (u64)(rbx);
    goto L_141F81AD4;
    L_141F81AA6:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141F81A70(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F81AD4;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141F81AD4:;
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    L_141F81AE1:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F81AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F81AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(r9));
    rbp = (u64)(r8);
    r15 = (u64)(rdx);
    r14 = (u64)(rcx);
    { u64 _a = (u64)(r8), _b = (u64)(0x200000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141F81B2A;
    rax = (u64)(u32)(2ULL);
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F81B2A:;
    *(u16*)(rsp + 0x70) = (u16)(rsi);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x78) = (u16)(rdi);
    rax = F_141F82250_sub_141F81AF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F82000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) goto L_141F82026;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_141F8200B;
    rax = (u64)(rbx);
    goto L_141F82035;
    L_141F8200B:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141F82000(rcx, rdx, r8, r9);
    L_141F82026:;
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F82035;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141F82035:;
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rbx + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rbx + 0x30) = (u16)(rax);
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x40) = (u16)(rbp);
    *(u16*)(rbx + 0x48) = (u16)(rbp);
    *(u16*)(rbx + 0x50) = (u16)(rbp);
    *(u8*)(rbx + 0x38) = (u8)((u8)(rbp));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F82108(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x40) = (u16)(rdx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rbx + 0x48));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F82130;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141F82130;
    rax = (u64)(u32)(2ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F82130:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141F82150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    if (zf) goto L_141F8215B;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141F8215B:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(rsp + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(((rcx) + (*(u16*)(rsp + 0x30))));
    zf = ((u64)(((rcx) + (*(u16*)(rsp + 0x30)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsp + 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)(((rdx) + (*(u16*)(rsp + 0x30))));
    zf = ((u64)(((rdx) + (*(u16*)(rsp + 0x30)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rsp + 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x48) = (u16)(rdx);
    return rax;
}

u64 sub_141F82480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141F8248A;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141F8248A;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_141F8248A:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141F82610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F8757E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rax = F_1401FE710_sub_141F8757E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F8A202(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F8A380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rsi = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0F20_sub_141F8A380(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x48)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141F8A3A0;
    rcx = (u64)(*(u16*)(rbx + 0x58));
    rdx = (u64)(rsi);
    rax = F_141F91010_sub_141F8A380(rcx, rdx, r8, r9);
    L_141F8A3A0:;
    rcx = (u64)(rbx + 0x20);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_141F8A380(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F8D170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rax = F_141F8BC90_sub_141F8D170(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F8D196;
    rdx = (u64)(u32)(0x4e0ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141F8D170(rcx, rdx, r8, r9);
    L_141F8D196:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)((((u32)(rdx)) ^ (0xe121e7b2ULL)));
    zf = ((u32)((((u32)(rdx)) ^ (0xe121e7b2ULL))) == 0); sf = ((u32)((((u32)(rdx)) ^ (0xe121e7b2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(&g_rip_181854C71) = (u8)(((*(u8*)(&g_rip_181854C71)) >> (1ULL)));
    zf = ((u8)(((*(u8*)(&g_rip_181854C71)) >> (1ULL))) == 0); sf = ((u8)(((*(u8*)(&g_rip_181854C71)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1428C1868));
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F8BBB0_sub_141F8D170(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rdi + 0x10);
    rax = F_141F91B30_sub_141F8D170(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F8D1F1;
    rdx = (u64)(u32)(0x50ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141F8D170(rcx, rdx, r8, r9);
    L_141F8D1F1:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F8DD36(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x93412aULL)));
    zf = ((u32)((((u32)(rax)) + (0x93412aULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x93412aULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141F8DDC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F8DDDD;
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rbx) = (u16)(0ULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F8DDDD;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141F8DDDD:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141F8F20A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)(r15);
    *(u8*)(rsp + 0x58) = (u8)((u8)(rbx));
    return rax;
}

u64 sub_141F8F831(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    *(u16*)(rsp + 0x38) = (u16)((u32)(r8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x280));
    rdx = (u64)(rsp + 0x38);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x10);
    rax = F_1404E0F60_sub_141F8F831(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    goto L_141F8F874;
    rax = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rsi) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rdi + 0x698));
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    L_141F8F874:;
    rcx = (u64)(*(u16*)(rdi + 0x698));
    rdx = (u64)(u32)(8ULL);
    rax = F_140209E60_sub_141F8F831(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x698) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F8FBDA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x3d) = (u8)(((*(u8*)(rbx + rcx*4 - 0x3d)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3d)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x3d)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_141F8FBDA(rcx, rdx, r8, r9);
    goto L_141F8FBEF;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdi);
    rax = F_1401FE710_sub_141F8FBDA(rcx, rdx, r8, r9);
    L_141F8FBEF:;
    rax = (u64)(*(u16*)(rbp - 0x28));
    r9 = (u64)(rbp - 0x50);
    return rax;
}

u64 sub_141F90B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_141F91B30_sub_141F90B40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F90DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (4ULL)));
    zf = ((u32)((((u32)(rax)) << (4ULL))) == 0); sf = ((u32)((((u32)(rax)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (*(u16*)(rdi))));
    zf = ((u64)(((r8) + (*(u16*)(rdi)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rdi)))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141F90DBF;
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x44));
    *(u16*)(r8) = (u16)(r14);
    *(u16*)(r8 + 8) = (u16)((u32)(rax));
    *(u16*)(r8 + 0xc) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rdi + 8));
    L_141F90DBF:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    r9 = (u64)(rsi);
    return rax;
}

u64 sub_141F90E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x10)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F90F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rcx + 0x18)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F90F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(*(u16*)(r8 + 4));
    rdi = (u64)(u32)((u32)(r9));
    rbx = (u64)(r8);
    rsi = (u64)(u32)((u32)(rdx));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(*(u16*)(rcx + 0x44)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141F90FC6;
    rcx = (u64)(*(u16*)(rcx + 0x278));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x110)))(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    goto L_141F90FEE;
    L_141F90FC6:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x48));
    r10 = (u64)(u32)((((u32)(r10)) - (*(u16*)(rcx + 0x4c))));
    zf = ((u32)((u32)(r10)) == (u32)(*(u16*)(rcx + 0x4c))); cf = ((u32)((u32)(r10)) < (u32)(*(u16*)(rcx + 0x4c))); sf = ((u32)((((u32)(r10)) - (*(u16*)(rcx + 0x4c)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(r8))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x280));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x34) = (u16)((u32)(r10));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x110)))(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x30);
    L_141F90FEE:;
    r10 = (u64)(*(u16*)(rax));
    r9 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x28)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F911E7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(rbp - 0x21);
    *(u8*)(rax + rdi) = (u8)((u8)(r15));
    *(u16*)(rbp - 0x19) = (u16)(rdi);
    return rax;
}

u64 sub_141F94120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(r12);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rax = F_141F95300_sub_141F94120(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x70);
    rax = (u64)(r13);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x40));
    rdi = (u64)(*(u16*)(r11 + 0x48));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141F98E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx) = (u16)(3ULL);
    rbx = (u64)(rcx);
    r8 = (u64)(*(u16*)(rdx + 8));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdx));
    rax = F_1401FFE10_sub_141F98E50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x38) = (u16)(rax);
    *(u16*)(rbx + 0x40) = (u16)(rax);
    *(u16*)(rbx + 0x48) = (u16)(rax);
    return rax;
}

u64 sub_141F99290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0xb0) = (u8)((u8)(rax));
    rax = (u64)((u64)(&g_rip_1428C3210));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F99E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x390ULL)));
    zf = ((u64)(rsp) == (u64)(0x390ULL)); cf = ((u64)(rsp) < (u64)(0x390ULL)); sf = ((u64)(((rsp) - (0x390ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1428C2598));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rdx);
    *(u16*)(rcx + 8) = (u16)(rsi);
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(rsi);
    *(u16*)(rcx + 0x18) = (u16)(rsi);
    *(u16*)(rcx + 0x20) = (u16)(rsi);
    *(u16*)(rcx + 0x28) = (u16)(rsi);
    *(u16*)(rcx + 0x30) = (u16)(rsi);
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x38) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x40ULL)));
    zf = ((u64)(((rcx) + (0x40ULL))) == 0); sf = ((u64)(((rcx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rdx + 0x10));
    rdx = (u64)(*(u16*)(rdx + 8));
    rax = F_1401FFE10_sub_141F99E40(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x38));
    rcx = (u64)(rdi + 0x68);
    rdx = (u64)(*(u16*)(rbx + 0x30));
    rax = F_1401FFE10_sub_141F99E40(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x58);
    rcx = (u64)(rdi + 0x90);
    rax = F_141F997E0_sub_141F99E40(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x538);
    rcx = (u64)(rdi + 0x570);
    rax = F_141F99F70_sub_141F99E40(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rdi);
    rax = F_141F9F4D0_sub_141F99E40(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rdi + 0x680);
    rax = F_141FA67A0_sub_141F99E40(rcx, rdx, r8, r9);
    rax = (u64)(rdi + 0xea8);
    rcx = (u64)(rdi + 0xed0);
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rax);
    *(u8*)(rax + 0x18) = (u8)((u8)(rsi));
    *(u16*)(rax + 0x20) = (u16)(rsi);
    rax = F_1404E0920_sub_141F99E40(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xed8);
    rax = F_1404E0920_sub_141F99E40(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x390);
    *(u16*)(rdi + 0xee0) = (u16)(rsi);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rax = (u64)(rdi);
    *(u16*)(rdi + 0xee8) = (u16)(rsi);
    *(u16*)(rdi + 0xef0) = (u16)(rsi);
    *(u16*)(rdi + 0xef8) = (u16)(rsi);
    *(u16*)(rdi + 0xf00) = (u16)(rsi);
    *(u16*)(rdi + 0xf08) = (u16)(rsi);
    *(u16*)(rdi + 0xf14) = (u16)((u32)(rsi));
    *(u16*)(rdi + 0xf18) = (u16)(rsi);
    rsi = (u64)(*(u16*)(r11 + 0x18));
    *(u8*)(rdi + 0xf10) = (u8)(2ULL);
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F9ACE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x810));
    rsi = (u64)(rcx);
    rax = (u64)(*(u16*)(rcx + 0x818));
    rbp = (u64)(rax + rax*2);
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rdi)));
    zf = ((u64)(((rbp) + (rdi))) == 0); sf = ((u64)(((rbp) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F9AD62;
    L_141F9AD15:;
    { u8 _r = (u8)(*(u8*)(rdi + 8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9AD25;
    rcx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F9AD29;
    L_141F9AD25:;
    rcx = (u64)(rdi + 8);
    L_141F9AD29:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9AD59;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9AD51;
    rcx = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9ACE0(rcx, rdx, r8, r9);
    L_141F9AD51:;
    *(u16*)(rdi + 8) = (u16)(1ULL);
    L_141F9AD59:;
    rdi = (u64)(((rdi) + (0x30ULL)));
    zf = ((u64)(((rdi) + (0x30ULL))) == 0); sf = ((u64)(((rdi) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141F9AD15;
    L_141F9AD62:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsi + 0x820)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141F9AD8E;
    rcx = (u64)(*(u16*)(rsi + 0x810));
    r8 = (u64)(u32)(rbx - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4E6B8));
    rax = F_14020AD90_sub_141F9ACE0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x810) = (u16)(rbx);
    L_141F9AD8E:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x800)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141F9ADB8;
    rcx = (u64)(*(u16*)(rsi + 0x7f0));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9ACE0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x7f0) = (u16)(rbx);
    L_141F9ADB8:;
    rcx = (u64)(rsi + 0x7e8);
    rax = F_1401FE120_sub_141F9ACE0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x7e0);
    rax = F_1401FE120_sub_141F9ACE0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x7b0);
    rax = F_14226DB60_sub_141F9ACE0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x440);
    rax = F_141F9A650_sub_141F9ACE0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 8);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141F9AE10_sub_141F9ACE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F9CF30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9CF30(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F9D2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xb0ULL)));
    zf = ((u64)(rsp) == (u64)(0xb0ULL)); cf = ((u64)(rsp) < (u64)(0xb0ULL)); sf = ((u64)(((rsp) - (0xb0ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(rsp + 0x30);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141F9DF90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1404E0940_sub_141F9DF90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9DFA9;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141F9DFD1;
    goto L_141F9DFAE;
    L_141F9DFA9:;
    rcx = (u64)(rsp + 0x20);
    L_141F9DFAE:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9DFD1;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9DF90(rcx, rdx, r8, r9);
    L_141F9DFD1:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F9E770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdx = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9E7B7;
    rax = (u64)((u64)(&g_rip_1425E4320));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(rbx + 0x10);
    *(u16*)(rbx + 8) = (u16)(rax);
    r8 = (u64)(*(u16*)(rdx + 0x18));
    rdx = (u64)(*(u16*)(rdx + 0x10));
    rax = F_1401FFE10_sub_141F9E770(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1428C31B0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F9E7B7:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F9ECD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = F_1401FFE10_sub_141F9ECD0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x40));
    rcx = (u64)(rbx + 0x38);
    rdx = (u64)(*(u16*)(rdi + 0x38));
    rax = F_1401FFE10_sub_141F9ECD0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1428C2FD0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F9ED50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)((*(u8*)(rax - 0x73)) - 1); zf = ((u8)(*(u8*)(rax - 0x73)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + (0x9246c7ULL)));
    zf = ((u32)((((u32)(rax)) + (0x9246c7ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x9246c7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F9EF30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(rax);
    rdx = (u64)(rcx + 0x18);
    rcx = (u64)(rbx + 0x18);
    rax = F_140371570_sub_141F9EF30(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1428C2EB0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F9F310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + rcx + 0x48) = (u16)(((*(u16*)(rcx + rcx + 0x48)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rcx + rcx + 0x48)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rcx + rcx + 0x48)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F9F31F;
    rcx = (u64)(rdi);
    L_141F9F31F:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9F34C;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9F345;
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9F310(rcx, rdx, r8, r9);
    L_141F9F345:;
    *(u16*)(rdi) = (u16)(1ULL);
    L_141F9F34C:;
    rdx = (u64)(r14);
    rcx = (u64)(rdi);
    rax = F_1402BE930_sub_141F9F310(rcx, rdx, r8, r9);
    return F_141F9F3AB_sub_141F9F310(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1428C3570));
    return rax;
}

u64 sub_141F9F360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x28) = (u16)(rsi);
    rdx = (u64)(rdi);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    return rax;
}

u64 sub_141FA2360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_1428C2F40));
    rcx = (u64)(((rcx) + (0xed8ULL)));
    zf = ((u64)(((rcx) + (0xed8ULL))) == 0); sf = ((u64)(((rcx) + (0xed8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1404E0910_sub_141FA2360(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xee0);
    rdx = (u64)(rsp + 0x20);
    rax = F_141F99520_sub_141FA2360(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xed8);
    rax = F_1404E0940_sub_141FA2360(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA23B9;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141FA23E1;
    goto L_141FA23BE;
    L_141FA23B9:;
    rcx = (u64)(rsp + 0x20);
    L_141FA23BE:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA23E1;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FA2360(rcx, rdx, r8, r9);
    L_141FA23E1:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FA2532(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA254B;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FA2532(rcx, rdx, r8, r9);
    L_141FA254B:;
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FA33F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141FA343B;
    L_141FA33F4:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA3402;
    rcx = (u64)(*(u16*)(rbx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FA3405;
    L_141FA3402:;
    rcx = (u64)(rbx);
    L_141FA3405:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA3432;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA342B;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FA33F0(rcx, rdx, r8, r9);
    L_141FA342B:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_141FA3432:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FA33F4;
    L_141FA343B:;
    *(u16*)(rsi + 8) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rbp + 0xf18));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0xed0);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_141FA33F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FA3EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020AD90_sub_141FA3EC0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xed8);
    rax = F_1404E0910_sub_141FA3EC0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xee0);
    rdx = (u64)(rsp + 0x30);
    rax = F_141F99520_sub_141FA3EC0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xed8);
    rax = F_1404E0940_sub_141FA3EC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA3F00;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141FA3F28;
    goto L_141FA3F05;
    L_141FA3F00:;
    rcx = (u64)(rsp + 0x30);
    L_141FA3F05:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA3F28;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FA3EC0(rcx, rdx, r8, r9);
    L_141FA3F28:;
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (0xad79fdedULL)));
    zf = ((u32)((((u32)(rax)) + (0xad79fdedULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xad79fdedULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x245c8948ULL);
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x50ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x50ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x50ULL)); sf = ((u32)((((u32)(rsp)) - (0x50ULL))) >> (31)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_1428C2F70));
    rcx = (u64)(((rcx) + (0xed8ULL)));
    zf = ((u64)(((rcx) + (0xed8ULL))) == 0); sf = ((u64)(((rcx) + (0xed8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1404E0910_sub_141FA3EC0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xee0);
    rdx = (u64)(rsp + 0x20);
    rax = F_141F99520_sub_141FA3EC0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xed8);
    rax = F_1404E0940_sub_141FA3EC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA3F99;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141FA3FC1;
    goto L_141FA3F9E;
    L_141FA3F99:;
    rcx = (u64)(rsp + 0x20);
    L_141FA3F9E:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA3FC1;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FA3EC0(rcx, rdx, r8, r9);
    L_141FA3FC1:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FA4070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_1428C2E60));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C26D0));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1428C2788));
    *(u16*)(rsp + 0x48) = (u16)(3ULL);
    r8 = (u64)(u32)(0x363ULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_141FA4070(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_141FA4070(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_141FA4070(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x268ULL)));
    zf = ((u64)(((rsp) + (0x268ULL))) == 0); sf = ((u64)(((rsp) + (0x268ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rcx = (u64)(*(u16*)(rcx + 0xf18));
    rax = (u64)(*(u16*)(rcx));
    rsp = (u64)(((rsp) + (0x268ULL)));
    zf = ((u64)(((rsp) + (0x268ULL))) == 0); sf = ((u64)(((rsp) + (0x268ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FA55E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    rbx = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FA56A2;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(rcx + 0x250);
    *(u16*)(rsp + 0x40) = (u16)(r14);
    r14 = (u64)(r8 + 0x298);
    L_141FA5618:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA5672;
    rdx = (u64)(rdi - 0x250);
    rcx = (u64)(rsi);
    rax = F_141FA5C10_sub_141FA55E0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 0x128);
    rcx = (u64)(r14 - 0x170);
    rax = F_141FA5C10_sub_141FA55E0(rcx, rdx, r8, r9);
    rcx = (u64)(r14 - 0x48);
    rdx = (u64)(rdi);
    rax = F_14027CD60_sub_141FA55E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x28));
    rcx = (u64)(r14 - 0x10);
    *(u16*)(r14 - 0x20) = (u16)(rax);
    rdx = (u64)(rdi + 0x38);
    rax = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(r14 - 0x18) = (u16)(rax);
    *(u16*)(rcx) = (u16)(rbp);
    *(u16*)(r14 - 8) = (u16)(rbp);
    *(u16*)(r14) = (u16)(rbp);
    rax = F_141F48700_sub_141FA55E0(rcx, rdx, r8, r9);
    L_141FA5672:;
    rdi = (u64)(((rdi) + (0x2a0ULL)));
    zf = ((u64)(((rdi) + (0x2a0ULL))) == 0); sf = ((u64)(((rdi) + (0x2a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0x2a0ULL)));
    zf = ((u64)(((rsi) + (0x2a0ULL))) == 0); sf = ((u64)(((rsi) + (0x2a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (0x2a0ULL)));
    zf = ((u64)(((r14) + (0x2a0ULL))) == 0); sf = ((u64)(((r14) + (0x2a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi - 0x250);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FA5618;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    L_141FA56A2:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FABA80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp - 0x48);
    rax = F_1403DF700_sub_141FABA80(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x48);
    rax = F_1403DDBD0_sub_141FABA80(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x330));
    rsp = (u64)(((rsp) + (0x2f0ULL)));
    zf = ((u64)(((rsp) + (0x2f0ULL))) == 0); sf = ((u64)(((rsp) + (0x2f0ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_141FAD1F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FAD8A2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) | (0x5cULL)));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) | (0x5cULL))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) | (0x5cULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141FAD8C8;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FAD8A2(rcx, rdx, r8, r9);
    L_141FAD8C8:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x68)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FAD949;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FAD8A2(rcx, rdx, r8, r9);
    goto L_141FAD949;
    rax = (u64)((u64)(&g_rip_1428C3CA8));
    *(u16*)(rbp - 0x68) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C37A0));
    rax = (u64)(rbp - 0x48);
    *(u16*)(rbp - 0x58) = (u16)(4ULL);
    *(u16*)(rbp - 0x70) = (u16)(rax);
    rcx = (u64)(rbp - 0x80);
    rax = (u64)((u64)(&g_rip_1428C2788));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x4a1ULL);
    *(u16*)(rbp - 0x50) = (u16)(rax);
    *(u16*)(rbp - 0x80) = (u16)(r15);
    *(u16*)(rbp - 0x60) = (u16)(r15);
    rax = F_1403DF430_sub_141FAD8A2(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x80);
    rax = F_1403DF700_sub_141FAD8A2(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x80);
    rax = F_1403DDBD0_sub_141FAD8A2(rcx, rdx, r8, r9);
    L_141FAD949:;
    r11 = (u64)(rsp + 0x2c0);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x40));
    rdi = (u64)(*(u16*)(r11 + 0x48));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rax + 0x46bb13f2) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141FAF56F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xfeULL)));
    zf = ((u8)((((u8)(rax)) & (0xfeULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rbp + 0x208) = (u16)((u32)(r12));
    *(u8*)(rax + rbx) = (u8)((u8)(r15));
    return rax;
}

u64 sub_141FAF6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x268ULL)));
    zf = ((u64)(rsp) == (u64)(0x268ULL)); cf = ((u64)(rsp) < (u64)(0x268ULL)); sf = ((u64)(((rsp) - (0x268ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (0x788ULL)));
    zf = ((u64)(((rcx) + (0x788ULL))) == 0); sf = ((u64)(((rcx) + (0x788ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u8*)(rcx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (1ULL)));
    zf = ((u8)((((u8)(rdx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_141FAF6EF;
    rax = (u64)(*(u16*)(rcx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FAF6F2;
    L_141FAF6EF:;
    rax = (u64)(rcx);
    L_141FAF6F2:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FAF769;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_1428C4858));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C37A0));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1428C2788));
    *(u16*)(rsp + 0x48) = (u16)(2ULL);
    r8 = (u64)(u32)(0x75aULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_141FAF6D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_141FAF6D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_141FAF6D0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x268ULL)));
    zf = ((u64)(((rsp) + (0x268ULL))) == 0); sf = ((u64)(((rsp) + (0x268ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141FAF769:;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FAF774;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141FAF774:;
    rax = (u64)(*(u16*)(rcx));
    rsp = (u64)(((rsp) + (0x268ULL)));
    zf = ((u64)(((rsp) + (0x268ULL))) == 0); sf = ((u64)(((rsp) + (0x268ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FAF790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x268ULL)));
    zf = ((u64)(rsp) == (u64)(0x268ULL)); cf = ((u64)(rsp) < (u64)(0x268ULL)); sf = ((u64)(((rsp) - (0x268ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (0x490ULL)));
    zf = ((u64)(((rcx) + (0x490ULL))) == 0); sf = ((u64)(((rcx) + (0x490ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u8*)(rcx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (1ULL)));
    zf = ((u8)((((u8)(rdx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_141FAF7AF;
    rax = (u64)(*(u16*)(rcx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FAF7B2;
    L_141FAF7AF:;
    rax = (u64)(rcx);
    L_141FAF7B2:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FAF829;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_1428C40F8));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C37A0));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1428C2788));
    *(u16*)(rsp + 0x48) = (u16)(2ULL);
    r8 = (u64)(u32)(0x59dULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_141FAF790(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_141FAF790(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_141FAF790(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x268ULL)));
    zf = ((u64)(((rsp) + (0x268ULL))) == 0); sf = ((u64)(((rsp) + (0x268ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141FAF829:;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FAF834;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141FAF834:;
    rax = (u64)(*(u16*)(rcx));
    rsp = (u64)(((rsp) + (0x268ULL)));
    zf = ((u64)(((rsp) + (0x268ULL))) == 0); sf = ((u64)(((rsp) + (0x268ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FB0340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x68eULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = F_1403DF430_sub_141FB0340(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DF700_sub_141FB0340(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DDBD0_sub_141FB0340(rcx, rdx, r8, r9);
    return F_141FB0117_sub_141FB0340(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FB10A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x268ULL)));
    zf = ((u64)(rsp) == (u64)(0x268ULL)); cf = ((u64)(rsp) < (u64)(0x268ULL)); sf = ((u64)(((rsp) - (0x268ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (0x4b8ULL)));
    zf = ((u64)(((rcx) + (0x4b8ULL))) == 0); sf = ((u64)(((rcx) + (0x4b8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u8*)(rcx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (1ULL)));
    zf = ((u8)((((u8)(rdx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_141FB10BF;
    rax = (u64)(*(u16*)(rcx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FB10C2;
    L_141FB10BF:;
    rax = (u64)(rcx);
    L_141FB10C2:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FB1139;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_1428C4128));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C37A0));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1428C2788));
    *(u16*)(rsp + 0x48) = (u16)(2ULL);
    r8 = (u64)(u32)(0x5abULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_141FB10A0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_141FB10A0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_141FB10A0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x268ULL)));
    zf = ((u64)(((rsp) + (0x268ULL))) == 0); sf = ((u64)(((rsp) + (0x268ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141FB1139:;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FB1144;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141FB1144:;
    rax = (u64)(*(u16*)(rcx));
    rsp = (u64)(((rsp) + (0x268ULL)));
    zf = ((u64)(((rsp) + (0x268ULL))) == 0); sf = ((u64)(((rsp) + (0x268ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FB1160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x268ULL)));
    zf = ((u64)(rsp) == (u64)(0x268ULL)); cf = ((u64)(rsp) < (u64)(0x268ULL)); sf = ((u64)(((rsp) - (0x268ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (0x440ULL)));
    zf = ((u64)(((rcx) + (0x440ULL))) == 0); sf = ((u64)(((rcx) + (0x440ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u8*)(rcx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (1ULL)));
    zf = ((u8)((((u8)(rdx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_141FB117F;
    rax = (u64)(*(u16*)(rcx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FB1182;
    L_141FB117F:;
    rax = (u64)(rcx);
    L_141FB1182:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FB11F9;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_1428C4058));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C37A0));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1428C2788));
    *(u16*)(rsp + 0x48) = (u16)(2ULL);
    r8 = (u64)(u32)(0x57bULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_141FB1160(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_141FB1160(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_141FB1160(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x268ULL)));
    zf = ((u64)(((rsp) + (0x268ULL))) == 0); sf = ((u64)(((rsp) + (0x268ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141FB11F9:;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FB1204;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141FB1204:;
    rax = (u64)(*(u16*)(rcx));
    rsp = (u64)(((rsp) + (0x268ULL)));
    zf = ((u64)(((rsp) + (0x268ULL))) == 0); sf = ((u64)(((rsp) + (0x268ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FB72C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140212C10_sub_141FB72C5(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rbp + 0x2a0);
    return rax;
}

} // namespace wow
