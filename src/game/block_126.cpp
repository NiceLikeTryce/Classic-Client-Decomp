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

u64 F_141F80940_sub_141F81788(u64, u64, u64, u64);
u64 F_141F84650_sub_141F81788(u64, u64, u64, u64);
u64 F_141F86C10_sub_141F81788(u64, u64, u64, u64);
u64 F_141F880E0_sub_141F81788(u64, u64, u64, u64);
u64 F_141F88830_sub_141F81788(u64, u64, u64, u64);
u64 F_141F88910_sub_141F81788(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F818A0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141F818A0(u64, u64, u64, u64);
u64 F_1403EEEE0_sub_141F82590(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141F82590(u64, u64, u64, u64);
u64 F_1401FE710_sub_141F83910(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F83910(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141F83910(u64, u64, u64, u64);
u64 F_141F834B0_sub_141F83910(u64, u64, u64, u64);
u64 F_141F83DA0_sub_141F83910(u64, u64, u64, u64);
extern u8 g_rip_142BE45A1;
u64 F_14020ACA0_sub_141F88910(u64, u64, u64, u64);
extern u8 g_rip_1428C1A90;
u64 F_1401FE710_sub_141F8EFE0(u64, u64, u64, u64);
u64 F_1401FFE90_sub_141F8EFE0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141F8EFE0(u64, u64, u64, u64);
u64 F_1404FF610_sub_141F8EFE0(u64, u64, u64, u64);
u64 F_141F8A750_sub_141F8EFE0(u64, u64, u64, u64);
u64 F_141F8B500_sub_141F8EFE0(u64, u64, u64, u64);
u64 F_141F8B660_sub_141F8EFE0(u64, u64, u64, u64);
u64 F_141F8BC90_sub_141F8EFE0(u64, u64, u64, u64);
u64 F_141F8C700_sub_141F8EFE0(u64, u64, u64, u64);
u64 F_141F8D020_sub_141F8EFE0(u64, u64, u64, u64);
u64 F_141F8DDF0_sub_141F8EFE0(u64, u64, u64, u64);
extern u8 g_rip_1428C1F28;
u64 F_14020ACA0_sub_141F93AE0(u64, u64, u64, u64);
u64 F_1404FF610_sub_141F93AE0(u64, u64, u64, u64);
u64 F_14226DA20_sub_141F93AE0(u64, u64, u64, u64);
extern u8 g_rip_1428C2028;
extern u8 g_rip_1428C2038;
extern u8 g_rip_1428C2048;
extern u8 g_rip_1428C2060;
extern u8 g_rip_1428C20A0;
extern u8 g_rip_1428C20B0;
extern u8 g_rip_1428C20C8;
u64 F_14020AD90_sub_141F98300(u64, u64, u64, u64);
u64 F_141F97DF0_sub_141F98300(u64, u64, u64, u64);
u64 F_14226DE60_sub_141F98300(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F9BCDC(u64, u64, u64, u64);
u64 F_140215D70_sub_141F9BCDC(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F9CB80(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_141F9CB80(u64, u64, u64, u64);
u64 F_1403DF430_sub_141F9CB80(u64, u64, u64, u64);
u64 F_1403DF700_sub_141F9CB80(u64, u64, u64, u64);
u64 F_141F9DFE0_sub_141F9CB80(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F9D050(u64, u64, u64, u64);
u64 F_141FA4060_sub_141F9D050(u64, u64, u64, u64);
u64 F_141FBE230_sub_141F9D050(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F9D9B0(u64, u64, u64, u64);
u64 F_141FA4060_sub_141F9D9B0(u64, u64, u64, u64);
u64 F_141FBDB20_sub_141F9D9B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F9DC20(u64, u64, u64, u64);
u64 F_141FA4060_sub_141F9DC20(u64, u64, u64, u64);
u64 F_141FBF8A0_sub_141F9DC20(u64, u64, u64, u64);
u64 F_141F9A140_sub_141FA1C70(u64, u64, u64, u64);
u64 F_141F9B530_sub_141FA1C70(u64, u64, u64, u64);
u64 F_141F9BA50_sub_141FA1C70(u64, u64, u64, u64);
u64 F_141F9F120_sub_141FA1C70(u64, u64, u64, u64);
extern u8 g_rip_1428C26C0;
extern u8 g_rip_1428C2820;
extern u8 g_rip_1428C2840;
extern u8 g_rip_1428C2870;
u64 F_1401FE710_sub_141FA1E90(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_141FA1E90(u64, u64, u64, u64);
u64 F_1403DF430_sub_141FA1E90(u64, u64, u64, u64);
u64 F_1403DF700_sub_141FA1E90(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FA1E90(u64, u64, u64, u64);
u64 F_141FA0C00_sub_141FA1E90(u64, u64, u64, u64);
u64 F_141FA2082_sub_141FA1E90(u64, u64, u64, u64);
u64 F_141FA210B_sub_141FA1E90(u64, u64, u64, u64);
extern u8 g_rip_142BE8028;
extern u8 g_rip_142BE8029;
u64 F_14020ACA0_sub_141FA4FC0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141FA6920(u64, u64, u64, u64);
u64 F_1404FF610_sub_141FA6920(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141FA6DF0(u64, u64, u64, u64);
u64 F_140215D70_sub_141FA6DF0(u64, u64, u64, u64);
u64 F_140216650_sub_141FA6DF0(u64, u64, u64, u64);
u64 F_140228450_sub_141FA6DF0(u64, u64, u64, u64);
extern u8 g_rip_1428C41B8;
extern u8 g_rip_142C4E530;
u64 F_1401FE710_sub_141FB1910(u64, u64, u64, u64);
u64 F_14020AD90_sub_141FB1910(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_141FB1910(u64, u64, u64, u64);
u64 F_1403DF430_sub_141FB1910(u64, u64, u64, u64);
u64 F_1403DF700_sub_141FB1910(u64, u64, u64, u64);
u64 F_141F91B30_sub_141FB1910(u64, u64, u64, u64);
u64 F_141FC07F0_sub_141FB1910(u64, u64, u64, u64);
u64 F_1401FE710_sub_141FB5620(u64, u64, u64, u64);
u64 F_14020AD90_sub_141FB5620(u64, u64, u64, u64);

u64 sub_141F81788(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rdi)); rdi = (u64)(u32)(*(u16*)(rax + 1)); *(u16*)(rax + 1) = (u16)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F8179B;
    rcx = (u64)(*(u16*)(rdx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F8179E;
    L_141F8179B:;
    rcx = (u64)(rdx);
    L_141F8179E:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F817B2;
    rcx = (u64)(rax);
    rax = F_141F88830_sub_141F81788(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x178));
    L_141F817B2:;
    rdx = (u64)(rsi);
    rcx = (u64)(rax);
    rax = F_141F86C10_sub_141F81788(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rdi + 0x178));
    rcx = (u64)(u32)(*(u16*)(r10 + 0xf8));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F81882;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141F81864;
    rcx = (u64)(u32)((((u32)(rcx)) - (5ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(5ULL)); cf = ((u32)((u32)(rcx)) < (u32)(5ULL)); sf = ((u32)((((u32)(rcx)) - (5ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141F8182B;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141F8180D;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141F8188A;
    *(u16*)(rdi + 0x140) = (u16)(4ULL);
    rax = (u64)(u32)(rcx + 1);
    rsi = (u64)(*(u16*)(rsp + 0xa0));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F8180D:;
    rcx = (u64)(rdi);
    rax = F_141F80940_sub_141F81788(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsi) = (u8)(0ULL);
    rsi = (u64)(*(u16*)(rsp + 0xa0));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F8182B:;
    r9 = (u64)(*(u16*)(rdi + 0x60));
    rcx = (u64)(r10);
    r8 = (u64)(*(u16*)(rdi + 0xb0));
    rdx = (u64)(*(u16*)(rdi + 0x88));
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rax = F_141F84650_sub_141F81788(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsi) = (u8)(0ULL);
    rsi = (u64)(*(u16*)(rsp + 0xa0));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F81864:;
    rcx = (u64)(r10);
    rax = F_141F880E0_sub_141F81788(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsi) = (u8)(0ULL);
    rsi = (u64)(*(u16*)(rsp + 0xa0));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F81882:;
    rcx = (u64)(r10);
    rax = F_141F88910_sub_141F81788(rcx, rdx, r8, r9);
    L_141F8188A:;
    rsi = (u64)(*(u16*)(rsp + 0xa0));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F818A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rsi = (u64)(r8);
    rbp = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F819FA;
    rdx = (u64)(*(u16*)(rbx + 0x190));
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rcx = (u64)(*(u16*)(rbx + 0x188));
    r8 = (u64)(rdx);
    if (cf) { rsi = (u64)(rax); }
    rax = (u64)(*(u16*)(rbx + 0x180));
    r8 = (u64)(((r8) >> (3ULL)));
    zf = ((u64)(((r8) >> (3ULL))) == 0); sf = ((u64)(((r8) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    r8 = (u64)(((r8) & (rcx)));
    zf = ((u64)(((r8) & (rcx))) == 0); sf = ((u64)(((r8) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + r8*8));
    rcx = (u64)(rdx + rdx*4);
    r8 = (u64)(*(u16*)(rax + rcx*8 + 8));
    { u64 _a = (u64)(rsi), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { r8 = (u64)(rsi); }
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F81920;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rcx = (u64)(rbp);
    rax = F_1404FEE30_sub_141F818A0(rcx, rdx, r8, r9);
    L_141F81920:;
    { u64 _a = (u64)(rsi), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F81992;
    rcx = (u64)(*(u16*)(rbx + 0x190));
    rdx = (u64)(*(u16*)(rbx + 0x188));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (7ULL)));
    zf = ((u32)((((u32)(rcx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((rdx) - 1); zf = ((u64)(rdx) == 0);
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x180));
    rcx = (u64)(rcx + rcx*4);
    rax = (u64)(*(u16*)(rax + rdx*8));
    rbx = (u64)(*(u16*)(rax + rcx*8 + 8));
    rdi = (u64)(rax + rcx*8);
    { u64 _a = (u64)(rsi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rcx = (u64)(rbx);
    if (cf) { rcx = (u64)(rsi); }
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F819FA;
    rax = (u64)(*(u16*)(rdi));
    rbx = (u64)(((rbx) - (rcx)));
    zf = ((u64)(rbx) == (u64)(rcx)); cf = ((u64)(rbx) < (u64)(rcx)); sf = ((u64)(((rbx) - (rcx))) >> (63)) & 1; of = 0;
    if (zf) goto L_141F81988;
    rdx = (u64)(rax + rcx);
    r8 = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_1404FEE30_sub_141F818A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    L_141F81988:;
    *(u8*)(rax + rbx) = (u8)(0ULL);
    *(u16*)(rdi + 8) = (u16)(rbx);
    goto L_141F819FA;
    L_141F81992:;
    r9 = (u64)(*(u16*)(rbx + 0x190));
    rax = (u64)(*(u16*)(rbx + 0x188));
    r8 = (u64)(r9);
    rdx = (u64)(*(u16*)(rbx + 0x180));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    r8 = (u64)(((r8) >> (3ULL)));
    zf = ((u64)(((r8) >> (3ULL))) == 0); sf = ((u64)(((r8) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) & (rax)));
    zf = ((u64)(((r8) & (rax))) == 0); sf = ((u64)(((r8) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r9);
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + rax*4);
    rax = (u64)(*(u16*)(rdx + r8*8));
    { u16 _a = (u16)(*(u16*)(rax + rcx*8 + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141F819E8;
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F818A0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbx + 0x190));
    L_141F819E8:;
    *(u16*)(rbx + 0x198) = (u16)((*(u16*)(rbx + 0x198)) - 1); zf = ((u16)(*(u16*)(rbx + 0x198)) == 0);
    rax = (u64)(r9 + 1);
    *(u16*)(rbx + 0x190) = (u16)(rax);
    L_141F819FA:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F82137(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rax - 0x58) = (u16)((((u16)(*(u16*)(rax - 0x58)) >> (((u8)(rcx)) & 15)) | ((u16)(*(u16*)(rax - 0x58)) << ((16 - (((u8)(rcx)) & 15)) & 15))));
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (*(u8*)(rax + 0x53)) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_141F823A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 5));
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    rax = (u64)(((rax) - (rax) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) & (4ULL)));
    zf = ((u32)((((u32)(rax)) & (4ULL))) == 0); sf = ((u32)((((u32)(rax)) & (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141F82590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    *(u8*)(rcx) = (u8)(1ULL);
    rbp = (u64)(u32)((u16)(rdx));
    *(u8*)(rcx + 4) = (u8)(8ULL);
    rsi = (u64)(rcx);
    rbx = (u64)(0xffffffffffffffffULL);
    L_141F825B3:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(r8 + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141F825B3;
    { u16 _r = (u16)((u16)(rbp)) & (u16)((u16)(rbp)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F825C7;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F82612;
    L_141F825C7:;
    *(u16*)(rsp + 0x40) = (u16)(r14);
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(rbx + 2);
    *(u16*)(rsp + 0x48) = (u16)(r15);
    rdx = (u64)(r14);
    rax = F_1403EEEE0_sub_141F82590(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x18));
    rbp = (rbp & ~0xFFFFULL) | (u16)((((u16)((u16)(rbp)) >> ((8ULL) & 15)) | ((u16)((u16)(rbp)) << ((16 - ((8ULL) & 15)) & 15))));
    *(u16*)(rax) = (u16)((u16)(rbp));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F82604;
    rcx = (u64)(*(u16*)(rsi + 0x18));
    r8 = (u64)(rbx);
    rcx = (u64)(((rcx) + (2ULL)));
    zf = ((u64)(((rcx) + (2ULL))) == 0); sf = ((u64)(((rcx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_141F82590(rcx, rdx, r8, r9);
    L_141F82604:;
    r15 = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsi + 0x10) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x40));
    L_141F82612:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F82A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(2ULL);
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) & (0xfULL)));
    zf = ((u8)((((u8)(rdi)) & (0xfULL))) == 0); sf = ((u8)((((u8)(rdi)) & (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r9 + 4) = (u8)((u8)(rdi));
    rax = (u64)(u32)(*(u8*)(rdx + 1));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (7ULL)));
    zf = ((u8)((((u8)(rax)) >> (7ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r9 + 5) = (u8)((u8)(rax));
    r11 = (u64)(u32)(*(u8*)(rdx + 1));
    r11 = (u64)(u32)((((u32)(r11)) & (0x7fULL)));
    zf = ((u32)((((u32)(r11)) & (0x7fULL))) == 0); sf = ((u32)((((u32)(r11)) & (0x7fULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 0x10) = (u16)(r11);
    { u64 _a = (u64)(r11), _b = (u64)(0x7eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141F82A50;
    rbx = (u64)(r8);
    goto L_141F82A59;
    L_141F82A50:;
    rbx = (u64)(u32)(8ULL);
    if (zf) { rbx = (u64)(r10); }
    L_141F82A59:;
    rax = (u64)(u32)((u8)(rax));
    rcx = (u64)(rbx + rax*4);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F82A7A;
    r10 = (u64)(u32)(1ULL);
    *(u16*)(r9 + 0x18) = (u16)((u32)(r10));
    rax = (u64)(u32)((u8)(r10));
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F82A7A:;
    { u64 _r = (u64)(r11) & (u64)(r11); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F82AA5;
    rcx = (u64)(u32)((u8)(rdi));
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F82A92;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141F82A92;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141F82AA8;
    L_141F82A92:;
    r10 = (u64)(u32)(3ULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(r9 + 0x18) = (u16)((u32)(r10));
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F82AA5:;
    r10 = (u64)(u32)((u32)(r8));
    L_141F82AA8:;
    *(u16*)(r9 + 0x18) = (u16)((u32)(r10));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F83910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x78ULL)));
    zf = ((u64)(rsp) == (u64)(0x78ULL)); cf = ((u64)(rsp) < (u64)(0x78ULL)); sf = ((u64)(((rsp) - (0x78ULL))) >> (63)) & 1; of = 0;
    *(u16*)(r11 + 8) = (u16)(rbx);
    rax = (u64)(rdx);
    *(u16*)(r11 + 0x18) = (u16)(rsi);
    rdx = (u64)(r11 - 0x30);
    *(u16*)(r11 + 0x20) = (u16)(rdi);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(r11 - 0x28) = (u16)(rbx);
    rcx = (u64)(r11 - 0x18);
    *(u16*)(r11 - 8) = (u16)(r14);
    *(u16*)(r11 - 0x30) = (u16)(rcx);
    rsi = (u64)(0x800000000000000fULL);
    *(u16*)(r11 - 0x20) = (u16)(rsi);
    rcx = (u64)(rax);
    *(u8*)(rsp + 0x60) = (u8)((u8)(rbx));
    rax = F_141F834B0_sub_141F83910(rcx, rdx, r8, r9);
    r14 = (u64)(0x8000000000000000ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F839D9;
    rax = (u64)(rsp + 0x38);
    *(u16*)(rdi + 0xf8) = (u16)(8ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rdi + 0xc8) = (u16)(0x190ULL);
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u8*)(rsp + 0x38) = (u8)((u8)(rbx));
    rax = F_1401FE710_sub_141F83910(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rdi);
    *(u8*)(rax) = (u8)((u8)(rbx));
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    rax = F_141F83DA0_sub_141F83910(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F83A3D;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(u32)(rbx - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    rax = F_14020AD90_sub_141F83910(rcx, rdx, r8, r9);
    goto L_141F83A3D;
    L_141F839D9:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(rdi + 0x78);
    *(u16*)(rsp + 0x88) = (u16)(rbp);
    rdx = (u64)(rbx);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(rbp);
    rsi = (u64)(((rsi) - (*(u16*)(rdi + 0x78))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rdi + 0x78))); cf = ((u64)(rsi) < (u64)(*(u16*)(rdi + 0x78))); sf = ((u64)(((rsi) - (*(u16*)(rdi + 0x78)))) >> (63)) & 1; of = 0;
    rax = F_1401FE710_sub_141F83910(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x78));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F83A26;
    r8 = (u64)(rbx);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi + 0x80)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141F83A1E;
    rdx = (u64)(rcx + rsi);
    rax = F_1404FEE30_sub_141F83910(rcx, rdx, r8, r9);
    goto L_141F83A26;
    L_141F83A1E:;
    rdx = (u64)(rbp);
    rax = F_1404FEE30_sub_141F83910(rcx, rdx, r8, r9);
    L_141F83A26:;
    rax = (u64)(*(u16*)(rdi + 0x78));
    rbp = (u64)(*(u16*)(rsp + 0x88));
    *(u8*)(rbx + rax) = (u8)(0ULL);
    *(u16*)(rdi + 0x80) = (u16)(rbx);
    L_141F83A3D:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x58)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    r14 = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x98));
    rsi = (u64)(*(u16*)(rsp + 0x90));
    rbx = (u64)(*(u16*)(rsp + 0x80));
    if (!zf) goto L_141F83A79;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F83910(rcx, rdx, r8, r9);
    L_141F83A79:;
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141F88910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0xf8) = (u16)(5ULL);
    return rax;
    rax = (rax & ~0xFFFFULL) | (u16)(*(u16*)(0x4c38ec83483cf486));
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    r9 = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(0x3fffffffffffffffULL);
    r10 = (u64)(r8);
    r10 = (u64)(((r10) >> (1ULL)));
    zf = ((u64)(((r10) >> (1ULL))) == 0); sf = ((u64)(((r10) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) & (rax)));
    zf = ((u64)(((r10) & (rax))) == 0); sf = ((u64)(((r10) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rax)));
    zf = ((u64)(((r10) + (rax))) == 0); sf = ((u64)(((r10) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    { u64 _a = (u64)(r10), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { r10 = (u64)(rdx); }
    rdx = (u64)((u64)(&g_rip_142BE45A1));
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE45A0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F88996;
    L_141F88980:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F88980;
    L_141F88996:;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142BE45A0));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(r10);
    rax = F_14020ACA0_sub_141F88910(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141F89350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rdx - 0x1c))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rdx - 0x1c)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rdx - 0x1c)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx - 0x1c) = (u16)((u32)(rbp));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r10));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((5ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((5ULL) & 31)) & 31))));
    rax = (u64)(u32)((((u32)(rax)) + (0x6ed9eba1ULL)));
    zf = ((u32)((((u32)(rax)) + (0x6ed9eba1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x6ed9eba1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)((u32)(rbx)) >> ((2ULL) & 31)) | ((u32)((u32)(rbx)) << ((32 - ((2ULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rdx - 0x18))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rdx - 0x18)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rdx - 0x18)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx - 0x18) = (u16)((u32)(rbp));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)((u32)(r10)) >> ((2ULL) & 31)) | ((u32)((u32)(r10)) << ((32 - ((2ULL) & 31)) & 31))));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((5ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((5ULL) & 31)) & 31))));
    rax = (u64)(u32)((((u32)(rax)) + (0x6ed9eba1ULL)));
    zf = ((u32)((((u32)(rax)) + (0x6ed9eba1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x6ed9eba1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rdx - 0x14))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rdx - 0x14)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rdx - 0x14)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx - 0x14) = (u16)((u32)(rbp));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)((u32)(r9)) >> ((2ULL) & 31)) | ((u32)((u32)(r9)) << ((32 - ((2ULL) & 31)) & 31))));
    rax = (u64)(u32)((((u32)(rax)) + (0x6ed9eba1ULL)));
    zf = ((u32)((((u32)(rax)) + (0x6ed9eba1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x6ed9eba1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((5ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((5ULL) & 31)) & 31))));
    rbx = (u64)(u32)((((u32)(rbx)) + (0x6ed9eba1ULL)));
    zf = ((u32)((((u32)(rbx)) + (0x6ed9eba1ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (0x6ed9eba1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rdx - 0x10))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rdx - 0x10)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rdx - 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141F8EFE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x60));
    rax = F_1404FF610_sub_141F8EFE0(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x308);
    rcx = (u64)(rsi + 0x80);
    rax = F_141F8A750_sub_141F8EFE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsi + 0x300));
    rcx = (u64)(rbp - 0x18);
    *(u8*)(rsi + 0x268) = (u8)((u8)(rax));
    r15 = (u64)(0x800000000000000fULL);
    rax = (u64)(*(u16*)(rsi + 0x2f8));
    *(u16*)(rsi + 0x1f8) = (u16)(rax);
    rax = (u64)(rbp - 0x50);
    *(u16*)(rbp - 0x68) = (u16)(rax);
    rax = (u64)(rbp - 0x28);
    *(u16*)(rbp - 0x40) = (u16)(rax);
    *(u16*)(rbp - 0x70) = (u16)(rbx);
    *(u16*)(rbp - 0x60) = (u16)(rbx);
    *(u16*)(rbp - 0x58) = (u16)(r15);
    *(u8*)(rbp - 0x50) = (u8)((u8)(rbx));
    *(u16*)(rbp - 0x38) = (u16)(rbx);
    *(u16*)(rbp - 0x30) = (u16)(r15);
    *(u8*)(rbp - 0x28) = (u8)((u8)(rbx));
    rax = F_141F8B500_sub_141F8EFE0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x4c8);
    rax = F_141F8B660_sub_141F8EFE0(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsi + 0x2c8));
    rcx = (u64)(rbp - 0x68);
    rdi = (u64)(*(u16*)(rsi + 0x2d0));
    r12 = (u64)(r13);
    r12 = (u64)(((r12) - (*(u16*)(rbp - 0x68))));
    zf = ((u64)(r12) == (u64)(*(u16*)(rbp - 0x68))); cf = ((u64)(r12) < (u64)(*(u16*)(rbp - 0x68))); sf = ((u64)(((r12) - (*(u16*)(rbp - 0x68)))) >> (63)) & 1; of = 0;
    rdx = (u64)(rdi);
    rax = F_1401FE710_sub_141F8EFE0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F8F0A5;
    r8 = (u64)(rdi);
    rcx = (u64)(*(u16*)(rbp - 0x68));
    { u64 _a = (u64)(r12), _b = (u64)(*(u16*)(rbp - 0x60)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141F8F09D;
    rdx = (u64)(rcx + r12);
    rax = F_1404FEE30_sub_141F8EFE0(rcx, rdx, r8, r9);
    goto L_141F8F0A5;
    L_141F8F09D:;
    rdx = (u64)(r13);
    rax = F_1404FEE30_sub_141F8EFE0(rcx, rdx, r8, r9);
    L_141F8F0A5:;
    rax = (u64)(*(u16*)(rbp - 0x68));
    rdx = (u64)(rbp + 0x5e0);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    *(u8*)(rax + rdi) = (u8)((u8)(rbx));
    *(u16*)(rbp - 0x60) = (u16)(rdi);
    rax = F_141F8DDF0_sub_141F8EFE0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbp - 0x18);
    rax = F_141F8C700_sub_141F8EFE0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x5e0);
    rax = F_141F8BC90_sub_141F8EFE0(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x2c8);
    rcx = (u64)(rbp + 0x4c8);
    rax = F_141F8D020_sub_141F8EFE0(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(r14 + 0x2a0));
    rcx = (u64)(rbp - 0x40);
    rdi = (u64)(*(u16*)(r14 + 0x2a8));
    r12 = (u64)(r13);
    r12 = (u64)(((r12) - (*(u16*)(rbp - 0x40))));
    zf = ((u64)(r12) == (u64)(*(u16*)(rbp - 0x40))); cf = ((u64)(r12) < (u64)(*(u16*)(rbp - 0x40))); sf = ((u64)(((r12) - (*(u16*)(rbp - 0x40)))) >> (63)) & 1; of = 0;
    rdx = (u64)(rdi);
    *(u8*)(rbp + 0x4f1) = (u8)(1ULL);
    rax = F_1401FE710_sub_141F8EFE0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F8F13A;
    r8 = (u64)(rdi);
    rcx = (u64)(*(u16*)(rbp - 0x40));
    { u64 _a = (u64)(r12), _b = (u64)(*(u16*)(rbp - 0x38)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141F8F132;
    rdx = (u64)(rcx + r12);
    rax = F_1404FEE30_sub_141F8EFE0(rcx, rdx, r8, r9);
    goto L_141F8F13A;
    L_141F8F132:;
    rdx = (u64)(r13);
    rax = F_1404FEE30_sub_141F8EFE0(rcx, rdx, r8, r9);
    L_141F8F13A:;
    rax = (u64)(*(u16*)(rbp - 0x40));
    r13 = (u64)(u32)(1ULL);
    *(u8*)(rax + rdi) = (u8)((u8)(rbx));
    rax = (u64)(*(u16*)(rsi + 0x48));
    { u8 _a = (u8)(*(u8*)(r14 + 0x40)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rbp - 0x70) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rbp + 0x4f0));
    if (zf) { rax = (u64)(u32)((u32)(r13)); }
    *(u16*)(rbp - 0x38) = (u16)(rdi);
    *(u8*)(rbp + 0x4f0) = (u8)((u8)(rax));
    { u8 _a = (u8)(*(u8*)(rsi + 0x300)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141F8F17B;
    *(u16*)(rsi + 0x548) = (u16)(rbx);
    rax = (u64)(u32)((u32)(rbx));
    goto L_141F8F181;
    L_141F8F17B:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x548));
    L_141F8F181:;
    { u8 _a = (u8)(*(u8*)(&g_rip_1428C1A90)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rsp + 0x68);
    *(u16*)(rbp + 0x5a8) = (u16)((u32)(rax));
    rax = (u64)(rbp - 0x80);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    *(u16*)(rsp + 0x70) = (u16)(rbx);
    *(u16*)(rsp + 0x78) = (u16)(r15);
    *(u8*)(rbp - 0x80) = (u8)((u8)(rbx));
    if (zf) goto L_141F8F1CC;
    rdi = (u64)(u32)(0x16ULL);
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1401FE710_sub_141F8EFE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)((u64)(&g_rip_1428C1A90));
    r8 = (u64)(u32)((u32)(rdi));
    rax = F_1404FEE30_sub_141F8EFE0(rcx, rdx, r8, r9);
    goto L_141F8F1D6;
    L_141F8F1CC:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rbx);
    rax = F_1401FE710_sub_141F8EFE0(rcx, rdx, r8, r9);
    L_141F8F1D6:;
    rax = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(rsp + 0x68);
    *(u8*)(rax + rdi) = (u8)((u8)(rbx));
    r8 = (u64)(*(u16*)(rsi + 0x528));
    rdx = (u64)(*(u16*)(rsi + 0x520));
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    rax = F_1401FFE90_sub_141F8EFE0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rdi = (u64)(*(u16*)(rax + 8));
    r12 = (u64)(*(u16*)(rax));
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_141F90E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rax);
    r10 = (u64)(*(u16*)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F911E2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x66915dULL) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_141F93AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14226DA20_sub_141F93AE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1428C1F28));
    *(u16*)(rdi + 8) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_142BE45A1));
    *(u16*)(rdi + 0x38) = (u16)(rdx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rdi + 0x40) = (u16)(rdx);
    *(u16*)(rdi + 0x48) = (u16)(rdx);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE45A0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F93B46;
    L_141F93B30:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F93B30;
    L_141F93B46:;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdx));
    r8 = (u64)((u64)(&g_rip_142BE45A0));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(0x400ULL);
    rax = F_14020ACA0_sub_141F93AE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x400ULL);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_1404FF610_sub_141F93AE0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x50) = (u16)(rbx);
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi + 0x58) = (u16)(0x400ULL);
    *(u16*)(rdi + 0x60) = (u16)(0x400ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F98300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141F97DF0_sub_141F98300(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    rdx = (u64)((u64)(&g_rip_1428C2038));
    rcx = (u64)(rbp + 8);
    rax = F_14226DE60_sub_141F98300(rcx, rdx, r8, r9);
    rbx = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x50)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F98341;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F98300(rcx, rdx, r8, r9);
    L_141F98341:;
    r8 = (u64)(rdi + 8);
    rdx = (u64)((u64)(&g_rip_1428C2028));
    rcx = (u64)(rbp + 8);
    rax = F_14226DE60_sub_141F98300(rcx, rdx, r8, r9);
    r8 = (u64)(rdi + 0x30);
    rdx = (u64)((u64)(&g_rip_1428C2048));
    rcx = (u64)(rbp + 8);
    rax = F_14226DE60_sub_141F98300(rcx, rdx, r8, r9);
    r8 = (u64)(rdi + 0x58);
    rdx = (u64)((u64)(&g_rip_1428C2060));
    rcx = (u64)(rbp + 8);
    rax = F_14226DE60_sub_141F98300(rcx, rdx, r8, r9);
    r8 = (u64)(rdi + 0x120);
    rdx = (u64)((u64)(&g_rip_1428C20B0));
    rcx = (u64)(rbp + 8);
    rax = F_14226DE60_sub_141F98300(rcx, rdx, r8, r9);
    r8 = (u64)(rdi + 0x148);
    rdx = (u64)((u64)(&g_rip_1428C20C8));
    rcx = (u64)(rbp + 8);
    rax = F_14226DE60_sub_141F98300(rcx, rdx, r8, r9);
    r8 = (u64)(rdi + 0xf8);
    rdx = (u64)((u64)(&g_rip_1428C20A0));
    return rax;
}

u64 sub_141F9BCDC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_140215D70_sub_141F9BCDC(rcx, rdx, r8, r9);
    rdi = (u64)(rbx + 0x140);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9BCFE;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F9BD01;
    L_141F9BCFE:;
    rcx = (u64)(rdi);
    L_141F9BD01:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9BD2E;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9BD27;
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9BCDC(rcx, rdx, r8, r9);
    L_141F9BD27:;
    *(u16*)(rdi) = (u16)(1ULL);
    L_141F9BD2E:;
    rdx = (u64)(rsi + 0x140);
    rcx = (u64)(rdi);
    rax = F_140215D70_sub_141F9BCDC(rcx, rdx, r8, r9);
    rdi = (u64)(rbx + 0x168);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9BD52;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F9BD55;
    L_141F9BD52:;
    rcx = (u64)(rdi);
    L_141F9BD55:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9BD82;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9BD7B;
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9BCDC(rcx, rdx, r8, r9);
    L_141F9BD7B:;
    *(u16*)(rdi) = (u16)(1ULL);
    L_141F9BD82:;
    rdx = (u64)(rsi + 0x168);
    rcx = (u64)(rdi);
    rax = F_140215D70_sub_141F9BCDC(rcx, rdx, r8, r9);
    rdi = (u64)(rbx + 0x190);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9BDA6;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F9BDA9;
    L_141F9BDA6:;
    rcx = (u64)(rdi);
    L_141F9BDA9:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9BDD6;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9BDCF;
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9BCDC(rcx, rdx, r8, r9);
    L_141F9BDCF:;
    *(u16*)(rdi) = (u16)(1ULL);
    L_141F9BDD6:;
    rdx = (u64)(rsi + 0x190);
    rcx = (u64)(rdi);
    rax = F_140215D70_sub_141F9BCDC(rcx, rdx, r8, r9);
    rdi = (u64)(rbx + 0x1b8);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9BDFA;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F9BDFD;
    L_141F9BDFA:;
    rcx = (u64)(rdi);
    L_141F9BDFD:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9BE2A;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9BE23;
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9BCDC(rcx, rdx, r8, r9);
    L_141F9BE23:;
    *(u16*)(rdi) = (u16)(1ULL);
    L_141F9BE2A:;
    rdx = (u64)(rsi + 0x1b8);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_141F9CB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rax);
    if (!zf) goto L_141F9CBF4;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_1428C2E60));
    *(u16*)(rsp + 0x48) = (u16)(rcx);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C26D0));
    rax = (u64)(rsp + 0x80);
    *(u16*)(rsp + 0x68) = (u16)(rcx);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rcx = (u64)(rsp + 0x48);
    rax = (u64)((u64)(&g_rip_1428C2788));
    *(u16*)(rsp + 0x70) = (u16)(3ULL);
    r8 = (u64)(u32)(0x363ULL);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rax = F_1403DF430_sub_141F9CB80(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    rax = F_1403DF700_sub_141F9CB80(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    rax = F_1403DDBD0_sub_141F9CB80(rcx, rdx, r8, r9);
    goto L_141F9CC01;
    L_141F9CBF4:;
    rcx = (u64)(*(u16*)(rbx + 0xf18));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    L_141F9CC01:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F9CC2A;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9CB80(rcx, rdx, r8, r9);
    L_141F9CC2A:;
    rsp = (u64)(((rsp) + (0x390ULL)));
    zf = ((u64)(((rsp) + (0x390ULL))) == 0); sf = ((u64)(((rsp) + (0x390ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (0x4b83ab03ULL) + (cf ? 1 : 0)));
    *(u8*)(rax - 0x19cdbc28) = (u8)(((*(u8*)(rax - 0x19cdbc28)) + ((u8)(rdx)) + (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) | (0x8b4d70ULL)));
    zf = ((u32)((((u32)(rax)) | (0x8b4d70ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x8b4d70ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdx));
    rcx = (u64)(*(u16*)(rcx + 8));
    return F_141F9DFE0_sub_141F9CB80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F9D050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 8));
    r9 = (u64)(rcx + 0x38);
    r8 = (u64)(rcx + 0x10);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx + 0x680);
    rax = F_141FBE230_sub_141F9D050(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_141FA4060_sub_141F9D050(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F9D0A7;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9D050(rcx, rdx, r8, r9);
    L_141F9D0A7:;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F9D9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x73) = (u8)(((*(u8*)(r8 - 0x73)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx + 0x680);
    rax = F_141FBDB20_sub_141F9D9B0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_141FA4060_sub_141F9D9B0(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F9D9F7;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9D9B0(rcx, rdx, r8, r9);
    L_141F9D9F7:;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F9DC20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_141FA4060_sub_141F9DC20(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F9DC53;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9DC20(rcx, rdx, r8, r9);
    L_141F9DC53:;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsi + 0x3189c2b0) = (u16)(((*(u16*)(rsi + 0x3189c2b0)) - (0x5bULL) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 8));
    r9 = (u64)(rcx + 0x38);
    r8 = (u64)(rcx + 0x10);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx + 0x680);
    rax = F_141FBF8A0_sub_141F9DC20(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_141FA4060_sub_141F9DC20(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F9DCB7;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9DC20(rcx, rdx, r8, r9);
    L_141F9DCB7:;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141F9DE00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    return rax;
    rax = (u64)(u32)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FA1C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rax = (u64)(rbp + 0x10);
    *(u16*)(rsp + 0x558) = (u16)(r14);
    *(u16*)(rsp + 0x550) = (u16)(r15);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(rax);
    *(u16*)(rbp - 0x50) = (u16)(r15);
    *(u16*)(rbp - 0x48) = (u16)(r12);
    *(u8*)(rbp - 0x40) = (u8)((u8)(r15));
    *(u16*)(rbp - 0x28) = (u16)(r15);
    *(u16*)(rbp - 0x20) = (u16)(r12);
    *(u8*)(rbp - 0x18) = (u8)((u8)(r15));
    *(u16*)(rbp) = (u16)(r15);
    *(u16*)(rbp + 8) = (u16)(r12);
    *(u8*)(rbp + 0x10) = (u8)((u8)(r15));
    *(u16*)(rbp + 0x20) = (u16)(1ULL);
    *(u16*)(rbp + 0x28) = (u16)(r15);
    rax = F_141F9A140_sub_141FA1C70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x38));
    rdx = (u64)(rbp + 0x210);
    rcx = (u64)(rbx);
    *(u16*)(rbp - 0x60) = (u16)(rax);
    rax = F_141F9F120_sub_141FA1C70(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbp + 0x30);
    rax = F_141F9BA50_sub_141FA1C70(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x210);
    rax = F_141F9B530_sub_141FA1C70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FA1E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x558));
    rdx = (u64)(*(u16*)(rax));
    *(u16*)(rax) = (u16)(r15);
    rcx = (u64)(*(u16*)(rbx + 0xf18));
    *(u16*)(rbx + 0xf18) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA1EBB;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141FA1EBB:;
    rcx = (u64)(*(u16*)(rbp + 0x488));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA1ED1;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141FA1ED1:;
    rsi = (u64)(0x8000000000000000ULL);
    { u16 _a = (u16)(*(u16*)(rbx + 0xf18)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FA1F6D;
    rax = (u64)((u64)(&g_rip_1428C2820));
    *(u16*)(rbp + 0x210) = (u16)(r15);
    *(u16*)(rbp + 0x218) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C26D0));
    rax = (u64)(rbp + 0x248);
    *(u16*)(rbp + 0x228) = (u16)(0x200ULL);
    *(u16*)(rbp + 0x220) = (u16)(rax);
    rcx = (u64)(rbp + 0x210);
    rax = (u64)((u64)(&g_rip_1428C2788));
    *(u16*)(rbp + 0x230) = (u16)(r15);
    r8 = (u64)(u32)(0x24cULL);
    *(u16*)(rbp + 0x240) = (u16)(rax);
    *(u16*)(rbp + 0x238) = (u16)(4ULL);
    rax = F_1403DF430_sub_141FA1E90(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x210);
    rax = F_1403DF700_sub_141FA1E90(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x210);
    rax = F_1403DDBD0_sub_141FA1E90(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141FA210B_sub_141FA1E90(rcx, rdx, r8, r9);
    L_141FA1F6D:;
    rdx = (u64)(rsp + 0x70);
    rcx = (u64)(rbx);
    rax = F_141FA0C00_sub_141FA1E90(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x78)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FA1FAF;
    rax = (u64)((u64)(&g_rip_1428C2840));
    r8 = (u64)(u32)(0x255ULL);
    *(u16*)(rbp + 0x218) = (u16)(rax);
    rax = (u64)(rbp + 0x248);
    *(u16*)(rbp + 0x220) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1428C2870));
    return F_141FA2082_sub_141FA1E90(rcx, rdx, r8, r9);
    L_141FA1FAF:;
    { u8 _a = (u8)(*(u8*)(&g_rip_1428C26C0)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x28) = (u16)(r15);
    *(u16*)(rsp + 0x30) = (u16)(r12);
    if (zf) goto L_141FA1FF8;
    rdi = (u64)(u32)(0xfULL);
    *(u8*)(rsp + 0x38) = (u8)((u8)(r15));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1401FE710_sub_141FA1E90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_1428C26C0));
    r8 = (u64)(u32)((u32)(rdi));
    rax = F_1404FEE30_sub_141FA1E90(rcx, rdx, r8, r9);
    goto L_141FA2007;
    L_141FA1FF8:;
    rdi = (u64)(r15);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x38) = (u8)((u8)(rdi));
    rax = F_1401FE710_sub_141FA1E90(rcx, rdx, r8, r9);
    L_141FA2007:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_141FA4FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbp = (u64)(r8);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (rdx)));
    zf = ((u64)(rbp) == (u64)(rdx)); cf = ((u64)(rbp) < (u64)(rdx)); sf = ((u64)(((rbp) - (rdx))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rsi = (u64)(r8);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rdx = (u64)((u64)(&g_rip_142BE8029));
    *(u16*)(rdi) = (u16)(rcx);
    *(u16*)(rdi + 8) = (u16)(rcx);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE8028));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA5026;
    L_141FA5010:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FA5010;
    L_141FA5026:;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    r8 = (u64)((u64)(&g_rip_142BE8028));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(0xbULL);
    rax = F_14020ACA0_sub_141FA4FC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    *(u16*)(rdi) = (u16)(rax);
    rdx = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rdx)));
    zf = ((u64)(((rcx) & (rdx))) == 0); sf = ((u64)(((rcx) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FA5081;
    L_141FA5070:;
    rcx = (u64)(u32)(*(u8*)(rbx));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FA5070;
    L_141FA5081:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 8) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FA5D17(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rax + rcx*4) = (u8)(((*(u8*)(rax + rcx*4)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(rcx + 0x40);
    *(u16*)(rcx + 0x28) = (u16)(rax);
    *(u16*)(rcx + 0x30) = (u16)(r8);
    *(u16*)(rcx + 0x38) = (u16)(rdx);
    *(u8*)(rax) = (u8)((u8)(r8));
    rax = (u64)(rcx + 0x68);
    *(u16*)(rcx + 0x50) = (u16)(rax);
    *(u16*)(rcx + 0x58) = (u16)(r8);
    *(u16*)(rcx + 0x60) = (u16)(rdx);
    *(u8*)(rax) = (u8)((u8)(r8));
    rax = (u64)(rcx + 0x90);
    return rax;
}

u64 sub_141FA6920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xc3dc7bULL)));
    zf = ((u32)((((u32)(rax)) + (0xc3dc7bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xc3dc7bULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142BE45A1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA6956;
    L_141FA6940:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FA6940;
    L_141FA6956:;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142BE45A0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    rcx = (u64)(u32)(0x400ULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(rbp + 0xb);
    rax = F_14020ACA0_sub_141FA6920(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x400ULL);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_1404FF610_sub_141FA6920(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x7f0) = (u16)(rbx);
    return rax;
}

u64 sub_141FA6DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141FA6DF0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FA6E17;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rdx);
    L_141FA6E17:;
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140216650_sub_141FA6DF0(rcx, rdx, r8, r9);
    goto L_141FA6E4D;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA6E3C;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FA6E3F;
    L_141FA6E3C:;
    rax = (u64)(rbx);
    L_141FA6E3F:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rbx) = (u16)(1ULL);
    L_141FA6E4D:;
    rsi = (u64)(r15 + 0x168);
    rbx = (u64)(r14 + 0x168);
    *(u16*)(rsi) = (u16)(1ULL);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA6E70;
    rdi = (u64)(*(u16*)(rbx));
    rdi = (u64)(((rdi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FA6E73;
    L_141FA6E70:;
    rdi = (u64)(rbx);
    L_141FA6E73:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA6F1A;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp - 0x10)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FA6EFB;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rax = (u64)(*(u16*)(rbp - 0x18));
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA6EA3;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141FA6EA8;
    L_141FA6EA3:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FA6F00;
    L_141FA6EA8:;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA6EB9;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA6EB9;
    rax = (u64)(rsi);
    goto L_141FA6EE4;
    L_141FA6EB9:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141FA6DF0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FA6EE4;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rdx);
    L_141FA6EE4:;
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140216650_sub_141FA6DF0(rcx, rdx, r8, r9);
    goto L_141FA6F1A;
    L_141FA6EFB:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA6F09;
    L_141FA6F00:;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FA6F0C;
    L_141FA6F09:;
    rax = (u64)(rbx);
    L_141FA6F0C:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rbx) = (u16)(1ULL);
    L_141FA6F1A:;
    rdx = (u64)(r14 + 0x190);
    rcx = (u64)(r15 + 0x190);
    rax = F_140228450_sub_141FA6DF0(rcx, rdx, r8, r9);
    rsi = (u64)(r15 + 0x1b8);
    rbx = (u64)(r14 + 0x1b8);
    *(u16*)(rsi) = (u16)(1ULL);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA6F50;
    rdi = (u64)(*(u16*)(rbx));
    rdi = (u64)(((rdi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FA6F53;
    L_141FA6F50:;
    rdi = (u64)(rbx);
    L_141FA6F53:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA6FFA;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp - 0x10)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FA6FDB;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rax = (u64)(*(u16*)(rbp - 0x18));
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA6F83;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141FA6F88;
    L_141FA6F83:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FA6FE0;
    L_141FA6F88:;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA6F99;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA6F99;
    rax = (u64)(rsi);
    goto L_141FA6FC4;
    L_141FA6F99:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141FA6DF0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FA6FC4;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rdx);
    L_141FA6FC4:;
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140216650_sub_141FA6DF0(rcx, rdx, r8, r9);
    goto L_141FA6FFA;
    L_141FA6FDB:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA6FE9;
    L_141FA6FE0:;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FA6FEC;
    L_141FA6FE9:;
    rax = (u64)(rbx);
    L_141FA6FEC:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rbx) = (u16)(1ULL);
    L_141FA6FFA:;
    rsi = (u64)(r15 + 0x1e0);
    rbx = (u64)(r14 + 0x1e0);
    *(u16*)(rsi) = (u16)(1ULL);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA701D;
    rdi = (u64)(*(u16*)(rbx));
    rdi = (u64)(((rdi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FA7020;
    L_141FA701D:;
    rdi = (u64)(rbx);
    L_141FA7020:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA70C7;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp - 0x10)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FA70A8;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rax = (u64)(*(u16*)(rbp - 0x18));
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA7050;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141FA7055;
    L_141FA7050:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FA70AD;
    L_141FA7055:;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA7066;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA7066;
    rax = (u64)(rsi);
    goto L_141FA7091;
    L_141FA7066:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141FA6DF0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FA7091;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rdx);
    L_141FA7091:;
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140216650_sub_141FA6DF0(rcx, rdx, r8, r9);
    goto L_141FA70C7;
    L_141FA70A8:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA70B6;
    L_141FA70AD:;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FA70B9;
    L_141FA70B6:;
    rax = (u64)(rbx);
    L_141FA70B9:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rbx) = (u16)(1ULL);
    L_141FA70C7:;
    rsi = (u64)(r15 + 0x208);
    rbx = (u64)(r14 + 0x208);
    *(u16*)(rsi) = (u16)(1ULL);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA70EA;
    rdi = (u64)(*(u16*)(rbx));
    rdi = (u64)(((rdi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FA70ED;
    L_141FA70EA:;
    rdi = (u64)(rbx);
    L_141FA70ED:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA7194;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp - 0x10)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FA7175;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rax = (u64)(*(u16*)(rbp - 0x18));
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA711D;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141FA7122;
    L_141FA711D:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FA717A;
    L_141FA7122:;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA7133;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA7133;
    rax = (u64)(rsi);
    goto L_141FA715E;
    L_141FA7133:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141FA6DF0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FA715E;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rdx);
    L_141FA715E:;
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140216650_sub_141FA6DF0(rcx, rdx, r8, r9);
    goto L_141FA7194;
    L_141FA7175:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA7183;
    L_141FA717A:;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FA7186;
    L_141FA7183:;
    rax = (u64)(rbx);
    L_141FA7186:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rbx) = (u16)(1ULL);
    L_141FA7194:;
    rsi = (u64)(r15 + 0x230);
    rbx = (u64)(r14 + 0x230);
    *(u16*)(rsi) = (u16)(1ULL);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA71B7;
    rdi = (u64)(*(u16*)(rbx));
    rdi = (u64)(((rdi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FA71BA;
    L_141FA71B7:;
    rdi = (u64)(rbx);
    L_141FA71BA:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA7261;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp - 0x10)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FA7242;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rax = (u64)(*(u16*)(rbp - 0x18));
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA71EA;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141FA71EF;
    L_141FA71EA:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FA7247;
    L_141FA71EF:;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA7200;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA7200;
    rax = (u64)(rsi);
    goto L_141FA722B;
    L_141FA7200:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141FA6DF0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FA722B;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rdx);
    L_141FA722B:;
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140216650_sub_141FA6DF0(rcx, rdx, r8, r9);
    goto L_141FA7261;
    L_141FA7242:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA7250;
    L_141FA7247:;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FA7253;
    L_141FA7250:;
    rax = (u64)(rbx);
    L_141FA7253:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rbx) = (u16)(1ULL);
    L_141FA7261:;
    rdx = (u64)(r14 + 0x258);
    rcx = (u64)(r15 + 0x258);
    rax = F_140228450_sub_141FA6DF0(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x280);
    rcx = (u64)(r15 + 0x280);
    rax = F_140228450_sub_141FA6DF0(rcx, rdx, r8, r9);
    rsi = (u64)(r15 + 0x2a8);
    rbx = (u64)(r14 + 0x2a8);
    *(u16*)(rsi) = (u16)(1ULL);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA72AA;
    rdi = (u64)(*(u16*)(rbx));
    rdi = (u64)(((rdi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FA72AD;
    L_141FA72AA:;
    rdi = (u64)(rbx);
    L_141FA72AD:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA7354;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp - 0x10)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FA7335;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rax = (u64)(*(u16*)(rbp - 0x18));
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA72DD;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141FA72E2;
    L_141FA72DD:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FA733A;
    L_141FA72E2:;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA72F3;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA72F3;
    rax = (u64)(rsi);
    goto L_141FA731E;
    L_141FA72F3:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141FA6DF0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FA731E;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rdx);
    L_141FA731E:;
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140216650_sub_141FA6DF0(rcx, rdx, r8, r9);
    goto L_141FA7354;
    L_141FA7335:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA7343;
    L_141FA733A:;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FA7346;
    L_141FA7343:;
    rax = (u64)(rbx);
    L_141FA7346:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rbx) = (u16)(1ULL);
    L_141FA7354:;
    rdx = (u64)(r14 + 0x2d0);
    rcx = (u64)(r15 + 0x2d0);
    rax = F_140228450_sub_141FA6DF0(rcx, rdx, r8, r9);
    rcx = (u64)(r15 + 0x2f8);
    rdx = (u64)(r14 + 0x2f8);
    *(u16*)(rcx) = (u16)(1ULL);
    rax = F_140215D70_sub_141FA6DF0(rcx, rdx, r8, r9);
    rsi = (u64)(r15 + 0x320);
    rbx = (u64)(r14 + 0x320);
    *(u16*)(rsi) = (u16)(1ULL);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA73A4;
    rdi = (u64)(*(u16*)(rbx));
    rdi = (u64)(((rdi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FA73A7;
    L_141FA73A4:;
    rdi = (u64)(rbx);
    L_141FA73A7:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA744E;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp - 0x10)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FA742F;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rax = (u64)(*(u16*)(rbp - 0x18));
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA73D7;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141FA73DC;
    L_141FA73D7:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FA7434;
    L_141FA73DC:;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA73ED;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA73ED;
    rax = (u64)(rsi);
    goto L_141FA7418;
    L_141FA73ED:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141FA6DF0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FA7418;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rdx);
    L_141FA7418:;
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140216650_sub_141FA6DF0(rcx, rdx, r8, r9);
    goto L_141FA744E;
    L_141FA742F:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA743D;
    L_141FA7434:;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FA7440;
    L_141FA743D:;
    rax = (u64)(rbx);
    L_141FA7440:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rbx) = (u16)(1ULL);
    L_141FA744E:;
    rsi = (u64)(r15 + 0x348);
    rbx = (u64)(r14 + 0x348);
    *(u16*)(rsi) = (u16)(1ULL);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA7471;
    rdi = (u64)(*(u16*)(rbx));
    rdi = (u64)(((rdi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FA7474;
    L_141FA7471:;
    rdi = (u64)(rbx);
    L_141FA7474:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA751B;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp - 0x10)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FA74FC;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rax = (u64)(*(u16*)(rbp - 0x18));
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA74A4;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141FA74A9;
    L_141FA74A4:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FA7501;
    L_141FA74A9:;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA74BA;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA74BA;
    rax = (u64)(rsi);
    goto L_141FA74E5;
    L_141FA74BA:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141FA6DF0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FA74E5;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rdx);
    L_141FA74E5:;
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140216650_sub_141FA6DF0(rcx, rdx, r8, r9);
    goto L_141FA751B;
    L_141FA74FC:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA750A;
    L_141FA7501:;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FA750D;
    L_141FA750A:;
    rax = (u64)(rbx);
    L_141FA750D:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rbx) = (u16)(1ULL);
    L_141FA751B:;
    rsi = (u64)(r15 + 0x370);
    rbx = (u64)(r14 + 0x370);
    *(u16*)(rsi) = (u16)(1ULL);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA753E;
    rdi = (u64)(*(u16*)(rbx));
    rdi = (u64)(((rdi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FA7541;
    L_141FA753E:;
    rdi = (u64)(rbx);
    L_141FA7541:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA75E8;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp - 0x10)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FA75C9;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rax = (u64)(*(u16*)(rbp - 0x18));
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA7571;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141FA7576;
    L_141FA7571:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FA75CE;
    L_141FA7576:;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA7587;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA7587;
    rax = (u64)(rsi);
    goto L_141FA75B2;
    L_141FA7587:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141FA6DF0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FA75B2;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rdx);
    L_141FA75B2:;
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140216650_sub_141FA6DF0(rcx, rdx, r8, r9);
    goto L_141FA75E8;
    L_141FA75C9:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA75D7;
    L_141FA75CE:;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FA75DA;
    L_141FA75D7:;
    rax = (u64)(rbx);
    L_141FA75DA:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rbx) = (u16)(1ULL);
    L_141FA75E8:;
    rsi = (u64)(r15 + 0x398);
    rbx = (u64)(r14 + 0x398);
    *(u16*)(rsi) = (u16)(1ULL);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA760B;
    rdi = (u64)(*(u16*)(rbx));
    rdi = (u64)(((rdi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FA760E;
    L_141FA760B:;
    rdi = (u64)(rbx);
    L_141FA760E:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA76B5;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp - 0x10)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FA7696;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rax = (u64)(*(u16*)(rbp - 0x18));
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA763E;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141FA7643;
    L_141FA763E:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FA769B;
    L_141FA7643:;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA7654;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA7654;
    rax = (u64)(rsi);
    goto L_141FA767F;
    L_141FA7654:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141FA6DF0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FA767F;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rdx);
    L_141FA767F:;
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140216650_sub_141FA6DF0(rcx, rdx, r8, r9);
    goto L_141FA76B5;
    L_141FA7696:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA76A4;
    L_141FA769B:;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FA76A7;
    L_141FA76A4:;
    rax = (u64)(rbx);
    L_141FA76A7:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rbx) = (u16)(1ULL);
    L_141FA76B5:;
    rdx = (u64)(r14 + 0x3c0);
    rcx = (u64)(r15 + 0x3c0);
    rax = F_140228450_sub_141FA6DF0(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x3e8);
    rcx = (u64)(r15 + 0x3e8);
    rax = F_140228450_sub_141FA6DF0(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x410);
    rcx = (u64)(r15 + 0x410);
    rax = F_140228450_sub_141FA6DF0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x50);
    rax = (u64)(r15);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FB1910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x30);
    rax = (u64)(0x800000000000000fULL);
    rbx = (u64)(r14);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rbx));
    rax = F_1401FE710_sub_141FB1910(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rax + rbx) = (u8)((u8)(r14));
    { u8 _r = (u8)(*(u8*)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    if (zf) goto L_141FB194B;
    rsi = (u64)(*(u16*)(rsi));
    rsi = (u64)(((rsi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rsi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rsi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141FB194B:;
    rax = (u64)(*(u16*)(rsi));
    r8 = (u64)(rsp + 0x60);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FB1987;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FB1910(rcx, rdx, r8, r9);
    L_141FB1987:;
    rax = (u64)((u64)(&g_rip_1428C1868));
    *(u16*)(rsp + 0x60) = (u16)(r12);
    rcx = (u64)(rbp - 0x58);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = F_141FC07F0_sub_141FB1910(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp - 0x80));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FB1A7B;
    L_141FB19B0:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbp - 0x80);
    rax = F_141F91B30_sub_141FB1910(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x10));
    { u16 _a = (u16)(*(u16*)(rbx + 0x58)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141FB19DE;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FB1910(rcx, rdx, r8, r9);
    L_141FB19DE:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141FB19FB;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FB1910(rcx, rdx, r8, r9);
    L_141FB19FB:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4E530));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FB1910(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FB19B0;
    goto L_141FB1A7B;
    rax = (u64)((u64)(&g_rip_1428C41B8));
    *(u16*)(rbp + 0x50) = (u16)(0x200ULL);
    *(u16*)(rbp + 0x40) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C37A0));
    rax = (u64)(rbp + 0x70);
    *(u16*)(rbp + 0x60) = (u16)(4ULL);
    *(u16*)(rbp + 0x48) = (u16)(rax);
    rcx = (u64)(rbp + 0x38);
    rax = (u64)((u64)(&g_rip_1428C2788));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x5caULL);
    *(u16*)(rbp + 0x68) = (u16)(rax);
    *(u16*)(rbp + 0x38) = (u16)(r14);
    *(u16*)(rbp + 0x58) = (u16)(r14);
    rax = F_1403DF430_sub_141FB1910(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x38);
    rax = F_1403DF700_sub_141FB1910(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x38);
    rax = F_1403DDBD0_sub_141FB1910(rcx, rdx, r8, r9);
    L_141FB1A7B:;
    r11 = (u64)(rsp + 0x370);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rdi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FB5620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_1401FE710_sub_141FB5620(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rax + rbx) = (u8)(0ULL);
    { u8 _r = (u8)(*(u8*)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    if (zf) goto L_141FB5654;
    rsi = (u64)(*(u16*)(rsi));
    rsi = (u64)(((rsi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rsi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rsi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141FB5654:;
    rax = (u64)(*(u16*)(rsi));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FB568B;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FB5620(rcx, rdx, r8, r9);
    L_141FB568B:;
    r11 = (u64)(rsp + 0x290);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rdi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_1403EEEE0_sub_141F8EF80(u64, u64, u64, u64);
u64 F_1403EEEE0_sub_141F90C40(u64, u64, u64, u64);
extern u8 g_rip_1428BADD0;
extern u8 g_rip_1428C2138;
extern u8 g_rip_1428C2148;
extern u8 g_rip_1428C2158;
u64 F_1401FFE10_sub_141F94160(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F94160(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141F94160(u64, u64, u64, u64);
u64 F_141F95300_sub_141F94160(u64, u64, u64, u64);
u64 F_141F97F00_sub_141F94160(u64, u64, u64, u64);
extern u8 g_rip_1428C2128;
u64 F_141F97FC0_sub_141F98960(u64, u64, u64, u64);
u64 F_14226E050_sub_141F98960(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F9C9F0(u64, u64, u64, u64);
u64 F_141FA4060_sub_141F9C9F0(u64, u64, u64, u64);
u64 F_141FBDF10_sub_141F9C9F0(u64, u64, u64, u64);
u64 F_141FC02B0_sub_141F9C9F0(u64, u64, u64, u64);
u64 F_141F97FC0_sub_141FA53C0(u64, u64, u64, u64);
u64 F_141F91B30_sub_141FA77E0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141FA86F0(u64, u64, u64, u64);
extern u8 g_rip_1428C3A30;
extern u8 g_rip_1428C3E70;
extern u8 g_rip_14329CD78;
u64 F_1402870F0_sub_141FA9C10(u64, u64, u64, u64);
u64 F_141FAA364_sub_141FA9C10(u64, u64, u64, u64);
u64 F_141FAA3B4_sub_141FA9C10(u64, u64, u64, u64);
extern u8 g_rip_1428C3720;
extern u8 g_rip_1428C39B8;
extern u8 g_rip_1428C4648;
extern u8 g_rip_1428C4678;
u64 F_14020AD90_sub_141FAB380(u64, u64, u64, u64);
u64 F_1402870F0_sub_141FAB380(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_141FAB380(u64, u64, u64, u64);
u64 F_1403DF430_sub_141FAB380(u64, u64, u64, u64);
u64 F_1403DF700_sub_141FAB380(u64, u64, u64, u64);
u64 F_141F91B30_sub_141FAB380(u64, u64, u64, u64);
extern u8 g_rip_1425F1774;
extern u8 g_rip_1428141CC;
extern u8 g_rip_1428C3EE0;
extern u8 g_rip_1428C4420;
extern u8 g_rip_1428C4460;
u64 F_1402870F0_sub_141FABAB0(u64, u64, u64, u64);
u64 F_1403DD7C0_sub_141FABAB0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_141FABAB0(u64, u64, u64, u64);
u64 F_1403DF430_sub_141FABAB0(u64, u64, u64, u64);
u64 F_1403DF700_sub_141FABAB0(u64, u64, u64, u64);
extern u8 g_rip_1428354B4;
extern u8 g_rip_1428C3A60;
extern u8 g_rip_1428C4240;
extern u8 g_rip_1428C4278;
u64 F_1401FE710_sub_141FAD200(u64, u64, u64, u64);
u64 F_14020AD90_sub_141FAD200(u64, u64, u64, u64);
u64 F_1402870F0_sub_141FAD200(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_141FAD200(u64, u64, u64, u64);
u64 F_1403DF430_sub_141FAD200(u64, u64, u64, u64);
u64 F_1403DF700_sub_141FAD200(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FAD200(u64, u64, u64, u64);
extern u8 g_rip_1425E5354;
extern u8 g_rip_1425F7A40;
extern u8 g_rip_142615738;
extern u8 g_rip_14269EFAC;
extern u8 g_rip_1427752C0;
extern u8 g_rip_1428C38A8;
extern u8 g_rip_1428C38C0;
extern u8 g_rip_1428C38D0;
extern u8 g_rip_1428C38F0;
extern u8 g_rip_1428C3900;
extern u8 g_rip_1428C3910;
extern u8 g_rip_1428C3958;
extern u8 g_rip_1428C3978;
extern u8 g_rip_1428C3AA0;
extern u8 g_rip_1428C3AD8;
u64 F_1401FE710_sub_141FAE613(u64, u64, u64, u64);
u64 F_1402870F0_sub_141FAE613(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_141FAE613(u64, u64, u64, u64);
u64 F_1403DF430_sub_141FAE613(u64, u64, u64, u64);
u64 F_1403DF700_sub_141FAE613(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FAE613(u64, u64, u64, u64);
u64 F_141F89B10_sub_141FAE613(u64, u64, u64, u64);
u64 F_1402870F0_sub_141FAF263(u64, u64, u64, u64);
u64 F_141FB7ED0_sub_141FAF263(u64, u64, u64, u64);
extern u8 g_rip_1427782F8;
extern u8 g_rip_1428C3A78;
extern u8 g_rip_1428C4710;
u64 F_1401FE710_sub_141FB0D50(u64, u64, u64, u64);
u64 F_14020AD90_sub_141FB0D50(u64, u64, u64, u64);
u64 F_1402870F0_sub_141FB0D50(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_141FB0D50(u64, u64, u64, u64);
u64 F_1403DF430_sub_141FB0D50(u64, u64, u64, u64);
u64 F_1403DF700_sub_141FB0D50(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FB0D50(u64, u64, u64, u64);
extern u8 g_rip_1428C3A48;
u64 F_1401FFF20_sub_141FB6320(u64, u64, u64, u64);
extern u8 g_rip_14278C7E8;
extern u8 g_rip_1428C2170;
u64 F_1401FFF20_sub_141FB638D(u64, u64, u64, u64);
u64 F_1402870F0_sub_141FB638D(u64, u64, u64, u64);
extern u8 g_rip_1425FE43C;
extern u8 g_rip_14279BC5C;
extern u8 g_rip_1428C3788;
u64 F_141F97FC0_sub_141FB9080(u64, u64, u64, u64);
u64 F_141FA82F0_sub_141FB9080(u64, u64, u64, u64);
u64 F_14226DE60_sub_141FB9080(u64, u64, u64, u64);
u64 F_14226E050_sub_141FB9080(u64, u64, u64, u64);
extern u8 g_rip_1426A1208;
extern u8 g_rip_1426A6AB0;
u64 F_1404E0940_sub_141FBA120(u64, u64, u64, u64);
u64 F_141F97FC0_sub_141FBA120(u64, u64, u64, u64);
u64 F_14226DE60_sub_141FBA120(u64, u64, u64, u64);
u64 F_14226E050_sub_141FBA120(u64, u64, u64, u64);
extern u8 g_rip_14277814C;
u64 F_1404E0910_sub_141FBA980(u64, u64, u64, u64);
u64 F_1404E0940_sub_141FBA980(u64, u64, u64, u64);
u64 F_141F97FC0_sub_141FBA980(u64, u64, u64, u64);
u64 F_14226DE60_sub_141FBA980(u64, u64, u64, u64);
u64 F_14226E050_sub_141FBA980(u64, u64, u64, u64);
extern u8 g_rip_1425EC000;
u64 F_1404E0910_sub_141FBAC40(u64, u64, u64, u64);
u64 F_1404E0940_sub_141FBAC40(u64, u64, u64, u64);
u64 F_141F97FC0_sub_141FBAC40(u64, u64, u64, u64);
u64 F_14226DE60_sub_141FBAC40(u64, u64, u64, u64);
u64 F_14226E050_sub_141FBAC40(u64, u64, u64, u64);
extern u8 g_rip_1428C3A40;
u64 F_1404E0940_sub_141FBB3F0(u64, u64, u64, u64);
u64 F_141F97FC0_sub_141FBB3F0(u64, u64, u64, u64);
u64 F_14226E050_sub_141FBB3F0(u64, u64, u64, u64);
u64 F_1404E0940_sub_141FBD2B0(u64, u64, u64, u64);
u64 F_141F97FC0_sub_141FBD2B0(u64, u64, u64, u64);
u64 F_14226DE60_sub_141FBD2B0(u64, u64, u64, u64);
u64 F_14226E050_sub_141FBD2B0(u64, u64, u64, u64);
extern u8 g_rip_1428C3A50;
u64 F_1404E0940_sub_141FBD630(u64, u64, u64, u64);
u64 F_141F97FC0_sub_141FBD630(u64, u64, u64, u64);
u64 F_14226E050_sub_141FBD630(u64, u64, u64, u64);
extern u8 g_rip_1425F4944;
u64 F_1404E0910_sub_141FBDB20(u64, u64, u64, u64);
u64 F_1404E0940_sub_141FBDB20(u64, u64, u64, u64);
u64 F_141F97FC0_sub_141FBDB20(u64, u64, u64, u64);
u64 F_14226DE60_sub_141FBDB20(u64, u64, u64, u64);
u64 F_14226E050_sub_141FBDB20(u64, u64, u64, u64);
extern u8 g_rip_1425F5C28;
extern u8 g_rip_1428C3A10;
u64 F_1404E0940_sub_141FBDDC0(u64, u64, u64, u64);
u64 F_141F97FC0_sub_141FBDDC0(u64, u64, u64, u64);
u64 F_14226DE60_sub_141FBDDC0(u64, u64, u64, u64);
u64 F_14226E050_sub_141FBDDC0(u64, u64, u64, u64);
extern u8 g_rip_1428C3A08;
u64 F_1404E0910_sub_141FBE630(u64, u64, u64, u64);
u64 F_1404E0940_sub_141FBE630(u64, u64, u64, u64);
u64 F_141F97FC0_sub_141FBE630(u64, u64, u64, u64);
u64 F_14226DE60_sub_141FBE630(u64, u64, u64, u64);
u64 F_14226E050_sub_141FBE630(u64, u64, u64, u64);

u64 sub_141F8EF50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x77)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x3c) = (u16)(0x64ULL);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x2c4));
    rax = (u64)(u32)((((u32)(rax)) - (0x64ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x64ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x64ULL)); sf = ((u32)((((u32)(rax)) - (0x64ULL))) >> (31)) & 1; of = 0;
    *(u16*)(rsi + 0x78) = (u16)(0x64ULL);
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141F8EF80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x34) = (u16)(0x64ULL);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x50) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi + 0x58));
    { u16 _a = (u16)(*(u16*)(rsi + 0x48)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) { rax = (u64)(u32)(*(u16*)(rsi + 0x48)); }
    *(u16*)(rbp + 0xf68) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x5c));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rsi + 0x4c))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rsi + 0x4c)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rsi + 0x4c)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xf6c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0xf68));
    *(u16*)(rsi + 0x38) = (u16)(rax);
    *(u8*)(rsi + 0x6a0) = (u8)(1ULL);
    rax = (u64)(u32)(*(u16*)(rsi + 0x3c));
    rcx = (u64)(rsi + 0x60);
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rsi + 0x38))));
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((rdx) << (2ULL)));
    zf = ((u64)(((rdx) << (2ULL))) == 0); sf = ((u64)(((rdx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1403EEEE0_sub_141F8EF80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F90C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x278));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141F90C68;
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x58) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x270));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F90C73;
    xmm[0] = (u64)(*(u16*)(rcx + 0x50));
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    goto L_141F90C73;
    L_141F90C68:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F90C73;
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x48) = (u16)(rax);
    L_141F90C73:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    { u16 _a = (u16)(*(u16*)(rcx + 0x48)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) { rax = (u64)(u32)(*(u16*)(rcx + 0x48)); }
    *(u16*)(rsp + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x5c));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rcx + 0x4c))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rcx + 0x4c)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rcx + 0x4c)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xc) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 8));
    *(u16*)(rcx + 0x38) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rcx + 0x3c));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rcx + 0x38))));
    *(u8*)(rcx + 0x6a0) = (u8)(1ULL);
    rcx = (u64)(((rcx) + (0x60ULL)));
    zf = ((u64)(((rcx) + (0x60ULL))) == 0); sf = ((u64)(((rcx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((rdx) << (2ULL)));
    zf = ((u64)(((rdx) << (2ULL))) == 0); sf = ((u64)(((rdx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1403EEEE0_sub_141F90C40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F94160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x27);
    rsp = (u64)(((rsp) - (0xd0ULL)));
    zf = ((u64)(rsp) == (u64)(0xd0ULL)); cf = ((u64)(rsp) < (u64)(0xd0ULL)); sf = ((u64)(((rsp) - (0xd0ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(3ULL);
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0xe) = (u16)((u16)(rax));
    r14 = (u64)(r8);
    r8 = (u64)(*(u16*)(rdx + 8));
    r15 = (u64)(rdx);
    rdx = (u64)(*(u16*)(rdx));
    r12 = (u64)(rcx);
    rcx = (u64)(rbp - 0x69);
    rax = F_1401FFE10_sub_141F94160(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbp - 0x69));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rbx = (u64)(0xffffffffffffffffULL);
    L_141F941C6:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141F941C6;
    rcx = (u64)(u32)(0xc05ULL);
    rax = (u64)(u32)(0x1c05ULL);
    r13 = (u64)(0xffff000000000000ULL);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141F941FD;
    *(u16*)(rbp - 0x7b) = (u16)((u16)(rax));
    rsi = (u64)(rsp + 0x20);
    rax = (u64)(u32)(0xdULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rbx))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rbx))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rbx))); sf = ((u8)((((u8)(rax)) - ((u8)(rbx)))) >> (7)) & 1; of = 0;
    *(u8*)(rbp - 0x7c) = (u8)((u8)(rax));
    goto L_141F94223;
    L_141F941FD:;
    *(u16*)(rbp - 0x7b) = (u16)((u16)(rcx));
    rdx = (u64)(u32)(rbx + 1);
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rax = F_141F97F00_sub_141F94160(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rsi = (u64)(rax);
    rcx = (u64)(((rcx) & (r13)));
    zf = ((u64)(((rcx) & (r13))) == 0); sf = ((u64)(((rcx) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    L_141F94223:;
    rbx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rdi);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1404FEE30_sub_141F94160(rcx, rdx, r8, r9);
    *(u8*)(rbx + rsi) = (u8)(0ULL);
    { u16 _a = (u16)(*(u16*)(rbp - 0x59)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141F94255;
    rcx = (u64)(*(u16*)(rbp - 0x69));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F94160(rcx, rdx, r8, r9);
    L_141F94255:;
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_1428C2138));
    *(u16*)(rbp - 0x79) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x79) = (u16)(0xcULL);
    *(u16*)(rbp - 0x6b) = (u16)((u16)(rax));
    r8 = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rbp - 0x71));
    rdx = (u64)(rbp - 0x79);
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(r14);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    *(u16*)(rbp - 0x71) = (u16)(rax);
    rax = F_141F95300_sub_141F94160(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15 + 0x30));
    rcx = (u64)(rbp - 0x69);
    rdx = (u64)(*(u16*)(r15 + 0x28));
    rax = F_1401FFE10_sub_141F94160(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbp - 0x69));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rbx = (u64)(0xffffffffffffffffULL);
    L_141F942C0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141F942C0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141F942E8;
    rax = (u64)(u32)(0x1c05ULL);
    rsi = (u64)(rsp + 0x20);
    *(u16*)(rbp - 0x7b) = (u16)((u16)(rax));
    rax = (u64)(u32)(0xdULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rbx))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rbx))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rbx))); sf = ((u8)((((u8)(rax)) - ((u8)(rbx)))) >> (7)) & 1; of = 0;
    *(u8*)(rbp - 0x7c) = (u8)((u8)(rax));
    goto L_141F94313;
    L_141F942E8:;
    rax = (u64)(u32)(0xc05ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(rbx + 1);
    *(u16*)(rbp - 0x7b) = (u16)((u16)(rax));
    rcx = (u64)(r14);
    rax = F_141F97F00_sub_141F94160(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rsi = (u64)(rax);
    rcx = (u64)(((rcx) & (r13)));
    zf = ((u64)(((rcx) & (r13))) == 0); sf = ((u64)(((rcx) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    L_141F94313:;
    rbx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rdi);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1404FEE30_sub_141F94160(rcx, rdx, r8, r9);
    *(u8*)(rbx + rsi) = (u8)(0ULL);
    { u16 _a = (u16)(*(u16*)(rbp - 0x59)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141F94345;
    rcx = (u64)(*(u16*)(rbp - 0x69));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F94160(rcx, rdx, r8, r9);
    L_141F94345:;
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_1428BADD0));
    *(u16*)(rbp - 0x79) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x79) = (u16)(0xbULL);
    *(u16*)(rbp - 0x6b) = (u16)((u16)(rax));
    r8 = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rbp - 0x71));
    rdx = (u64)(rbp - 0x79);
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(r14);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    *(u16*)(rbp - 0x71) = (u16)(rax);
    rax = F_141F95300_sub_141F94160(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15 + 0x58));
    rcx = (u64)(rbp - 0x69);
    rdx = (u64)(*(u16*)(r15 + 0x50));
    rax = F_1401FFE10_sub_141F94160(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbp - 0x69));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rbx = (u64)(0xffffffffffffffffULL);
    L_141F943B0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141F943B0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141F943D8;
    rax = (u64)(u32)(0x1c05ULL);
    rsi = (u64)(rsp + 0x20);
    *(u16*)(rbp - 0x7b) = (u16)((u16)(rax));
    rax = (u64)(u32)(0xdULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rbx))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rbx))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rbx))); sf = ((u8)((((u8)(rax)) - ((u8)(rbx)))) >> (7)) & 1; of = 0;
    *(u8*)(rbp - 0x7c) = (u8)((u8)(rax));
    goto L_141F94403;
    L_141F943D8:;
    rax = (u64)(u32)(0xc05ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(rbx + 1);
    *(u16*)(rbp - 0x7b) = (u16)((u16)(rax));
    rcx = (u64)(r14);
    rax = F_141F97F00_sub_141F94160(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rsi = (u64)(rax);
    rcx = (u64)(((rcx) & (r13)));
    zf = ((u64)(((rcx) & (r13))) == 0); sf = ((u64)(((rcx) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    L_141F94403:;
    rbx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rdi);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1404FEE30_sub_141F94160(rcx, rdx, r8, r9);
    *(u8*)(rbx + rsi) = (u8)(0ULL);
    { u16 _a = (u16)(*(u16*)(rbp - 0x59)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141F94435;
    rcx = (u64)(*(u16*)(rbp - 0x69));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F94160(rcx, rdx, r8, r9);
    L_141F94435:;
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_1428C2148));
    *(u16*)(rbp - 0x79) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x79) = (u16)(0xdULL);
    *(u16*)(rbp - 0x6b) = (u16)((u16)(rax));
    r8 = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rbp - 0x71));
    rdx = (u64)(rbp - 0x79);
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(r14);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    *(u16*)(rbp - 0x71) = (u16)(rax);
    rax = F_141F95300_sub_141F94160(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15 + 0x80));
    rcx = (u64)(rbp - 0x69);
    rdx = (u64)(*(u16*)(r15 + 0x78));
    rax = F_1401FFE10_sub_141F94160(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbp - 0x69));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rbx = (u64)(0xffffffffffffffffULL);
    L_141F944A0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141F944A0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141F944C8;
    rax = (u64)(u32)(0x1c05ULL);
    rsi = (u64)(rsp + 0x20);
    *(u16*)(rbp - 0x7b) = (u16)((u16)(rax));
    rax = (u64)(u32)(0xdULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rbx))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rbx))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rbx))); sf = ((u8)((((u8)(rax)) - ((u8)(rbx)))) >> (7)) & 1; of = 0;
    *(u8*)(rbp - 0x7c) = (u8)((u8)(rax));
    goto L_141F944F3;
    L_141F944C8:;
    rax = (u64)(u32)(0xc05ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(rbx + 1);
    *(u16*)(rbp - 0x7b) = (u16)((u16)(rax));
    rcx = (u64)(r14);
    rax = F_141F97F00_sub_141F94160(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rsi = (u64)(rax);
    rcx = (u64)(((rcx) & (r13)));
    zf = ((u64)(((rcx) & (r13))) == 0); sf = ((u64)(((rcx) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    L_141F944F3:;
    rbx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rdi);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsi);
    rax = F_1404FEE30_sub_141F94160(rcx, rdx, r8, r9);
    *(u8*)(rbx + rsi) = (u8)(0ULL);
    { u16 _a = (u16)(*(u16*)(rbp - 0x59)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141F94525;
    rcx = (u64)(*(u16*)(rbp - 0x69));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F94160(rcx, rdx, r8, r9);
    L_141F94525:;
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_1428C2158));
    *(u16*)(rbp - 0x79) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x79) = (u16)(0x16ULL);
    *(u16*)(rbp - 0x6b) = (u16)((u16)(rax));
    r8 = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rbp - 0x71));
    rdx = (u64)(rbp - 0x79);
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(r14);
    return rax;
}

u64 sub_141F9843C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(r13))));
    zf = ((u8)((((u8)(r8)) | ((u8)(r13)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(r13)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - (*(u8*)(rdx + 0x2d)) - (cf ? 1 : 0)));
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x929c97ULL)));
    zf = ((u32)((((u32)(rax)) | (0x929c97ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x929c97ULL))) >> (31)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    r13 = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    return rax;
}

u64 sub_141F98960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x50) = (u8)(((*(u8*)(rbp - 0x50)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rcx = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x50) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x50) = (u16)(0xcULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi));
    xmm[0] = (u64)(*(u16*)(rbp - 0x40));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rsi) = (u16)((*(u16*)(rsi)) + 1); zf = ((u16)(*(u16*)(rsi)) == 0);
    rcx = (u64)((u64)(&g_rip_1428C2128));
    rbx = (u64)(*(u16*)(r14 + 0x30));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x42) = (u16)((u16)(rax));
    rsi = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rbp - 0x48));
    xmm[0] = (u64)(0);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx));
    { u8 _a = (u8)(*(u8*)(r15 + 0x1c0)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rbp - 0x48) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    r13 = (r13 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    r13 = (r13 & ~0xFFFFULL) | (u16)((((u16)(r13)) + (9ULL)));
    zf = ((u16)((((u16)(r13)) + (9ULL))) == 0); sf = ((u16)((((u16)(r13)) + (9ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x32) = (u16)((u16)(r13));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141F98A28;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F989F3;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141F98A28;
    L_141F989F3:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(r14 + 0x28));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141F98960(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) & (rsi)));
    zf = ((u16)(((*(u16*)(rbx + 8)) & (rsi))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) & (rsi))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rbx + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 4) = (u16)((u32)(rdi));
    rcx = (u64)(u32)(*(u16*)(rbx));
    L_141F98A28:;
    rdx = (u64)(*(u16*)(rbx + 8));
    xmm[0] = (u64)(*(u16*)(rbp - 0x50));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14 + 8);
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx));
    xmm[0] = (u64)(*(u16*)(rbp - 0x40));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rdx = (u64)(*(u16*)(rbp + 0x38));
    rax = F_14226E050_sub_141F98960(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x38));
    r11 = (u64)(rsp + 0x70);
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
    return rax;
}

u64 sub_141F9C9F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x77) = (u16)((((u16)(*(u16*)(rax - 0x77)) >> ((1ULL) & 15)) | ((u16)(*(u16*)(rax - 0x77)) << ((16 - ((1ULL) & 15)) & 15))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(rcx + 0x38);
    r8 = (u64)(rcx + 0x10);
    rcx = (u64)(rbx + 0x680);
    rax = (u64)(u32)(*(u8*)(rdx + 0xb0));
    rdx = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = F_141FBDF10_sub_141F9C9F0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_141FA4060_sub_141F9C9F0(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F9CA51;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9C9F0(rcx, rdx, r8, r9);
    L_141F9CA51:;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (0xe96f35dfULL) + (cf ? 1 : 0)));
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(r10)); r10 = (u64)(u32)(_xt); }
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(rcx);
    rcx = (u64)(rbx + 0x680);
    xmm[2] = (u64)(*(u16*)(rax + 0x10));
    rax = F_141FC02B0_sub_141F9C9F0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_141FA4060_sub_141F9C9F0(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F9CAB7;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9C9F0(rcx, rdx, r8, r9);
    L_141F9CAB7:;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FA53C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141FA53CF;
    rax = (u64)(u32)(0x196ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    L_141FA53CF:;
    rdx = (u64)(0xffffffff00000000ULL);
    { u64 _r = (u64)(rdx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FA53E7;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) | (0x40ULL)));
    zf = ((u16)((((u16)(rax)) | (0x40ULL))) == 0); sf = ((u16)((((u16)(rax)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    L_141FA53E7:;
    { u64 _r = (u64)(rcx) & (u64)((u64)(long long)(-0x80000000LL)); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FA53F9;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) | (0x20ULL)));
    zf = ((u16)((((u16)(rax)) | (0x20ULL))) == 0); sf = ((u16)((((u16)(rax)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    L_141FA53F9:;
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    rsi = (u64)(0xffffffffffffULL);
    rdx = (u64)(u32)(*(u16*)(rbx));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FA5454;
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FA541A;
    rdi = (u64)(u32)(rax + 0x10);
    goto L_141FA5425;
    L_141FA541A:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FA544F;
    L_141FA5425:;
    rdx = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(((rdx) & (rsi)));
    zf = ((u64)(((rdx) & (rsi))) == 0); sf = ((u64)(((rdx) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r10);
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FA53C0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) & (rbp)));
    zf = ((u16)(((*(u16*)(rbx + 8)) & (rbp))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) & (rbp))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rbx + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 4) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(*(u16*)(rbx));
    L_141FA544F:;
    rdi = (u64)(*(u16*)(rsp + 0x50));
    L_141FA5454:;
    rcx = (u64)(*(u16*)(rbx + 8));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(((rcx) & (rsi)));
    zf = ((u64)(((rcx) & (rsi))) == 0); sf = ((u64)(((rcx) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FA77E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(*(u16*)(rcx));
    rax = F_141F91B30_sub_141FA77E0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rbx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(rcx);
    *(u16*)(rbx) = (u16)(rcx);
    *(u16*)(rbx + 0x10) = (u16)(rbx);
    xmm[0] = (u64)(*(u16*)(rdi));
    xmm[2] = (u64)(*(u16*)(rbx));
    xmm[3] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rbx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    *(u16*)(rdi) = (u16)(xmm[2]);
    *(u16*)(rdi + 0x10) = (u16)(xmm[3]);
    rax = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rdi + 0x20) = (u16)(rcx);
    { u16 _a = (u16)(*(u16*)(rbx + 0x20)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FA7841;
    *(u16*)(rbx + 0x10) = (u16)(rbx);
    *(u16*)(rbx + 8) = (u16)(rbx);
    goto L_141FA7847;
    L_141FA7841:;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax) = (u16)(rbx);
    L_141FA7847:;
    rax = (u64)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 8) = (u16)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FA86F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x4b) = (u16)((u16)(rdx));
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbp - 0x69));
    xmm[0] = (u64)(*(u16*)(rdi));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi + 0xe) = (u16)((u16)(rdx));
    *(u16*)(rbp - 0x69) = (u16)((*(u16*)(rbp - 0x69)) + 1); zf = ((u16)(*(u16*)(rbp - 0x69)) == 0);
    rbx = (u64)(*(u16*)(r12 - 0x38));
    rdi = (u64)(*(u16*)(r12 - 0x40));
    { u64 _a = (u64)(rbx), _b = (u64)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141FA8799;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE45A0));
    rcx = (u64)((u64)(&g_rip_142BE45A1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA8766;
    L_141FA8750:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FA8750;
    L_141FA8766:;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdx));
    rcx = (u64)(rbx + 1);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142BE45A0));
    rax = F_14020ACA0_sub_141FA86F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rdx = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rdx)));
    zf = ((u64)(((rcx) & (rdx))) == 0); sf = ((u64)(((rcx) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FA87A7;
    L_141FA8799:;
    rax = (u64)(rbp - 1);
    rcx = (u64)(0x800000000000000fULL);
    L_141FA87A7:;
    *(u16*)(rbp - 9) = (u16)(rcx);
    r8 = (u64)(rbx);
    rcx = (u64)(rax);
    *(u16*)(rbp - 0x19) = (u16)(rax);
    return rax;
}

u64 sub_141FA9C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)((u64)(&g_rip_1428C3A30));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r12));
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfULL);
    rax = (u64)(((rax) | (rbx)));
    zf = ((u64)(((rax) | (rbx))) == 0); sf = ((u64)(((rax) | (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FA9C10(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FA9C60;
    rax = (u64)((u64)(&g_rip_1428C3E70));
    r8 = (u64)(u32)(0x50aULL);
    return F_141FAA364_sub_141FA9C10(rcx, rdx, r8, r9);
    L_141FA9C60:;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r12));
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdi = (u64)(((rdi) + (0x260ULL)));
    zf = ((u64)(((rdi) + (0x260ULL))) == 0); sf = ((u64)(((rdi) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfULL);
    rax = (u64)(((rax) | (rbx)));
    zf = ((u64)(((rax) | (rbx))) == 0); sf = ((u64)(((rax) | (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FA9C10(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FA9CA7;
    rax = (u64)(u32)(*(u16*)(rax + 0x1e));
    goto L_141FA9CB4;
    L_141FA9CA7:;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)((u32)(r15));
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141FA9CB4:;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u8*)(rbp + 0x220) = (u8)((zf ? 1 : 0));
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA9CCB;
    rdi = (u64)(*(u16*)(rdi));
    rdi = (u64)(((rdi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141FA9CCB:;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbp + 0x220);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    return F_141FAA3B4_sub_141FA9C10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FAB380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x76) = (u8)(((*(u8*)(rcx + rcx*4 + 0x76)) | (0x20ULL)));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x76)) | (0x20ULL))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x76)) | (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp - 0x80)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141FAB3A1;
    rax = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    goto L_141FAB3AE;
    L_141FAB3A1:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x60);
    *(u16*)(rax) = (u16)(rcx);
    L_141FAB3AE:;
    *(u16*)(rsi + 0x10) = (u16)(rsi);
    *(u16*)(rsi + 8) = (u16)(rsi);
    rbx = (u64)(*(u16*)(rbp - 0x70));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FAB429;
    L_141FAB3C0:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbp - 0x70);
    rax = F_141F91B30_sub_141FAB380(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x10));
    { u16 _a = (u16)(*(u16*)(rbx + 0x58)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141FAB3EE;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FAB380(rcx, rdx, r8, r9);
    L_141FAB3EE:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141FAB40B;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FAB380(rcx, rdx, r8, r9);
    L_141FAB40B:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4E530));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FAB380(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FAB3C0;
    L_141FAB429:;
    rsi = (u64)(u32)(0x405ULL);
    L_141FAB42E:;
    rbx = (u64)(r13 + 0x738);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FAB44F;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FAB452;
    xmm[0] = (u64)(0);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    goto L_141FAB42E;
    L_141FAB44F:;
    rax = (u64)(rbx);
    L_141FAB452:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FAB4B9;
    rax = (u64)((u64)(&g_rip_1428C4678));
    *(u16*)(rbp - 0x48) = (u16)(r14);
    *(u16*)(rbp - 0x40) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C37A0));
    rax = (u64)(rbp - 0x10);
    *(u16*)(rbp - 0x30) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rcx = (u64)(rbp - 0x48);
    rax = (u64)((u64)(&g_rip_1428C2788));
    *(u16*)(rbp - 0x28) = (u16)(r14);
    r8 = (u64)(u32)(0x6ffULL);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u16*)(rbp - 0x20) = (u16)(2ULL);
    rax = F_1403DF430_sub_141FAB380(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x48);
    rax = F_1403DF700_sub_141FAB380(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x48);
    rax = F_1403DDBD0_sub_141FAB380(rcx, rdx, r8, r9);
    goto L_141FAB557;
    L_141FAB4B9:;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rsi));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xaULL);
    rcx = (u64)((u64)(&g_rip_1428C39B8));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FAB380(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r15));
    r8 = (u64)(0xffffffffffffULL);
    rcx = (u64)(*(u16*)(r15 + 8));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAB522;
    r12 = (u64)(rax + 0x10);
    goto L_141FAB52C;
    L_141FAB522:;
    xmm[0] = (u64)(0);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141FAB52C:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(*(u16*)(r12));
    *(u16*)(rbp + 0x228) = (u16)((u32)(rax));
    if (zf) goto L_141FAB542;
    rbx = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141FAB542:;
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(rbp + 0x228);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_141FAB557:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)((u64)(&g_rip_1428C3720));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FAB5DA;
    L_141FAB570:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsp + 0x60);
    rax = F_141F91B30_sub_141FAB380(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x10));
    { u16 _a = (u16)(*(u16*)(rbx + 0x58)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141FAB59F;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FAB380(rcx, rdx, r8, r9);
    L_141FAB59F:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141FAB5BC;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FAB380(rcx, rdx, r8, r9);
    L_141FAB5BC:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4E530));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FAB380(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FAB570;
    L_141FAB5DA:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x48)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141FAB65B;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FAB380(rcx, rdx, r8, r9);
    goto L_141FAB65B;
    rax = (u64)((u64)(&g_rip_1428C4648));
    *(u16*)(rbp - 0x30) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x40) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C37A0));
    rax = (u64)(rbp - 0x10);
    *(u16*)(rbp - 0x20) = (u16)(4ULL);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rcx = (u64)(rbp - 0x48);
    rax = (u64)((u64)(&g_rip_1428C2788));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x6f2ULL);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u16*)(rbp - 0x48) = (u16)(r14);
    *(u16*)(rbp - 0x28) = (u16)(r14);
    rax = F_1403DF430_sub_141FAB380(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x48);
    rax = F_1403DF700_sub_141FAB380(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x48);
    rax = F_1403DDBD0_sub_141FAB380(rcx, rdx, r8, r9);
    L_141FAB65B:;
    r11 = (u64)(rsp + 0x2f0);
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
    return rax;
}

u64 sub_141FABAB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x170);
    rsp = (u64)(((rsp) - (0x270ULL)));
    zf = ((u64)(rsp) == (u64)(0x270ULL)); cf = ((u64)(rsp) < (u64)(0x270ULL)); sf = ((u64)(((rsp) - (0x270ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(*(u16*)(rdx));
    rbx = (u64)((u64)(&g_rip_1425F1774));
    rdi = (u64)(rdx);
    rsi = (u64)(((rsi) << (5ULL)));
    zf = ((u64)(((rsi) << (5ULL))) == 0); sf = ((u64)(((rsi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    r14 = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    r15 = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(5ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r15));
    r12 = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    r13 = (u64)(0xffffffffffffULL);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = (u64)(((rax) | (rbx)));
    zf = ((u64)(((rax) | (rbx))) == 0); sf = ((u64)(((rax) | (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 8));
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402870F0_sub_141FABAB0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FABBB5;
    rcx = (u64)((u64)(&g_rip_1428C4420));
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    r8 = (u64)(u32)(0x65eULL);
    L_141FABB5B:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rcx = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C37A0));
    rax = (u64)((u64)(&g_rip_1428C2788));
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    *(u16*)(rsp + 0x48) = (u16)(0x200ULL);
    rax = F_1403DF430_sub_141FABAB0(rcx, rdx, r8, r9);
    L_141FABB9C:;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DF700_sub_141FABAB0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DDBD0_sub_141FABAB0(rcx, rdx, r8, r9);
    goto L_141FABD4C;
    L_141FABBB5:;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r15));
    rcx = (u64)(rdi);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(5ULL);
    rax = (u64)(((rax) | (rbx)));
    zf = ((u64)(((rax) | (rbx))) == 0); sf = ((u64)(((rax) | (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FABAB0(rcx, rdx, r8, r9);
    rbx = (u64)((u64)(&g_rip_14329CD78));
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FABBFA;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FABC07;
    L_141FABBFA:;
    xmm[0] = (u64)(0);
    rax = (u64)(rbx);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141FABC07:;
    r8 = (u64)(u32)(*(u16*)(rax));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FABCF3;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141FABCF3;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(0x200ULL);
    rcx = (u64)((u64)(&g_rip_1428C3EE0));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_1428C37A0));
    rcx = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_1428C2788));
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    r8 = (u64)(u32)(0x668ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = F_1403DF430_sub_141FABAB0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_1428141CC));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r15));
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(3ULL);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FABAB0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r13)));
    zf = ((u64)(((rcx) & (r13))) == 0); sf = ((u64)(((rcx) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FABCD8;
    rdx = (u64)(u32)(*(u16*)(rax + 0x10));
    rbx = (u64)(rax + 0x10);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DD7C0_sub_141FABAB0(rcx, rdx, r8, r9);
    goto L_141FABB9C;
    L_141FABCD8:;
    xmm[0] = (u64)(0);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1403DD7C0_sub_141FABAB0(rcx, rdx, r8, r9);
    goto L_141FABB9C;
    L_141FABCF3:;
    rcx = (u64)(r14 + 0x5f8);
    rdx = (u64)(u32)(*(u8*)(rcx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (1ULL)));
    zf = ((u8)((((u8)(rdx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_141FABD0B;
    rax = (u64)(*(u16*)(rcx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FABD0E;
    L_141FABD0B:;
    rax = (u64)(rcx);
    L_141FABD0E:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FABD2D;
    rcx = (u64)((u64)(&g_rip_1428C4460));
    *(u16*)(rsp + 0x58) = (u16)(2ULL);
    r8 = (u64)(u32)(0x66fULL);
    goto L_141FABB5B;
    L_141FABD2D:;
    *(u16*)(rbp + 0x1a8) = (u16)((u32)(r8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FABD3F;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141FABD3F:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(rbp + 0x1a8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_141FABD4C:;
    r11 = (u64)(rsp + 0x270);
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
    return rax;
}

u64 sub_141FAD200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x190);
    rsp = (u64)(((rsp) - (0x290ULL)));
    zf = ((u64)(rsp) == (u64)(0x290ULL)); cf = ((u64)(rsp) < (u64)(0x290ULL)); sf = ((u64)(((rsp) - (0x290ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rdx));
    r15 = (u64)(rdx);
    rsi = (u64)(rcx);
    rbx = (u64)(((rbx) << (5ULL)));
    zf = ((u64)(((rbx) << (5ULL))) == 0); sf = ((u64)(((rbx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_1428C3A60));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    r12 = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(9ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r12));
    r13 = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 8));
    rdx = (u64)(0xffffffffffffULL);
    rax = (u64)(((rax) & (rdx)));
    zf = ((u64)(((rax) & (rdx))) == 0); sf = ((u64)(((rax) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402870F0_sub_141FAD200(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAD4ED;
    xmm[0] = (u64)(0);
    rdi = (u64)((u64)(&g_rip_1428354B4));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r12));
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(r15);
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(3ULL);
    rax = (u64)(((rax) | (rdi)));
    zf = ((u64)(((rax) | (rdi))) == 0); sf = ((u64)(((rax) | (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FAD200(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAD4ED;
    rsi = (u64)(((rsi) + (0x558ULL)));
    zf = ((u64)(((rsi) + (0x558ULL))) == 0); sf = ((u64)(((rsi) + (0x558ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FAD2EC;
    rax = (u64)(*(u16*)(rsi));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FAD2EF;
    L_141FAD2EC:;
    rax = (u64)(rsi);
    L_141FAD2EF:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FAD30D;
    rcx = (u64)((u64)(&g_rip_1428C4278));
    *(u16*)(rbp - 0x80) = (u16)(2ULL);
    r8 = (u64)(u32)(0x5fbULL);
    goto L_141FAD501;
    L_141FAD30D:;
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x2c0) = (u16)(r14);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r12));
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(r15);
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(3ULL);
    rax = (u64)(((rax) | (rdi)));
    zf = ((u64)(((rax) | (rdi))) == 0); sf = ((u64)(((rax) | (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FAD200(rcx, rdx, r8, r9);
    r14 = (u64)((u64)(&g_rip_14329CD78));
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAD35A;
    rdi = (u64)(rax + 0x10);
    goto L_141FAD367;
    L_141FAD35A:;
    xmm[0] = (u64)(0);
    rdi = (u64)(r14);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141FAD367:;
    rax = (u64)(u32)(0x1000ULL);
    { u16 _r = (u16)(*(u16*)(rdi + 0xe)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FAD383;
    rdi = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(0xffffffffffffULL);
    rdi = (u64)(((rdi) & (rax)));
    zf = ((u64)(((rdi) & (rax))) == 0); sf = ((u64)(((rdi) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_141FAD383:;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FAD3E2;
    rbx = (u64)(0xffffffffffffffffULL);
    L_141FAD390:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FAD390;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(rsp + 0x48);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_1401FE710_sub_141FAD200(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FAD414;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_141FAD200(rcx, rdx, r8, r9);
    goto L_141FAD414;
    L_141FAD3E2:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(rsp + 0x48);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rbx));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_1401FE710_sub_141FAD200(rcx, rdx, r8, r9);
    L_141FAD414:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)((u64)(&g_rip_1428C3A60));
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r12));
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(9ULL);
    rcx = (u64)(r15);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FAD200(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r15));
    r8 = (u64)(0xffffffffffffULL);
    rcx = (u64)(*(u16*)(r15 + 8));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAD482;
    r14 = (u64)(rax + 0x10);
    goto L_141FAD48C;
    L_141FAD482:;
    xmm[0] = (u64)(0);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141FAD48C:;
    { u8 _r = (u8)(*(u8*)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(*(u16*)(r14));
    r14 = (u64)(*(u16*)(rsp + 0x2c0));
    *(u16*)(rbp + 0x1c8) = (u16)((u32)(rax));
    if (zf) goto L_141FAD4A9;
    rsi = (u64)(*(u16*)(rsi));
    rsi = (u64)(((rsi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rsi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rsi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141FAD4A9:;
    rax = (u64)(*(u16*)(rsi));
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(rbp + 0x1c8);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FAD554;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FAD200(rcx, rdx, r8, r9);
    goto L_141FAD554;
    L_141FAD4ED:;
    rcx = (u64)((u64)(&g_rip_1428C4240));
    *(u16*)(rbp - 0x80) = (u16)(4ULL);
    r8 = (u64)(u32)(0x5f4ULL);
    L_141FAD501:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rcx);
    rcx = (u64)(rbp - 0x70);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C37A0));
    rax = (u64)((u64)(&g_rip_1428C2788));
    *(u16*)(rsp + 0x68) = (u16)(rcx);
    rcx = (u64)(rsp + 0x58);
    *(u16*)(rbp - 0x78) = (u16)(rax);
    *(u16*)(rsp + 0x70) = (u16)(0x200ULL);
    rax = F_1403DF430_sub_141FAD200(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    rax = F_1403DF700_sub_141FAD200(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    rax = F_1403DDBD0_sub_141FAD200(rcx, rdx, r8, r9);
    L_141FAD554:;
    r11 = (u64)(rsp + 0x290);
    rbx = (u64)(*(u16*)(r11 + 0x40));
    rsi = (u64)(*(u16*)(r11 + 0x48));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x1c0);
    rsp = (u64)(((rsp) - (0x2c0ULL)));
    zf = ((u64)(rsp) == (u64)(0x2c0ULL)); cf = ((u64)(rsp) < (u64)(0x2c0ULL)); sf = ((u64)(((rsp) - (0x2c0ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rdx));
    r12 = (u64)(rcx);
    rdi = (u64)(rdx);
    rbx = (u64)(((rbx) << (5ULL)));
    zf = ((u64)(((rbx) << (5ULL))) == 0); sf = ((u64)(((rbx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_1428354B4));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    r14 = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(3ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r14));
    r13 = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    r15 = (u64)(0xffffffffffffULL);
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 8));
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FAE613(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rax - 0x73))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x73)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x73)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u8*)(rsp + 0x58) = (u8)((zf ? 1 : 0));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0x14ULL);
    rcx = (u64)((u64)(&g_rip_1428C38A8));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FAE613(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(rdi);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAE686;
    rax = (u64)(u32)(*(u16*)(rax + 0x1e));
    goto L_141FAE69A;
    L_141FAE686:;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)((u32)(r14));
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    r15 = (u64)(u32)(*(u16*)(rbx));
    rdi = (u64)(*(u16*)(rbx + 8));
    L_141FAE69A:;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u8*)(rsp + 0x59) = (u8)((zf ? 1 : 0));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xeULL);
    rcx = (u64)((u64)(&g_rip_1428C38C0));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FAE613(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(rdi);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAE710;
    rax = (u64)(u32)(*(u16*)(rax + 0x1e));
    goto L_141FAE724;
    L_141FAE710:;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)((u32)(r14));
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    r15 = (u64)(u32)(*(u16*)(rbx));
    rdi = (u64)(*(u16*)(rbx + 8));
    L_141FAE724:;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u8*)(rsp + 0x5a) = (u8)((zf ? 1 : 0));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0x19ULL);
    rcx = (u64)((u64)(&g_rip_1428C38D0));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FAE613(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(rdi);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAE79A;
    rax = (u64)(u32)(*(u16*)(rax + 0x1e));
    goto L_141FAE7AE;
    L_141FAE79A:;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)((u32)(r14));
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    r15 = (u64)(u32)(*(u16*)(rbx));
    rdi = (u64)(*(u16*)(rbx + 8));
    L_141FAE7AE:;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u8*)(rsp + 0x5b) = (u8)((zf ? 1 : 0));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(9ULL);
    rcx = (u64)((u64)(&g_rip_1428C38F0));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FAE613(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(r15));
    rdx = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) & (rdx)));
    zf = ((u64)(((rdi) & (rdx))) == 0); sf = ((u64)(((rdi) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAE821;
    r15 = (u64)(rax + 0x10);
    goto L_141FAE82E;
    L_141FAE821:;
    xmm[0] = (u64)(0);
    r15 = (u64)(r12);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141FAE82E:;
    rax = (u64)(u32)(0x1000ULL);
    { u16 _r = (u16)(*(u16*)(r15 + 0xe)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FAE841;
    r15 = (u64)(*(u16*)(r15 + 8));
    r15 = (u64)(((r15) & (rdx)));
    zf = ((u64)(((r15) & (rdx))) == 0); sf = ((u64)(((r15) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    L_141FAE841:;
    { u8 _a = (u8)(*(u8*)(r15)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FAE91E;
    rdi = (u64)(rsi);
    L_141FAE850:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(r15 + rdi)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FAE850;
    r12 = (u64)(r15);
    rcx = (u64)(rsp + 0x60);
    r12 = (u64)(((r12) - (*(u16*)(rsp + 0x60))));
    zf = ((u64)(r12) == (u64)(*(u16*)(rsp + 0x60))); cf = ((u64)(r12) < (u64)(*(u16*)(rsp + 0x60))); sf = ((u64)(((r12) - (*(u16*)(rsp + 0x60)))) >> (63)) & 1; of = 0;
    rdx = (u64)(rdi);
    rax = F_1401FE710_sub_141FAE613(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FAE88F;
    r8 = (u64)(rdi);
    rcx = (u64)(*(u16*)(rsp + 0x60));
    { u64 _a = (u64)(r12), _b = (u64)(*(u16*)(rsp + 0x68)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141FAE911;
    rdx = (u64)(r12 + rcx);
    rax = F_1404FEE30_sub_141FAE613(rcx, rdx, r8, r9);
    L_141FAE88F:;
    r12 = (u64)((u64)(&g_rip_14329CD78));
    L_141FAE896:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(0);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(0xaULL);
    *(u8*)(rax + rdi) = (u8)((u8)(r14));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rdi);
    rcx = (u64)((u64)(&g_rip_1428C3900));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FAE613(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    r8 = (u64)(0xffffffffffffULL);
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAE933;
    rdi = (u64)(rax + 0x10);
    goto L_141FAE940;
    L_141FAE911:;
    rdx = (u64)(r15);
    rax = F_1404FEE30_sub_141FAE613(rcx, rdx, r8, r9);
    goto L_141FAE88F;
    L_141FAE91E:;
    rdx = (u64)(r14);
    rcx = (u64)(rsp + 0x60);
    rdi = (u64)(r14);
    rax = F_1401FE710_sub_141FAE613(rcx, rdx, r8, r9);
    goto L_141FAE896;
    L_141FAE933:;
    xmm[0] = (u64)(0);
    rdi = (u64)(r12);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141FAE940:;
    rax = (u64)(u32)(0x1000ULL);
    { u16 _r = (u16)(*(u16*)(rdi + 0xe)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FAE952;
    rdi = (u64)(*(u16*)(rdi + 8));
    rdi = (u64)(((rdi) & (r8)));
    zf = ((u64)(((rdi) & (r8))) == 0); sf = ((u64)(((rdi) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    L_141FAE952:;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FAE99A;
    L_141FAE957:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rsi)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FAE957;
    r15 = (u64)(rdi);
    rcx = (u64)(rbp - 0x78);
    r15 = (u64)(((r15) - (*(u16*)(rbp - 0x78))));
    zf = ((u64)(r15) == (u64)(*(u16*)(rbp - 0x78))); cf = ((u64)(r15) < (u64)(*(u16*)(rbp - 0x78))); sf = ((u64)(((r15) - (*(u16*)(rbp - 0x78)))) >> (63)) & 1; of = 0;
    rdx = (u64)(rsi);
    rax = F_1401FE710_sub_141FAE613(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FAE9A9;
    r8 = (u64)(rsi);
    rcx = (u64)(*(u16*)(rbp - 0x78));
    { u64 _a = (u64)(r15), _b = (u64)(*(u16*)(rbp - 0x70)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141FAE990;
    rdx = (u64)(rcx + r15);
    rax = F_1404FEE30_sub_141FAE613(rcx, rdx, r8, r9);
    goto L_141FAE9A9;
    L_141FAE990:;
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_141FAE613(rcx, rdx, r8, r9);
    goto L_141FAE9A9;
    L_141FAE99A:;
    rdx = (u64)(r14);
    rcx = (u64)(rbp - 0x78);
    rsi = (u64)(r14);
    rax = F_1401FE710_sub_141FAE613(rcx, rdx, r8, r9);
    L_141FAE9A9:;
    rax = (u64)(*(u16*)(rbp - 0x78));
    rdx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(0);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(0x15ULL);
    *(u8*)(rax + rsi) = (u8)((u8)(r14));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x70) = (u16)(rsi);
    rcx = (u64)((u64)(&g_rip_1428C3910));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FAE613(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u16*)(rbx));
    r15 = (u64)(0xffffffffffffULL);
    rdi = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rcx = (u64)(((rcx) & (r15)));
    zf = ((u64)(((rcx) & (r15))) == 0); sf = ((u64)(((rcx) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAEA27;
    rax = (u64)(u32)(*(u16*)(rax + 0x1e));
    goto L_141FAEA3A;
    L_141FAEA27:;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)((u32)(r14));
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    rsi = (u64)(u32)(*(u16*)(rbx));
    rdi = (u64)(*(u16*)(rbx + 8));
    L_141FAEA3A:;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u8*)(rbp + 0x28) = (u8)((zf ? 1 : 0));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(6ULL);
    rcx = (u64)((u64)(&g_rip_1425E5354));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FAE613(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) & (r15)));
    zf = ((u64)(((rdi) & (r15))) == 0); sf = ((u64)(((rdi) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAEAA1;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FAEAAE;
    L_141FAEAA1:;
    xmm[0] = (u64)(0);
    rax = (u64)(r12);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141FAEAAE:;
    rax = (u64)(u32)(*(u16*)(rax));
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rbp + 0x24) = (u16)((u32)(rax));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1425F7A40));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FAE613(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbp + 0x2c8));
    r8 = (u64)(0xffffffffffffULL);
    r15 = (u64)(u32)(*(u16*)(r13));
    rdx = (u64)(u32)((u32)(r15));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsi));
    rcx = (u64)(rdi);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAEB2E;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FAEB42;
    L_141FAEB2E:;
    xmm[0] = (u64)(0);
    rax = (u64)(r12);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    r15 = (u64)(u32)(*(u16*)(r13));
    rdi = (u64)(*(u16*)(rsi));
    L_141FAEB42:;
    rax = (u64)(u32)(*(u16*)(rax));
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rbp + 0x2c8) = (u16)((u32)(rax));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142615738));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FAE613(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(rdi);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAEBB7;
    r12 = (u64)(rax + 0x10);
    goto L_141FAEBC8;
    L_141FAEBB7:;
    xmm[0] = (u64)(0);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    r15 = (u64)(u32)(*(u16*)(r13));
    rdi = (u64)(*(u16*)(rsi));
    L_141FAEBC8:;
    r12 = (u64)(u32)(*(u16*)(r12));
    rdx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rcx = (u64)((u64)(&g_rip_1427752C0));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FAE613(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(rdi);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAEC39;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FAEC51;
    L_141FAEC39:;
    xmm[0] = (u64)(0);
    rax = (u64)((u64)(&g_rip_14329CD78));
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    r15 = (u64)(u32)(*(u16*)(r13));
    rdi = (u64)(*(u16*)(rsi));
    L_141FAEC51:;
    rsi = (u64)(u32)(*(u16*)(rax));
    rdx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rcx = (u64)((u64)(&g_rip_14269EFAC));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FAE613(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(r15));
    rdx = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)((u64)(&g_rip_14329CD78));
    rdi = (u64)(((rdi) & (rdx)));
    zf = ((u64)(((rdi) & (rdx))) == 0); sf = ((u64)(((rdi) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAECC4;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FAECD1;
    L_141FAECC4:;
    xmm[0] = (u64)(0);
    rax = (u64)(r15);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141FAECD1:;
    rcx = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(u32)(0xffULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141FAECE0;
    rcx = (u64)(u32)((u32)(rax));
    goto L_141FAECE6;
    L_141FAECE0:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rcx = (u64)(u32)((u32)(r14)); }
    L_141FAECE6:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141FAECEE;
    rsi = (u64)(u32)((u32)(rax));
    goto L_141FAECF4;
    L_141FAECEE:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { rsi = (u64)(u32)((u32)(r14)); }
    L_141FAECF4:;
    { u32 _a = (u32)((u32)(r12)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_141FAECFE;
    r12 = (u64)(u32)((u32)(rax));
    goto L_141FAED05;
    L_141FAECFE:;
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) { r12 = (u64)(u32)((u32)(r14)); }
    L_141FAED05:;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x2c8));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141FAED17;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(rdx));
    if (sf) { rax = (u64)(u32)((u32)(r14)); }
    L_141FAED17:;
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rbp + 0x14) = (u16)((u32)(rcx));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x1c) = (u16)((u32)(r12));
    rcx = (u64)((u64)(&g_rip_1428C3958));
    r12 = (u64)(u32)(0x405ULL);
    *(u16*)(rbp + 0x18) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r12));
    r13 = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0x1cULL);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FAE613(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u16*)(rbx));
    r8 = (u64)(0xffffffffffffULL);
    rdi = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAED99;
    r14 = (u64)(u32)(*(u16*)(rax + 0x1e));
    goto L_141FAEDA9;
    L_141FAED99:;
    xmm[0] = (u64)(0);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    rsi = (u64)(u32)(*(u16*)(rbx));
    rdi = (u64)(*(u16*)(rbx + 8));
    L_141FAEDA9:;
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_1428C3978));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r12));
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u16 _a = (u16)((u16)(r14)), _b = (u16)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x20) = (u16)(0x14ULL);
    *(u8*)(rbp + 0x38) = (u8)((zf ? 1 : 0));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FAE613(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rsi));
    rdx = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) & (rdx)));
    zf = ((u64)(((rdi) & (rdx))) == 0); sf = ((u64)(((rdi) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAEE0D;
    r15 = (u64)(rax + 0x10);
    goto L_141FAEE17;
    L_141FAEE0D:;
    xmm[0] = (u64)(0);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141FAEE17:;
    rcx = (u64)(*(u16*)(rbp + 0x2c0));
    rax = (u64)(u32)(*(u16*)(r15));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x3c) = (u16)((u32)(rax));
    { u8 _r = (u8)(*(u8*)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FAEE34;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141FAEE34:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(rsp + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_141F89B10_sub_141FAE613(rcx, rdx, r8, r9);
    L_141FAEE49:;
    r13 = (u64)(*(u16*)(rsp + 0x3d8));
    L_141FAEE51:;
    rsp = (u64)(((rsp) + (0x380ULL)));
    zf = ((u64)(((rsp) + (0x380ULL))) == 0); sf = ((u64)(((rsp) + (0x380ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)((u64)(&g_rip_1428C3AD8));
    *(u16*)(rbp + 0x58) = (u16)(0x200ULL);
    *(u16*)(rbp + 0x48) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C37A0));
    rax = (u64)(rbp + 0x78);
    *(u16*)(rbp + 0x68) = (u16)(4ULL);
    *(u16*)(rbp + 0x50) = (u16)(rax);
    rcx = (u64)(rbp + 0x40);
    rax = (u64)((u64)(&g_rip_1428C2788));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x419ULL);
    *(u16*)(rbp + 0x70) = (u16)(rax);
    *(u16*)(rbp + 0x40) = (u16)(r14);
    *(u16*)(rbp + 0x60) = (u16)(r14);
    rax = F_1403DF430_sub_141FAE613(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x40);
    rax = F_1403DF700_sub_141FAE613(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x40);
    rax = F_1403DDBD0_sub_141FAE613(rcx, rdx, r8, r9);
    goto L_141FAEE49;
    rax = (u64)((u64)(&g_rip_1428C3AA0));
    *(u16*)(rbp + 0x58) = (u16)(0x200ULL);
    *(u16*)(rbp + 0x48) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C37A0));
    rax = (u64)(rbp + 0x78);
    *(u16*)(rbp + 0x68) = (u16)(4ULL);
    *(u16*)(rbp + 0x50) = (u16)(rax);
    rcx = (u64)(rbp + 0x40);
    rax = (u64)((u64)(&g_rip_1428C2788));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x413ULL);
    *(u16*)(rbp + 0x70) = (u16)(rax);
    *(u16*)(rbp + 0x40) = (u16)(r14);
    *(u16*)(rbp + 0x60) = (u16)(r14);
    rax = F_1403DF430_sub_141FAE613(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x40);
    rax = F_1403DF700_sub_141FAE613(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x40);
    rax = F_1403DDBD0_sub_141FAE613(rcx, rdx, r8, r9);
    goto L_141FAEE51;
    return rax;
}

u64 sub_141FAF263(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> ((0x54ULL) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - ((0x54ULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r14));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xaULL);
    rax = (u64)(((rax) | (rsi)));
    zf = ((u64)(((rax) | (rsi))) == 0); sf = ((u64)(((rax) | (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FAF263(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAF2A9;
    rdx = (u64)(rax + 0x10);
    goto L_141FAF2B6;
    L_141FAF2A9:;
    xmm[0] = (u64)(0);
    rdx = (u64)(rdi);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141FAF2B6:;
    rcx = (u64)(rsp + 0x58);
    rax = F_141FB7ED0_sub_141FAF263(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141FB0D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FB0DA5;
    rdi = (u64)(rbx);
    L_141FB0D60:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(r14 + rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FB0D60;
    rax = (u64)(rbp - 0x80);
    *(u16*)(rsp + 0x70) = (u16)(rsi);
    rdx = (u64)(rdi);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rcx = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x78) = (u16)(r13);
    *(u8*)(rbp - 0x80) = (u8)(0ULL);
    rax = F_1401FE710_sub_141FB0D50(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FB0DCB;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    r8 = (u64)(rdi);
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_141FB0D50(rcx, rdx, r8, r9);
    goto L_141FB0DCB;
    L_141FB0DA5:;
    rax = (u64)(rbp - 0x80);
    *(u16*)(rsp + 0x70) = (u16)(rsi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rcx = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x78) = (u16)(r13);
    rdi = (u64)(rsi);
    *(u8*)(rbp - 0x80) = (u8)(0ULL);
    rax = F_1401FE710_sub_141FB0D50(rcx, rdx, r8, r9);
    L_141FB0DCB:;
    rax = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)(rsp + 0x30);
    xmm[0] = (u64)(0);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(6ULL);
    *(u8*)(rax + rdi) = (u8)(0ULL);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    rcx = (u64)((u64)(&g_rip_1427782F8));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = F_1402870F0_sub_141FB0D50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r12));
    r14 = (u64)((u64)(&g_rip_14329CD78));
    rcx = (u64)(*(u16*)(r12 + 8));
    r8 = (u64)(0xffffffffffffULL);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FB0E50;
    rdi = (u64)(rax + 0x10);
    goto L_141FB0E5D;
    L_141FB0E50:;
    xmm[0] = (u64)(0);
    rdi = (u64)(r14);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141FB0E5D:;
    rax = (u64)(u32)(0x1000ULL);
    { u16 _r = (u16)(*(u16*)(rdi + 0xe)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FB0E6F;
    rdi = (u64)(*(u16*)(rdi + 8));
    rdi = (u64)(((rdi) & (r8)));
    zf = ((u64)(((rdi) & (r8))) == 0); sf = ((u64)(((rdi) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    L_141FB0E6F:;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FB0EBA;
    L_141FB0E74:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FB0E74;
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x50) = (u16)(r13);
    *(u8*)(rsp + 0x58) = (u8)(0ULL);
    rax = F_1401FE710_sub_141FB0D50(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FB0EE2;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_141FB0D50(rcx, rdx, r8, r9);
    goto L_141FB0EE2;
    L_141FB0EBA:;
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x50) = (u16)(r13);
    rbx = (u64)(rsi);
    *(u8*)(rsp + 0x58) = (u8)(0ULL);
    rax = F_1401FE710_sub_141FB0D50(rcx, rdx, r8, r9);
    L_141FB0EE2:;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x30);
    xmm[0] = (u64)(0);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(0xbULL);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rcx = (u64)((u64)(&g_rip_1428C3A78));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = F_1402870F0_sub_141FB0D50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r12));
    r8 = (u64)(0xffffffffffffULL);
    rcx = (u64)(*(u16*)(r12 + 8));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FB0F60;
    r14 = (u64)(rax + 0x10);
    goto L_141FB0F6A;
    L_141FB0F60:;
    xmm[0] = (u64)(0);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141FB0F6A:;
    { u8 _r = (u8)(*(u8*)(r15)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(*(u16*)(r14));
    *(u16*)(rbp + 0x238) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x240));
    *(u16*)(rbp + 0x240) = (u16)(rax);
    if (zf) goto L_141FB0F8E;
    r15 = (u64)(*(u16*)(r15));
    r15 = (u64)(((r15) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((r15) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((r15) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141FB0F8E:;
    rax = (u64)(*(u16*)(r15));
    rcx = (u64)(rbp + 0x240);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    r9 = (u64)(rsp + 0x68);
    rcx = (u64)(rbp - 0x70);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r8 = (u64)(rsp + 0x40);
    rcx = (u64)(r15);
    rdx = (u64)(rbp + 0x238);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rbx = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x50)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FB0FE6;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FB0D50(rcx, rdx, r8, r9);
    L_141FB0FE6:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x78)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FB1005;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FB0D50(rcx, rdx, r8, r9);
    L_141FB1005:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x60)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FB1083;
    rcx = (u64)(*(u16*)(rbp - 0x70));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FB0D50(rcx, rdx, r8, r9);
    goto L_141FB1083;
    rax = (u64)((u64)(&g_rip_1428C4710));
    *(u16*)(rbp - 0x20) = (u16)(4ULL);
    r8 = (u64)(u32)(0x71fULL);
    *(u16*)(rbp - 0x40) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C37A0));
    rax = (u64)(rbp - 0x10);
    *(u16*)(rbp - 0x30) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rcx = (u64)(rbp - 0x48);
    rax = (u64)((u64)(&g_rip_1428C2788));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u16*)(rbp - 0x48) = (u16)(rsi);
    *(u16*)(rbp - 0x28) = (u16)(rsi);
    rax = F_1403DF430_sub_141FB0D50(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x48);
    rax = F_1403DF700_sub_141FB0D50(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x48);
    rax = F_1403DDBD0_sub_141FB0D50(rcx, rdx, r8, r9);
    L_141FB1083:;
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

u64 sub_141FB1510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x270);
    rsp = (u64)(((rsp) - (0x370ULL)));
    zf = ((u64)(rsp) == (u64)(0x370ULL)); cf = ((u64)(rsp) < (u64)(0x370ULL)); sf = ((u64)(((rsp) - (0x370ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rdx));
    r15 = (u64)(rdx);
    rsi = (u64)(rcx);
    rbx = (u64)(((rbx) << (5ULL)));
    zf = ((u64)(((rbx) << (5ULL))) == 0); sf = ((u64)(((rbx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_1428C3A48));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141FB6320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi + 8));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r12)));
    zf = ((u64)(((rcx) & (r12))) == 0); sf = ((u64)(((rcx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FB6338;
    rdx = (u64)(rax + 0x10);
    goto L_141FB6345;
    L_141FB6338:;
    xmm[0] = (u64)(0);
    rdx = (u64)(rbx);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141FB6345:;
    { u16 _r = (u16)(*(u16*)(rdx + 0xe)) & (u16)((u16)(r13)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FB6353;
    rdx = (u64)(*(u16*)(rdx + 8));
    rdx = (u64)(((rdx) & (r12)));
    zf = ((u64)(((rdx) & (r12))) == 0); sf = ((u64)(((rdx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    L_141FB6353:;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(r15 + 0x28);
    if (zf) goto L_141FB636F;
    r8 = (u64)(0xffffffffffffffffULL);
    L_141FB6363:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FB6363;
    goto L_141FB6372;
    L_141FB636F:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141FB6372:;
    rax = F_1401FFF20_sub_141FB6320(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_1428C2148));
    *(u16*)(rbp - 0x50) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x42) = (u16)((u16)(rdi));
    rdx = (u64)(rbp - 0x50);
    return rax;
}

u64 sub_141FB638D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbp - 0x48));
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x50) = (u16)(0xdULL);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x48) = (u16)(rax);
    rax = F_1402870F0_sub_141FB638D(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14));
    rcx = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r12)));
    zf = ((u64)(((rcx) & (r12))) == 0); sf = ((u64)(((rcx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FB63C6;
    rdx = (u64)(rax + 0x10);
    goto L_141FB63D3;
    L_141FB63C6:;
    xmm[0] = (u64)(0);
    rdx = (u64)(rbx);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141FB63D3:;
    { u16 _r = (u16)(*(u16*)(rdx + 0xe)) & (u16)((u16)(r13)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FB63E1;
    rdx = (u64)(*(u16*)(rdx + 8));
    rdx = (u64)(((rdx) & (r12)));
    zf = ((u64)(((rdx) & (r12))) == 0); sf = ((u64)(((rdx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    L_141FB63E1:;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(r15 + 0x50);
    if (zf) goto L_141FB63FD;
    r8 = (u64)(0xffffffffffffffffULL);
    L_141FB63F1:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FB63F1;
    goto L_141FB6400;
    L_141FB63FD:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141FB6400:;
    rax = F_1401FFF20_sub_141FB638D(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_1428C2158));
    *(u16*)(rbp - 0x50) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x42) = (u16)((u16)(rdi));
    rdx = (u64)(rbp - 0x50);
    rax = (u64)(*(u16*)(rbp - 0x48));
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x50) = (u16)(0x16ULL);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x48) = (u16)(rax);
    rax = F_1402870F0_sub_141FB638D(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14));
    rcx = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r12)));
    zf = ((u64)(((rcx) & (r12))) == 0); sf = ((u64)(((rcx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FB6454;
    rdx = (u64)(rax + 0x10);
    goto L_141FB6461;
    L_141FB6454:;
    xmm[0] = (u64)(0);
    rdx = (u64)(rbx);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141FB6461:;
    { u16 _r = (u16)(*(u16*)(rdx + 0xe)) & (u16)((u16)(r13)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FB646F;
    rdx = (u64)(*(u16*)(rdx + 8));
    rdx = (u64)(((rdx) & (r12)));
    zf = ((u64)(((rdx) & (r12))) == 0); sf = ((u64)(((rdx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    L_141FB646F:;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(r15 + 0x78);
    if (zf) goto L_141FB648C;
    r8 = (u64)(0xffffffffffffffffULL);
    L_141FB6480:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FB6480;
    goto L_141FB648F;
    L_141FB648C:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141FB648F:;
    rax = F_1401FFF20_sub_141FB638D(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_1428C2170));
    *(u16*)(rbp - 0x50) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x42) = (u16)((u16)(rdi));
    rdx = (u64)(rbp - 0x50);
    rax = (u64)(*(u16*)(rbp - 0x48));
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x50) = (u16)(0xcULL);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x48) = (u16)(rax);
    rax = F_1402870F0_sub_141FB638D(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14));
    rcx = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r12)));
    zf = ((u64)(((rcx) & (r12))) == 0); sf = ((u64)(((rcx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FB64E3;
    rdx = (u64)(rax + 0x10);
    goto L_141FB64F0;
    L_141FB64E3:;
    xmm[0] = (u64)(0);
    rdx = (u64)(rbx);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141FB64F0:;
    { u16 _r = (u16)(*(u16*)(rdx + 0xe)) & (u16)((u16)(r13)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FB64FE;
    rdx = (u64)(*(u16*)(rdx + 8));
    rdx = (u64)(((rdx) & (r12)));
    zf = ((u64)(((rdx) & (r12))) == 0); sf = ((u64)(((rdx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    L_141FB64FE:;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(r15 + 0xa0);
    if (zf) goto L_141FB651D;
    r8 = (u64)(0xffffffffffffffffULL);
    L_141FB6511:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FB6511;
    goto L_141FB6520;
    L_141FB651D:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141FB6520:;
    rax = F_1401FFF20_sub_141FB638D(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (u64)((u64)(&g_rip_14278C7E8));
    xmm[0] = (u64)(0);
    rdx = (u64)(rbp - 0x50);
    *(u16*)(rbp - 0x50) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x42) = (u16)((u16)(rdi));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rbp - 0x48));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x50) = (u16)(9ULL);
    rax = (u64)(((rax) | (r13)));
    zf = ((u64)(((rax) | (r13))) == 0); sf = ((u64)(((rax) | (r13))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x48) = (u16)(rax);
    rax = F_1402870F0_sub_141FB638D(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14));
    rcx = (u64)(*(u16*)(r14 + 8));
    return rax;
}

u64 sub_141FB9080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FB9080(rcx, rdx, r8, r9);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (r12)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (r12))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (r12))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 4) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x30));
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x30) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x30) = (u16)(0xaULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rcx = (u64)((u64)(&g_rip_1428C39B8));
    r14 = (u64)(*(u16*)(rsi + 0x7d8));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x22) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(0xb6ULL);
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x28) = (u16)(rax);
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(r12));
    rcx = (u64)(u32)(0x1f6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    *(u16*)(rbp - 0x20) = (u16)(r15);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FB9185;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FB9134;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_141FB913F;
    L_141FB9134:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FB9185;
    L_141FB913F:;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rsi + 0x7d0));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FB9080(rcx, rdx, r8, r9);
    r9 = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rdi));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (r9)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (r9))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (r9))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    goto L_141FB918F;
    L_141FB9185:;
    r9 = (u64)(0xffff000000000000ULL);
    L_141FB918F:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x30));
    rcx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rcx = (u64)((u64)(&g_rip_1425FE43C));
    r14 = (u64)(*(u16*)(rsi + 0x7d8));
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x30) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x30) = (u16)(4ULL);
    *(u16*)(rbp - 0x22) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(rbp + 0x48)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x28) = (u16)(rax);
    rax = (u64)(u32)(0x1f6ULL);
    if (!sf) { r12 = (r12 & ~0xFFFFULL) | (u16)((u16)(rax)); }
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x20) = (u16)(rcx);
    *(u16*)(rbp - 0x12) = (u16)((u16)(r12));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FB9269;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FB921A;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_141FB9225;
    L_141FB921A:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FB9269;
    L_141FB9225:;
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rsi + 0x7d0));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FB9080(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(r14 + 4) = (u16)((u32)(rdi));
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(r14 + 8) = (u16)(((*(u16*)(r14 + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(r14 + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14));
    L_141FB9269:;
    rcx = (u64)(*(u16*)(r14 + 8));
    xmm[0] = (u64)(*(u16*)(rbp - 0x30));
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)((u64)(&g_rip_14279BC5C));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(r14) = (u16)((*(u16*)(r14)) + 1); zf = ((u16)(*(u16*)(r14)) == 0);
    rcx = (u64)(rsi + 0x7b0);
    rax = F_14226DE60_sub_141FB9080(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsi + 0x7d0));
    rcx = (u64)(rbp - 0x10);
    rdx = (u64)(*(u16*)(rbp + 0x58));
    rax = F_141FA82F0_sub_141FB9080(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsi + 0x7d8));
    rax = (u64)(u32)(0x405ULL);
    rcx = (u64)(0xffff000000000000ULL);
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x30) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x22) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x30) = (u16)(8ULL);
    rcx = (u64)((u64)(&g_rip_1428C3788));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rbp - 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FB9355;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FB9311;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FB9355;
    L_141FB9311:;
    rdx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsi + 0x7d0));
    r14 = (u64)(0xffffffffffffULL);
    r9 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(((rdx) & (r14)));
    zf = ((u64)(((rdx) & (r14))) == 0); sf = ((u64)(((rdx) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FB9080(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rdi + 4) = (u16)((u32)(rbx));
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(rdi + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    goto L_141FB935F;
    L_141FB9355:;
    r14 = (u64)(0xffffffffffffULL);
    L_141FB935F:;
    rdx = (u64)(*(u16*)(rdi + 8));
    xmm[0] = (u64)(*(u16*)(rbp - 0x30));
    rdx = (u64)(((rdx) & (r14)));
    zf = ((u64)(((rdx) & (r14))) == 0); sf = ((u64)(((rdx) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + 0x7b0);
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(r13);
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rax = F_14226E050_sub_141FB9080(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x7e8);
    return rax;
}

u64 sub_141FBA120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(0x1f6ULL);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rsp + 0x30) = (u16)(0x21ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FBA19A;
    r10 = (u64)(*(u16*)(rbx + 0x7d0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FBA15B;
    rbx = (u64)(u32)(rax + 0x10);
    goto L_141FBA166;
    L_141FBA15B:;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FBA19A;
    L_141FBA166:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(r10);
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(rax);
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FBA120(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) & (r13)));
    zf = ((u16)(((*(u16*)(rdi + 8)) & (r13))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) & (r13))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 4) = (u16)((u32)(rbx));
    rcx = (u64)(u32)(*(u16*)(rdi));
    L_141FBA19A:;
    rdx = (u64)(*(u16*)(rdi + 8));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r12);
    rcx = (u64)(rsi);
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rdx = (u64)((u64)(&g_rip_1426A1208));
    rax = F_14226DE60_sub_141FBA120(rcx, rdx, r8, r9);
    r8 = (u64)(r15);
    rdx = (u64)((u64)(&g_rip_1426A6AB0));
    rcx = (u64)(rsi);
    rax = F_14226DE60_sub_141FBA120(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_14226E050_sub_141FBA120(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rax = F_1404E0940_sub_141FBA120(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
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

u64 sub_141FBA980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((long long)(short)(*(u16*)(rbx + rcx*4)));
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rax - 0x75))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rax - 0x75)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rax - 0x75)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x59) = (u8)(((*(u8*)(rbp - 0x59)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rdx = (u64)(((rdx) & (rsi)));
    zf = ((u64)(((rdx) & (rsi))) == 0); sf = ((u64)(((rdx) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13 + 0x7b0);
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx));
    xmm[0] = (u64)(*(u16*)(rbp - 0x69));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x5b) = (u16)((u16)(rdi));
    rdx = (u64)(r14);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rax = F_14226E050_sub_141FBA980(rcx, rdx, r8, r9);
    rcx = (u64)(r13 + 0x7e8);
    rax = F_1404E0940_sub_141FBA980(rcx, rdx, r8, r9);
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0xb8ULL)));
    zf = ((u64)(((rsp) + (0xb8ULL))) == 0); sf = ((u64)(((rsp) + (0xb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    r12 = (u64)((long long)(i32)((u32)(r8)));
    rcx = (u64)(((rcx) + (0x7e8ULL)));
    zf = ((u64)(((rcx) + (0x7e8ULL))) == 0); sf = ((u64)(((rcx) + (0x7e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(r9);
    r14 = (u64)(rdx);
    rax = F_1404E0910_sub_141FBA980(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbp + 0x7d8));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rbx = (u64)(u32)(0x10ULL);
    rdx = (u64)(u32)(*(u16*)(rsi));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rcx = (u64)((u64)(&g_rip_14277814C));
    *(u16*)(rsp + 0x30) = (u16)(0x22ULL);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(0x1f6ULL);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FBAADD;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FBAA8E;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_141FBAA99;
    L_141FBAA8E:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FBAADD;
    L_141FBAA99:;
    rdx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(*(u16*)(rbp + 0x7d0));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FBA980(rcx, rdx, r8, r9);
    r9 = (u64)(0xffff000000000000ULL);
    *(u16*)(rsi + 4) = (u16)((u32)(rdi));
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) & (r9)));
    zf = ((u16)(((*(u16*)(rsi + 8)) & (r9))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) & (r9))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi));
    goto L_141FBAAE7;
    L_141FBAADD:;
    r9 = (u64)(0xffff000000000000ULL);
    L_141FBAAE7:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rsi) = (u16)((*(u16*)(rsi)) + 1); zf = ((u16)(*(u16*)(rsi)) == 0);
    rcx = (u64)((u64)(&g_rip_1428C3A60));
    rdi = (u64)(*(u16*)(rbp + 0x7d8));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(9ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x1f6ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(0xb6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    rcx = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rsp + 0x30) = (u16)(r12);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FBABC1;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FBAB7F;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FBABC1;
    L_141FBAB7F:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(*(u16*)(rbp + 0x7d0));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FBA980(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rdi + 4) = (u16)((u32)(rbx));
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(rdi + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    L_141FBABC1:;
    rdx = (u64)(*(u16*)(rdi + 8));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x7b0);
    r8 = (u64)(r13);
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rdx = (u64)((u64)(&g_rip_1428354B4));
    rax = F_14226DE60_sub_141FBA980(rcx, rdx, r8, r9);
    rdx = (u64)(r14);
    rcx = (u64)(rbp + 0x7b0);
    rax = F_14226E050_sub_141FBA980(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x7e8);
    rax = F_1404E0940_sub_141FBA980(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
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

u64 sub_141FBAC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx + 0x7e8);
    rbx = (u64)(rcx);
    rcx = (u64)(r14);
    r15 = (u64)(r9);
    r12 = (u64)(r8);
    rbp = (u64)(rdx);
    rax = F_1404E0910_sub_141FBAC40(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x7d8));
    rcx = (u64)((u64)(&g_rip_14277814C));
    xmm[0] = (u64)(0);
    rsi = (u64)(rbx + 0x7b0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    r13 = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(0xffffffffffffULL);
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(0x1f6ULL);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rsp + 0x30) = (u16)(8ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FBAD3A;
    r10 = (u64)(*(u16*)(rbx + 0x7d0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FBACFB;
    rbx = (u64)(u32)(rax + 0x10);
    goto L_141FBAD06;
    L_141FBACFB:;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FBAD3A;
    L_141FBAD06:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(r10);
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(rax);
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FBAC40(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) & (r13)));
    zf = ((u16)(((*(u16*)(rdi + 8)) & (r13))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) & (r13))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 4) = (u16)((u32)(rbx));
    rcx = (u64)(u32)(*(u16*)(rdi));
    L_141FBAD3A:;
    rdx = (u64)(*(u16*)(rdi + 8));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r12);
    rcx = (u64)(rsi);
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rdx = (u64)((u64)(&g_rip_1428354B4));
    rax = F_14226DE60_sub_141FBAC40(rcx, rdx, r8, r9);
    r8 = (u64)(r15);
    rdx = (u64)((u64)(&g_rip_1425EC000));
    rcx = (u64)(rsi);
    rax = F_14226DE60_sub_141FBAC40(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_14226E050_sub_141FBAC40(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rax = F_1404E0940_sub_141FBAC40(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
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

u64 sub_141FBB3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FBB429;
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(rbp + 0x7d0));
    rdx = (u64)(((rdx) & (r12)));
    zf = ((u64)(((rdx) & (r12))) == 0); sf = ((u64)(((rdx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdi));
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FBB3F0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) & (r13)));
    zf = ((u16)(((*(u16*)(rsi + 8)) & (r13))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) & (r13))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 4) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(*(u16*)(rsi));
    L_141FBB429:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(((rcx) & (r12)));
    zf = ((u64)(((rcx) & (r12))) == 0); sf = ((u64)(((rcx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rsi) = (u16)((*(u16*)(rsi)) + 1); zf = ((u16)(*(u16*)(rsi)) == 0);
    rcx = (u64)((u64)(&g_rip_1428C3A40));
    rdi = (u64)(*(u16*)(rbp + 0x7d8));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(0x216ULL);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rsp + 0x30) = (u16)(xmm[6]);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FBB4E4;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FBB4B6;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FBB4E4;
    L_141FBB4B6:;
    rdx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(rbp + 0x7d0));
    rdx = (u64)(((rdx) & (r12)));
    zf = ((u64)(((rdx) & (r12))) == 0); sf = ((u64)(((rdx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FBB3F0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) & (r13)));
    zf = ((u16)(((*(u16*)(rdi + 8)) & (r13))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) & (r13))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 4) = (u16)((u32)(rbx));
    rcx = (u64)(u32)(*(u16*)(rdi));
    L_141FBB4E4:;
    rdx = (u64)(*(u16*)(rdi + 8));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(((rdx) & (r12)));
    zf = ((u64)(((rdx) & (r12))) == 0); sf = ((u64)(((rdx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x7b0);
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rdx = (u64)(r14);
    rax = F_14226E050_sub_141FBB3F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x7e8);
    rax = F_1404E0940_sub_141FBB3F0(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    r11 = (u64)(rsp + 0x50);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(r11 + 0x38));
    rsi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141FBD2B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(0x1f6ULL);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rsp + 0x30) = (u16)(0x1fULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FBD31D;
    r10 = (u64)(*(u16*)(rbx + 0x7d0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FBD2E8;
    rbx = (u64)(u32)(rax + 0x10);
    goto L_141FBD2F3;
    L_141FBD2E8:;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FBD31D;
    L_141FBD2F3:;
    rdx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(((rdx) & (r12)));
    zf = ((u64)(((rdx) & (r12))) == 0); sf = ((u64)(((rdx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r10);
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FBD2B0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) & (r13)));
    zf = ((u16)(((*(u16*)(rdi + 8)) & (r13))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) & (r13))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 4) = (u16)((u32)(rbx));
    rcx = (u64)(u32)(*(u16*)(rdi));
    L_141FBD31D:;
    rdx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)(r15);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(((rdx) & (r12)));
    zf = ((u64)(((rdx) & (r12))) == 0); sf = ((u64)(((rdx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rdx = (u64)((u64)(&g_rip_1428C3A48));
    rax = F_14226DE60_sub_141FBD2B0(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_14226E050_sub_141FBD2B0(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rax = F_1404E0940_sub_141FBD2B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rbp = (u64)(*(u16*)(rsp + 0x78));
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

u64 sub_141FBD630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_1428C3A50));
    *(u16*)(r13 + 0xe) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x30) = (u16)((*(u16*)(rbp - 0x30)) + 1); zf = ((u16)(*(u16*)(rbp - 0x30)) == 0);
    rax = (u64)(u32)(0x405ULL);
    rbx = (u64)(*(u16*)(r14 + 0x7d8));
    r13 = (u64)(0xffff000000000000ULL);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(0xdULL);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FBD6BB;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FBD68D;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FBD6BB;
    L_141FBD68D:;
    rdx = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(r14 + 0x7d0));
    rdx = (u64)(((rdx) & (rsi)));
    zf = ((u64)(((rdx) & (rsi))) == 0); sf = ((u64)(((rdx) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdi));
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FBD630(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) & (r13)));
    zf = ((u16)(((*(u16*)(rbx + 8)) & (r13))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) & (r13))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rbx + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 4) = (u16)((u32)(rdi));
    rcx = (u64)(u32)(*(u16*)(rbx));
    L_141FBD6BB:;
    rdx = (u64)(*(u16*)(rbx + 8));
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rdx = (u64)(((rdx) & (rsi)));
    zf = ((u64)(((rdx) & (rsi))) == 0); sf = ((u64)(((rdx) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14 + 0x7b0);
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx));
    xmm[0] = (u64)(*(u16*)(rbp - 0x30));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(r15);
    *(u16*)(rbp - 0x22) = (u16)((u16)(rax));
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rax = F_14226E050_sub_141FBD630(rcx, rdx, r8, r9);
    rcx = (u64)(r14 + 0x7e8);
    rax = F_1404E0940_sub_141FBD630(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x90));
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
    return rax;
}

u64 sub_141FBDB20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx + 0x7e8);
    rbx = (u64)(rcx);
    rcx = (u64)(r14);
    r15 = (u64)(r9);
    r12 = (u64)(r8);
    rbp = (u64)(rdx);
    rax = F_1404E0910_sub_141FBDB20(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x7d8));
    rcx = (u64)((u64)(&g_rip_14277814C));
    xmm[0] = (u64)(0);
    rsi = (u64)(rbx + 0x7b0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    r13 = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(0xffffffffffffULL);
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(0x1f6ULL);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rsp + 0x30) = (u16)(2ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FBDC1A;
    r10 = (u64)(*(u16*)(rbx + 0x7d0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FBDBDB;
    rbx = (u64)(u32)(rax + 0x10);
    goto L_141FBDBE6;
    L_141FBDBDB:;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FBDC1A;
    L_141FBDBE6:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(r10);
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(rax);
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FBDB20(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) & (r13)));
    zf = ((u16)(((*(u16*)(rdi + 8)) & (r13))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) & (r13))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 4) = (u16)((u32)(rbx));
    rcx = (u64)(u32)(*(u16*)(rdi));
    L_141FBDC1A:;
    rdx = (u64)(*(u16*)(rdi + 8));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r12);
    rcx = (u64)(rsi);
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rdx = (u64)((u64)(&g_rip_1426A1208));
    rax = F_14226DE60_sub_141FBDB20(rcx, rdx, r8, r9);
    r8 = (u64)(r15);
    rdx = (u64)((u64)(&g_rip_1425F4944));
    rcx = (u64)(rsi);
    rax = F_14226DE60_sub_141FBDB20(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_14226E050_sub_141FBDB20(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rax = F_1404E0940_sub_141FBDB20(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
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

u64 sub_141FBDDC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rcx) = (u16)(((*(u16*)(rax + rcx)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(u32)(*(u16*)(rsi));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rsi) = (u16)((*(u16*)(rsi)) + 1); zf = ((u16)(*(u16*)(rsi)) == 0);
    rcx = (u64)(rbp + 0x7b0);
    rax = F_14226DE60_sub_141FBDDC0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbp + 0x7d8));
    rcx = (u64)((u64)(&g_rip_1425F5C28));
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    r13 = (r13 & ~0xFFFFULL) | (u16)((((u16)(r13)) + (9ULL)));
    zf = ((u16)((((u16)(r13)) + (9ULL))) == 0); sf = ((u16)((((u16)(r13)) + (9ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rsi = (u64)(0xffff000000000000ULL);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(7ULL);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(r13));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FBDE83;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FBDE4B;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FBDE83;
    L_141FBDE4B:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(0xffffffffffffULL);
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(((rdx) & (rcx)));
    zf = ((u64)(((rdx) & (rcx))) == 0); sf = ((u64)(((rdx) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbp + 0x7d0));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FBDDC0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) & (rsi)));
    zf = ((u16)(((*(u16*)(rdi + 8)) & (rsi))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) & (rsi))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 4) = (u16)((u32)(rbx));
    rcx = (u64)(u32)(*(u16*)(rdi));
    L_141FBDE83:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(0xffffffffffffULL);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(*(u16*)(rsp + 0x90));
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rbp + 0x7b0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rdx = (u64)((u64)(&g_rip_1428C3A10));
    rax = F_14226DE60_sub_141FBDDC0(rcx, rdx, r8, r9);
    rdx = (u64)(r15);
    rcx = (u64)(rbp + 0x7b0);
    rax = F_14226E050_sub_141FBDDC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x7e8);
    rax = F_1404E0940_sub_141FBDDC0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(r15);
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x88));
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

u64 sub_141FBE630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx + 0x7e8);
    rbx = (u64)(rcx);
    rcx = (u64)(r14);
    r15 = (u64)(r8);
    rsi = (u64)(rdx);
    rax = F_1404E0910_sub_141FBE630(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x7d8));
    rcx = (u64)((u64)(&g_rip_14277814C));
    xmm[0] = (u64)(0);
    rbp = (u64)(rbx + 0x7b0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    r13 = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    r12 = (u64)(0xffffffffffffULL);
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(0x1f6ULL);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rsp + 0x30) = (u16)(0x18ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FBE71D;
    r10 = (u64)(*(u16*)(rbx + 0x7d0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FBE6E8;
    rbx = (u64)(u32)(rax + 0x10);
    goto L_141FBE6F3;
    L_141FBE6E8:;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FBE71D;
    L_141FBE6F3:;
    rdx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(((rdx) & (r12)));
    zf = ((u64)(((rdx) & (r12))) == 0); sf = ((u64)(((rdx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r10);
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FBE630(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) & (r13)));
    zf = ((u16)(((*(u16*)(rdi + 8)) & (r13))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) & (r13))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 4) = (u16)((u32)(rbx));
    rcx = (u64)(u32)(*(u16*)(rdi));
    L_141FBE71D:;
    rdx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)(r15);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(((rdx) & (r12)));
    zf = ((u64)(((rdx) & (r12))) == 0); sf = ((u64)(((rdx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rdx = (u64)((u64)(&g_rip_1428C3A08));
    rax = F_14226DE60_sub_141FBE630(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_14226E050_sub_141FBE630(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rax = F_1404E0940_sub_141FBE630(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rbp = (u64)(*(u16*)(rsp + 0x78));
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

u64 F_1401FE120_sub_141F8066E(u64, u64, u64, u64);
u64 F_141F86300_sub_141F80D46(u64, u64, u64, u64);
extern u8 g_rip_1428C1180;
u64 F_14020AD90_sub_141F81A51(u64, u64, u64, u64);
u64 F_141069640_sub_141F81B77(u64, u64, u64, u64);
u64 F_1414AC000_sub_141F81B77(u64, u64, u64, u64);
u64 F_141F82360_sub_141F81B77(u64, u64, u64, u64);
u64 F_1401FE710_sub_141F82F50(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141F82F50(u64, u64, u64, u64);
u64 F_140539B78_sub_141F83A80(u64, u64, u64, u64);
extern u8 g_rip_1425F4B20;
extern u8 g_rip_1426A7168;
extern u8 g_rip_1426A7178;
extern u8 g_rip_1428C1440;
u64 F_141F84269_sub_141F8415A(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F84A50(u64, u64, u64, u64);
u64 F_140212C90_sub_141F84A50(u64, u64, u64, u64);
u64 F_1401FE710_sub_141F86700(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141F86700(u64, u64, u64, u64);
u64 F_1401FE710_sub_141F874C0(u64, u64, u64, u64);
extern u8 g_rip_1428C1248;
u64 F_1404FEE30_sub_141F87534(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F89B2A(u64, u64, u64, u64);
u64 F_141F897B0_sub_141F89FD0(u64, u64, u64, u64);
u64 F_141F8DD50_sub_141F89FD0(u64, u64, u64, u64);
u64 F_1404E0F60_sub_141F8A331(u64, u64, u64, u64);
u64 F_141F90CC0_sub_141F8A331(u64, u64, u64, u64);
extern u8 g_rip_1428C17E8;
extern u8 g_rip_1428C1820;
extern u8 g_rip_1428C1858;
extern u8 g_rip_1428C1860;
extern u8 g_rip_1428C1862;
u64 F_1401FE710_sub_141F8A3D0(u64, u64, u64, u64);
u64 F_1401FFE10_sub_141F8A3D0(u64, u64, u64, u64);
u64 F_141F8A630_sub_141F8A3D0(u64, u64, u64, u64);
u64 F_140382140_sub_141F8A940(u64, u64, u64, u64);
u64 F_141F8A630_sub_141F8A940(u64, u64, u64, u64);
u64 F_140382140_sub_141F8ADF0(u64, u64, u64, u64);
u64 F_141F8A630_sub_141F8ADF0(u64, u64, u64, u64);
u64 F_140382140_sub_141F8AE50(u64, u64, u64, u64);
u64 F_141F8A630_sub_141F8AE50(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141F8B1F0(u64, u64, u64, u64);
u64 F_1401FFE10_sub_141F8BA60(u64, u64, u64, u64);
u64 F_141F8A630_sub_141F8BA60(u64, u64, u64, u64);
u64 F_141F8B660_sub_141F8BA60(u64, u64, u64, u64);
extern u8 g_rip_1428C1C40;
u64 F_1401FE710_sub_141F8D420(u64, u64, u64, u64);
u64 F_1401FFE10_sub_141F8D420(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141F8D420(u64, u64, u64, u64);
u64 F_141F8E820_sub_141F8D420(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F8D600(u64, u64, u64, u64);
extern u8 g_rip_1428C17D0;
extern u8 g_rip_1428C1870;
extern u8 g_rip_1428C1AD0;
extern u8 g_rip_1428C1B48;
u64 F_1403DD7C0_sub_141F8D690(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_141F8D690(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_141F8D690(u64, u64, u64, u64);
u64 F_1403DF430_sub_141F8D690(u64, u64, u64, u64);
u64 F_1403DF700_sub_141F8D690(u64, u64, u64, u64);
u64 F_141F8B7B0_sub_141F8D690(u64, u64, u64, u64);
u64 F_141F8BBB0_sub_141F8D690(u64, u64, u64, u64);
u64 F_141F915E0_sub_141F8D690(u64, u64, u64, u64);
u64 F_1401FFF20_sub_141F8EED0(u64, u64, u64, u64);
u64 F_1401FFF20_sub_141F8EF00(u64, u64, u64, u64);
u64 F_141F8D020_sub_141F8EF00(u64, u64, u64, u64);
extern u8 g_rip_1428C18E0;
u64 F_14020AD90_sub_141F8FA73(u64, u64, u64, u64);
u64 F_140212C10_sub_141F8FA73(u64, u64, u64, u64);
u64 F_1404E0F20_sub_141F90CC0(u64, u64, u64, u64);
extern u8 g_rip_1425FA344;
u64 F_1401FE710_sub_141F91171(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141F91171(u64, u64, u64, u64);
u64 F_141F91430_sub_141F91171(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F91240(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141F91290(u64, u64, u64, u64);
u64 F_141F9134C_sub_141F91290(u64, u64, u64, u64);
u64 F_1401FE710_sub_141F91320(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F91320(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141F91320(u64, u64, u64, u64);
u64 F_141F92050_sub_141F91F46(u64, u64, u64, u64);
u64 F_141F92050_sub_141F91FD0(u64, u64, u64, u64);
u64 F_140209C30_sub_141F92120(u64, u64, u64, u64);
u64 F_141F93639_sub_141F935C4(u64, u64, u64, u64);
u64 F_141F95300_sub_141F93E2D(u64, u64, u64, u64);
u64 F_1402134F0_sub_141F93E4A(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141F93E4A(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F93EE0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141F93EE0(u64, u64, u64, u64);
u64 F_141F97F00_sub_141F93EE0(u64, u64, u64, u64);
extern u8 g_rip_1428C21D0;
extern u8 g_rip_1428C21E0;
u64 F_141F95300_sub_141F93F80(u64, u64, u64, u64);
u64 F_1402870F0_sub_141F95736(u64, u64, u64, u64);
u64 F_1401FE710_sub_141F957E0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141F957E0(u64, u64, u64, u64);
extern u8 g_rip_1428C2070;
u64 F_1402870F0_sub_141F96380(u64, u64, u64, u64);
u64 F_141F963C2_sub_141F96380(u64, u64, u64, u64);
u64 F_1402870F0_sub_141F96400(u64, u64, u64, u64);
u64 F_141F9643E_sub_141F96400(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141F97C10(u64, u64, u64, u64);
u64 F_141F97F00_sub_141F97C10(u64, u64, u64, u64);
extern u8 g_rip_1425F4988;
u64 F_14226DE60_sub_141F983C0(u64, u64, u64, u64);
extern u8 g_rip_1428C2080;
extern u8 g_rip_1428C2090;
u64 F_14020AD90_sub_141F983DE(u64, u64, u64, u64);
u64 F_141F97D30_sub_141F983DE(u64, u64, u64, u64);
u64 F_14226DE60_sub_141F983DE(u64, u64, u64, u64);
u64 F_141F9EF60_sub_141F990DD(u64, u64, u64, u64);
u64 F_1401FFE10_sub_141F99250(u64, u64, u64, u64);
u64 F_141F98D00_sub_141F99250(u64, u64, u64, u64);
extern u8 g_rip_1428C31E0;
u64 F_1401FFE10_sub_141F99320(u64, u64, u64, u64);
extern u8 g_rip_142C4E5E8;
u64 F_14020AD90_sub_141F99600(u64, u64, u64, u64);
u64 F_140215D70_sub_141F99600(u64, u64, u64, u64);
u64 F_140228120_sub_141F99600(u64, u64, u64, u64);
u64 F_1402BE930_sub_141F99A74(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141F99AF0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F9A805(u64, u64, u64, u64);
u64 F_141F9A858_sub_141F9A805(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F9AE10(u64, u64, u64, u64);
u64 F_140215D70_sub_141F9BC80(u64, u64, u64, u64);
u64 F_140215D70_sub_141F9BE34(u64, u64, u64, u64);
extern u8 g_rip_1428C2470;
u64 F_140209E60_sub_141F9C390(u64, u64, u64, u64);
u64 F_14020AD90_sub_141F9C390(u64, u64, u64, u64);
u64 F_141FA4060_sub_141F9C590(u64, u64, u64, u64);
u64 F_141FB8530_sub_141F9C590(u64, u64, u64, u64);
u64 F_141F9C8EC_sub_141F9C7E0(u64, u64, u64, u64);
extern u8 g_rip_1428C27F0;
extern u8 g_rip_D901A45F;
u64 F_1403DDBD0_sub_141F9D760(u64, u64, u64, u64);
u64 F_1403DF430_sub_141F9D760(u64, u64, u64, u64);
u64 F_1403DF700_sub_141F9D760(u64, u64, u64, u64);
u64 F_141FA9810_sub_141F9DBF0(u64, u64, u64, u64);
u64 F_1401FE710_sub_141F9DCC0(u64, u64, u64, u64);
extern u8 g_rip_1428C3270;
u64 F_1404E0910_sub_141F9DE10(u64, u64, u64, u64);
u64 F_1404E0940_sub_141F9DE10(u64, u64, u64, u64);
u64 F_141F99520_sub_141F9DE10(u64, u64, u64, u64);
u64 F_141F99520_sub_141F9DF83(u64, u64, u64, u64);
extern u8 g_rip_1428C35D0;
u64 F_1401FE710_sub_141FA1D00(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FA1D00(u64, u64, u64, u64);
u64 F_141FC0E40_sub_141FA1D00(u64, u64, u64, u64);
u64 F_140211060_sub_141FA2570(u64, u64, u64, u64);
u64 F_141FA25BB_sub_141FA2570(u64, u64, u64, u64);
u64 F_14226F640_sub_141FA2570(u64, u64, u64, u64);
extern u8 g_rip_1425F0FE4;
u64 F_1401FE710_sub_141FA2CE0(u64, u64, u64, u64);
u64 F_1402AFD60_sub_141FA2CE0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FA2CE0(u64, u64, u64, u64);
extern u8 g_rip_1428C3060;
u64 F_1401FFE10_sub_141FA3540(u64, u64, u64, u64);
u64 F_14020AD90_sub_141FA3540(u64, u64, u64, u64);
u64 F_1404E0910_sub_141FA3540(u64, u64, u64, u64);
u64 F_1404E0940_sub_141FA3540(u64, u64, u64, u64);
u64 F_141F99520_sub_141FA3540(u64, u64, u64, u64);
u64 F_1401FFE10_sub_141FA3681(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141FA3681(u64, u64, u64, u64);
u64 F_14020AD90_sub_141FA3681(u64, u64, u64, u64);
u64 F_1404E0910_sub_141FA3880(u64, u64, u64, u64);
u64 F_141F99200_sub_141FA3880(u64, u64, u64, u64);
u64 F_141F99520_sub_141FA3880(u64, u64, u64, u64);
u64 F_141F9A2F0_sub_141FA3880(u64, u64, u64, u64);
extern u8 g_rip_1427BBD38;
extern u8 g_rip_1428C2930;
u64 F_1403DDBD0_sub_141FA49C0(u64, u64, u64, u64);
u64 F_1403DF430_sub_141FA49C0(u64, u64, u64, u64);
u64 F_1403DF700_sub_141FA49C0(u64, u64, u64, u64);
u64 F_141F9FE60_sub_141FA49C0(u64, u64, u64, u64);
extern u8 g_rip_1428C28B0;
u64 F_1403DDBD0_sub_141FA4B00(u64, u64, u64, u64);
u64 F_1403DF430_sub_141FA4B00(u64, u64, u64, u64);
u64 F_1403DF700_sub_141FA4B00(u64, u64, u64, u64);
u64 F_141FA4AA8_sub_141FA4B00(u64, u64, u64, u64);
u64 F_140215D70_sub_141FA4D10(u64, u64, u64, u64);
u64 F_140228120_sub_141FA4D10(u64, u64, u64, u64);
u64 F_1406C9C00_sub_141FA4D10(u64, u64, u64, u64);
u64 F_141FA4F88_sub_141FA4D10(u64, u64, u64, u64);
extern u8 g_rip_1425EE4F0;
u64 F_14027CD60_sub_141FA5704(u64, u64, u64, u64);
u64 F_141FA5C10_sub_141FA5704(u64, u64, u64, u64);
u64 F_14027CD60_sub_141FA5C22(u64, u64, u64, u64);
u64 F_14027CD60_sub_141FA5C30(u64, u64, u64, u64);
u64 F_14027CD60_sub_141FA5C49(u64, u64, u64, u64);
u64 F_140F897B0_sub_141FA5C49(u64, u64, u64, u64);
u64 F_140371570_sub_141FA5E8C(u64, u64, u64, u64);
extern u8 g_rip_1428C3C48;
u64 F_14020AD90_sub_141FAB680(u64, u64, u64, u64);
u64 F_1402870F0_sub_141FAB680(u64, u64, u64, u64);
u64 F_1403827E0_sub_141FAB680(u64, u64, u64, u64);
u64 F_1403DF430_sub_141FAB680(u64, u64, u64, u64);
u64 F_141F91B30_sub_141FAB680(u64, u64, u64, u64);
u64 F_141FABA91_sub_141FAB680(u64, u64, u64, u64);
u64 F_141FB5AF0_sub_141FAB680(u64, u64, u64, u64);
u64 F_141FC07F0_sub_141FAB680(u64, u64, u64, u64);
extern u8 g_rip_1428C3DF8;
extern u8 g_rip_142C37838;
u64 F_14020AD90_sub_141FAD11B(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_141FAD11B(u64, u64, u64, u64);
u64 F_1403DF430_sub_141FAD11B(u64, u64, u64, u64);
u64 F_1403DF700_sub_141FAD11B(u64, u64, u64, u64);
u64 F_1418F3480_sub_141FAD11B(u64, u64, u64, u64);
u64 F_1401FE710_sub_141FAD710(u64, u64, u64, u64);
u64 F_1402870F0_sub_141FAD710(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FAD710(u64, u64, u64, u64);
extern u8 g_rip_1428C4158;
extern u8 g_rip_1428C4188;
u64 F_1401FE710_sub_141FB1220(u64, u64, u64, u64);
u64 F_1402870F0_sub_141FB1220(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_141FB1220(u64, u64, u64, u64);
u64 F_1403DF430_sub_141FB1220(u64, u64, u64, u64);
u64 F_1403DF700_sub_141FB1220(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141FB1220(u64, u64, u64, u64);
u64 F_141FB14EB_sub_141FB1220(u64, u64, u64, u64);
u64 F_1402870F0_sub_141FB52D7(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_141FB52D7(u64, u64, u64, u64);
u64 F_1403DF430_sub_141FB52D7(u64, u64, u64, u64);
u64 F_1403DF700_sub_141FB52D7(u64, u64, u64, u64);
u64 F_140C897A0_sub_141FB52D7(u64, u64, u64, u64);
u64 F_140212C90_sub_141FB727D(u64, u64, u64, u64);
u64 F_141F97FC0_sub_141FB88ED(u64, u64, u64, u64);
u64 F_1404E0910_sub_141FB9FD0(u64, u64, u64, u64);
u64 F_1404E0940_sub_141FB9FD0(u64, u64, u64, u64);
u64 F_141F97FC0_sub_141FB9FD0(u64, u64, u64, u64);
u64 F_14226E050_sub_141FB9FD0(u64, u64, u64, u64);
u64 F_1404E0910_sub_141FBA220(u64, u64, u64, u64);
u64 F_1404E0910_sub_141FBA580(u64, u64, u64, u64);
u64 F_14020AD90_sub_141FBAF80(u64, u64, u64, u64);
u64 F_1404E0910_sub_141FBAF80(u64, u64, u64, u64);
u64 F_1404E0940_sub_141FBAF80(u64, u64, u64, u64);
u64 F_14226E050_sub_141FBAF80(u64, u64, u64, u64);
u64 F_1404E0910_sub_141FBB550(u64, u64, u64, u64);
u64 F_1404E0940_sub_141FBB550(u64, u64, u64, u64);
u64 F_141F97FC0_sub_141FBB550(u64, u64, u64, u64);
u64 F_14226E050_sub_141FBB550(u64, u64, u64, u64);
u64 F_141F97FC0_sub_141FBB950(u64, u64, u64, u64);
u64 F_14020AD90_sub_141FBCC40(u64, u64, u64, u64);
u64 F_141F97FC0_sub_141FBCC40(u64, u64, u64, u64);
u64 F_141FA8DC0_sub_141FBCC40(u64, u64, u64, u64);
extern u8 g_rip_1425F1810;
extern u8 g_rip_1428C3768;
extern u8 g_rip_1428C3778;
u64 F_1404E0910_sub_141FBD390(u64, u64, u64, u64);
u64 F_141F97FC0_sub_141FBD390(u64, u64, u64, u64);
u64 F_141FA50D0_sub_141FBD390(u64, u64, u64, u64);
u64 F_141FA5490_sub_141FBD390(u64, u64, u64, u64);
u64 F_141FA82F0_sub_141FBD390(u64, u64, u64, u64);
u64 F_14226DE60_sub_141FBD390(u64, u64, u64, u64);
u64 F_1404E0910_sub_141FBDCA0(u64, u64, u64, u64);
u64 F_141F97FC0_sub_141FBDCA0(u64, u64, u64, u64);
extern u8 g_rip_1428C39A8;
u64 F_1404E0910_sub_141FBE3B0(u64, u64, u64, u64);
u64 F_1404E0940_sub_141FBE3B0(u64, u64, u64, u64);
u64 F_141F97FC0_sub_141FBE3B0(u64, u64, u64, u64);
u64 F_14226DE60_sub_141FBE3B0(u64, u64, u64, u64);
u64 F_14226E050_sub_141FBE3B0(u64, u64, u64, u64);
extern u8 g_rip_14261573C;
u64 F_1404E0910_sub_141FBF000(u64, u64, u64, u64);
u64 F_141F97FC0_sub_141FBF000(u64, u64, u64, u64);

u64 sub_141F8066E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rcx = (u64)(u32)(*(u16*)(rax + 1));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1401FE120_sub_141F8066E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F80D46(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rbx + 0x88));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141F86300_sub_141F80D46(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F80DFC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rax + rax - 0x623a46bf))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(rax + rax - 0x623a46bf)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(rax + rax - 0x623a46bf)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x81ULL) - (cf ? 1 : 0)));
    rax = (u64)(u32)(0x44ULL);
    L_141F80E10:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F80E10;
    r8 = (u64)((u64)(&g_rip_1428C1180));
    return rax;
}

u64 sub_141F816EF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_141F81700:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F81700;
    return rax;
}

u64 sub_141F81A51(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rbp + 0x33))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rbp + 0x33)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rbp + 0x33)))) >> (31)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F81A51(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(1ULL);
    return rax;
}

u64 sub_141F81B77(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1414AC000_sub_141F81B77(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    rcx = (u64)(rsp + 0x30);
    rax = F_141069640_sub_141F81B77(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_141F82360_sub_141F81B77(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F82F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x45ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x45ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x45ULL)); sf = ((u8)((((u8)(rax)) - (0x45ULL))) >> (7)) & 1; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141F82F50(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F82F7D;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp) = (u16)(rdx);
    L_141F82F7D:;
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rbp = (u64)(rsi + 0x1c0);
    *(u16*)(rbp) = (u16)(1ULL);
    { u8 _r = (u8)(*(u8*)(r14)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F82FAA;
    rbx = (u64)(*(u16*)(r14));
    rbx = (u64)(((rbx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141F83013;
    goto L_141F82FAD;
    L_141F82FAA:;
    rbx = (u64)(r14);
    L_141F82FAD:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141F82FDA;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141F82FDA;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141F82FDA;
    rax = (u64)(rbp);
    goto L_141F83006;
    L_141F82FDA:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141F82F50(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F83006;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp) = (u16)(rdx);
    L_141F83006:;
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    L_141F83013:;
    *(u16*)(rsi + 0x1f0) = (u16)(r12);
    rbx = (u64)(rsi + 0x218);
    *(u16*)(rsi + 0x1f8) = (u16)(r12);
    rax = (u64)(rbx + 0x18);
    *(u16*)(rsi + 0x200) = (u16)(r12);
    rdx = (u64)(u32)(2ULL);
    *(u16*)(rsi + 0x208) = (u16)(r12);
    rcx = (u64)(rbx);
    *(u16*)(rsi + 0x1e8) = (u16)(1ULL);
    *(u16*)(rsi + 0x210) = (u16)((u16)(r12));
    *(u16*)(rbx + 8) = (u16)(r12);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(r12));
    rax = F_1401FE710_sub_141F82F50(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(u32)(0xa0dULL);
    *(u16*)(rax) = (u16)((u16)(rcx));
    return rax;
}

u64 sub_141F83A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140539B78_sub_141F83A80(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rax = (u64)(u32)(1ULL);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rdx = (u64)(u32)((u32)(rax)); }
    r9 = (u64)(u32)((u32)(rdx));
    r9 = (u64)(u32)((((u32)(r9)) << (0xdULL)));
    zf = ((u32)((((u32)(r9)) << (0xdULL))) == 0); sf = ((u32)((((u32)(r9)) << (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x11ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x11ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x11ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (5ULL)));
    zf = ((u32)((((u32)(rax)) << (5ULL))) == 0); sf = ((u32)((((u32)(rax)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    rax = (u64)(u32)(rdx + r9);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (0xdULL)));
    zf = ((u32)((((u32)(rax)) << (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) << (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (0x11ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x11ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x11ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (5ULL)));
    zf = ((u32)((((u32)(rax)) << (5ULL))) == 0); sf = ((u32)((((u32)(rax)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(r9));
    rax = (u64)(u32)(rcx + r9);
    *(u8*)(rsp + 0x21) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (0xdULL)));
    zf = ((u32)((((u32)(rax)) << (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) << (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (0x11ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x11ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x11ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (5ULL)));
    zf = ((u32)((((u32)(rax)) << (5ULL))) == 0); sf = ((u32)((((u32)(rax)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    rax = (u64)(u32)(rdx + r9);
    *(u8*)(rsp + 0x22) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (0xdULL)));
    zf = ((u32)((((u32)(rax)) << (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) << (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (0x11ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x11ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x11ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (5ULL)));
    zf = ((u32)((((u32)(rax)) << (5ULL))) == 0); sf = ((u32)((((u32)(rax)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(r9));
    rax = (u64)(u32)(rcx + r9);
    *(u8*)(rsp + 0x23) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (0xdULL)));
    zf = ((u32)((((u32)(rax)) << (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) << (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (0x11ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x11ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x11ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (5ULL)));
    zf = ((u32)((((u32)(rax)) << (5ULL))) == 0); sf = ((u32)((((u32)(rax)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    rax = (u64)(u32)(rdx + r9);
    *(u8*)(rsp + 0x24) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (0xdULL)));
    zf = ((u32)((((u32)(rax)) << (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) << (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (0x11ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x11ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x11ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (5ULL)));
    zf = ((u32)((((u32)(rax)) << (5ULL))) == 0); sf = ((u32)((((u32)(rax)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(r9));
    rax = (u64)(u32)(rcx + r9);
    *(u8*)(rsp + 0x25) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (0xdULL)));
    zf = ((u32)((((u32)(rax)) << (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) << (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (0x11ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x11ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x11ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (5ULL)));
    zf = ((u32)((((u32)(rax)) << (5ULL))) == 0); sf = ((u32)((((u32)(rax)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    rax = (u64)(u32)(rdx + r9);
    *(u8*)(rsp + 0x26) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (0xdULL)));
    zf = ((u32)((((u32)(rax)) << (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) << (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (0x11ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x11ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x11ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (5ULL)));
    zf = ((u32)((((u32)(rax)) << (5ULL))) == 0); sf = ((u32)((((u32)(rax)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(r9));
    rax = (u64)(u32)(rcx + r9);
    *(u8*)(rsp + 0x27) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (0xdULL)));
    zf = ((u32)((((u32)(rax)) << (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) << (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (0x11ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x11ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x11ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (5ULL)));
    zf = ((u32)((((u32)(rax)) << (5ULL))) == 0); sf = ((u32)((((u32)(rax)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    rax = (u64)(u32)(rdx + r9);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_141F83C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (0xdULL)));
    zf = ((u32)((((u32)(rax)) << (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) << (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (0x11ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x11ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x11ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (5ULL)));
    zf = ((u32)((((u32)(rax)) << (5ULL))) == 0); sf = ((u32)((((u32)(rax)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(r9));
    rax = (u64)(u32)(rcx + r9);
    *(u8*)(rsp + 0x29) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (0xdULL)));
    zf = ((u32)((((u32)(rax)) << (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) << (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (0x11ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x11ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x11ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (5ULL)));
    zf = ((u32)((((u32)(rax)) << (5ULL))) == 0); sf = ((u32)((((u32)(rax)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    rax = (u64)(u32)(rdx + r9);
    *(u8*)(rsp + 0x2a) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (0xdULL)));
    zf = ((u32)((((u32)(rax)) << (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) << (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (0x11ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x11ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x11ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (5ULL)));
    zf = ((u32)((((u32)(rax)) << (5ULL))) == 0); sf = ((u32)((((u32)(rax)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(r9));
    rax = (u64)(u32)(rcx + r9);
    *(u8*)(rsp + 0x2b) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (0xdULL)));
    zf = ((u32)((((u32)(rax)) << (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) << (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (0x11ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x11ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x11ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (5ULL)));
    zf = ((u32)((((u32)(rax)) << (5ULL))) == 0); sf = ((u32)((((u32)(rax)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u8)(r9));
    rax = (u64)(u32)(rdx + r9);
    *(u8*)(rsp + 0x2c) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (0xdULL)));
    zf = ((u32)((((u32)(rax)) << (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) << (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(0x18ULL);
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (0x11ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x11ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x11ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (5ULL)));
    zf = ((u32)((((u32)(rax)) << (5ULL))) == 0); sf = ((u32)((((u32)(rax)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(r9));
    rax = (u64)(u32)(r8 + r9);
    *(u8*)(rsp + 0x2d) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (0xdULL)));
    zf = ((u32)((((u32)(rax)) << (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) << (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (0x11ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x11ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x11ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (5ULL)));
    zf = ((u32)((((u32)(rax)) << (5ULL))) == 0); sf = ((u32)((((u32)(rax)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(r9));
    rax = (u64)(u32)(rcx + rdx);
    *(u8*)(rsp + 0x2e) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (0xdULL)));
    zf = ((u32)((((u32)(rax)) << (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) << (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) >> (0x11ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x11ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x11ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((((u32)(rax)) << (5ULL)));
    zf = ((u32)((((u32)(rax)) << (5ULL))) == 0); sf = ((u32)((((u32)(rax)) << (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x58));
    return rax;
}

u64 sub_141F83D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x482f2454) = (u16)((((u16)(*(u16*)(rax + 0x482f2454)) >> ((1ULL) & 15)) | ((u16)(*(u16*)(rax + 0x482f2454)) << ((16 - ((1ULL) & 15)) & 15))));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x18ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141F83DE2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x723384ULL)));
    zf = ((u32)((((u32)(rax)) + (0x723384ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x723384ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rax);
    r8 = (u64)((u64)(&g_rip_1425F4B20));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x148) = (u16)(r12);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x150) = (u16)(r13);
    rax = (u64)((u64)(&g_rip_1426A7178));
    *(u16*)(rsp + 0x158) = (u16)(r14);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(rbp - 0x78);
    *(u16*)(rsp + 0x78) = (u16)(rbx);
    *(u16*)(rbp - 8) = (u16)(rax);
    rdx = (u64)(u32)(rbx + 0x18);
    rax = (u64)((u64)(&g_rip_1426A7168));
    *(u16*)(rbp) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_141F83E61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rbp - 0x28);
    *(u16*)(rbp - 0x60) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x40) = (u16)(rax);
    *(u16*)(rbp - 0x50) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x38) = (u16)(rbx);
    *(u16*)(rbp - 0x30) = (u16)(r14);
    *(u8*)(rbp - 0x28) = (u8)((u8)(rbx));
    *(u16*)(rbp - 0x18) = (u16)(0x18ULL);
    return rax;
}

u64 sub_141F8415A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x1c) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rbx));
    *(u8*)(rax + 0x1e) = (u8)(0ULL);
    *(u16*)(rbx + 8) = (u16)(0x1eULL);
    return F_141F84269_sub_141F8415A(rcx, rdx, r8, r9);
    rbx = (u64)(rdi + 0xd0);
    rdx = (u64)(u32)(0x27ULL);
    rsi = (u64)((u64)(&g_rip_1428C1440));
    rcx = (u64)(rbx);
    rsi = (u64)(((rsi) - (*(u16*)(rbx))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rbx))); cf = ((u64)(rsi) < (u64)(*(u16*)(rbx))); sf = ((u64)(((rsi) - (*(u16*)(rbx)))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141F84650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x20) = (u16)(r9);
    *(u16*)(r11 + 0x18) = (u16)(r8);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rbp = (u64)(r11 - 0x188);
    rsp = (u64)(((rsp) - (0x270ULL)));
    zf = ((u64)(rsp) == (u64)(0x270ULL)); cf = ((u64)(rsp) < (u64)(0x270ULL)); sf = ((u64)(((rsp) - (0x270ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(rcx);
    rax = (u64)(u32)((u32)(rsi));
    *(u16*)(rbp + 0x190) = (u16)((u32)(rax));
    r8 = (u64)(*(u16*)(rcx + 0x188));
    *(u16*)(rsp + 0x78) = (u16)((u32)(rax));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141F84A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(r12 + 0x28);
    *(u8*)(rbx + rax) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    rax = F_140212C90_sub_141F84A50(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F84A95;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F84A50(rcx, rdx, r8, r9);
    goto L_141F84A95;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141F84A95:;
    r15 = (u64)(u32)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    return rax;
}

u64 sub_141F866EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rbp - 0x21));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u16*)(rbp + 7) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_141F86700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rbp - 0x29));
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_141F86700(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F86720;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_141F86700(rcx, rdx, r8, r9);
    L_141F86720:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(rax + rbx) = (u8)((u8)(rsi));
    return rax;
}

u64 sub_141F874C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(r13);
    *(u16*)(rsp + 0x30) = (u16)(r14);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rax = F_1401FE710_sub_141F874C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141F874EB;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    *(u16*)(rdx + rcx) = (u16)((u32)(rax));
    goto L_141F874F7;
    L_141F874EB:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rdx + rax) = (u16)(0x20544547ULL);
    L_141F874F7:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rsp + 0x20);
    *(u8*)(rax + 4) = (u8)(0ULL);
    r14 = (u64)(*(u16*)(rbp - 0x10));
    r15 = (u64)(*(u16*)(rbp - 0x18));
    rbx = (u64)(r15);
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    return rax;
}

u64 sub_141F87534(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(r14);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141F8754F;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + rbx);
    rax = F_1404FEE30_sub_141F87534(rcx, rdx, r8, r9);
    goto L_141F8755C;
    L_141F8754F:;
    rcx = (u64)(((rcx) + (*(u16*)(rsp + 0x20))));
    zf = ((u64)(((rcx) + (*(u16*)(rsp + 0x20)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsp + 0x20)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r15);
    rax = F_1404FEE30_sub_141F87534(rcx, rdx, r8, r9);
    L_141F8755C:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    r14 = (u64)(rdi + 9);
    rbx = (u64)((u64)(&g_rip_1428C1248));
    return rax;
}

u64 sub_141F87567(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x939cdcULL) - (cf ? 1 : 0)));
    rdx = (u64)(r14);
    rcx = (u64)(rsp + 0x20);
    *(u8*)(rax + rdi) = (u8)(0ULL);
    rbx = (u64)(((rbx) - (*(u16*)(rsp + 0x20))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(rsp + 0x20))); cf = ((u64)(rbx) < (u64)(*(u16*)(rsp + 0x20))); sf = ((u64)(((rbx) - (*(u16*)(rsp + 0x20)))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    return rax;
}

u64 sub_141F8943F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(r10));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((5ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((5ULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)((u32)(rbx)) >> ((2ULL) & 31)) | ((u32)((u32)(rbx)) << ((32 - ((2ULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rdi - 0x18))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rdi - 0x18)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rdi - 0x18)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi - 0x18) = (u16)(0ULL);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(rdx - 0x70e44324);
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r10));
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)((u32)(r10)) >> ((2ULL) & 31)) | ((u32)((u32)(r10)) << ((32 - ((2ULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rbx))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((5ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((5ULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rdi - 0x14))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rdi - 0x14)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rdi - 0x14)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi - 0x14) = (u16)(0ULL);
    return rax;
}

u64 sub_141F89A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdi + 0x39a));
    *(u8*)(rbx + 0xd2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x39b));
    *(u8*)(rbx + 0xd3) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdi + 0x3a0));
    *(u16*)(rbx + 0xd8) = (u16)(rax);
    return rax;
}

u64 sub_141F89A93(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0ULL) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x3a8));
    *(u16*)(rbx + 0xe0) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdi + 0x3ac));
    *(u16*)(rbx + 0xe4) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi + 0x3bc));
    *(u16*)(rbx + 0xf4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x3c0));
    *(u8*)(rbx + 0xf8) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdi + 0x3c8));
    *(u16*)(rbx + 0x100) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rdi + 0x3d0));
    *(u8*)(rbx + 0x108) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x3d4));
    *(u16*)(rbx + 0x10c) = (u16)((u32)(rax));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_141F89B2A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F89B2A(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x90)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141F89FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x540);
    rsp = (u64)(((rsp) - (0x640ULL)));
    zf = ((u64)(rsp) == (u64)(0x640ULL)); cf = ((u64)(rsp) < (u64)(0x640ULL)); sf = ((u64)(((rsp) - (0x640ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx + 0x38));
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x50) = (u16)(rax);
    rcx = (u64)(rbp + 0x160);
    rax = F_141F897B0_sub_141F89FD0(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 8);
    rdx = (u64)(rbp + 0x160);
    *(u16*)(rbp + 0x198) = (u16)(rax);
    rcx = (u64)(rbp + 0x550);
    rax = F_141F8DD50_sub_141F89FD0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rax));
    *(u16*)(rax) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rbx + 0x58));
    *(u16*)(rbx + 0x58) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F8A03B;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141F8A03B:;
    rcx = (u64)(*(u16*)(rbp + 0x550));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141F8A331(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_141F8A33E;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141F8A33E:;
    *(u16*)(rbx + 0x48) = (u16)(2ULL);
    rcx = (u64)(rbx + 0x20);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_141F8A331(rcx, rdx, r8, r9);
    rax = F_141F90CC0_sub_141F8A331(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x20);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_141F8A331(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_141F8A3C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_141F8A3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx + 0x20);
    *(u16*)(rcx) = (u16)(rbp);
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(rbp);
    rsi = (u64)(0x800000000000000fULL);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)(rsi);
    *(u8*)(rax) = (u8)((u8)(rbp));
    *(u16*)(rcx + 0x30) = (u16)(rbp);
    *(u16*)(rcx + 0x38) = (u16)(rbp);
    *(u8*)(rcx + 0x40) = (u8)(1ULL);
    rcx = (u64)(((rcx) + (0x48ULL)));
    zf = ((u64)(((rcx) + (0x48ULL))) == 0); sf = ((u64)(((rcx) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F8A630_sub_141F8A3D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(&g_rip_1428C1820));
    rcx = (u64)(rdi + 0x1c0);
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    rdx = (u64)((u64)(&g_rip_1428C1820));
    r8 = (u64)(((r8) - (r8) - (cf ? 1 : 0)));
    r8 = (u64)(u32)((((u32)(r8)) & (0x35ULL)));
    zf = ((u32)((((u32)(r8)) & (0x35ULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x35ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1401FFE10_sub_141F8A3D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(&g_rip_1428C17E8));
    rcx = (u64)(rdi + 0x1e8);
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    rdx = (u64)((u64)(&g_rip_1428C17E8));
    r8 = (u64)(((r8) - (r8) - (cf ? 1 : 0)));
    r8 = (u64)(u32)((((u32)(r8)) & (0x32ULL)));
    zf = ((u32)((((u32)(r8)) & (0x32ULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x32ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1401FFE10_sub_141F8A3D0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x218) = (u16)(rbp);
    rbx = (u64)(rdi + 0x2f8);
    *(u16*)(rdi + 0x220) = (u16)(rsi);
    rax = (u64)(rdi + 0x228);
    *(u16*)(rdi + 0x210) = (u16)(rax);
    rdx = (u64)(u32)(rbp + 0xb);
    *(u8*)(rax) = (u8)((u8)(rbp));
    rcx = (u64)(rbx);
    *(u16*)(rdi + 0x240) = (u16)(rbp);
    rax = (u64)(rdi + 0x250);
    *(u16*)(rdi + 0x238) = (u16)(rax);
    *(u16*)(rdi + 0x248) = (u16)(rsi);
    *(u8*)(rax) = (u8)((u8)(rbp));
    rax = (u64)(rdi + 0x278);
    *(u16*)(rdi + 0x260) = (u16)(rax);
    *(u16*)(rdi + 0x268) = (u16)(rbp);
    *(u16*)(rdi + 0x270) = (u16)(rsi);
    *(u8*)(rax) = (u8)((u8)(rbp));
    rax = (u64)(rdi + 0x2b8);
    *(u16*)(rdi + 0x2a0) = (u16)(rax);
    *(u16*)(rdi + 0x288) = (u16)(rbp);
    *(u16*)(rdi + 0x290) = (u16)(rbp);
    *(u16*)(rdi + 0x298) = (u16)(rbp);
    *(u16*)(rdi + 0x2a8) = (u16)(rbp);
    *(u16*)(rdi + 0x2b0) = (u16)(rsi);
    *(u8*)(rax) = (u8)((u8)(rbp));
    rax = (u64)(rdi + 0x2e0);
    *(u16*)(rdi + 0x2c8) = (u16)(rax);
    *(u16*)(rdi + 0x2d0) = (u16)(rbp);
    *(u16*)(rdi + 0x2d8) = (u16)(rsi);
    *(u8*)(rax) = (u8)((u8)(rbp));
    rax = (u64)(rbx + 0x18);
    *(u16*)(rdi + 0x2f0) = (u16)((u32)(rbp));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(rbp);
    *(u16*)(rbx + 0x10) = (u16)(rsi);
    *(u8*)(rax) = (u8)((u8)(rbp));
    rax = F_1401FE710_sub_141F8A3D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1428C1858));
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1428C1860));
    *(u16*)(rcx + 8) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_1428C1862));
    *(u8*)(rcx + 0xa) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rbx));
    *(u8*)(rax + 0xb) = (u8)((u8)(rbp));
    rax = (u64)(rdi + 0x338);
    *(u16*)(rbx + 8) = (u16)(0xbULL);
    *(u16*)(rdi + 0x320) = (u16)(rax);
    *(u16*)(rdi + 0x328) = (u16)(rbp);
    *(u16*)(rdi + 0x330) = (u16)(rsi);
    *(u8*)(rax) = (u8)((u8)(rbp));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi + 0x360);
    *(u16*)(rdi + 0x348) = (u16)(rax);
    *(u16*)(rdi + 0x350) = (u16)(rbp);
    *(u16*)(rdi + 0x358) = (u16)(rsi);
    *(u8*)(rax) = (u8)((u8)(rbp));
    rax = (u64)(rdi + 0x388);
    *(u16*)(rdi + 0x370) = (u16)(rax);
    *(u16*)(rdi + 0x378) = (u16)(rbp);
    *(u16*)(rdi + 0x380) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u8*)(rax) = (u8)((u8)(rbp));
    rax = (u64)(rdi);
    *(u16*)(rdi + 0x3a0) = (u16)(rbp);
    *(u16*)(rdi + 0x3a8) = (u16)(rbp);
    *(u16*)(rdi + 0x398) = (u16)(1ULL);
    *(u16*)(rdi + 0x3b0) = (u16)(rbp);
    *(u16*)(rdi + 0x3b8) = (u16)((u32)(rbp));
    *(u8*)(rdi + 0x3c0) = (u8)((u8)(rbp));
    return rax;
}

u64 sub_141F8A940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    rdi = (u64)(r8);
    rbx = (u64)(rdx);
    r14 = (u64)(rcx);
    rax = F_141F8A630_sub_141F8A940(rcx, rdx, r8, r9);
    rcx = (u64)(r14 + 8);
    *(u16*)(r14) = (u16)(1ULL);
    rdx = (u64)(rbx);
    rax = F_140382140_sub_141F8A940(rcx, rdx, r8, r9);
    rcx = (u64)(r14 + 0x80);
    rdx = (u64)(rdi);
    rax = F_140382140_sub_141F8A940(rcx, rdx, r8, r9);
    rcx = (u64)(r14 + 0x30);
    rdx = (u64)(rsi);
    rax = F_140382140_sub_141F8A940(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(r14 + 0x58);
    rax = F_140382140_sub_141F8A940(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(r14);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbp + 0x32) = (u16)((u32)(rbx));
    { u8 _r = (u8)((u8)(rbx)) & (u8)(0x48ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    rdi = (u64)(r8);
    rbx = (u64)(rdx);
    r14 = (u64)(rcx);
    rax = F_141F8A630_sub_141F8A940(rcx, rdx, r8, r9);
    rcx = (u64)(r14 + 8);
    *(u16*)(r14) = (u16)(2ULL);
    rdx = (u64)(rbx);
    rax = F_140382140_sub_141F8A940(rcx, rdx, r8, r9);
    rcx = (u64)(r14 + 0x80);
    rdx = (u64)(rdi);
    rax = F_140382140_sub_141F8A940(rcx, rdx, r8, r9);
    rcx = (u64)(r14 + 0x30);
    rdx = (u64)(rsi);
    rax = F_140382140_sub_141F8A940(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(r14 + 0x58);
    rax = F_140382140_sub_141F8A940(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141F8ADF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(r9);
    rdi = (u64)(r8);
    rbx = (u64)(rdx);
    rsi = (u64)(rcx);
    rax = F_141F8A630_sub_141F8ADF0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 8);
    *(u16*)(rsi) = (u16)(1ULL);
    rdx = (u64)(rbx);
    rax = F_140382140_sub_141F8ADF0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x80);
    rdx = (u64)(rdi);
    rax = F_140382140_sub_141F8ADF0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x30);
    rdx = (u64)(rbp);
    rax = F_140382140_sub_141F8ADF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141F8AE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbp + 0x5c) = (u16)(((*(u16*)(rbp + 0x5c)) ^ ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rbp + 0x5c)) ^ ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x5c)) ^ ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x5c894829) = (u16)((u32)(rbx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    rdi = (u64)(r8);
    rbx = (u64)(rdx);
    r14 = (u64)(rcx);
    rax = F_141F8A630_sub_141F8AE50(rcx, rdx, r8, r9);
    rcx = (u64)(r14 + 8);
    *(u16*)(r14) = (u16)(1ULL);
    rdx = (u64)(rbx);
    rax = F_140382140_sub_141F8AE50(rcx, rdx, r8, r9);
    rcx = (u64)(r14 + 0x80);
    rdx = (u64)(rdi);
    rax = F_140382140_sub_141F8AE50(rcx, rdx, r8, r9);
    rcx = (u64)(r14 + 0x30);
    *(u16*)(r14 + 4) = (u16)(1ULL);
    rdx = (u64)(rsi);
    rax = F_140382140_sub_141F8AE50(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(r14 + 0xd0);
    rax = F_140382140_sub_141F8AE50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F8B1F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141F8B1F0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F8B1F0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142BE8028));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(r15);
    rax = F_14020ACA0_sub_141F8B1F0(rcx, rdx, r8, r9);
    rcx = (u64)(r15);
    *(u16*)(rdi - 8) = (u16)(rax);
    rcx = (u64)(((rcx) & (r12)));
    zf = ((u64)(((rcx) & (r12))) == 0); sf = ((u64)(((rcx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F8B251;
    L_141F8B240:;
    rcx = (u64)(u32)(*(u8*)(rbx));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141F8B240;
    L_141F8B251:;
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141F8B68D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    *(u16*)(rcx + 0x10) = (u16)(rsi);
    *(u8*)(rax) = (u8)((u8)(rbp));
    rdx = (u64)(u32)(rbp + 0xb);
    *(u16*)(rcx + 0x28) = (u16)((u32)(rbp));
    rax = (u64)(rcx + 0x48);
    *(u16*)(rcx + 0x30) = (u16)(rax);
    return rax;
}

u64 sub_141F8B6A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x30) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x38) = (u16)(rbp);
    *(u16*)(rcx + 0x40) = (u16)(rsi);
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141F8BA60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x2b8b3) = (u8)(((*(u8*)(rcx + 0x2b8b3)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x2b8b3)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x2b8b3)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0xc0ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0xd0ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0x2d8ULL);
    *(u8*)(rax) = (u8)((u8)(rsi));
    *(u16*)(rbx + 0x2f0) = (u16)(rsi);
    *(u16*)(rbx + 0x2f8) = (u16)(rsi);
    *(u8*)(rbx + 0x300) = (u8)(1ULL);
    rax = F_141F8A630_sub_141F8BA60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(&g_rip_1428C1820));
    rcx = (u64)(rbx + 0x480);
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    rdx = (u64)((u64)(&g_rip_1428C1820));
    r8 = (u64)(((r8) - (r8) - (cf ? 1 : 0)));
    r8 = (u64)(u32)((((u32)(r8)) & (0x35ULL)));
    zf = ((u32)((((u32)(r8)) & (0x35ULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x35ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1401FFE10_sub_141F8BA60(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(&g_rip_1428C17E8));
    rcx = (u64)(rbx + 0x4a8);
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    rdx = (u64)((u64)(&g_rip_1428C17E8));
    r8 = (u64)(((r8) - (r8) - (cf ? 1 : 0)));
    r8 = (u64)(u32)((((u32)(r8)) & (0x32ULL)));
    zf = ((u32)((((u32)(r8)) & (0x32ULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x32ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1401FFE10_sub_141F8BA60(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x4d8) = (u16)(rsi);
    rax = (u64)(rbx + 0x4e8);
    *(u16*)(rbx + 0x4d0) = (u16)(rax);
    *(u16*)(rbx + 0x4e0) = (u16)(rdi);
    *(u8*)(rax) = (u8)((u8)(rsi));
    rax = (u64)(rbx + 0x510);
    *(u16*)(rbx + 0x4f8) = (u16)(rax);
    *(u16*)(rbx + 0x500) = (u16)(rsi);
    *(u16*)(rbx + 0x508) = (u16)(rdi);
    *(u8*)(rax) = (u8)((u8)(rsi));
    rax = (u64)(rbx + 0x538);
    *(u16*)(rbx + 0x520) = (u16)(rax);
    *(u16*)(rbx + 0x528) = (u16)(rsi);
    *(u16*)(rbx + 0x530) = (u16)(rdi);
    *(u8*)(rax) = (u8)((u8)(rsi));
    rax = (u64)(rbx + 0x578);
    *(u16*)(rbx + 0x560) = (u16)(rax);
    *(u16*)(rbx + 0x548) = (u16)(rsi);
    *(u16*)(rbx + 0x550) = (u16)(rsi);
    *(u16*)(rbx + 0x558) = (u16)(rsi);
    *(u16*)(rbx + 0x568) = (u16)(rsi);
    *(u16*)(rbx + 0x570) = (u16)(rdi);
    *(u8*)(rax) = (u8)((u8)(rsi));
    rcx = (u64)(rbx + 0x588);
    rax = F_141F8B660_sub_141F8BA60(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x698) = (u16)(rsi);
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x6a8) = (u16)(rsi);
    *(u16*)(rbx + 0x6b0) = (u16)(rsi);
    *(u16*)(rbx + 0x6b8) = (u16)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_141F8D420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    r14 = (u64)(r8);
    rcx = (u64)(((rcx) + (0x338ULL)));
    zf = ((u64)(((rcx) + (0x338ULL))) == 0); sf = ((u64)(((rcx) + (0x338ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rdx);
    rax = F_141F8E820_sub_141F8D420(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141F8D4A1;
    rdi = (u64)(0xffffffffffffffffULL);
    L_141F8D450:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141F8D450;
    rax = (u64)(rsp + 0x38);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    rdx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u8*)(rsp + 0x38) = (u8)((u8)(rbx));
    rax = F_1401FE710_sub_141F8D420(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F8D4D3;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rdi);
    rdx = (u64)(rbp);
    rax = F_1404FEE30_sub_141F8D420(rcx, rdx, r8, r9);
    goto L_141F8D4D3;
    L_141F8D4A1:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdi = (u64)(u32)((u32)(rbx));
    *(u8*)(rsp + 0x38) = (u8)((u8)(rbx));
    rax = F_1401FE710_sub_141F8D420(rcx, rdx, r8, r9);
    L_141F8D4D3:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rsi);
    *(u8*)(rax + rdi) = (u8)(0ULL);
    r8 = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(*(u16*)(r14));
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    rax = F_1401FFE10_sub_141F8D420(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F8D50E;
    rcx = (u64)(*(u16*)(r14));
    L_141F8D500:;
    { u8 _a = (u8)(*(u8*)(rcx + rbx)), _b = (u8)(0x3fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141F8D515;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141F8D500;
    L_141F8D50E:;
    rbx = (u64)(0xffffffffffffffffULL);
    L_141F8D515:;
    rdi = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rsi);
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rdx = (u64)(rdi);
    rax = F_1401FE710_sub_141F8D420(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(u32)(0x26ULL);
    rax = (u64)(u32)(0x3fULL);
    { u64 _a = (u64)(rbx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r8 = (u64)(u32)(0xdULL);
    if (zf) { rdx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(*(u16*)(rsi));
    *(u8*)(rcx + rax) = (u8)((u8)(rdx));
    rdx = (u64)((u64)(&g_rip_1428C1C40));
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    *(u8*)(rdi + rax) = (u8)(0ULL);
    return rax;
}

u64 sub_141F8D600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xc56f9bULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F8D600(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(u32)(*(u16*)(r8 + 4));
    rax = (u64)(u32)(*(u16*)(r8));
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rcx + 0x78))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rcx + 0x78))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rcx + 0x78))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rcx + 0x78)))) >> (31)) & 1; of = 0;
    *(u16*)(rdx + 8) = (u16)((u32)(rax));
    rax = (u64)(rdx);
    *(u16*)(rdx + 0xc) = (u16)((u32)(r9));
    *(u16*)(rdx) = (u16)(0ULL);
    *(u16*)(rdx + 4) = (u16)(0x64ULL);
    return rax;
    *(u8*)(0xf186813a14d2ee5a) = (u8)((u8)(rax));
    return rax;
}

u64 sub_141F8D690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x330ULL)));
    zf = ((u64)(rsp) == (u64)(0x330ULL)); cf = ((u64)(rsp) < (u64)(0x330ULL)); sf = ((u64)(((rsp) - (0x330ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(r8);
    rcx = (u64)(rsp + 0x258);
    rax = F_141F8B7B0_sub_141F8D690(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsp + 0x2c0);
    rdx = (u64)(rax);
    rdi = (u64)(rax);
    rax = F_141F8B7B0_sub_141F8D690(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 0x278)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rax);
    if (!zf) goto L_141F8D78F;
    rax = (u64)((u64)(&g_rip_1428C1B48));
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C1AD0));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x48) = (u16)(2ULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1428C17D0));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x225ULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rax = F_1403DF430_sub_141F8D690(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DD9A0_sub_141F8D690(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)(rax);
    rax = F_1403DD7C0_sub_141F8D690(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x18));
    rcx = (u64)(rax);
    rax = F_1403DD7C0_sub_141F8D690(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_141F8D690(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_141F8D690(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x50)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141F8D781;
    rsi = (u64)(*(u16*)(rbx + 0x48));
    L_141F8D781:;
    r8 = (u64)(rsi);
    rdx = (u64)(r14);
    rcx = (u64)(rbp);
    rax = F_141F915E0_sub_141F8D690(rcx, rdx, r8, r9);
    L_141F8D78F:;
    rbp = (u64)((u64)(&g_rip_1428C1870));
    rsi = (u64)((u64)(&g_rip_1428C1868));
    *(u16*)(rbx) = (u16)(rbp);
    rcx = (u64)(rbx + 0x48);
    *(u16*)(rbx + 0x10) = (u16)(rsi);
    rax = F_141F8BBB0_sub_141F8D690(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F8EED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsi + 0x520);
    rdx = (u64)(*(u16*)(r14 + 0x260));
    rax = F_1401FFF20_sub_141F8EED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14 + 0x288));
    rcx = (u64)(rsi + 0x560);
    *(u16*)(rsi + 0x548) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141F8EF00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x8b490000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x8b490000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8b490000ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u8)(rdx)); rdx = (rdx & ~0xFFULL) | (u8)(*(u8*)(rax + 0x48000002)); *(u8*)(rax + 0x48000002) = (u8)(_xt); }
    *(u16*)(rsi + 0x550) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r14 + 0x298));
    *(u16*)(rsi + 0x558) = (u16)(rax);
    r8 = (u64)(*(u16*)(r14 + 0x2a8));
    rdx = (u64)(*(u16*)(r14 + 0x2a0));
    rax = F_1401FFF20_sub_141F8EF00(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x2c8);
    rcx = (u64)(rsi + 0x588);
    rax = F_141F8D020_sub_141F8EF00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x2c0));
    return rax;
}

u64 sub_141F8FA73(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F8FA73(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x50);
    rax = F_140212C10_sub_141F8FA73(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(&g_rip_1428C18E0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rbp - 0x28);
    r14 = (u64)(*(u16*)(rsi + 0x288));
    rax = (u64)(*(u16*)(r14));
    *(u16*)(rbp - 0x50) = (u16)(rdi);
    *(u16*)(rbp - 0x48) = (u16)(rdi);
    *(u16*)(rbp - 0x40) = (u16)(rdi);
    r12 = (u64)(*(u16*)(rax + 0xa0));
    rax = (u64)(rbp - 0x10);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    *(u16*)(rbp - 0x20) = (u16)(rdi);
    return rax;
}

u64 sub_141F8FBA6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x60) = (u8)((((u8)(*(u8*)(rbx + rcx*4 - 0x60)) >> ((0xa0ULL) & 7)) | ((u8)(*(u8*)(rbx + rcx*4 - 0x60)) << ((8 - ((0xa0ULL) & 7)) & 7))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141F90CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0F20_sub_141F90CC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x280));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x6a0) = (u16)(0ULL);
    *(u16*)(rbx + 0x6b0) = (u16)(r14);
    *(u16*)(rbx + 0x278) = (u16)((u32)(r14));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F90E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rax);
    return rax;
}

u64 sub_141F90E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x280));
    rbx = (u64)(u32)((u32)(r9));
    rdi = (u64)(u32)((u32)(r8));
    rsi = (u64)(u32)((u32)(rdx));
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_141F90E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(*(u16*)(r9 + 4));
    rbx = (u64)(r9);
    rdi = (u64)(u32)((u32)(r8));
    rsi = (u64)(u32)((u32)(rdx));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(*(u16*)(rcx + 0x44)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141F90EC6;
    rcx = (u64)(*(u16*)(rcx + 0x278));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x110)))(rcx, rdx, r8, r9);
    r9 = (u64)(rbx);
    goto L_141F90EEE;
    L_141F90EC6:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x48));
    r10 = (u64)(u32)((((u32)(r10)) - (*(u16*)(rcx + 0x4c))));
    zf = ((u32)((u32)(r10)) == (u32)(*(u16*)(rcx + 0x4c))); cf = ((u32)((u32)(r10)) < (u32)(*(u16*)(rcx + 0x4c))); sf = ((u32)((((u32)(r10)) - (*(u16*)(rcx + 0x4c)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(r9))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(r9)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x280));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x44) = (u16)((u32)(r10));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x110)))(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x40);
    L_141F90EEE:;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x60));
    r8 = (u64)(u32)((u32)(rdi));
    r10 = (u64)(*(u16*)(rax));
    rdx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x20)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_141F91171(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x37);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    r12 = (u64)(r9);
    rdx = (u64)(rbp + 7);
    rax = F_141F91430_sub_141F91171(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbp + 0xf));
    rax = (u64)(rbp - 9);
    r14 = (u64)(*(u16*)(rbp + 7));
    rcx = (u64)(rbp - 0x21);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x21) = (u16)(rax);
    rsi = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x19) = (u16)(r15);
    rdx = (u64)(rdi);
    *(u16*)(rbp - 0x11) = (u16)(rsi);
    *(u8*)(rbp - 9) = (u8)((u8)(r15));
    rax = F_1401FE710_sub_141F91171(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F911DC;
    rcx = (u64)(*(u16*)(rbp - 0x21));
    r8 = (u64)(rdi);
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_141F91171(rcx, rdx, r8, r9);
    L_141F911DC:;
    rax = (u64)(*(u16*)(rbp - 0x21));
    rdx = (u64)((u64)(&g_rip_1425FA344));
    return rax;
}

u64 sub_141F91240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + rcx*4 + 0x3c) = (u8)(((*(u8*)(rax + rcx*4 + 0x3c)) + (0x38ULL)));
    zf = ((u8)(((*(u8*)(rax + rcx*4 + 0x3c)) + (0x38ULL))) == 0); sf = ((u8)(((*(u8*)(rax + rcx*4 + 0x3c)) + (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x41) = (u16)(rdi);
    { u16 _r = (u16)(*(u16*)(rbp - 0x11)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F91270;
    rcx = (u64)(*(u16*)(rbp - 0x21));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F91240(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbp - 0x41));
    L_141F91270:;
    r15 = (u64)(*(u16*)(r12 + 8));
    rcx = (u64)(rbp - 0x49);
    r12 = (u64)(*(u16*)(r12));
    rdi = (u64)(((rdi) + (r15)));
    zf = ((u64)(((rdi) + (r15))) == 0); sf = ((u64)(((rdi) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(r12);
    rdx = (u64)(rdi);
    r14 = (u64)(((r14) - (*(u16*)(rbp - 0x49))));
    zf = ((u64)(r14) == (u64)(*(u16*)(rbp - 0x49))); cf = ((u64)(r14) < (u64)(*(u16*)(rbp - 0x49))); sf = ((u64)(((r14) - (*(u16*)(rbp - 0x49)))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141F91290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F912BE;
    rcx = (u64)(*(u16*)(rbp - 0x41));
    r8 = (u64)(r15);
    { u64 _a = (u64)(r14), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141F912B2;
    rax = (u64)(*(u16*)(rbp - 0x49));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + r14);
    rax = F_1404FEE30_sub_141F91290(rcx, rdx, r8, r9);
    goto L_141F912BE;
    L_141F912B2:;
    rcx = (u64)(((rcx) + (*(u16*)(rbp - 0x49))));
    zf = ((u64)(((rcx) + (*(u16*)(rbp - 0x49)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbp - 0x49)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r12);
    rax = F_1404FEE30_sub_141F91290(rcx, rdx, r8, r9);
    L_141F912BE:;
    rax = (u64)(*(u16*)(rbp - 0x49));
    *(u8*)(rax + rdi) = (u8)(0ULL);
    rcx = (u64)(*(u16*)(rbp - 0x39));
    *(u16*)(rbp - 0x41) = (u16)(rdi);
    { u64 _r = (u64)(r13) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F91305;
    rax = (u64)(*(u16*)(rbp - 0x49));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x41) = (u16)(0ULL);
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    rcx = (u64)(rbp - 0x31);
    *(u16*)(rbp - 0x49) = (u16)(rcx);
    *(u16*)(rbp - 0x39) = (u16)(rsi);
    *(u8*)(rbp - 0x31) = (u8)(0ULL);
    return F_141F9134C_sub_141F91290(rcx, rdx, r8, r9);
    L_141F91305:;
    r14 = (u64)(*(u16*)(rbp - 0x49));
    rax = (u64)(rbx + 0x18);
    *(u16*)(rbx) = (u16)(rax);
    rdx = (u64)(rdi);
    *(u16*)(rbx + 8) = (u16)(0ULL);
    return rax;
}

u64 sub_141F91320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!cf) goto L_141F91332;
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_141F91320(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9133D;
    rcx = (u64)(*(u16*)(rbx));
    L_141F91332:;
    r8 = (u64)(rdi);
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_141F91320(rcx, rdx, r8, r9);
    L_141F9133D:;
    rax = (u64)(*(u16*)(rbx));
    *(u8*)(rdi + rax) = (u8)(0ULL);
    rsi = (u64)(*(u16*)(rbp - 0x39));
    rcx = (u64)(*(u16*)(rbp - 0x49));
    *(u16*)(rbx + 8) = (u16)(rdi);
    { u64 _r = (u64)(r13) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F91368;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F91320(rcx, rdx, r8, r9);
    L_141F91368:;
    { u16 _r = (u16)(*(u16*)(rbp + 0x17)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F91385;
    rcx = (u64)(*(u16*)(rbp + 7));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F91320(rcx, rdx, r8, r9);
    L_141F91385:;
    r11 = (u64)(rsp + 0xa0);
    rax = (u64)(rbx);
    return rax;
}

u64 sub_141F91F46(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x18));
    rax = (u64)(rcx + 1);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xcULL)));
    zf = ((u32)((((u32)(rax)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xe0ULL)));
    zf = ((u8)((((u8)(rax)) | (0xe0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xe0ULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_141F91FBB;
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141F91F71;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_141F92050_sub_141F91F46(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    L_141F91F71:;
    rax = (u64)(rcx + 1);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x12ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x12ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x12ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xf0ULL)));
    zf = ((u8)((((u8)(rax)) | (0xf0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xf0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)((u8)(rax));
    *(u16*)(rsi + 8) = (u16)((*(u16*)(rsi + 8)) + 1); zf = ((u16)(*(u16*)(rsi + 8)) == 0);
    rdi = (u64)(*(u16*)(rsi));
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rax = (u64)(*(u16*)(rdi + 0x20));
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141F91FAA;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_141F92050_sub_141F91F46(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    L_141F91FAA:;
    rax = (u64)(rcx + 1);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xcULL)));
    zf = ((u32)((((u32)(rax)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x3fULL)));
    zf = ((u8)((((u8)(rax)) & (0x3fULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x3fULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x80ULL)));
    zf = ((u8)((((u8)(rax)) | (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_141F91FBB:;
    *(u8*)(rcx) = (u8)((u8)(rax));
    *(u16*)(rsi + 8) = (u16)((*(u16*)(rsi + 8)) + 1); zf = ((u16)(*(u16*)(rsi + 8)) == 0);
    rdi = (u64)(*(u16*)(rsi));
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rax = (u64)(*(u16*)(rdi + 0x20));
    return rax;
}

u64 sub_141F91FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    *(u16*)(rbp + 0x11) = (u16)(((*(u16*)(rbp + 0x11)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rbp + 0x11)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x11)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_141F92050_sub_141F91FD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rax = (u64)(rcx + 1);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x3fULL)));
    zf = ((u8)((((u8)(rax)) & (0x3fULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x3fULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x80ULL)));
    zf = ((u8)((((u8)(rax)) | (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)((u8)(rax));
    *(u16*)(rsi + 8) = (u16)((*(u16*)(rsi + 8)) + 1); zf = ((u16)(*(u16*)(rsi + 8)) == 0);
    rdi = (u64)(*(u16*)(rsi));
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rax = (u64)(*(u16*)(rdi + 0x20));
    return rax;
}

u64 sub_141F920F7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx - 0x77)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(r9)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (7ULL)));
    zf = ((u8)((((u8)(rax)) | (7ULL))) == 0); sf = ((u8)((((u8)(rax)) | (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141F92120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx + 0x10));
    rbx = (u64)(rdx);
    r14 = (u64)(rcx);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F9218A;
    rax = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F92180;
    rcx = (u64)(u32)(rsi + 0x28);
    rax = F_140209C30_sub_141F92120(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F92172;
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(0x10000ULL);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    *(u16*)(rax + 0x20) = (u16)(rsi);
    goto L_141F92175;
    L_141F92172:;
    rax = (u64)(rsi);
    L_141F92175:;
    rsi = (u64)(*(u16*)(r14 + 0x10));
    *(u16*)(r14) = (u16)(rax);
    *(u16*)(r14 + 8) = (u16)(rax);
    L_141F92180:;
    rcx = (u64)(*(u16*)(r14 + 0x28));
    r8 = (u64)(*(u16*)(r14 + 0x20));
    goto L_141F921A1;
    L_141F9218A:;
    r8 = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) - (rsi)));
    zf = ((u64)(rcx) == (u64)(rsi)); cf = ((u64)(rcx) < (u64)(rsi)); sf = ((u64)(((rcx) - (rsi))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx + 1);
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14));
    L_141F921A1:;
    rdi = (u64)(*(u16*)(r14 + 0x18));
    rdx = (u64)(rsi);
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141F935C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_141F93639_sub_141F935C4(rcx, rdx, r8, r9);
    *(u16*)(r15 + 0x30) = (u16)(8ULL);
    *(u16*)(r15 + 0x38) = (u16)(r11);
    return F_141F93639_sub_141F935C4(rcx, rdx, r8, r9);
    *(u16*)(r15 + 0x30) = (u16)(0xaULL);
    return rax;
}

u64 sub_141F93E2D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x48) = (u16)(rcx);
    rcx = (u64)(r13);
    rax = F_141F95300_sub_141F93E2D(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x250));
    return rax;
}

u64 sub_141F93E4A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rbx + 0x258));
    r14 = (u64)(0x7fffffffffffffffULL);
    rbx = (u64)(rdi);
    rbx = (u64)(((rbx) - (rdi)));
    zf = ((u64)(rbx) == (u64)(rdi)); cf = ((u64)(rbx) < (u64)(rdi)); sf = ((u64)(((rbx) - (rdi))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141F93E7F;
    rdx = (u64)(rbx + 1);
    rcx = (u64)(rbp - 0x30);
    rax = F_1402134F0_sub_141F93E4A(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rcx = (u64)(((rcx) & (r14)));
    zf = ((u64)(((rcx) & (r14))) == 0); sf = ((u64)(((rcx) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F93E83;
    L_141F93E7F:;
    rax = (u64)(rbp - 0x18);
    L_141F93E83:;
    *(u16*)(rbp - 0x20) = (u16)(rcx);
    r8 = (u64)(rsi);
    rcx = (u64)(rax);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_141F93E4A(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x30));
    xmm[0] = (u64)(0);
    rdi = (u64)(0xffffffffffffffffULL);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rsi = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rbp - 0x28) = (u16)(rbx);
    rbx = (u64)(rdi);
    *(u16*)(rbp - 0x50) = (u16)(xmm[0]);
    L_141F93EC0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141F93EC0;
    r14 = (u64)(u32)(0xdULL);
    rcx = (u64)(u32)(0xc05ULL);
    rax = (u64)(u32)(0x1c05ULL);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141F93EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(u32)(0xb07d8d4cULL);
    rax = (u64)(u32)((u32)(r14));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rbx))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rbx))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rbx))); sf = ((u8)((((u8)(rax)) - ((u8)(rbx)))) >> (7)) & 1; of = 0;
    *(u8*)(rbp - 0x43) = (u8)((u8)(rax));
    goto L_141F93F1D;
    *(u16*)(rbp - 0x42) = (u16)((u16)(rcx));
    rdx = (u64)(u32)(rbx + 1);
    rcx = (u64)(r12);
    *(u16*)(rbp - 0x50) = (u16)((u32)(rbx));
    rax = F_141F97F00_sub_141F93EE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x48));
    r15 = (u64)(rax);
    rax = (u64)(0xffff000000000000ULL);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (r15)));
    zf = ((u64)(((rcx) | (r15))) == 0); sf = ((u64)(((rcx) | (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x48) = (u16)(rcx);
    L_141F93F1D:;
    rbx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r15);
    rax = F_1404FEE30_sub_141F93EE0(rcx, rdx, r8, r9);
    *(u8*)(rbx + r15) = (u8)(0ULL);
    { u16 _a = (u16)(*(u16*)(rbp - 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141F93F50;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F93EE0(rcx, rdx, r8, r9);
    L_141F93F50:;
    xmm[0] = (u64)(0);
    r8 = (u64)(rbp - 0x50);
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x40) = (u16)((u32)(r14));
    *(u16*)(rbp - 0x32) = (u16)((u16)(rax));
    rdx = (u64)(rbp - 0x40);
    rax = (u64)(*(u16*)(rbp - 0x38));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(r12);
    return rax;
}

u64 sub_141F93F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_1428C21D0));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rax = F_141F95300_sub_141F93F80(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbp + 0x38));
    rax = (u64)((u64)(&g_rip_1428C21E0));
    return rax;
}

u64 sub_141F95700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1307673ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F95710;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F9571D;
    L_141F95710:;
    xmm[0] = (u64)(0);
    rax = (u64)(rdi);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141F9571D:;
    xmm[0] = (u64)(*(u16*)(rax));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(u32)(3ULL);
    xmm[1] = (u64)(0);
    *(u16*)(rax) = (u16)(xmm[1]);
    *(u16*)(rax + 0xe) = (u16)((u16)(rcx));
    rcx = (u64)((u64)(&g_rip_14277814C));
    return rax;
}

u64 sub_141F95736(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x7e2a11ULL)));
    zf = ((u32)((((u32)(rax)) | (0x7e2a11ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x7e2a11ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(r14));
    rax = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(4ULL);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x70);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = F_1402870F0_sub_141F95736(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp - 0x70));
    r8 = (u64)(0xffffffffffffULL);
    rcx = (u64)(*(u16*)(rbp - 0x68));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141F957E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + rcx*4 + 0x64) = (u8)(((*(u8*)(rax + rcx*4 + 0x64)) + (0x24ULL)));
    zf = ((u8)(((*(u8*)(rax + rcx*4 + 0x64)) + (0x24ULL))) == 0); sf = ((u8)(((*(u8*)(rax + rcx*4 + 0x64)) + (0x24ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1401FE710_sub_141F957E0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F95841;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_141F957E0(rcx, rdx, r8, r9);
    goto L_141F95841;
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x48) = (u16)(r12);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rsp + 0x40);
    rax = (u64)(0x800000000000000fULL);
    rbx = (u64)(r12);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u8*)(rsp + 0x58) = (u8)((u8)(rbx));
    rax = F_1401FE710_sub_141F957E0(rcx, rdx, r8, r9);
    L_141F95841:;
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u8*)(rbx + rax) = (u8)((u8)(r12));
    return rax;
}

u64 sub_141F96380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xe9ULL)));
    zf = ((u8)((((u8)(rax)) + (0xe9ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xe9ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rdx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1428C2070));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rax = F_1402870F0_sub_141F96380(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F963AF;
    rax = (u64)(u32)(*(u16*)(rax + 0x1e));
    rdi = (u64)(*(u16*)(rbp + 0x50));
    return F_141F963C2_sub_141F96380(rcx, rdx, r8, r9);
    L_141F963AF:;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)((u32)(r14));
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141F96400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0xb) = (u8)(((*(u8*)(rax + 0xb)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0xb)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0xb)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x75) = (u16)((((u16)(*(u16*)(rax - 0x75)) >> ((0xcbULL) & 15)) | ((u16)(*(u16*)(rax - 0x75)) << ((16 - ((0xcbULL) & 15)) & 15))));
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rax = F_1402870F0_sub_141F96400(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rdx = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) & (rdx)));
    zf = ((u64)(((r15) & (rdx))) == 0); sf = ((u64)(((r15) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r15)));
    zf = ((u64)(((rcx) + (r15))) == 0); sf = ((u64)(((rcx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F96431;
    r15 = (u64)(rax + 0x10);
    return F_141F9643E_sub_141F96400(rcx, rdx, r8, r9);
    L_141F96431:;
    xmm[0] = (u64)(0);
    r15 = (u64)(r13);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141F97C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x38));
    rax = (u64)(u32)(4ULL);
    rsi = (u64)(u32)((u32)(rdx));
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (rsi)));
    zf = ((u64)(rbx) == (u64)(rsi)); cf = ((u64)(rbx) < (u64)(rsi)); sf = ((u64)(((rbx) - (rsi))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    *(u16*)(rcx + 0x38) = (u16)(rbx);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rbx - 2) = (u16)((u16)(rax));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F97C6D;
    rdx = (u64)(rsi);
    rax = F_141F97F00_sub_141F97C10(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    r8 = (u64)(rsi);
    *(u16*)(rbx - 8) = (u16)(((*(u16*)(rbx - 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(rbx - 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(rbx - 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    *(u16*)(rbx - 8) = (u16)(((*(u16*)(rbx - 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rbx - 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rbx - 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1404FEE30_sub_141F97C10(rcx, rdx, r8, r9);
    goto L_141F97C7B;
    L_141F97C6D:;
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rbx - 8) = (u16)(((*(u16*)(rbx - 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(rbx - 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(rbx - 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    L_141F97C7B:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rbx - 0xc) = (u16)((u32)(rdi));
    *(u16*)(rbx - 0x10) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141F980A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rbp = (u64)(rcx);
    rax = (u64)(*(u16*)(r11 - 0x40));
    rcx = (u64)((u64)(&g_rip_1425F4988));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rbx = (u64)(0xffff000000000000ULL);
    r14 = (u64)(rdx);
    rsi = (u64)(*(u16*)(rbp + 0x30));
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(r9);
    *(u16*)(r11 - 0x40) = (u16)(rax);
    rdi = (u64)(u32)(0x10ULL);
    rax = (u64)(u32)((u32)(r8));
    r13 = (u64)(0xffffffffffffULL);
    rdx = (u64)(u32)(*(u16*)(rsi));
    r8 = (u64)(u32)((((u32)(r8)) >> (0x1aULL)));
    zf = ((u32)((((u32)(r8)) >> (0x1aULL))) == 0); sf = ((u32)((((u32)(r8)) >> (0x1aULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFFFULL) | (u16)((~((u16)(r8))));
    *(u16*)(r11 - 0x38) = (u16)(rax);
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) & (0x20ULL)));
    zf = ((u16)((((u16)(r8)) & (0x20ULL))) == 0); sf = ((u16)((((u16)(r8)) & (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(7ULL);
    rax = (u64)(u32)(0x1d6ULL);
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) | ((u16)(rax))));
    zf = ((u16)((((u16)(r8)) | ((u16)(rax)))) == 0); sf = ((u16)((((u16)(r8)) | ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141F983C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x878d4c00ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x878d4c00ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x878d4c00ULL)); sf = ((u32)((((u32)(rax)) - (0x878d4c00ULL))) >> (31)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x64cf84ULL) + (cf ? 1 : 0)));
    rcx = (u64)(rbp + 8);
    rax = F_14226DE60_sub_141F983C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 4));
    rcx = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_141F983DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141F97D30_sub_141F983DE(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    rdx = (u64)((u64)(&g_rip_1428C2070));
    rcx = (u64)(rbp + 8);
    rax = F_14226DE60_sub_141F983DE(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rsp + 0x50)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141F98418;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F983DE(rcx, rdx, r8, r9);
    L_141F98418:;
    r8 = (u64)(rdi + 0xa8);
    rdx = (u64)((u64)(&g_rip_1428C2080));
    rcx = (u64)(rbp + 8);
    rax = F_14226DE60_sub_141F983DE(rcx, rdx, r8, r9);
    r8 = (u64)(rdi + 0xd0);
    rdx = (u64)((u64)(&g_rip_1428C2090));
    return rax;
}

u64 sub_141F98472(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(0xffffffffffffULL);
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xaULL);
    return rax;
}

u64 sub_141F990DD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x53409d40ULL)));
    zf = ((u32)((((u32)(rax)) & (0x53409d40ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x53409d40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_141F9EF60_sub_141F990DD(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141F99250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x40) = (u16)((u32)(rax));
    r8 = (u64)(*(u16*)(rbx + 0x48));
    rdx = (u64)(*(u16*)(rbx + 0x40));
    rax = F_1401FFE10_sub_141F99250(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x68);
    rcx = (u64)(rdi + 0x70);
    rax = F_141F98D00_sub_141F99250(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x88));
    rcx = (u64)(rdi + 0x88);
    rdx = (u64)(*(u16*)(rbx + 0x80));
    rax = F_1401FFE10_sub_141F99250(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F992B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1425E4320));
    rbx = (u64)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 8) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141F99320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1425E4320));
    rbx = (u64)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 8) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rdx + 0x10));
    rdx = (u64)(*(u16*)(rdx + 8));
    rax = F_1401FFE10_sub_141F99320(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x38));
    rcx = (u64)(rdi + 0x38);
    rdx = (u64)(*(u16*)(rbx + 0x30));
    rax = F_1401FFE10_sub_141F99320(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rdi + 0x60) = (u8)((u8)(rax));
    rax = (u64)((u64)(&g_rip_1428C31E0));
    return rax;
}

u64 sub_141F99470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9947E;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F99481;
    L_141F9947E:;
    rax = (u64)(rbx);
    L_141F99481:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rbx) = (u16)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_141F99600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsi));
    r14 = (u64)(rax);
    rdx = (u64)(*(u16*)(rsi + 8));
    rbx = (u64)(rax);
    rcx = (u64)(rdx + rdx*4);
    rbp = (u64)(rdi + rcx*8);
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F9964B;
    L_141F99620:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F99637;
    rdx = (u64)(rdi);
    *(u16*)(rbx) = (u16)(1ULL);
    rcx = (u64)(rbx);
    rax = F_140215D70_sub_141F99600(rcx, rdx, r8, r9);
    L_141F99637:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x28ULL)));
    zf = ((u64)(((rdi) + (0x28ULL))) == 0); sf = ((u64)(((rdi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141F99620;
    rdx = (u64)(*(u16*)(rsi + 8));
    rdi = (u64)(*(u16*)(rsi));
    L_141F9964B:;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rax = (u64)(rdx + rdx*4);
    rdx = (u64)(rdi + rax*8);
    rcx = (u64)(rdi);
    rax = F_140228120_sub_141F99600(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141F9968E;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C4E5E8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F99600(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x10));
    L_141F9968E:;
    r8 = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(r8 + r8*4);
    r12 = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_141F99A74(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rsi));
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x148);
    rdx = (u64)(rdi + 0x148);
    *(u16*)(rcx) = (u16)(1ULL);
    rax = F_1402BE930_sub_141F99A74(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x170);
    return rax;
}

u64 sub_141F99AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141F99B04;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141F99B04;
    { u16 _a = (u16)(*(u16*)(rbp - 0x18)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141F99B04;
    rax = (u64)(r14);
    goto L_141F99B2F;
    L_141F99B04:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141F99AF0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141F99B2F;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rdx);
    L_141F99B2F:;
    r8 = (u64)(*(u16*)(rsi));
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141F9A805(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141F9A810;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F9A813;
    L_141F9A810:;
    rcx = (u64)(rdi);
    L_141F9A813:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9A840;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9A839;
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9A805(rcx, rdx, r8, r9);
    L_141F9A839:;
    *(u16*)(rdi) = (u16)(1ULL);
    L_141F9A840:;
    rdi = (u64)(rbx + 0x230);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9A855;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141F9A858_sub_141F9A805(rcx, rdx, r8, r9);
    L_141F9A855:;
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_141F9AE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx + 0x410);
    rbx = (u64)(rcx);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9AE32;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F9AE35;
    L_141F9AE32:;
    rcx = (u64)(rdi);
    L_141F9AE35:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9AE62;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9AE5B;
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9AE10(rcx, rdx, r8, r9);
    L_141F9AE5B:;
    *(u16*)(rdi) = (u16)(1ULL);
    L_141F9AE62:;
    rdi = (u64)(rbx + 0x3e8);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9AE77;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F9AE7A;
    L_141F9AE77:;
    rcx = (u64)(rdi);
    L_141F9AE7A:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9AEA7;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9AEA0;
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9AE10(rcx, rdx, r8, r9);
    L_141F9AEA0:;
    *(u16*)(rdi) = (u16)(1ULL);
    L_141F9AEA7:;
    rdi = (u64)(rbx + 0x3c0);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9AEBC;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F9AEBF;
    L_141F9AEBC:;
    rcx = (u64)(rdi);
    L_141F9AEBF:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9AEEC;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9AEE5;
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9AE10(rcx, rdx, r8, r9);
    L_141F9AEE5:;
    *(u16*)(rdi) = (u16)(1ULL);
    L_141F9AEEC:;
    rdi = (u64)(rbx + 0x398);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9AF01;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F9AF04;
    L_141F9AF01:;
    rcx = (u64)(rdi);
    L_141F9AF04:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9AF31;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9AF2A;
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9AE10(rcx, rdx, r8, r9);
    L_141F9AF2A:;
    *(u16*)(rdi) = (u16)(1ULL);
    L_141F9AF31:;
    rdi = (u64)(rbx + 0x370);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9AF46;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F9AF49;
    L_141F9AF46:;
    rcx = (u64)(rdi);
    L_141F9AF49:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9AF76;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9AF6F;
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9AE10(rcx, rdx, r8, r9);
    L_141F9AF6F:;
    *(u16*)(rdi) = (u16)(1ULL);
    L_141F9AF76:;
    rdi = (u64)(rbx + 0x348);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9AF8B;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F9AF8E;
    L_141F9AF8B:;
    rcx = (u64)(rdi);
    L_141F9AF8E:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9AFBB;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9AFB4;
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9AE10(rcx, rdx, r8, r9);
    L_141F9AFB4:;
    *(u16*)(rdi) = (u16)(1ULL);
    L_141F9AFBB:;
    rdi = (u64)(rbx + 0x320);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9AFD0;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F9AFD3;
    L_141F9AFD0:;
    rcx = (u64)(rdi);
    L_141F9AFD3:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9B000;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9AFF9;
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9AE10(rcx, rdx, r8, r9);
    L_141F9AFF9:;
    *(u16*)(rdi) = (u16)(1ULL);
    L_141F9B000:;
    rdi = (u64)(rbx + 0x2f8);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9B015;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F9B018;
    L_141F9B015:;
    rcx = (u64)(rdi);
    L_141F9B018:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9B045;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9B03E;
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9AE10(rcx, rdx, r8, r9);
    L_141F9B03E:;
    *(u16*)(rdi) = (u16)(1ULL);
    L_141F9B045:;
    rdi = (u64)(rbx + 0x2d0);
    return rax;
}

u64 sub_141F9BC80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(1ULL);
    rdx = (u64)(rsi + 0xf0);
    rcx = (u64)(rdi);
    rax = F_140215D70_sub_141F9BC80(rcx, rdx, r8, r9);
    rdi = (u64)(rbx + 0x118);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141F9BE34(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140215D70_sub_141F9BE34(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141F9C390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142BE8028));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141F9C390(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rsi);
    rax = (u64)((u64)(&g_rip_1428C2470));
    *(u16*)(rbx) = (u16)(rax);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9C3C4;
    rdx = (u64)(u32)(0xf20ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141F9C390(rcx, rdx, r8, r9);
    L_141F9C3C4:;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141F9C590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(r13 + rcx*4 + 0x41)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rcx = (u64)(rbx + 0x680);
    rax = F_141FB8530_sub_141F9C590(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_141FA4060_sub_141F9C590(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141F9C7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(rsp + 0x90);
    r8 = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    return F_141F9C8EC_sub_141F9C7E0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rsi = (u64)((u64)(&g_rip_1428C1868));
    rax = (u64)(*(u16*)(rdi));
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x58) = (u8)(0ULL);
    return rax;
}

u64 sub_141F9CDD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_141F9D760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x268ULL)));
    zf = ((u64)(rsp) == (u64)(0x268ULL)); cf = ((u64)(rsp) < (u64)(0x268ULL)); sf = ((u64)(((rsp) - (0x268ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(((rcx) + (0x228ULL)));
    zf = ((u64)(((rcx) + (0x228ULL))) == 0); sf = ((u64)(((rcx) + (0x228ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u8*)(rcx));
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) & (1ULL)));
    zf = ((u8)((((u8)(r9)) & (1ULL))) == 0); sf = ((u8)((((u8)(r9)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_141F9D785;
    rax = (u64)(*(u16*)(rcx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F9D788;
    L_141F9D785:;
    rax = (u64)(rcx);
    L_141F9D788:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9D7A7;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9D799;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141F9D799:;
    rax = (u64)(*(u16*)(rcx));
    rsp = (u64)(((rsp) + (0x268ULL)));
    zf = ((u64)(((rsp) + (0x268ULL))) == 0); sf = ((u64)(((rsp) + (0x268ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_141F9D7A7:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_1428C27F0));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C26D0));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1428C2788));
    *(u16*)(rsp + 0x48) = (u16)(1ULL);
    r8 = (u64)(u32)(0x211ULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_141F9D760(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_141F9D760(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_141F9D760(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x268ULL)));
    zf = ((u64)(((rsp) + (0x268ULL))) == 0); sf = ((u64)(((rsp) + (0x268ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    { u16 _r = (u16)(*(u16*)(&g_rip_D901A45F)) & (u16)(0x5c89480dULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_141F9DBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(((rcx) + (0x680ULL)));
    zf = ((u64)(((rcx) + (0x680ULL))) == 0); sf = ((u64)(((rcx) + (0x680ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141FA9810_sub_141F9DBF0(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)(rcx + 0x10);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx + 0x680);
    return rax;
}

u64 sub_141F9DCC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(*(u16*)(rdx));
    rsi = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(*(u16*)(rsp + 0x98));
    rcx = (u64)(rsi + 0x458);
    rdx = (u64)(u32)(*(u8*)(rcx));
    rdi = (u64)(*(u16*)(rax));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (1ULL)));
    zf = ((u8)((((u8)(rdx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_141F9DCF4;
    rax = (u64)(*(u16*)(rcx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141F9DCF7;
    L_141F9DCF4:;
    rax = (u64)(rcx);
    L_141F9DCF7:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9DD48;
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    *(u16*)(rsp + 0x98) = (u16)((u32)(r10));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141F9DD14;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141F9DD14:;
    r10 = (u64)(*(u16*)(rcx));
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(rsp + 0x98);
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141F9DD48:;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x78) = (u16)(rbx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0ULL);
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rax + 0xb0));
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_1401FE710_sub_141F9DCC0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    r9 = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_141F9DE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_1428C3270));
    *(u16*)(rsp + 0x28) = (u16)(rdx);
    rdi = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(((rcx) + (0xed8ULL)));
    zf = ((u64)(((rcx) + (0xed8ULL))) == 0); sf = ((u64)(((rcx) + (0xed8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = F_1404E0910_sub_141F9DE10(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xee0);
    rdx = (u64)(rsp + 0x30);
    rax = F_141F99520_sub_141F9DE10(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xed8);
    rax = F_1404E0940_sub_141F9DE10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141F9DF83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141F99520_sub_141F9DF83(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xed8);
    return rax;
}

u64 sub_141F9E609(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 8) = (u16)(((*(u16*)(rdx + 8)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(rdx);
    return rax;
}

u64 sub_141F9F4F7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x28) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1428C35D0));
    *(u16*)(rdx) = (u16)(1ULL);
    *(u16*)(rbp - 0x30) = (u16)(rcx);
    r14 = (u64)(rdx + 0x28);
    rbx = (u64)(rdx + 0xa0);
    *(u16*)(r14) = (u16)(1ULL);
    rdi = (u64)(rdx + 0xf0);
    return rax;
}

u64 sub_141FA1C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbp - 0x40);
    *(u16*)(rbp - 0x58) = (u16)(rax);
    rcx = (u64)(rbp + 0x30);
    *(u16*)(rsp + 0x590) = (u16)(rdi);
    rax = (u64)(rbp - 0x18);
    *(u16*)(rsp + 0x560) = (u16)(r12);
    return rax;
}

u64 sub_141FA1D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x8d480000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x8d480000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8d480000ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x75) = (u8)((((u8)(*(u8*)(r8 - 0x75)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(r8 - 0x75)) << ((8 - ((1ULL) & 7)) & 7))));
    rbx = (u64)(u32)(0x5f8ULL);
    rsi = (u64)(r14);
    rsi = (u64)(((rsi) - (*(u16*)(rbp - 0x30))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rbp - 0x30))); cf = ((u64)(rsi) < (u64)(*(u16*)(rbp - 0x30))); sf = ((u64)(((rsi) - (*(u16*)(rbp - 0x30)))) >> (63)) & 1; of = 0;
    rdx = (u64)(rdi);
    rax = F_1401FE710_sub_141FA1D00(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA1D42;
    r8 = (u64)(rdi);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbp - 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141FA1D3A;
    rdx = (u64)(rcx + rsi);
    rax = F_1404FEE30_sub_141FA1D00(rcx, rdx, r8, r9);
    goto L_141FA1D42;
    L_141FA1D3A:;
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_141FA1D00(rcx, rdx, r8, r9);
    L_141FA1D42:;
    rax = (u64)(*(u16*)(rbp - 0x30));
    rcx = (u64)(rbp - 8);
    *(u8*)(rax + rdi) = (u8)((u8)(r15));
    r14 = (u64)(*(u16*)(rbx + 0x618));
    *(u16*)(rbp - 0x28) = (u16)(rdi);
    rsi = (u64)(r14);
    rdi = (u64)(*(u16*)(rbx + 0x620));
    rsi = (u64)(((rsi) - (*(u16*)(rbp - 8))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rbp - 8))); cf = ((u64)(rsi) < (u64)(*(u16*)(rbp - 8))); sf = ((u64)(((rsi) - (*(u16*)(rbp - 8)))) >> (63)) & 1; of = 0;
    rdx = (u64)(rdi);
    rax = F_1401FE710_sub_141FA1D00(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA1D94;
    r8 = (u64)(rdi);
    rcx = (u64)(*(u16*)(rbp - 8));
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141FA1D8C;
    rdx = (u64)(rcx + rsi);
    rax = F_1404FEE30_sub_141FA1D00(rcx, rdx, r8, r9);
    goto L_141FA1D94;
    L_141FA1D8C:;
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_141FA1D00(rcx, rdx, r8, r9);
    L_141FA1D94:;
    rax = (u64)(*(u16*)(rbp - 8));
    rcx = (u64)(rsp + 0x48);
    *(u8*)(rax + rdi) = (u8)((u8)(r15));
    rax = (u64)(u32)(*(u8*)(rbx + 0x640));
    r14 = (u64)(*(u16*)(rbx + 0x68));
    *(u8*)(rbp + 0x20) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x641));
    *(u8*)(rbp + 0x21) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x642));
    *(u8*)(rbp + 0x22) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x643));
    *(u8*)(rbp + 0x23) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rbx + 0x648));
    *(u16*)(rbp) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rbx + 0x70));
    *(u16*)(rbp + 0x28) = (u16)(rax);
    rdx = (u64)(rdi);
    rax = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x50) = (u16)(r15);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    *(u16*)(rsp + 0x58) = (u16)(r12);
    *(u8*)(rsp + 0x60) = (u8)((u8)(r15));
    rax = F_1401FE710_sub_141FA1D00(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA1E16;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    r8 = (u64)(rdi);
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_141FA1D00(rcx, rdx, r8, r9);
    L_141FA1E16:;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)(rsp + 0x48);
    rcx = (u64)(rbx + 0x68);
    *(u8*)(rax + rdi) = (u8)((u8)(r15));
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    rax = F_141FC0E40_sub_141FA1D00(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(rbp - 0x58);
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(r14);
    rsi = (u64)(((rsi) - (*(u16*)(rbp - 0x58))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rbp - 0x58))); cf = ((u64)(rsi) < (u64)(*(u16*)(rbp - 0x58))); sf = ((u64)(((rsi) - (*(u16*)(rbp - 0x58)))) >> (63)) & 1; of = 0;
    rdx = (u64)(rdi);
    rax = F_1401FE710_sub_141FA1D00(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA1E74;
    r8 = (u64)(rdi);
    rcx = (u64)(*(u16*)(rbp - 0x58));
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbp - 0x50)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141FA1E6C;
    rdx = (u64)(rcx + rsi);
    rax = F_1404FEE30_sub_141FA1D00(rcx, rdx, r8, r9);
    goto L_141FA1E74;
    L_141FA1E6C:;
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_141FA1D00(rcx, rdx, r8, r9);
    L_141FA1E74:;
    rax = (u64)(*(u16*)(rbp - 0x58));
    rdx = (u64)(rbp - 0x60);
    rcx = (u64)(rbp + 0x488);
    return rax;
}

u64 sub_141FA2570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    rbx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rax = F_140211060_sub_141FA2570(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xea8);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_14226F640_sub_141FA2570(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x2c8);
    rdx = (u64)(u32)(*(u8*)(rcx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (1ULL)));
    zf = ((u8)((((u8)(rdx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_141FA25B8;
    rax = (u64)(*(u16*)(rcx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141FA25BB_sub_141FA2570(rcx, rdx, r8, r9);
    L_141FA25B8:;
    rax = (u64)(rcx);
    return rax;
}

u64 sub_141FA2CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rax = F_1402AFD60_sub_141FA2CE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r15));
    rsi = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA2D26;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FA2D16;
    L_141FA2D00:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rbx)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FA2D00;
    r8 = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_1402AFD60_sub_141FA2CE0(rcx, rdx, r8, r9);
    goto L_141FA2D68;
    L_141FA2D16:;
    rbx = (u64)(r12);
    rcx = (u64)(rsi);
    r8 = (u64)(rbx);
    rax = F_1402AFD60_sub_141FA2CE0(rcx, rdx, r8, r9);
    goto L_141FA2D68;
    L_141FA2D26:;
    rax = (u64)(*(u16*)(rax));
    rdx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(rdx + rsi + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FA2D61;
    rcx = (u64)(*(u16*)(rdx + rsi + 8));
    r8 = (u64)(u32)(6ULL);
    rdx = (u64)((u64)(&g_rip_1425F0FE4));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FA2D68;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rsi + 0x10) = (u16)(((*(u16*)(rcx + rsi + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rsi + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rsi + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141FA2D68;
    L_141FA2D61:;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + rsi + 0x10) = (u16)((u32)(rax));
    L_141FA2D68:;
    r14 = (u64)(0x800000000000000fULL);
    rcx = (u64)(*(u16*)(rbp - 0x70));
    rcx = (u64)(((rcx) - (*(u16*)(rbp - 0x78))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rbp - 0x78))); cf = ((u64)(rcx) < (u64)(*(u16*)(rbp - 0x78))); sf = ((u64)(((rcx) - (*(u16*)(rbp - 0x78)))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rbp - 0x58));
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141FA2D92;
    rax = (u64)(*(u16*)(rbp - 0x60));
    rbx = (u64)(rcx);
    *(u8*)(rax + rcx) = (u8)((u8)(r12));
    *(u16*)(rbp - 0x58) = (u16)(rcx);
    L_141FA2D92:;
    rsi = (u64)(*(u16*)(rbp - 0x60));
    rax = (u64)(rsp + 0x38);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x28) = (u16)(r12);
    *(u16*)(rsp + 0x30) = (u16)(r14);
    *(u8*)(rsp + 0x38) = (u8)((u8)(r12));
    rax = F_1401FE710_sub_141FA2CE0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA2DD1;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_141FA2CE0(rcx, rdx, r8, r9);
    L_141FA2DD1:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(rbx + rax) = (u8)((u8)(r12));
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    { u32 _a = (u32)((u32)(r13)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141FA3350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    return rax;
}

u64 sub_141FA3540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_1425E4320));
    *(u16*)(rbx) = (u16)(rax);
    rcx = (u64)(rbx + 0x10);
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rbx + 8) = (u16)(rax);
    r8 = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)(*(u16*)(rsp + 0x60));
    rax = F_1401FFE10_sub_141FA3540(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1428C3060));
    *(u16*)(rbx) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141FA358F;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FA3540(rcx, rdx, r8, r9);
    L_141FA358F:;
    rcx = (u64)(rdi + 0xed8);
    rax = F_1404E0910_sub_141FA3540(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xee0);
    rdx = (u64)(rsp + 0x30);
    rax = F_141F99520_sub_141FA3540(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xed8);
    rax = F_1404E0940_sub_141FA3540(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA35CA;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141FA35F2;
    goto L_141FA35CF;
    L_141FA35CA:;
    rcx = (u64)(rsp + 0x30);
    L_141FA35CF:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA35F2;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FA3540(rcx, rdx, r8, r9);
    L_141FA35F2:;
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    return rax;
}

u64 sub_141FA3681(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rdx + 0x5d);
    rax = F_14020ACA0_sub_141FA3681(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = (u64)(rsp + 0x30);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FA36A2;
    rcx = (u64)(rbx);
    rcx = (u64)(((rcx) | (1ULL)));
    zf = ((u64)(((rcx) | (1ULL))) == 0); sf = ((u64)(((rcx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    L_141FA36A2:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA36FB;
    rax = (u64)((u64)(&g_rip_1425E4320));
    *(u16*)(rbx) = (u16)(rax);
    rcx = (u64)(rbx + 0x10);
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rbx + 8) = (u16)(rax);
    r8 = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)(*(u16*)(rsp + 0x60));
    rax = F_1401FFE10_sub_141FA3681(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0x90));
    rcx = (u64)(rbx + 0x38);
    rdx = (u64)(*(u16*)(rsp + 0x88));
    rax = F_1401FFE10_sub_141FA3681(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0xb0));
    *(u8*)(rbx + 0x60) = (u8)((u8)(rax));
    rax = (u64)((u64)(&g_rip_1428C31E0));
    *(u16*)(rbx) = (u16)(rax);
    L_141FA36FB:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x98)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141FA3721;
    rcx = (u64)(*(u16*)(rsp + 0x88));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FA3681(rcx, rdx, r8, r9);
    L_141FA3721:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141FA3741;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FA3681(rcx, rdx, r8, r9);
    L_141FA3741:;
    rcx = (u64)(rsi + 0xed8);
    return rax;
}

u64 sub_141FA3880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FA3894;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) | (1ULL)));
    zf = ((u64)(((rcx) | (1ULL))) == 0); sf = ((u64)(((rcx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    L_141FA3894:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA38A6;
    rdx = (u64)(rsp + 0x58);
    rcx = (u64)(rax);
    rax = F_141F99200_sub_141FA3880(rcx, rdx, r8, r9);
    L_141FA38A6:;
    rcx = (u64)(rsp + 0x58);
    rax = F_141F9A2F0_sub_141FA3880(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0xed8);
    rax = F_1404E0910_sub_141FA3880(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0xee0);
    rdx = (u64)(rsp + 0x30);
    rax = F_141F99520_sub_141FA3880(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FA4060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x268ULL)));
    zf = ((u64)(rsp) == (u64)(0x268ULL)); cf = ((u64)(rsp) < (u64)(0x268ULL)); sf = ((u64)(((rsp) - (0x268ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141FA49C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x91df43ULL)));
    zf = ((u32)((((u32)(rax)) + (0x91df43ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x91df43ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r10);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C26D0));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1428C2788));
    *(u16*)(rsp + 0x40) = (u16)(r10);
    r8 = (u64)(u32)(0x277ULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    rax = F_1403DF430_sub_141FA49C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_141FA49C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_141FA49C0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x260ULL)));
    zf = ((u64)(((rsp) + (0x260ULL))) == 0); sf = ((u64)(((rsp) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(*(u16*)(rcx + 0x5a0));
    *(u16*)(rsp + 0x270) = (u16)(rbx);
    rbx = (u64)(r10);
    *(u16*)(rsp + 0x278) = (u16)(rsi);
    *(u16*)(rsp + 0x280) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rcx + 0x5a8));
    { u64 _a = (u64)(rdi), _b = (u64)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141FA4A9B;
    rsi = (u64)((u64)(&g_rip_1427BBD38));
    r8 = (u64)(u32)(7ULL);
    r9 = (u64)(((r9) - (rsi)));
    zf = ((u64)(r9) == (u64)(rsi)); cf = ((u64)(r9) < (u64)(rsi)); sf = ((u64)(((r9) - (rsi))) >> (63)) & 1; of = 0;
    L_141FA4A70:;
    rax = (u64)(r10);
    L_141FA4A73:;
    { u64 _a = (u64)(rax), _b = (u64)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141FA4AC9;
    rcx = (u64)(rax + rsi);
    rdx = (u64)(rcx + r8);
    rcx = (u64)(u32)(*(u8*)(rcx));
    { u8 _a = (u8)(*(u8*)(rdx + r9 - 7)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FA4A90;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    goto L_141FA4A73;
    L_141FA4A90:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u64 _a = (u64)(r8), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141FA4A70;
    L_141FA4A9B:;
    rcx = (u64)(r11);
    rax = F_141F9FE60_sub_141FA49C0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsi = (u64)(*(u16*)(rsp + 0x278));
    rbx = (u64)(*(u16*)(rsp + 0x270));
    rdi = (u64)(*(u16*)(rsp + 0x280));
    rsp = (u64)(((rsp) + (0x260ULL)));
    zf = ((u64)(((rsp) + (0x260ULL))) == 0); sf = ((u64)(((rsp) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141FA4AC9:;
    { u64 _a = (u64)(rbx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FA4A9B;
    rax = (u64)((u64)(&g_rip_1428C2930));
    *(u16*)(rsp + 0x20) = (u16)(r10);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C26D0));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    return rax;
}

u64 sub_141FA4B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_1428C2788));
    *(u16*)(rsp + 0x40) = (u16)(r10);
    r8 = (u64)(u32)(0x27eULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    rax = F_1403DF430_sub_141FA4B00(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_141FA4B00(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_141FA4B00(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141FA4AA8_sub_141FA4B00(rcx, rdx, r8, r9);
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_1428C28B0));
    *(u16*)(rsp + 0x20) = (u16)(r10);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C26D0));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(r10);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1428C2788));
    return rax;
}

u64 sub_141FA4D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x10422148) = (u8)(((*(u8*)(rax + 0x10422148)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x10422148)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x10422148)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x10) = (u16)(((*(u16*)(rdx + 0x10)) | (rcx)));
    zf = ((u16)(((*(u16*)(rdx + 0x10)) | (rcx))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x10)) | (rcx))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(*(u16*)(rdx + 8));
    rbp = (u64)(0x7fffffffffffffffULL);
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rcx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(*(u16*)(r12 + 0x10));
    *(u16*)(rsp + 0x58) = (u16)(rbx);
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    *(u16*)(rsp + 0x68) = (u16)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    r14 = (u64)(r12);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    if ((!cf && !zf)) { r14 = (u64)(r13); }
    r15 = (u64)(r13);
    if ((!cf && !zf)) { r15 = (u64)(r12); }
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141FA4E36;
    r8 = (u64)(((r8) & (rbp)));
    zf = ((u64)(((r8) & (rbp))) == 0); sf = ((u64)(((r8) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141FA4E36;
    rsi = (u64)(*(u16*)(r14));
    rcx = (u64)(*(u16*)(r14 + 8));
    rbp = (u64)(*(u16*)(r15));
    rdx = (u64)(rbp);
    rax = (u64)(rcx + rcx*4);
    rbx = (u64)(rsi + rax*8);
    { u64 _a = (u64)(rsi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FA4DC2;
    L_141FA4DA0:;
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_1406C9C00_sub_141FA4D10(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) + (0x28ULL)));
    zf = ((u64)(((rsi) + (0x28ULL))) == 0); sf = ((u64)(((rsi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (0x28ULL)));
    zf = ((u64)(((rbp) + (0x28ULL))) == 0); sf = ((u64)(((rbp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FA4DA0;
    rcx = (u64)(*(u16*)(r14 + 8));
    rsi = (u64)(*(u16*)(r14));
    rdx = (u64)(*(u16*)(r15));
    L_141FA4DC2:;
    rax = (u64)(rcx + rcx*4);
    rcx = (u64)(*(u16*)(r15 + 8));
    r8 = (u64)(rax*8);
    rbx = (u64)(r8 + rsi);
    rax = (u64)(rcx + rcx*4);
    r14 = (u64)(rdx + rax*8);
    { u64 _a = (u64)(rbp), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FA4E1B;
    rdi = (u64)(rbx);
    rdi = (u64)(((rdi) - (r8)));
    zf = ((u64)(rdi) == (u64)(r8)); cf = ((u64)(rdi) < (u64)(r8)); sf = ((u64)(((rdi) - (r8))) >> (63)) & 1; of = 0;
    rdi = (u64)(((rdi) - (rsi)));
    zf = ((u64)(rdi) == (u64)(rsi)); cf = ((u64)(rdi) < (u64)(rsi)); sf = ((u64)(((rdi) - (rsi))) >> (63)) & 1; of = 0;
    rdi = (u64)(((rdi) + (rbp)));
    zf = ((u64)(((rdi) + (rbp))) == 0); sf = ((u64)(((rdi) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    L_141FA4DF0:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FA4E07;
    rdx = (u64)(rdi);
    *(u16*)(rbx) = (u16)(1ULL);
    rcx = (u64)(rbx);
    rax = F_140215D70_sub_141FA4D10(rcx, rdx, r8, r9);
    L_141FA4E07:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x28ULL)));
    zf = ((u64)(((rdi) + (0x28ULL))) == 0); sf = ((u64)(((rdi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FA4DF0;
    rcx = (u64)(*(u16*)(r15 + 8));
    rdx = (u64)(*(u16*)(r15));
    L_141FA4E1B:;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x50));
    rax = (u64)(rcx + rcx*4);
    rdx = (u64)(rdx + rax*8);
    rcx = (u64)(rbp);
    rax = F_140228120_sub_141FA4D10(rcx, rdx, r8, r9);
    return F_141FA4F88_sub_141FA4D10(rcx, rdx, r8, r9);
    L_141FA4E36:;
    { u16 _a = (u16)(*(u16*)(r15 + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141FA50A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rcx));
    rax = (u64)(0xc30c30c30c30c30dULL);
    return rax;
}

u64 sub_141FA5340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0x405ULL);
    r9 = (u64)((u64)(&g_rip_1425EE4F0));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    if (!zf) { r9 = (u64)(rdx); }
    rax = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(0xffff000000000000ULL);
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) | (rax)));
    zf = ((u64)(((r9) | (rax))) == 0); sf = ((u64)(((r9) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x38) = (u16)(r9);
    L_141FA5390:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FA5390;
    rbx = (u64)(*(u16*)(rcx + 0x28));
    r10 = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(*(u16*)(r8));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(0x116ULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    return rax;
}

u64 sub_141FA5490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141FA5704(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbx - 0x128);
    rcx = (u64)(rsi - 0x170);
    rax = F_141FA5C10_sub_141FA5704(rcx, rdx, r8, r9);
    rcx = (u64)(rsi - 0x48);
    rdx = (u64)(rbx);
    rax = F_14027CD60_sub_141FA5704(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(rsi - 0x10);
    *(u16*)(rsi - 0x20) = (u16)(rax);
    rdx = (u64)(rbx + 0x38);
    rax = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rsi - 0x18) = (u16)(rax);
    *(u16*)(rcx) = (u16)(r14);
    return rax;
}

u64 sub_141FA59E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsi));
    r15 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsi + 8));
    rdi = (u64)(rax);
    rbp = (u64)(rcx + rcx*2);
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rbx)));
    zf = ((u64)(((rbp) + (rbx))) == 0); sf = ((u64)(((rbp) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_141FA5AA2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsi + 8);
    *(u16*)(rbx) = (u16)(rcx);
    rcx = (u64)(rbx + 8);
    *(u16*)(rcx) = (u16)(1ULL);
    return rax;
}

u64 sub_141FA5B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 - 0x76158a40) = (u16)((*(u16*)(r13 - 0x76158a40)) + 1); zf = ((u16)(*(u16*)(r13 - 0x76158a40)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142BE8028));
    rdx = (u64)(u32)(0xbULL);
    return rax;
}

u64 sub_141FA5C22(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rcx);
    rax = F_14027CD60_sub_141FA5C22(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x28);
    rcx = (u64)(rdi + 0x28);
    return rax;
}

u64 sub_141FA5C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) - ((u8)(r13))));
    zf = ((u8)((u8)(r8)) == (u8)((u8)(r13))); cf = ((u8)((u8)(r8)) < (u8)((u8)(r13))); sf = ((u8)((((u8)(r8)) - ((u8)(r13)))) >> (7)) & 1; of = 0;
    *(u16*)(rcx + 0x2d) = (u16)(((*(u16*)(rcx + 0x2d)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rcx + 0x2d)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rcx + 0x2d)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rcx + 0x2d)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    *(u8*)(rax - 0x73) = (u8)((*(u8*)(rax - 0x73)) - 1); zf = ((u8)(*(u8*)(rax - 0x73)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rcx = (u64)(rdi + 0x50);
    rax = F_14027CD60_sub_141FA5C30(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x78);
    rcx = (u64)(rdi + 0x78);
    return rax;
}

u64 sub_141FA5C49(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rdi + 0x78);
    rax = F_14027CD60_sub_141FA5C49(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0xa0);
    rcx = (u64)(rdi + 0xa0);
    rax = F_14027CD60_sub_141FA5C49(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xc8);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx + 0xc8);
    *(u16*)(rcx) = (u16)(rsi);
    *(u16*)(rcx + 8) = (u16)(rsi);
    *(u16*)(rcx + 0x10) = (u16)(rsi);
    rax = F_140F897B0_sub_141FA5C49(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xe0);
    rdx = (u64)(rbx + 0xe0);
    *(u16*)(rcx) = (u16)(rsi);
    *(u16*)(rcx + 8) = (u16)(rsi);
    *(u16*)(rcx + 0x10) = (u16)(rsi);
    rax = F_140F897B0_sub_141FA5C49(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xf8);
    rdx = (u64)(rbx + 0xf8);
    *(u16*)(rcx) = (u16)(rsi);
    *(u16*)(rcx + 8) = (u16)(rsi);
    *(u16*)(rcx + 0x10) = (u16)(rsi);
    rax = F_140F897B0_sub_141FA5C49(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x110);
    rdx = (u64)(rbx + 0x110);
    *(u16*)(rcx) = (u16)(rsi);
    *(u16*)(rcx + 8) = (u16)(rsi);
    *(u16*)(rcx + 0x10) = (u16)(rsi);
    rax = F_140F897B0_sub_141FA5C49(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_141FA5D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx + 0x18);
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(0x800000000000000fULL);
    *(u16*)(rcx + 8) = (u16)(r8);
    return rax;
}

u64 sub_141FA5E8C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rcx = (u64)(rsi + 0x50);
    rax = F_140371570_sub_141FA5E8C(rcx, rdx, r8, r9);
    rdx = (u64)(r14 + 0x78);
    rcx = (u64)(rsi + 0x78);
    return rax;
}

u64 sub_141FA7EB5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0xd8d4816) = (u8)((*(u8*)(rbx + 0xd8d4816)) - 1); zf = ((u8)(*(u8*)(rbx + 0xd8d4816)) == 0);
    rax = (u64)(u32)((((u32)(rax)) | (0xb80073f9ULL)));
    zf = ((u32)((((u32)(rax)) | (0xb80073f9ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xb80073f9ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FA7EBF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x405ULL);
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x69) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141FA8900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x61) = (u16)((u32)(rcx));
    goto L_141FA8913;
    rcx = (u64)(*(u16*)(rbp - 0x61));
    rsi = (u64)(0xffffffffffffULL);
    L_141FA8913:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x59));
    rcx = (u64)(((rcx) & (rsi)));
    zf = ((u64)(((rcx) & (rsi))) == 0); sf = ((u64)(((rcx) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x4b) = (u16)((u16)(r8));
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbp - 0x69));
    xmm[0] = (u64)(*(u16*)(rbp - 0x49));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    rdx = (u64)(u32)(*(u16*)(rbp - 0x69));
    rcx = (u64)((u64)(&g_rip_1428C21E0));
    return rax;
}

u64 sub_141FAAACB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(r12 + 8));
    r12 = (u64)(u32)(*(u16*)(rax));
    rdx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_141FAB680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x1f0);
    rsp = (u64)(((rsp) - (0x2f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x2f0ULL)); cf = ((u64)(rsp) < (u64)(0x2f0ULL)); sf = ((u64)(((rsp) - (0x2f0ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rdx));
    r14 = (u64)(rcx);
    rdi = (u64)(rdx);
    rbx = (u64)(((rbx) << (5ULL)));
    zf = ((u64)(((rbx) << (5ULL))) == 0); sf = ((u64)(((rbx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_1428C39B8));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    r15 = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x30) = (u16)(0xaULL);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(r15));
    r12 = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x38));
    r13 = (u64)(0xffffffffffffULL);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 8));
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402870F0_sub_141FAB680(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FABA32;
    xmm[0] = (u64)(0);
    rsi = (u64)((u64)(&g_rip_1428C3788));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(r15));
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(rdi);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(8ULL);
    rax = (u64)(((rax) | (rsi)));
    zf = ((u64)(((rax) | (rsi))) == 0); sf = ((u64)(((rax) | (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = F_1402870F0_sub_141FAB680(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FABA32;
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_1425FE43C));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(r15));
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(4ULL);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = F_1402870F0_sub_141FAB680(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FABA32;
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_14279BC5C));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(r15));
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(4ULL);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = F_1402870F0_sub_141FAB680(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FABA32;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(r15));
    rcx = (u64)(rdi);
    rax = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(8ULL);
    rax = (u64)(((rax) | (rsi)));
    zf = ((u64)(((rax) | (rsi))) == 0); sf = ((u64)(((rax) | (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = F_1402870F0_sub_141FAB680(rcx, rdx, r8, r9);
    rsi = (u64)((u64)(&g_rip_14329CD78));
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAB820;
    rdx = (u64)(rax + 0x10);
    goto L_141FAB82D;
    L_141FAB820:;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsi);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141FAB82D:;
    rcx = (u64)(rsp + 0x40);
    rax = F_141FB5AF0_sub_141FAB680(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_14279BC5C));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(r15));
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(r14 + 0xf8);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(4ULL);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = F_1402870F0_sub_141FAB680(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r13)));
    zf = ((u64)(((rcx) & (r13))) == 0); sf = ((u64)(((rcx) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAB893;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FAB8A0;
    L_141FAB893:;
    xmm[0] = (u64)(0);
    rax = (u64)(rsi);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141FAB8A0:;
    rcx = (u64)(u32)(0x1000ULL);
    { u16 _r = (u16)(*(u16*)(rax + 0xe)) & (u16)((u16)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FAB8B2;
    rax = (u64)(*(u16*)(rax + 8));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    L_141FAB8B2:;
    r8 = (u64)(rbp + 0x238);
    rdx = (u64)(rax);
    rcx = (u64)(rbp - 0x70);
    rax = F_1403827E0_sub_141FAB680(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(r15));
    r14 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)((u64)(&g_rip_1425FE43C));
    rcx = (u64)(((rcx) & (r12)));
    zf = ((u64)(((rcx) & (r12))) == 0); sf = ((u64)(((rcx) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(4ULL);
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rcx = (u64)(rdi);
    rax = F_1402870F0_sub_141FAB680(rcx, rdx, r8, r9);
    r12 = (u64)(u32)(*(u16*)(rdi));
    r15 = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(u32)((u32)(r12));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15);
    rcx = (u64)(((rcx) & (r13)));
    zf = ((u64)(((rcx) & (r13))) == 0); sf = ((u64)(((rcx) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAB924;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FAB938;
    L_141FAB924:;
    xmm[0] = (u64)(0);
    rax = (u64)(rsi);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    r12 = (u64)(u32)(*(u16*)(rdi));
    r15 = (u64)(*(u16*)(rdi + 8));
    L_141FAB938:;
    r13 = (u64)(u32)(*(u16*)(rax));
    rdx = (u64)(rsp + 0x30);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(0xaULL);
    rcx = (u64)((u64)(&g_rip_1428C39B8));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = F_1402870F0_sub_141FAB680(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(r12));
    rdx = (u64)(0xffffffffffffULL);
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) & (rdx)));
    zf = ((u64)(((r15) & (rdx))) == 0); sf = ((u64)(((r15) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r15)));
    zf = ((u64)(((rcx) + (r15))) == 0); sf = ((u64)(((rcx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAB9A5;
    rsi = (u64)(rax + 0x10);
    goto L_141FAB9AF;
    L_141FAB9A5:;
    xmm[0] = (u64)(0);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141FAB9AF:;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rbp + 0x240) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x238) = (u16)((u32)(r13));
    if (zf) goto L_141FAB9CA;
    rbx = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141FAB9CA:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r8 = (u64)(rbp + 0x238);
    rcx = (u64)(rbx);
    rdx = (u64)(rbp + 0x240);
    r9 = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r14 + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141FABA0B;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FAB680(rcx, rdx, r8, r9);
    L_141FABA0B:;
    rax = (u64)((u64)(&g_rip_1428C1868));
    rcx = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_141FC07F0_sub_141FAB680(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(rsp + 0x50);
    rax = F_141F91B30_sub_141FAB680(rcx, rdx, r8, r9);
    return F_141FABA91_sub_141FAB680(rcx, rdx, r8, r9);
    L_141FABA32:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x30) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_1428C3C48));
    *(u16*)(rbp - 0x48) = (u16)(rcx);
    *(u16*)(rbp - 0x40) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C37A0));
    rax = (u64)(rbp - 0x10);
    *(u16*)(rbp - 0x28) = (u16)(rcx);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rcx = (u64)(rbp - 0x48);
    rax = (u64)((u64)(&g_rip_1428C2788));
    *(u16*)(rbp - 0x20) = (u16)(4ULL);
    r8 = (u64)(u32)(0x487ULL);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rax = F_1403DF430_sub_141FAB680(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141FAD11B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141FAD120:;
    rcx = (u64)(rbx);
    rax = F_1418F3480_sub_141FAD11B(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx - 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141FAD146;
    rcx = (u64)(*(u16*)(rbx - 0x28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FAD11B(rcx, rdx, r8, r9);
    L_141FAD146:;
    rbx = (u64)(((rbx) + (0x50ULL)));
    zf = ((u64)(((rbx) + (0x50ULL))) == 0); sf = ((u64)(((rbx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 0x38);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FAD120;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FAD1DD;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C37838));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FAD11B(rcx, rdx, r8, r9);
    goto L_141FAD1DD;
    rax = (u64)((u64)(&g_rip_1428C3DF8));
    *(u16*)(rbp - 0x50) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x60) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1428C37A0));
    rax = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x40) = (u16)(4ULL);
    *(u16*)(rbp - 0x58) = (u16)(rax);
    rcx = (u64)(rbp - 0x68);
    rax = (u64)((u64)(&g_rip_1428C2788));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x4eaULL);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    *(u16*)(rbp - 0x68) = (u16)(rbx);
    *(u16*)(rbp - 0x48) = (u16)(rbx);
    rax = F_1403DF430_sub_141FAD11B(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x68);
    rax = F_1403DF700_sub_141FAD11B(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x68);
    rax = F_1403DDBD0_sub_141FAD11B(rcx, rdx, r8, r9);
    L_141FAD1DD:;
    r11 = (u64)(rsp + 0x2d0);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    return rax;
}

u64 sub_141FAD710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141FAD759;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(rdi);
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_141FAD710(rcx, rdx, r8, r9);
    goto L_141FAD759;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rsp + 0x70);
    rdi = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x60) = (u16)(r15);
    r13 = (u64)(0x800000000000000fULL);
    *(u8*)(rsp + 0x70) = (u8)((u8)(rdi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rcx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x68) = (u16)(r13);
    rax = F_1401FE710_sub_141FAD710(rcx, rdx, r8, r9);
    L_141FAD759:;
    rax = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(0);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(3ULL);
    *(u8*)(rax + rdi) = (u8)(0ULL);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rbp + 0x1f8));
    rcx = (u64)((u64)(&g_rip_1428354B4));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FAD710(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi));
    r8 = (u64)(0xffffffffffffULL);
    rcx = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FAD7DB;
    rsi = (u64)(rax + 0x10);
    goto L_141FAD7E5;
    L_141FAD7DB:;
    xmm[0] = (u64)(0);
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141FAD7E5:;
    rax = (u64)(u32)(0x1000ULL);
    { u16 _r = (u16)(*(u16*)(rsi + 0xe)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FAD7F7;
    rsi = (u64)(*(u16*)(rsi + 8));
    rsi = (u64)(((rsi) & (r8)));
    zf = ((u64)(((rsi) & (r8))) == 0); sf = ((u64)(((rsi) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    L_141FAD7F7:;
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FAD846;
    L_141FAD800:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FAD800;
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x38) = (u16)(r15);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x40) = (u16)(r13);
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    rax = F_1401FE710_sub_141FAD710(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FAD86E;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_141FAD710(rcx, rdx, r8, r9);
    goto L_141FAD86E;
    L_141FAD846:;
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x38) = (u16)(r15);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x40) = (u16)(r13);
    rbx = (u64)(r15);
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    rax = F_1401FE710_sub_141FAD710(rcx, rdx, r8, r9);
    L_141FAD86E:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rax + rbx) = (u8)(0ULL);
    { u8 _r = (u8)(*(u8*)(r12)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    if (zf) goto L_141FAD88B;
    r12 = (u64)(*(u16*)(r12));
    r12 = (u64)(((r12) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((r12) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((r12) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141FAD88B:;
    rax = (u64)(*(u16*)(r12));
    r8 = (u64)(rsp + 0x58);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rbx = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_141FB0517(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x30) = (u16)(4ULL);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    return rax;
}

u64 sub_141FB1220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x190);
    rsp = (u64)(((rsp) - (0x290ULL)));
    zf = ((u64)(rsp) == (u64)(0x290ULL)); cf = ((u64)(rsp) < (u64)(0x290ULL)); sf = ((u64)(((rsp) - (0x290ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(*(u16*)(rdx));
    r13 = (u64)((u64)(&g_rip_1428C3A48));
    rbx = (u64)(rdx);
    rdi = (u64)(((rdi) << (5ULL)));
    zf = ((u64)(((rdi) << (5ULL))) == 0); sf = ((u64)(((rdi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    r15 = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(7ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r15));
    r12 = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(0xffffffffffffULL);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = (u64)(((rax) | (r13)));
    zf = ((u64)(((rax) | (r13))) == 0); sf = ((u64)(((rax) | (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 8));
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1402870F0_sub_141FB1220(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141FB1322;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(0x200ULL);
    rcx = (u64)((u64)(&g_rip_1428C4158));
    *(u16*)(rsp + 0x58) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_1428C37A0));
    rcx = (u64)(rbp - 0x70);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    *(u16*)(rsp + 0x68) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_1428C2788));
    rcx = (u64)(rsp + 0x58);
    *(u16*)(rbp - 0x80) = (u16)(4ULL);
    r8 = (u64)(u32)(0x5b7ULL);
    *(u16*)(rbp - 0x78) = (u16)(rax);
    rax = F_1403DF430_sub_141FB1220(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    rax = F_1403DF700_sub_141FB1220(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    rax = F_1403DDBD0_sub_141FB1220(rcx, rdx, r8, r9);
    return F_141FB14EB_sub_141FB1220(rcx, rdx, r8, r9);
    L_141FB1322:;
    rsi = (u64)(((rsi) + (0x4e0ULL)));
    zf = ((u64)(((rsi) + (0x4e0ULL))) == 0); sf = ((u64)(((rsi) + (0x4e0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FB1337;
    rax = (u64)(*(u16*)(rsi));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141FB133A;
    L_141FB1337:;
    rax = (u64)(rsi);
    L_141FB133A:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FB13A9;
    rcx = (u64)((u64)(&g_rip_1428C4188));
    *(u16*)(rsp + 0x58) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_1428C37A0));
    rcx = (u64)(rbp - 0x70);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    *(u16*)(rsp + 0x68) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_1428C2788));
    rcx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x70) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0x5beULL);
    *(u16*)(rbp - 0x80) = (u16)(2ULL);
    *(u16*)(rbp - 0x78) = (u16)(rax);
    rax = F_1403DF430_sub_141FB1220(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    rax = F_1403DF700_sub_141FB1220(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    rax = F_1403DDBD0_sub_141FB1220(rcx, rdx, r8, r9);
    return F_141FB14EB_sub_141FB1220(rcx, rdx, r8, r9);
    L_141FB13A9:;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r15));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(7ULL);
    rax = (u64)(((rax) | (r13)));
    zf = ((u64)(((rax) | (r13))) == 0); sf = ((u64)(((rax) | (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FB1220(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FB13E7;
    rdi = (u64)(rax + 0x10);
    goto L_141FB13F8;
    L_141FB13E7:;
    xmm[0] = (u64)(0);
    rdi = (u64)((u64)(&g_rip_14329CD78));
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141FB13F8:;
    rax = (u64)(u32)(0x1000ULL);
    { u16 _r = (u16)(*(u16*)(rdi + 0xe)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FB140A;
    rdi = (u64)(*(u16*)(rdi + 8));
    rdi = (u64)(((rdi) & (r14)));
    zf = ((u64)(((rdi) & (r14))) == 0); sf = ((u64)(((rdi) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    L_141FB140A:;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141FB1468;
    rbx = (u64)(0xffffffffffffffffULL);
    L_141FB1416:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141FB1416;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(rsp + 0x48);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_1401FE710_sub_141FB1220(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FB149A;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_141FB1220(rcx, rdx, r8, r9);
    goto L_141FB149A;
    L_141FB1468:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(rsp + 0x48);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rbx));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_1401FE710_sub_141FB1220(rcx, rdx, r8, r9);
    L_141FB149A:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141FB52D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x244c8948ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)((u64)(&g_rip_1428C2788));
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    r8 = (u64)(u32)(0x52aULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = F_1403DF430_sub_141FB52D7(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DF700_sub_141FB52D7(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DDBD0_sub_141FB52D7(rcx, rdx, r8, r9);
    goto L_141FB539B;
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(r14));
    rcx = (u64)(rdi);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rbx = (u64)(((rbx) + (0x300ULL)));
    zf = ((u64)(((rbx) + (0x300ULL))) == 0); sf = ((u64)(((rbx) + (0x300ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rax = (u64)(((rax) | (r12)));
    zf = ((u64)(((rax) | (r12))) == 0); sf = ((u64)(((rax) | (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1402870F0_sub_141FB52D7(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141FB5361;
    rcx = (u64)(rax + 0x10);
    goto L_141FB5372;
    L_141FB5361:;
    xmm[0] = (u64)(0);
    rcx = (u64)((u64)(&g_rip_14329CD78));
    *(u16*)(&g_rip_14329CD78) = (u16)(xmm[0]);
    L_141FB5372:;
    rax = F_140C897A0_sub_141FB52D7(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rbp + 0x1a8) = (u16)(xmm[0]);
    if (zf) goto L_141FB538B;
    rbx = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141FB538B:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rbp + 0x1a8);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_141FB539B:;
    r11 = (u64)(rsp + 0x270);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x40));
    return rax;
}

u64 sub_141FB727D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp + 0x228);
    rax = F_140212C90_sub_141FB727D(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x78);
    return rax;
}

u64 sub_141FB7DB3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> (0x15ULL)));
    zf = ((u32)((((u32)(rbx)) >> (0x15ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (0x15ULL))) >> (31)) & 1; cf = 0; of = 0;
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

u64 sub_141FB88ED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (4ULL)));
    zf = ((u32)((((u32)(rcx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FB88ED(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)(0xffff000000000000ULL);
    return rax;
}

u64 sub_141FB9FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rsp)) & (u32)((u32)(rsp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(0xb6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    rcx = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rsp + 0x30) = (u16)(r12);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FBA03A;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FBA002;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FBA03A;
    L_141FBA002:;
    rdx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(rbp + 0x7d0));
    rdx = (u64)(((rdx) & (r13)));
    zf = ((u64)(((rdx) & (r13))) == 0); sf = ((u64)(((rdx) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FB9FD0(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rdi + 4) = (u16)((u32)(rbx));
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(rdi + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    L_141FBA03A:;
    rdx = (u64)(*(u16*)(rdi + 8));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(((rdx) & (r13)));
    zf = ((u64)(((rdx) & (r13))) == 0); sf = ((u64)(((rdx) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x7b0);
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rdx = (u64)(r14);
    rax = F_14226E050_sub_141FB9FD0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x7e8);
    rax = F_1404E0940_sub_141FB9FD0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx + 0x7e8);
    rbx = (u64)(rcx);
    rcx = (u64)(r14);
    r15 = (u64)(r9);
    r12 = (u64)(r8);
    rbp = (u64)(rdx);
    rax = F_1404E0910_sub_141FB9FD0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x7d8));
    rcx = (u64)((u64)(&g_rip_14277814C));
    xmm[0] = (u64)(0);
    rsi = (u64)(rbx + 0x7b0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    r13 = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    r8 = (u64)(0xffffffffffffULL);
    return rax;
}

u64 sub_141FBA220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    r15 = (u64)(r8);
    rcx = (u64)(((rcx) + (0x7e8ULL)));
    zf = ((u64)(((rcx) + (0x7e8ULL))) == 0); sf = ((u64)(((rcx) + (0x7e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(rdx);
    rax = F_1404E0910_sub_141FBA220(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(r14 + 0x7d8));
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    return rax;
}

u64 sub_141FBA580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x1f);
    rsp = (u64)(((rsp) - (0xb8ULL)));
    zf = ((u64)(rsp) == (u64)(0xb8ULL)); cf = ((u64)(rsp) < (u64)(0xb8ULL)); sf = ((u64)(((rsp) - (0xb8ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(rcx);
    rsi = (u64)(r9);
    rcx = (u64)(((rcx) + (0x7e8ULL)));
    zf = ((u64)(((rcx) + (0x7e8ULL))) == 0); sf = ((u64)(((rcx) + (0x7e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(rdx);
    rax = F_1404E0910_sub_141FBA580(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(r13 + 0x7d8));
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x59) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x59) = (u16)(4ULL);
    *(u16*)(rbp - 0x4b) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rbp - 0x51));
    r12 = (u64)(u32)(0x10ULL);
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14277814C));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(0xffffffffffffULL);
    *(u16*)(rbp - 0x51) = (u16)(rax);
    rax = (u64)(u32)(0x1f6ULL);
    *(u16*)(rbp - 0x49) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x3b) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    *(u16*)(rbp - 0x49) = (u16)(0xcULL);
    return rax;
}

u64 sub_141FBADC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx + 0x7e8);
    return rax;
}

u64 sub_141FBAF80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14226E050_sub_141FBAF80(rcx, rdx, r8, r9);
    rcx = (u64)(r15);
    rax = F_1404E0940_sub_141FBAF80(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FBAF9D;
    rcx = (u64)(*(u16*)(rbx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141FBAFA0;
    goto L_141FBAFC8;
    L_141FBAF9D:;
    rcx = (u64)(rbx);
    L_141FBAFA0:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FBAFC1;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FBAF80(rcx, rdx, r8, r9);
    L_141FBAFC1:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_141FBAFC8:;
    r11 = (u64)(rsp + 0x70);
    rax = (u64)(rbp);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rbp = (u64)(*(u16*)(r11 + 0x38));
    rsi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    { u32 _r = (u32)((u32)(rbp)) & (u32)(0xd3c5f6bdULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    rcx = (u64)(((rcx) + (0x7e8ULL)));
    zf = ((u64)(((rcx) + (0x7e8ULL))) == 0); sf = ((u64)(((rcx) + (0x7e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(r9);
    xmm[6] = (u64)(xmm[2]);
    r12 = (u64)(rdx);
    rax = F_1404E0910_sub_141FBAF80(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(r14 + 0x7d8));
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x30) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    return rax;
}

u64 sub_141FBB550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx + 0x7e8);
    rbx = (u64)(rcx);
    rcx = (u64)(rbp);
    rsi = (u64)(rdx);
    rax = F_1404E0910_sub_141FBB550(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x7d8));
    rcx = (u64)((u64)(&g_rip_14277814C));
    xmm[0] = (u64)(0);
    r14 = (u64)(rbx + 0x7b0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    r12 = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    r15 = (u64)(0xffffffffffffULL);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(0x1f6ULL);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rsp + 0x30) = (u16)(0x11ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FBB63C;
    r10 = (u64)(*(u16*)(rbx + 0x7d0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FBB607;
    rbx = (u64)(u32)(rax + 0x10);
    goto L_141FBB612;
    L_141FBB607:;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FBB63C;
    L_141FBB612:;
    rdx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(((rdx) & (r15)));
    zf = ((u64)(((rdx) & (r15))) == 0); sf = ((u64)(((rdx) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r10);
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FBB550(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) & (r12)));
    zf = ((u16)(((*(u16*)(rdi + 8)) & (r12))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) & (r12))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rdi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 4) = (u16)((u32)(rbx));
    rcx = (u64)(u32)(*(u16*)(rdi));
    L_141FBB63C:;
    rdx = (u64)(*(u16*)(rdi + 8));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(((rdx) & (r15)));
    zf = ((u64)(((rdx) & (r15))) == 0); sf = ((u64)(((rdx) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rdi));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rdx = (u64)(rsi);
    rax = F_14226E050_sub_141FBB550(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rax = F_1404E0940_sub_141FBB550(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(0x8948b3dacdd16c96) = (u16)((u32)(rax));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    r15 = (u64)(r8);
    rcx = (u64)(((rcx) + (0x7e8ULL)));
    zf = ((u64)(((rcx) + (0x7e8ULL))) == 0); sf = ((u64)(((rcx) + (0x7e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0910_sub_141FBB550(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbx + 0x7d8));
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x20) = (u16)(4ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rdi = (u64)(u32)(0x10ULL);
    rdx = (u64)(u32)(*(u16*)(rsi));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14277814C));
    r12 = (u64)(0xffffffffffffULL);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rax = (u64)(u32)(0x1f6ULL);
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    return rax;
}

u64 sub_141FBB950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + rcx*4 + 0x76) = (u16)((*(u16*)(rcx + rcx*4 + 0x76)) + 1); zf = ((u16)(*(u16*)(rcx + rcx*4 + 0x76)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) & ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rsi + 8)) & ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) & ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi));
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(0xeULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rsi) = (u16)((*(u16*)(rsi)) + 1); zf = ((u16)(*(u16*)(rsi)) == 0);
    rax = (u64)(u32)(0x405ULL);
    rsi = (u64)(*(u16*)(rbx + 0x7d8));
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1428C38C0));
    rdx = (u64)(u32)(*(u16*)(rsi));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rax = (u64)(u32)((u32)(r12));
    { u8 _a = (u8)(*(u8*)(r15 + 0x2a)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) + (9ULL)));
    zf = ((u16)((((u16)(rax)) + (9ULL))) == 0); sf = ((u16)((((u16)(rax)) + (9ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FBBA49;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FBB9F7;
    r14 = (u64)(u32)((u32)(rdi));
    goto L_141FBBA06;
    L_141FBB9F7:;
    r14 = (u64)(u32)(rax + 1);
    r14 = (u64)(u32)((((u32)(r14)) >> (1ULL)));
    zf = ((u32)((((u32)(r14)) >> (1ULL))) == 0); sf = ((u32)((((u32)(r14)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((((u32)(r14)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r14)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r14)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FBBA49;
    L_141FBBA06:;
    rdx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(*(u16*)(rbx + 0x7d0));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(r14));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FBB950(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rsi + 4) = (u16)((u32)(r14));
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(rsi + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi));
    L_141FBBA49:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(0x19ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rsi) = (u16)((*(u16*)(rsi)) + 1); zf = ((u16)(*(u16*)(rsi)) == 0);
    rax = (u64)(u32)(0x405ULL);
    rsi = (u64)(*(u16*)(rbx + 0x7d8));
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    xmm[0] = (u64)(0);
    return rax;
}

u64 sub_141FBCC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + rdi*8) = (u16)(((*(u16*)(rsi + rdi*8)) ^ ((u32)(rsp))));
    zf = ((u16)(((*(u16*)(rsi + rdi*8)) ^ ((u32)(rsp)))) == 0); sf = ((u16)(((*(u16*)(rsi + rdi*8)) ^ ((u32)(rsp)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdi + 0x50));
    rdx = (u64)(rsp + 0x50);
    xmm[0] = (u64)(*(u16*)(rdi + 0x48));
    rcx = (u64)(rsp + 0x40);
    r8 = (u64)(*(u16*)(r15 + 0x7d0));
    *(u8*)(rbp + 0x27) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x51));
    *(u8*)(rbp + 0x28) = (u8)((u8)(rax));
    *(u16*)(rbp + 0x1f) = (u16)(xmm[0]);
    rax = F_141FA8DC0_sub_141FBCC40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x34));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FBCCEB;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FBCC86;
    rbx = (u64)(u32)((u32)(r14));
    goto L_141FBCC91;
    L_141FBCC86:;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FBCCE1;
    L_141FBCC91:;
    rdx = (u64)(*(u16*)(rsp + 0x38));
    r8 = (u64)(rax);
    rcx = (u64)(*(u16*)(r15 + 0x7d0));
    rdx = (u64)(((rdx) & (r13)));
    zf = ((u64)(((rdx) & (r13))) == 0); sf = ((u64)(((rdx) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (4ULL)));
    zf = ((u64)(((r9) << (4ULL))) == 0); sf = ((u64)(((r9) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FBCC40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(0xffff000000000000ULL);
    rcx = (u64)(((rcx) & (rdx)));
    zf = ((u64)(((rcx) & (rdx))) == 0); sf = ((u64)(((rcx) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x34) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rbx = (u64)(0x8000000000000000ULL);
    goto L_141FBCCF0;
    L_141FBCCE1:;
    rbx = (u64)(0x8000000000000000ULL);
    L_141FBCCEB:;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    L_141FBCCF0:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) & (r13)));
    zf = ((u64)(((rcx) & (r13))) == 0); sf = ((u64)(((rcx) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    *(u16*)(rcx + rax*8) = (u16)(xmm[0]);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x4e) = (u16)((u16)(rax));
    { u16 _r = (u16)(*(u16*)(rbp + 7)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FBCD2B;
    rcx = (u64)(*(u16*)(rbp - 9));
    r8 = (u64)(u32)(rax - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    rax = F_14020AD90_sub_141FBCC40(rcx, rdx, r8, r9);
    L_141FBCD2B:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x21)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FBCD48;
    rcx = (u64)(*(u16*)(rbp - 0x31));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FBCC40(rcx, rdx, r8, r9);
    L_141FBCD48:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x49)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FBCD65;
    rcx = (u64)(*(u16*)(rbp - 0x59));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FBCC40(rcx, rdx, r8, r9);
    L_141FBCD65:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x71)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FBCD83;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141FBCC40(rcx, rdx, r8, r9);
    L_141FBCD83:;
    rsi = (u64)(((rsi) + (0xb0ULL)));
    zf = ((u64)(((rsi) + (0xb0ULL))) == 0); sf = ((u64)(((rsi) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141FBD390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    rbx = (u64)(r9);
    rcx = (u64)(((rcx) + (0x7e8ULL)));
    zf = ((u64)(((rcx) + (0x7e8ULL))) == 0); sf = ((u64)(((rcx) + (0x7e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(rdx);
    rax = F_1404E0910_sub_141FBD390(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(r14 + 0x7d8));
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x20) = (u16)(4ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rdi = (u64)(u32)(0x10ULL);
    rdx = (u64)(u32)(*(u16*)(rsi));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14277814C));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(0xffffffffffffULL);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rax = (u64)(u32)(0x1f6ULL);
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    *(u16*)(rbp - 0x10) = (u16)(0x20ULL);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FBD47F;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FBD438;
    rbx = (u64)(u32)((u32)(rdi));
    goto L_141FBD443;
    L_141FBD438:;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FBD47B;
    L_141FBD443:;
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rax);
    rdx = (u64)(((rdx) & (rcx)));
    zf = ((u64)(((rdx) & (rcx))) == 0); sf = ((u64)(((rdx) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(*(u16*)(r14 + 0x7d0));
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FBD390(rcx, rdx, r8, r9);
    rdx = (u64)(0xffff000000000000ULL);
    *(u16*)(rsi + 4) = (u16)((u32)(rbx));
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) & (rdx)));
    zf = ((u16)(((*(u16*)(rsi + 8)) & (rdx))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) & (rdx))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi));
    L_141FBD47B:;
    rbx = (u64)(*(u16*)(rbp + 0x58));
    L_141FBD47F:;
    rcx = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(0xffffffffffffULL);
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    r8 = (u64)(*(u16*)(rbp + 0x50));
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)((u64)(&g_rip_1428C3A48));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rsi) = (u16)((*(u16*)(rsi)) + 1); zf = ((u16)(*(u16*)(rsi)) == 0);
    rcx = (u64)(r14 + 0x7b0);
    rax = F_14226DE60_sub_141FBD390(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(r14 + 0x7d0));
    rdx = (u64)(rbp - 0x10);
    r8 = (u64)(u32)(*(u8*)(rbx + 0x60));
    rcx = (u64)(rbp - 0x30);
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 8) = (u16)(0xcULL);
    rax = (u64)(u32)(3ULL);
    r9 = (u64)(rsi);
    *(u16*)(rbp - 0x30) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x22) = (u16)((u16)(rax));
    rax = (u64)((u64)(&g_rip_1428C3768));
    *(u16*)(rbp - 0x10) = (u16)(rax);
    rax = F_141FA5490_sub_141FBD390(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbx + 0x61));
    rax = (u64)((u64)(&g_rip_1428C3778));
    r9 = (u64)(rsi);
    *(u16*)(rbp - 0x10) = (u16)(rax);
    rdx = (u64)(rbp - 0x10);
    *(u16*)(rbp - 8) = (u16)(0xfULL);
    rcx = (u64)(rbp - 0x30);
    rax = F_141FA5490_sub_141FBD390(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 8));
    rax = (u64)((u64)(&g_rip_1425F1810));
    r9 = (u64)(rsi);
    *(u16*)(rbp - 0x10) = (u16)(rax);
    rdx = (u64)(rbp - 0x10);
    *(u16*)(rbp - 8) = (u16)(5ULL);
    rcx = (u64)(rbp - 0x30);
    rax = F_141FA50D0_sub_141FBD390(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x10);
    r8 = (u64)(rsi);
    rcx = (u64)(rbp - 0x10);
    rax = F_141FA82F0_sub_141FBD390(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp - 0x30));
    r13 = (u64)(rax);
    rax = (u64)(u32)(0x405ULL);
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    rax = (u64)(0xffff000000000000ULL);
    rcx = (u64)(*(u16*)(rbp - 0x18));
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(8ULL);
    rax = (u64)((u64)(&g_rip_1428C3788));
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x18) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rbp - 0x2c));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FBD5FE;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FBD5AC;
    rbx = (u64)(u32)((u32)(rdi));
    goto L_141FBD5B7;
    L_141FBD5AC:;
    rbx = (u64)(u32)(rcx + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FBD5FE;
    L_141FBD5B7:;
    rdx = (u64)(*(u16*)(rbp - 0x28));
    r8 = (u64)(rcx);
    rax = (u64)(0xffffffffffffULL);
    r9 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_141F97FC0_sub_141FBD390(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)(0xffff000000000000ULL);
    rcx = (u64)(((rcx) & (rdx)));
    zf = ((u64)(((rcx) & (rdx))) == 0); sf = ((u64)(((rcx) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x2c) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(*(u16*)(rbp - 0x30));
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x28) = (u16)(rcx);
    goto L_141FBD602;
    L_141FBD5FE:;
    rcx = (u64)(*(u16*)(rbp - 0x28));
    L_141FBD602:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rsi = (u64)(0xffffffffffffULL);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rsi)));
    zf = ((u64)(((rcx) & (rsi))) == 0); sf = ((u64)(((rcx) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbp - 0x30));
    xmm[0] = (u64)(*(u16*)(r13));
    return rax;
}

u64 sub_141FBDCA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    r13 = (u64)(u32)((u8)(r9));
    rcx = (u64)(((rcx) + (0x7e8ULL)));
    zf = ((u64)(((rcx) + (0x7e8ULL))) == 0); sf = ((u64)(((rcx) + (0x7e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(rdx);
    rax = F_1404E0910_sub_141FBDCA0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbp + 0x7d8));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rbx = (u64)(u32)(0x10ULL);
    rdx = (u64)(u32)(*(u16*)(rsi));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14277814C));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(0xffffffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(0x1f6ULL);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    *(u16*)(rsp + 0x30) = (u16)(0xaULL);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FBDD94;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FBDD51;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_141FBDD5C;
    L_141FBDD51:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FBDD94;
    L_141FBDD5C:;
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rax);
    rdx = (u64)(((rdx) & (rcx)));
    zf = ((u64)(((rdx) & (rcx))) == 0); sf = ((u64)(((rdx) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(*(u16*)(rbp + 0x7d0));
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FBDCA0(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rsi + 4) = (u16)((u32)(rdi));
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(rsi + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi));
    L_141FBDD94:;
    rcx = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(0xffffffffffffULL);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(*(u16*)(rsp + 0x80));
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)((u64)(&g_rip_1425EC000));
    return rax;
}

u64 sub_141FBDF10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    return rax;
}

u64 sub_141FBE3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    r13 = (u64)(r9);
    rcx = (u64)(((rcx) + (0x7e8ULL)));
    zf = ((u64)(((rcx) + (0x7e8ULL))) == 0); sf = ((u64)(((rcx) + (0x7e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(rdx);
    rax = F_1404E0910_sub_141FBE3B0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbp + 0x7d8));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rdi = (u64)(u32)(0x10ULL);
    rdx = (u64)(u32)(*(u16*)(rsi));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14277814C));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(0xffffffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(u32)(0x1f6ULL);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    *(u16*)(rsp + 0x30) = (u16)(4ULL);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FBE4A3;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FBE460;
    rbx = (u64)(u32)((u32)(rdi));
    goto L_141FBE46B;
    L_141FBE460:;
    rbx = (u64)(u32)(rax + 1);
    rbx = (u64)(u32)((((u32)(rbx)) >> (1ULL)));
    zf = ((u32)((((u32)(rbx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FBE4A3;
    L_141FBE46B:;
    rdx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rax);
    rdx = (u64)(((rdx) & (rcx)));
    zf = ((u64)(((rdx) & (rcx))) == 0); sf = ((u64)(((rdx) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(*(u16*)(rbp + 0x7d0));
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FBE3B0(rcx, rdx, r8, r9);
    rcx = (u64)(0xffff000000000000ULL);
    *(u16*)(rsi + 4) = (u16)((u32)(rbx));
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) & (rcx)));
    zf = ((u16)(((*(u16*)(rsi + 8)) & (rcx))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) & (rcx))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi));
    L_141FBE4A3:;
    rcx = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(0xffffffffffffULL);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(*(u16*)(rsp + 0x80));
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)((u64)(&g_rip_1426A1208));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rsi) = (u16)((*(u16*)(rsi)) + 1); zf = ((u16)(*(u16*)(rsi)) == 0);
    rcx = (u64)(rbp + 0x7b0);
    rax = F_14226DE60_sub_141FBE3B0(rcx, rdx, r8, r9);
    r8 = (u64)(r13);
    rdx = (u64)((u64)(&g_rip_1425F4944));
    rcx = (u64)(rbp + 0x7b0);
    rax = F_14226DE60_sub_141FBE3B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0x7d8));
    rcx = (u64)((u64)(&g_rip_1428C39A8));
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x2e) = (u16)((u16)(rax));
    rsi = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xcULL);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(rsp + 0x90)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rax = (u64)(u32)(0xb6ULL);
    rcx = (u64)(u32)(0x1f6ULL);
    if (!sf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(rcx)); }
    rcx = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rsp + 0x3e) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FBE5BF;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141FBE587;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FBE5BF;
    L_141FBE587:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(0xffffffffffffULL);
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(((rdx) & (rcx)));
    zf = ((u64)(((rdx) & (rcx))) == 0); sf = ((u64)(((rdx) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbp + 0x7d0));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FBE3B0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) & (rsi)));
    zf = ((u16)(((*(u16*)(rbx + 8)) & (rsi))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) & (rsi))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rbx + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 4) = (u16)((u32)(rdi));
    rcx = (u64)(u32)(*(u16*)(rbx));
    L_141FBE5BF:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(0xffffffffffffULL);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x7b0);
    *(u16*)(rax + rdx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rdx = (u64)(r14);
    rax = F_14226E050_sub_141FBE3B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x7e8);
    rax = F_1404E0940_sub_141FBE3B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141FBF000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    r13 = (u64)(r8);
    rcx = (u64)(((rcx) + (0x7e8ULL)));
    zf = ((u64)(((rcx) + (0x7e8ULL))) == 0); sf = ((u64)(((rcx) + (0x7e8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(rdx);
    rax = F_1404E0910_sub_141FBF000(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(r14 + 0x7d8));
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(0x405ULL);
    *(u16*)(rbp - 0x20) = (u16)(4ULL);
    *(u16*)(rbp - 0x12) = (u16)((u16)(rax));
    rcx = (u64)(0xffff000000000000ULL);
    rax = (u64)(*(u16*)(rbp - 0x18));
    rbx = (u64)(u32)(0x10ULL);
    rdx = (u64)(u32)(*(u16*)(rsi));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    rcx = (u64)((u64)(&g_rip_14277814C));
    *(u16*)(rbp - 0x10) = (u16)(0x24ULL);
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rax = (u64)(u32)(0x1f6ULL);
    *(u16*)(rbp - 2) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 4));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141FBF0FA;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141FBF0AB;
    rdi = (u64)(u32)((u32)(rbx));
    goto L_141FBF0B6;
    L_141FBF0AB:;
    rdi = (u64)(u32)(rax + 1);
    rdi = (u64)(u32)((((u32)(rdi)) >> (1ULL)));
    zf = ((u32)((((u32)(rdi)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141FBF0FA;
    L_141FBF0B6:;
    rdx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(*(u16*)(r14 + 0x7d0));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141F97FC0_sub_141FBF000(rcx, rdx, r8, r9);
    r9 = (u64)(0xffff000000000000ULL);
    *(u16*)(rsi + 4) = (u16)((u32)(rdi));
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) & (r9)));
    zf = ((u16)(((*(u16*)(rsi + 8)) & (r9))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) & (r9))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0xffffffffffffULL);
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) | (rax)));
    zf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) | (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi));
    goto L_141FBF104;
    L_141FBF0FA:;
    r9 = (u64)(0xffff000000000000ULL);
    L_141FBF104:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(u32)((u32)(rdx));
    xmm[1] = (u64)(0);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x20) = (u16)(1ULL);
    *(u16*)(rax + rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsi));
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rsi) = (u16)((*(u16*)(rsi)) + 1); zf = ((u16)(*(u16*)(rsi)) == 0);
    rcx = (u64)((u64)(&g_rip_14261573C));
    rsi = (u64)(*(u16*)(r14 + 0x7d8));
    rax = (u64)(u32)(0x405ULL);
    return rax;
}

} // namespace wow
