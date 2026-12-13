#include "wow/types.h"

namespace wow {

extern void (*pf_sub_140342990)();
void sub_140342990() { pf_sub_140342990(); }
extern void (*pf_sub_1403429A0)();
void sub_1403429A0() { pf_sub_1403429A0(); }
extern void (*pf_sub_1403429B0)();
void sub_1403429B0() { pf_sub_1403429B0(); }
extern void (*pf_sub_1403429C0)();
void sub_1403429C0() { pf_sub_1403429C0(); }
extern void T_sub_1403512E0();
void sub_1403512E0() { T_sub_1403512E0(); }
extern void (*pf_sub_140356E60)();
void sub_140356E60() { pf_sub_140356E60(); }
extern void (*pf_sub_140356E70)();
void sub_140356E70() { pf_sub_140356E70(); }
extern void (*pf_sub_140356E80)();
void sub_140356E80() { pf_sub_140356E80(); }
extern void (*pf_sub_140356E90)();
void sub_140356E90() { pf_sub_140356E90(); }
extern void (*pf_sub_140356EB0)();
void sub_140356EB0() { pf_sub_140356EB0(); }
extern void T_sub_14036A4A0(void*);
void sub_14036A4A0(u8* p) { T_sub_14036A4A0(p + (8)); }
extern void T_sub_14037C0A0(void*);
void sub_14037C0A0(u8* p) { T_sub_14037C0A0(p + (520)); }

extern void (*pf_sub_1411CE770)();
void sub_1411CE770() { pf_sub_1411CE770(); }

extern void T_sub_1403634A0();
void sub_1403634A0() { T_sub_1403634A0(); }
extern void T_sub_140371250(void*);
void sub_140371250(u8* p) { T_sub_140371250(p + (16)); }

extern void T_sub_14034B850(void*, void*, u32);
void sub_14034B850(u8* p) { T_sub_14034B850(p, *reinterpret_cast<void**>(p + 8), *reinterpret_cast<u32*>(p)); }

extern void A_sub_140356750(void*); extern void B_sub_140356750(void*);
void sub_140356750(u8* a) { if (*(*reinterpret_cast<u8**>(a + 0x20) + 0x18)) A_sub_140356750(a); else B_sub_140356750(a); }

extern void A_sub_1403563E0(void*); extern void B_sub_1403563E0(void*);
void sub_1403563E0(u8* a) { if (*(*reinterpret_cast<u8**>(a + 0x20) + 0x18)) A_sub_1403563E0(a); else B_sub_1403563E0(a); }
extern void A_sub_1403565B0(void*); extern void B_sub_1403565B0(void*);
void sub_1403565B0(u8* a) { if (*(*reinterpret_cast<u8**>(a + 0x20) + 0x18)) A_sub_1403565B0(a); else B_sub_1403565B0(a); }
extern void A_sub_140356690(void*); extern void B_sub_140356690(void*);
void sub_140356690(u8* a) { if (*(*reinterpret_cast<u8**>(a + 0x20) + 0x18)) A_sub_140356690(a); else B_sub_140356690(a); }
extern void A_sub_1403566B0(void*); extern void B_sub_1403566B0(void*);
void sub_1403566B0(u8* a) { if (*(*reinterpret_cast<u8**>(a + 0x20) + 0x18)) A_sub_1403566B0(a); else B_sub_1403566B0(a); }

extern void A_sub_140370930(void*); extern u8 B_sub_140370930(void*); extern void C_sub_140370930(void*);
u8 sub_140370930(u8* p) { A_sub_140370930(p + 0x80); u8 r = B_sub_140370930(p); C_sub_140370930(p + 0x80); return r; }

extern void A_sub_1403708F0(void*); extern u8 B_sub_1403708F0(void*); extern void C_sub_1403708F0(void*);
u8 sub_1403708F0(u8* p) { A_sub_1403708F0(p + 0x80); u8 r = B_sub_1403708F0(p); C_sub_1403708F0(p + 0x80); return r; }

void sub_140372560(u8* p) { void** vt = *reinterpret_cast<void***>(p + 0x10); reinterpret_cast<void (*)(void*, u32)>(vt[10])(p + 0x10, 0); }

extern void (*pf_sub_14035DAE0)(void*); extern void T_sub_14035DAE0(void*);
void sub_14035DAE0(u8* p) { pf_sub_14035DAE0(*reinterpret_cast<void**>(p + 8)); T_sub_14035DAE0(p); }

i32 sub_14034B9F0(u8* a, u8* b, u8* c, u8* d) { if (!a) return -1; if (b) *b = *(*reinterpret_cast<u8**>(a + 0x50) + 0x70); if (c) *c = *(*reinterpret_cast<u8**>(a + 0x50) + 0x71); if (d) *d = *(*reinterpret_cast<u8**>(a + 0x50) + 0x72); return 0; }

extern u8 g_sub_140365570; extern void A_sub_140365570(void*); extern void B_sub_140365570(void*);

extern u8* A_sub_140348190(u32, u32); extern void B_sub_140348190(u32);
u32 sub_140348190() { u8* p = A_sub_140348190(1, 0x80); if (!p) { B_sub_140348190(0); return 0; } *reinterpret_cast<u32*>(p + 0x70) = 0xffffffff; return (u32)(u64)p; }

u32 sub_140346E40(u8* p, u8* d) { return (*reinterpret_cast<u32*>(d) == 0x200 && d[0xc] == 4 && *reinterpret_cast<u32*>(d + 8) == *reinterpret_cast<u32*>(p + 8)) ? 0 : 1; }


void sub_14034C7B0(u8* p) { u32 a = *reinterpret_cast<u32*>(p + 0x30); if (a) *reinterpret_cast<u32*>(p + 0x30) = a - 1; }


extern void A_sub_140356590(u64, u8*); extern void B_sub_140356590(u64, u8*); void sub_140356590(u64 a, u8* d) { if (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(d + 0xb8) + 0xc68)) A_sub_140356590(a, d); else B_sub_140356590(a, d); }

extern u32 A_sub_1403647A0(); extern u32 B_sub_1403647A0(u32); u32 sub_1403647A0() { u32 a = A_sub_1403647A0(); return B_sub_1403647A0(a) | a | 7; }

extern u8 g_sub_1403647C0; void sub_1403647C0(void(*fn)(u32, void*, void*), void* b) { fn(0, &g_sub_1403647C0, b); }



extern "C" long _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)

void sub_1403710A0(u8* p) { (*reinterpret_cast<void(***)(void*, u32)>(p + 0x10))[0](p + 0x10, 0); }

extern void A_sub_1403791D0(void*, u32); extern void T_sub_1403791D0(void*, u32); void sub_1403791D0(u8* p) { A_sub_1403791D0(*reinterpret_cast<void**>(p + 0x18), 0); T_sub_1403791D0(*reinterpret_cast<void**>(p + 0x18), 0); }


extern u32 (*T_sub_140347B80)(u32); u32 sub_140347B80(u8* p) { return T_sub_140347B80(*reinterpret_cast<u32*>(p + 0x294) ? 0x80000002u : 0x80000000u); }

extern u8 g_sub_140365570; extern u64 A_sub_140365570(u8*); extern u64 T_sub_140365570(u8*); u64 sub_140365570(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 8); if (!q) return A_sub_140365570(&g_sub_140365570); return T_sub_140365570(q); }

extern u8 g_sub_140365610; extern u64 A_sub_140365610(u8*); extern u64 T_sub_140365610(u8*); u64 sub_140365610(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 8); if (!q) return A_sub_140365610(&g_sub_140365610); return T_sub_140365610(q); }

extern u8 g_sub_140351450; extern void A_sub_140351450(u8*); extern u8 a_sub_140351450; extern void B_sub_140351450(u8*); u64 sub_140351450(u8* p) { if (p && *reinterpret_cast<void**>(p) == &g_sub_140351450 && *reinterpret_cast<u64*>(p + 0xc0)) { A_sub_140351450(p); return (*reinterpret_cast<u64 (**)(u8*)>(p + 0xc0))(p); } B_sub_140351450(&a_sub_140351450); return 0; }

extern "C" long _InterlockedDecrement(long volatile*); extern void A_sub_14036D880(u8*, u32); u8* sub_14036D880(u8* p, u32 d) { u8* q = *reinterpret_cast<u8**>(p + 0x10); if (q && _InterlockedDecrement(reinterpret_cast<long volatile*>(q + 0xc)) == 0) { auto vt = *reinterpret_cast<void (*const**)(u8*)>(q); vt[3](q); } if (d & 1) A_sub_14036D880(p, 0x20); return p; }

extern "C" long _InterlockedDecrement(long volatile*); extern void A_sub_14037F110(u8*, u32); u8* sub_14037F110(u8* p, u32 d) { u8* q = *reinterpret_cast<u8**>(p + 0x18); if (q && _InterlockedDecrement(reinterpret_cast<long volatile*>(q + 0xc)) == 0) { auto vt = *reinterpret_cast<void (*const**)(u8*)>(q); vt[3](q); } if (d & 1) A_sub_14037F110(p, 0x20); return p; }

extern void A_sub_140368A30(u8*, u8*); extern void B_sub_140368A30(u8*, u8*, u32*); extern void C_sub_140368A30(u8*); extern u64* D_sub_140368A30(u8*, u8*); extern u8 a_sub_140368A30; extern void E_sub_140368A30(u8*, u32, u64); extern u8 b_sub_140368A30; extern void F_sub_140368A30(u64, u8*, u32, u32); void sub_140368A30(u8* p, u32 d, u8* q) { u8 buf1[0xa0], buf2[0x28]; A_sub_140368A30(buf1, q); B_sub_140368A30(p + 0x18, buf2, &d); C_sub_140368A30(buf1); if (!buf2[0x18]) { E_sub_140368A30(&a_sub_140368A30, d, *D_sub_140368A30(p + 0x18, buf2)); if (!(*reinterpret_cast<u64*>(buf2 + 0x10) & 0x8000000000000000ULL)) F_sub_140368A30(*reinterpret_cast<u64*>(buf2), &b_sub_140368A30, (u32)-6, 0); } }

extern u8 g_rip_1425CFFB8;
extern u8 g_rip_1425F3C70;
extern u8 g_rip_1425F3C88;
extern u8 g_rip_1425F3CD8;
extern u8 g_rip_142CAE698;
extern u8 g_rip_1433817C0;
extern u8 g_rip_1433817C8;
extern u8 g_rip_1433817D0;
extern u8 g_rip_1426A0068;
extern u8 g_rip_1426A0208;
extern u8 g_rip_1426A0298;
u64 F_14031E950_sub_140341BF0(u64, u64, u64, u64);
extern u8 g_rip_1426A02C0;
extern u8 g_rip_1426A02E8;
u64 F_14031E950_sub_140342030(u64, u64, u64, u64);
u64 F_140341A10_sub_140342030(u64, u64, u64, u64);
u64 F_140342280_sub_1403421B3(u64, u64, u64, u64);
u64 F_1403424E0_sub_1403421B3(u64, u64, u64, u64);
extern u8 g_rip_1425D0020;
extern u8 g_rip_1425D0058;
extern u8 g_rip_14269D008;
extern u8 g_rip_1426A0330;
extern u8 g_rip_1426A0358;
extern u8 g_rip_1426A0390;
extern u8 g_rip_142CAE708;
u64 F_14031E950_sub_1403428B0(u64, u64, u64, u64);
u64 F_14031E950_sub_1403428E0(u64, u64, u64, u64);
u64 F_14031E950_sub_140342967(u64, u64, u64, u64);
extern u8 g_rip_14269CD28;
u64 F_14031E2D0_sub_140342D07(u64, u64, u64, u64);
extern u8 g_rip_1426A04D0;
extern u8 g_rip_1426A0740;
u64 F_14031E950_sub_140342F00(u64, u64, u64, u64);
u64 F_140343CE0_sub_140342F00(u64, u64, u64, u64);
extern u8 g_rip_1426A0650;
extern u8 g_rip_142CAE748;
u64 F_14031E950_sub_140343460(u64, u64, u64, u64);
u64 F_1403434E0_sub_140343460(u64, u64, u64, u64);
u64 F_1403434E0_sub_140343860(u64, u64, u64, u64);
u64 F_14034383F_sub_140343860(u64, u64, u64, u64);
extern u8 g_rip_142CAE740;
u64 F_14031E2C0_sub_1403438E0(u64, u64, u64, u64);
extern u8 g_rip_140344950;
extern u8 g_rip_1426A07D0;
extern u8 g_rip_1426A07F8;
extern u8 g_rip_1426A0808;
u64 F_14031BA70_sub_140344EBB(u64, u64, u64, u64);
u64 F_14031C390_sub_140344EBB(u64, u64, u64, u64);
u64 F_14031C3B0_sub_140344EBB(u64, u64, u64, u64);
u64 F_14031E950_sub_140344EBB(u64, u64, u64, u64);
u64 F_140325780_sub_140344EBB(u64, u64, u64, u64);
u64 F_140325870_sub_140344EBB(u64, u64, u64, u64);
u64 F_140334240_sub_140344EBB(u64, u64, u64, u64);
extern u8 g_rip_140345CF0;
extern u8 g_rip_1426A08A0;
u64 F_14031B030_sub_140345CD0(u64, u64, u64, u64);
extern u8 g_rip_142CAE7C4;
u64 F_140319FC0_sub_140346068(u64, u64, u64, u64);
u64 F_140345D80_sub_1403464E0(u64, u64, u64, u64);
extern u8 g_rip_142CAE788;
extern u8 g_rip_142CAE7B0;
extern u8 g_rip_142CAE7B8;
extern u8 g_rip_142CAE7E0;
u64 F_13A6B9D72_sub_140346D80(u64, u64, u64, u64);
u64 F_1403460E0_sub_140346D80(u64, u64, u64, u64);
u64 F_140346B90_sub_140346D80(u64, u64, u64, u64);
extern u8 g_rip_140347B10;
extern u8 g_rip_14035A970;
extern u8 g_rip_14035AA50;
extern u8 g_rip_14035AB40;
extern u8 g_rip_14035D430;
extern u8 g_rip_14035D4C0;
extern u8 g_rip_14035D5D0;
extern u8 g_rip_14035E260;
extern u8 g_rip_14035E2D0;
extern u8 g_rip_1426A0B80;
u64 F_1401FE120_sub_140347A30(u64, u64, u64, u64);
u64 F_14031BA70_sub_140347A30(u64, u64, u64, u64);
u64 F_14031C3F0_sub_140347A30(u64, u64, u64, u64);
u64 F_14031E950_sub_140347A30(u64, u64, u64, u64);
extern u8 g_rip_1401FE120;
extern u8 g_rip_14030E270;
extern u8 g_rip_14035E3C0;
extern u8 g_rip_14035E4C0;
extern u8 g_rip_14035E4F0;
u64 F_14031BA70_sub_140348800(u64, u64, u64, u64);
u64 F_14034B7B4_sub_14034B7D0(u64, u64, u64, u64);
u64 F_14034B860_sub_14034B7D0(u64, u64, u64, u64);
u64 F_14031BA70_sub_14034B8B0(u64, u64, u64, u64);
u64 F_1403487C0_sub_14034B8B0(u64, u64, u64, u64);
u64 F_140348830_sub_14034B8B0(u64, u64, u64, u64);
u64 F_140349030_sub_14034B8B0(u64, u64, u64, u64);
u64 F_140349C60_sub_14034B8B0(u64, u64, u64, u64);
u64 F_140360960_sub_14034B8B0(u64, u64, u64, u64);
extern u8 g_rip_1426A12B0;
u64 F_14031E870_sub_14034BF40(u64, u64, u64, u64);
u64 F_14031E950_sub_14034BF40(u64, u64, u64, u64);
u64 F_140349030_sub_14034BF40(u64, u64, u64, u64);
u64 F_14034B860_sub_14034BF40(u64, u64, u64, u64);
u64 F_14034BA80_sub_14034BF40(u64, u64, u64, u64);
u64 F_14034BCAB_sub_14034BF40(u64, u64, u64, u64);
u64 F_14031BA30_sub_14034C9F0(u64, u64, u64, u64);
u64 F_14034C9B0_sub_14034CCB0(u64, u64, u64, u64);
u64 F_14034CD87_sub_14034CCB0(u64, u64, u64, u64);
u64 F_14034C9B0_sub_14034CDB0(u64, u64, u64, u64);
u64 F_14034CCB0_sub_14034CDB0(u64, u64, u64, u64);
u64 F_14031C360_sub_14034D0B0(u64, u64, u64, u64);
u64 F_14031C360_sub_14034D1B0(u64, u64, u64, u64);
extern u8 g_rip_1426A14C8;
u64 F_14031E950_sub_14034E5B0(u64, u64, u64, u64);
u64 F_14034B990_sub_14034E5B0(u64, u64, u64, u64);
u64 F_1403528F0_sub_14034E5B0(u64, u64, u64, u64);
u64 F_14034E5DC_sub_14034E5F0(u64, u64, u64, u64);
u64 F_14034E780_sub_14034E5F0(u64, u64, u64, u64);
u64 F_14031BA70_sub_14034E81D(u64, u64, u64, u64);
u64 F_14031E950_sub_14034E81D(u64, u64, u64, u64);
u64 F_14034B860_sub_14034E81D(u64, u64, u64, u64);
u64 F_14035205C_sub_14035200F(u64, u64, u64, u64);
u64 F_14031E870_sub_140352910(u64, u64, u64, u64);
u64 F_14031E950_sub_140352910(u64, u64, u64, u64);
u64 F_14031E950_sub_1403529B0(u64, u64, u64, u64);
u64 F_14031E950_sub_140352E90(u64, u64, u64, u64);
u64 F_14034A980_sub_140352E90(u64, u64, u64, u64);
u64 F_140352A90_sub_140352E90(u64, u64, u64, u64);
u64 F_140352EF9_sub_140352E90(u64, u64, u64, u64);
u64 F_140352F78_sub_140352E90(u64, u64, u64, u64);
u64 F_14031E950_sub_140352F92(u64, u64, u64, u64);
u64 F_14034CA40_sub_140352F92(u64, u64, u64, u64);
u64 F_140352F7A_sub_140352F92(u64, u64, u64, u64);
u64 F_140352F82_sub_140352F92(u64, u64, u64, u64);
extern u8 g_rip_1426A1388;
u64 F_14031E950_sub_14035330F(u64, u64, u64, u64);
u64 F_140353307_sub_14035330F(u64, u64, u64, u64);
u64 F_14035330E_sub_14035330F(u64, u64, u64, u64);
u64 F_140353BC6_sub_140353B80(u64, u64, u64, u64);
u64 F_140319FC0_sub_140353E8A(u64, u64, u64, u64);
u64 F_140329B20_sub_140353E8A(u64, u64, u64, u64);
u64 F_140353DAC_sub_140353EBB(u64, u64, u64, u64);
u64 F_140354226_sub_1403541D6(u64, u64, u64, u64);
u64 F_140354F52_sub_140354F1B(u64, u64, u64, u64);
extern u8 g_rip_142CAE88C;
extern u8 g_rip_1425FE2A0;
extern u8 g_rip_1425FE2A8;
extern u8 g_rip_1426A2E00;
extern u8 g_rip_142C54290;
u64 F_14031C410_sub_1403561C0(u64, u64, u64, u64);
u64 F_14031DF60_sub_1403561C0(u64, u64, u64, u64);
u64 F_14031E870_sub_1403561C0(u64, u64, u64, u64);
u64 F_14032DE10_sub_1403561C0(u64, u64, u64, u64);
u64 F_14031BA70_sub_140356500(u64, u64, u64, u64);
u64 F_140343300_sub_140356500(u64, u64, u64, u64);
u64 F_140344D40_sub_140356500(u64, u64, u64, u64);
extern u8 g_rip_1425D0340;
extern u8 g_rip_1425D0348;
extern u8 g_rip_142B7DD68;
extern u8 g_rip_142CAE938;
extern u8 g_rip_142CAE93C;
u64 F_1403343D0_sub_14035A430(u64, u64, u64, u64);
u64 F_14033DD90_sub_14035A430(u64, u64, u64, u64);
u64 F_14033DDF0_sub_14035A430(u64, u64, u64, u64);
extern u8 g_rip_1425D0360;
extern u8 g_rip_1425D09C8;
extern u8 g_rip_1425E1615;
extern u8 g_rip_1426A3430;
u64 F_14031D390_sub_14035A9D2(u64, u64, u64, u64);
u64 F_14031DF60_sub_14035A9D2(u64, u64, u64, u64);
u64 F_14031E670_sub_14035A9D2(u64, u64, u64, u64);
u64 F_14031C410_sub_14035AA41(u64, u64, u64, u64);
extern u8 g_rip_1425D0358;
extern u8 g_rip_1425D0368;
extern u8 g_rip_1425D09D0;
extern u8 g_rip_1425D09D8;
extern u8 g_rip_1425D09E8;
extern u8 g_rip_1426A33F8;
u64 F_14031BA70_sub_14035AB90(u64, u64, u64, u64);
u64 F_14031DF60_sub_14035AB90(u64, u64, u64, u64);
u64 F_14031E670_sub_14035AB90(u64, u64, u64, u64);
extern u8 g_rip_1426A3418;
u64 F_14031E670_sub_14035ACE0(u64, u64, u64, u64);
extern u8 g_rip_1426D2D20;
extern u8 g_rip_1425D1098;
u64 F_1404F563B_sub_14035C16F(u64, u64, u64, u64);
u64 F_1404F5641_sub_14035C16F(u64, u64, u64, u64);
extern u8 g_rip_1426D3390;
u64 F_14035B3C0_sub_14035C191(u64, u64, u64, u64);
u64 F_14035CCD0_sub_14035C191(u64, u64, u64, u64);
u64 F_14035CDA0_sub_14035C191(u64, u64, u64, u64);
extern u8 g_rip_1426D3410;
extern u8 g_rip_142B7DDA0;
u64 F_14031C390_sub_14035D7C5(u64, u64, u64, u64);
extern u8 g_rip_1425CFE90;
extern u8 g_rip_1425D0AB0;
extern u8 g_rip_1425D0B38;
extern u8 g_rip_1426A3780;
u64 F_14031BA30_sub_14035D946(u64, u64, u64, u64);
u64 F_14031C360_sub_14035D946(u64, u64, u64, u64);
u64 F_14031E670_sub_14035D946(u64, u64, u64, u64);
u64 F_14031E870_sub_14035D946(u64, u64, u64, u64);
u64 F_14035DA50_sub_14035D9F6(u64, u64, u64, u64);
extern u8 g_rip_14035D760;
extern u8 g_rip_14035D7B0;
extern u8 g_rip_14035D9E0;
extern u8 g_rip_14035DAE0;
extern u8 g_rip_14035DB00;
extern u8 g_rip_14035DCE0;
extern u8 g_rip_14035DCF0;
extern u8 g_rip_14035DD30;
extern u8 g_rip_14035DD80;
extern u8 g_rip_1425D0A18;
u64 F_14031BA30_sub_14035DBC0(u64, u64, u64, u64);
u64 F_14031E870_sub_14035DBC0(u64, u64, u64, u64);
u64 F_140345800_sub_14035DBC0(u64, u64, u64, u64);
u64 F_140346830_sub_14035DBC0(u64, u64, u64, u64);
u64 F_14031BAA0_sub_14035E1A0(u64, u64, u64, u64);
u64 F_14032B230_sub_14035E480(u64, u64, u64, u64);
extern u8 g_rip_1426A3830;
extern u8 g_rip_1426A3858;
u64 F_14031E950_sub_14035E510(u64, u64, u64, u64);
u64 F_1403302C0_sub_14035E510(u64, u64, u64, u64);
u64 F_14035EA80_sub_14035EB30(u64, u64, u64, u64);
u64 F_14031BAA0_sub_140360A60(u64, u64, u64, u64);
u64 F_14030E890_sub_140362340(u64, u64, u64, u64);
u64 F_14030E8A0_sub_140362340(u64, u64, u64, u64);
u64 F_14030EAC0_sub_140362340(u64, u64, u64, u64);
u64 F_14031E870_sub_140362340(u64, u64, u64, u64);
u64 F_140362D45_sub_140362BD0(u64, u64, u64, u64);
u64 F_140362D4B_sub_140362BD0(u64, u64, u64, u64);
u64 F_140368340_sub_1403655E0(u64, u64, u64, u64);
u64 F_140368970_sub_140365601(u64, u64, u64, u64);
extern u8 g_rip_142BE7340;
u64 F_14020AD90_sub_14036A193(u64, u64, u64, u64);
u64 F_14036A780_sub_14036A410(u64, u64, u64, u64);
u64 F_14036A620_sub_14036A600(u64, u64, u64, u64);
extern u8 g_rip_1426A42F0;
u64 F_140366190_sub_14036ACA0(u64, u64, u64, u64);
u64 F_14036A4F0_sub_14036ACA0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14036B5F0(u64, u64, u64, u64);
u64 F_140366190_sub_14036BF60(u64, u64, u64, u64);
extern u8 g_rip_1426A4070;
u64 F_14020A000_sub_14036C440(u64, u64, u64, u64);
u64 F_14036BCB0_sub_14036C440(u64, u64, u64, u64);
u64 F_14036C4E0_sub_14036C440(u64, u64, u64, u64);
u64 F_14036CEA0_sub_14036C440(u64, u64, u64, u64);
u64 F_14036E880_sub_14036E912(u64, u64, u64, u64);
u64 F_140370F30_sub_14036E912(u64, u64, u64, u64);
u64 F_14036F2DD_sub_14036F2B0(u64, u64, u64, u64);
u64 F_1404E0920_sub_14036F2B0(u64, u64, u64, u64);
u64 F_14036E880_sub_1403711A0(u64, u64, u64, u64);
u64 F_140370F30_sub_1403711A0(u64, u64, u64, u64);
u64 F_1403768B0_sub_140372C50(u64, u64, u64, u64);
u64 F_140373530_sub_140372D90(u64, u64, u64, u64);
u64 F_140372CF0_sub_140374150(u64, u64, u64, u64);
u64 F_1403741E0_sub_1403741C5(u64, u64, u64, u64);
extern u8 g_rip_1425EEE11;
extern u8 g_rip_142BE45A0;
u64 F_14020AD90_sub_140379730(u64, u64, u64, u64);
u64 F_1401FE120_sub_14037B300(u64, u64, u64, u64);
u64 F_14037B1F0_sub_14037B300(u64, u64, u64, u64);
u64 F_1403941F0_sub_14037C380(u64, u64, u64, u64);
extern u8 g_rip_1426A48A8;
extern u8 g_rip_1426A59B0;
extern u8 g_rip_1426A5A28;
u64 F_140372570_sub_14037D9F0(u64, u64, u64, u64);
u64 F_14037DD30_sub_14037D9F0(u64, u64, u64, u64);
u64 F_1404E0910_sub_14037D9F0(u64, u64, u64, u64);
u64 F_1404E0940_sub_14037D9F0(u64, u64, u64, u64);
u64 F_1404E9CC0_sub_14037D9F0(u64, u64, u64, u64);
extern u8 g_rip_142BE7C70;
u64 F_14020AD90_sub_14037DCEC(u64, u64, u64, u64);

u64 sub_140340150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_1433817D0) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CAE698));
    rdx = (u64)((u64)(&g_rip_1425F3C88));
    *(u16*)(&g_rip_1433817C8) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CAE698));
    rdx = (u64)((u64)(&g_rip_1425F3C70));
    *(u16*)(&g_rip_1433817C0) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CAE698));
    rdx = (u64)((u64)(&g_rip_1425F3CD8));
    return rax;
}

u64 sub_1403412CD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x28) = (u16)((u32)(rbp));
    r13 = (u64)(rcx);
    return rax;
}

u64 sub_140341A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0xb8));
    rdi = (u64)(rcx);
    rsi = (u64)(u32)((long long)(short)((u16)(rdx)));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_140341BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x480979c0) = (u8)(((*(u8*)(rbp + 0x480979c0)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x480979c0)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x480979c0)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1426A0298));
    goto L_140341C12;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_1426A0208));
    L_140341C12:;
    r8 = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_1426A0068));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14031E950_sub_140341BF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140342030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x2efc1609) = (u16)(((*(u16*)(rax - 0x2efc1609)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax - 0x2efc1609)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x2efc1609)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + 0xc58));
    r8 = (u64)(u32)(0x101ULL);
    rcx = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx) = (u16)((u32)(rdx));
    rdx = (u64)(*(u16*)(rbx + 0xb8));
    rcx = (u64)(*(u16*)(rdx + 0xc60));
    rdx = (u64)(*(u16*)(rdx + 0xc58));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x8007001eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403420AD;
    rax = (u64)(*(u16*)(rbx + 0xb8));
    rcx = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1403420B1;
    rdx = (u64)(*(u16*)(rbx + 0xb8));
    r8 = (u64)(u32)(0x101ULL);
    rcx = (u64)(*(u16*)(rdx + 0xc60));
    rdx = (u64)(*(u16*)(rdx + 0xc58));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    L_1403420AD:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403420E8;
    L_1403420B1:;
    rdx = (u64)((u64)(&g_rip_1426A02C0));
    goto L_140342154;
    rdx = (u64)(u32)((u16)(rcx));
    rcx = (u64)(rbx);
    rax = F_140341A10_sub_140342030(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403420D7;
    rax = (u64)(u32)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403420D7:;
    rax = (u64)(*(u16*)(rbx + 0xb8));
    *(u16*)(rax + 0xc50) = (u16)(1ULL);
    L_1403420E8:;
    rax = (u64)(*(u16*)(rbx + 0xb8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 0xc60));
    rdx = (u64)(u32)(r8 + 1);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x8007001eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140342111;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80040205ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140342141;
    L_140342111:;
    rax = (u64)(*(u16*)(rbx + 0xb8));
    rcx = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14034214D;
    rax = (u64)(*(u16*)(rbx + 0xb8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 0xc60));
    rdx = (u64)(u32)(r8 + 1);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    L_140342141:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14034214D;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14034214D:;
    rdx = (u64)((u64)(&g_rip_1426A02E8));
    L_140342154:;
    r8 = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_1426A0068));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14031E950_sub_140342030(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403421B3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xc8)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0xb8));
    rcx = (u64)(rbx);
    { u16 _a = (u16)(*(u16*)(rax + 0x44)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1403421DA;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140342280_sub_1403421B3(rcx, rdx, r8, r9);
    L_1403421DA:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403424E0_sub_1403421B3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403428B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403428DB;
    rcx = (u64)((u64)(&g_rip_1426A0330));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14031E950_sub_1403428B0(rcx, rdx, r8, r9);
    L_1403428DB:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403428F6;
    rcx = (u64)((u64)(&g_rip_14269D008));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14031E950_sub_1403428B0(rcx, rdx, r8, r9);
    L_1403428F6:;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14034296F;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0058)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0xc)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14034296F;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffffffffULL);
    rdx = (u64)(rbx);
    *(u16*)(rbx + 8) = (u16)(rdi);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142CAE708)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14034294D;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x5b4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14034293F;
    rdi = (u64)(u32)(1ULL);
    goto L_14034294D;
    L_14034293F:;
    rcx = (u64)((u64)(&g_rip_1426A0390));
    rax = F_14031E950_sub_1403428B0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    L_14034294D:;
    *(u16*)(rbx + 8) = (u16)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0058)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14034296F:;
    rcx = (u64)((u64)(&g_rip_1426A0358));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14031E950_sub_1403428B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403428E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_14269D008));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14031E950_sub_1403428E0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14034296F;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0058)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0xc)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14034296F;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffffffffULL);
    rdx = (u64)(rbx);
    *(u16*)(rbx + 8) = (u16)(rdi);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142CAE708)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14034294D;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x5b4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14034293F;
    rdi = (u64)(u32)(1ULL);
    goto L_14034294D;
    L_14034293F:;
    rcx = (u64)((u64)(&g_rip_1426A0390));
    rax = F_14031E950_sub_1403428E0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    L_14034294D:;
    *(u16*)(rbx + 8) = (u16)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0058)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14034296F:;
    rcx = (u64)((u64)(&g_rip_1426A0358));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14031E950_sub_1403428E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140342967(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)((u64)(&g_rip_1426A0358));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14031E950_sub_140342967(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140342AE4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140342D07(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_14269CD28));
    rcx = (u64)(rdi);
    rax = F_14031E2D0_sub_140342D07(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(1ULL);
    if (zf) goto L_140342D22;
    *(u16*)(rbx + 0x18) = (u16)(((*(u16*)(rbx + 0x18)) | (0x40ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x18)) | (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x18)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_140342D22:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140342F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140342F1E;
    rdx = (u64)((u64)(&g_rip_1426A0740));
    rcx = (u64)((u64)(&g_rip_1426A04D0));
    rax = F_14031E950_sub_140342F00(rcx, rdx, r8, r9);
    L_140342F1E:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rbx + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140343CE0_sub_140342F00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140343460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    r8 = (u64)(rsp + 0x38);
    rcx = (u64)(*(u16*)(&g_rip_142CAE748));
    rdx = (u64)(((rdx) + (0x14ULL)));
    zf = ((u64)(((rdx) + (0x14ULL))) == 0); sf = ((u64)(((rdx) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403434A4;
    rdx = (u64)((u64)(&g_rip_1426A0650));
    rcx = (u64)((u64)(&g_rip_1426A04D0));
    rax = F_14031E950_sub_140343460(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403434A4:;
    rdx = (u64)(*(u16*)(rsp + 0x38));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1403434E0_sub_140343460(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140343860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(1ULL);
    rdx = (u64)(*(u16*)(rbp + 0xb8));
    rcx = (u64)(rsi);
    rdx = (u64)(*(u16*)(rdx + 0x10));
    rax = F_1403434E0_sub_140343860(rcx, rdx, r8, r9);
    return F_14034383F_sub_140343860(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403438E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x6951a7c3) = (u8)(((*(u8*)(rbx - 0x6951a7c3)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx - 0x6951a7c3)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x6951a7c3)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_1403438F9;
    rax = F_14031E2C0_sub_1403438E0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CAE740) = (u16)(0ULL);
    L_1403438F9:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140344EBB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(u32)((u32)(rax));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    r8 = (u64)(u32)(rdx + 0x38);
    rax = F_14031C390_sub_140344EBB(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    *(u8*)(rax + 0x18) = (u8)(1ULL);
    rax = (u64)(*(u16*)(rbx + 0x20));
    *(u8*)(rax + 0x19) = (u8)((u8)(rsi));
    rax = F_140325780_sub_140344EBB(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x20));
    { u16 _a = (u16)(*(u16*)(rax + 0x28)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140344F22;
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = F_14031BA70_sub_140344EBB(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rax = F_14031BA70_sub_140344EBB(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1426A07D0));
    goto L_140344F8A;
    L_140344F22:;
    r9 = (u64)(u32)((u32)(rsi));
    r8 = (u64)((u64)(&g_rip_1426A07F8));
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_14031C3B0_sub_140344EBB(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x10000ULL);
    rcx = (u64)((u64)(&g_rip_140344950));
    rax = F_140334240_sub_140344EBB(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(rax);
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u16 _a = (u16)(*(u16*)(rcx + 0x20)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140344F95;
    rcx = (u64)(*(u16*)(rcx + 0x28));
    rax = F_140325870_sub_140344EBB(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = F_14031BA70_sub_140344EBB(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rax = F_14031BA70_sub_140344EBB(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1426A0808));
    L_140344F8A:;
    *(u16*)(rbx + 8) = (u16)(rdi);
    rax = F_14031E950_sub_140344EBB(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    L_140344F95:;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((u32)(rdi));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140345CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x2968a8bULL)));
    zf = ((u32)((((u32)(rax)) + (0x2968a8bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x2968a8bULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_140345CF0));
    rcx = (u64)((u64)(&g_rip_1426A08A0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14031B030_sub_140345CD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140346068(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x5c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(&g_rip_142CAE7C4));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    *(u8*)(rsp + 0x58) = (u8)((u8)(r13));
    rax = F_140319FC0_sub_140346068(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1403464E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    return F_140345D80_sub_1403464E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140346D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    rsi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140346DA8;
    rbx = (u64)(*(u16*)(&g_rip_142CAE7B8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140346E09;
    L_140346DA8:;
    rax = (u64)(*(u16*)(&g_rip_142CAE788));
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140346DC9;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_140346DC9:;
    r9 = (u64)(u32)(*(u16*)(&g_rip_142CAE7E0));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rbp = (u64)(u32)(*(u16*)(&g_rip_142CAE7B0));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_140346B90_sub_140346D80(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140346E04;
    r9 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rbx);
    rax = F_1403460E0_sub_140346D80(rcx, rdx, r8, r9);
    L_140346E04:;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    L_140346E09:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return F_13A6B9D72_sub_140346D80(rcx, rdx, r8, r9);
    *(u16*)(rcx + 0x2003a) = (u16)(((*(u16*)(rcx + 0x2003a)) + (0ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x2003a)) + (0ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x2003a)) + (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    if (!zf) goto L_140346E39;
    { u8 _a = (u8)(*(u8*)(rdx + 0xc)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140346E39;
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140346E39;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140346E39:;
    rax = (u64)(u32)(1ULL);
    return rax;
    return rax;
}

u64 sub_140347466(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x16d2fULL)));
    zf = ((u32)((((u32)(rax)) + (0x16d2fULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x16d2fULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x148) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14035E2D0));
    *(u16*)(rdi + 0x150) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14035E260));
    *(u16*)(rdi + 0x158) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14035D4C0));
    *(u16*)(rdi + 0x228) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14035D5D0));
    *(u16*)(rdi + 0x230) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14035D430));
    *(u16*)(rdi + 0x238) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14035AB40));
    *(u16*)(rdi + 0x260) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14035A970));
    *(u16*)(rdi + 0x268) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14035AA50));
    *(u16*)(rdi + 0x270) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140347B10));
    *(u16*)(rdi + 0x5a0) = (u16)(rax);
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140347A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140347A30:;
    rcx = (u64)(*(u16*)(rbp + 0x3b8));
    r9 = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    r10 = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x28)))(rcx, rdx, r8, r9);
    rdx = (u64)(r15);
    rcx = (u64)(rbp + 0x330);
    rax = F_14031C3F0_sub_140347A30(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140347A64;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140347A30;
    goto L_140347A66;
    L_140347A64:;
    rdi = (u64)(u32)((u32)(rbx));
    L_140347A66:;
    rcx = (u64)(r15);
    rax = F_14031BA70_sub_140347A30(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x480));
    r14 = (u64)(*(u16*)(rsp + 0x4b0));
    rcx = (u64)(*(u16*)(rbp + 0x3b8));
    rdx = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_1401FE120_sub_140347A30(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x488ULL)));
    zf = ((u64)(((rsp) + (0x488ULL))) == 0); sf = ((u64)(((rsp) + (0x488ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rsi);
    rax = F_1401FE120_sub_140347A30(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1426A0B80));
    *(u16*)(rbp + 0x3b8) = (u16)(rdi);
    rax = F_14031E950_sub_140347A30(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x488ULL)));
    zf = ((u64)(((rsp) + (0x488ULL))) == 0); sf = ((u64)(((rsp) + (0x488ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140347CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x40) = (u16)((u32)(rcx));
    rcx = (u64)((u64)(&g_rip_1401FE120));
    *(u16*)(rax + 0x218) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14035E3C0));
    *(u16*)(rax + 0x120) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14035E4F0));
    *(u16*)(rax + 0x128) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14035E4C0));
    *(u16*)(rax + 0x130) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14030E270));
    *(u16*)(rax + 0x5a0) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140348800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)((u32)(rax));
    rax = F_14031BA70_sub_140348800(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x60));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 0x78) = (u16)(rdi);
    rax = F_14031BA70_sub_140348800(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x60) = (u16)(rdi);
    rax = F_14031BA70_sub_140348800(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14034A620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x3b74bed8) = (u8)(((*(u8*)(rcx - 0x3b74bed8)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x3b74bed8)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x3b74bed8)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_14034A62A;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14034A62A:;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    r13 = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    r15 = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14034B7D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(rbx);
    rax = F_14034B860_sub_14034B7D0(rcx, rdx, r8, r9);
    return F_14034B7B4_sub_14034B7D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14034B8B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14034B8D7;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140349C60_sub_14034B8B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14034B8C6;
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rax = F_140349030_sub_14034B8B0(rcx, rdx, r8, r9);
    L_14034B8C6:;
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = F_140348830_sub_14034B8B0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(0ULL);
    L_14034B8D7:;
    rax = (u64)(u32)(*(u16*)(rbx));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14034B8F1;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14034B8EC;
    rax = F_140360960_sub_14034B8B0(rcx, rdx, r8, r9);
    goto L_14034B8F1;
    L_14034B8EC:;
    rax = F_14031BA70_sub_14034B8B0(rcx, rdx, r8, r9);
    L_14034B8F1:;
    rcx = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14034B8FF;
    rax = F_1403487C0_sub_14034B8B0(rcx, rdx, r8, r9);
    L_14034B8FF:;
    rcx = (u64)(rbx);
    rax = F_14031BA70_sub_14034B8B0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14034BF40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x50));
    { u16 _a = (u16)(*(u16*)(rcx + 0x68)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14034BF52;
    rax = F_140349030_sub_14034BF40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x50));
    L_14034BF52:;
    rbx = (u64)(u32)(*(u16*)(rcx + 0x68));
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) & (0xffffff0fULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffff0fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffff0fULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x68) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14034BFAC;
    rdi = (u64)(u32)((((u32)(rdi)) - (1ULL)));
    zf = ((u32)((u32)(rdi)) == (u32)(1ULL)); cf = ((u32)((u32)(rdi)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdi)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14034BFA4;
    rdi = (u64)(u32)((((u32)(rdi)) - (1ULL)));
    zf = ((u32)((u32)(rdi)) == (u32)(1ULL)); cf = ((u32)((u32)(rdi)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdi)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14034BF9A;
    rdi = (u64)(u32)((((u32)(rdi)) - (2ULL)));
    zf = ((u32)((u32)(rdi)) == (u32)(2ULL)); cf = ((u32)((u32)(rdi)) < (u32)(2ULL)); sf = ((u32)((((u32)(rdi)) - (2ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14034BF90;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14034BF83;
    rcx = (u64)(u32)(4ULL);
    rax = F_14031E870_sub_14034BF40(rcx, rdx, r8, r9);
    goto L_14034BFAC;
    L_14034BF83:;
    rax = (u64)(*(u16*)(rsi + 0x50));
    *(u16*)(rax + 0x68) = (u16)(((*(u16*)(rax + 0x68)) | (0x80ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x68)) | (0x80ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x68)) | (0x80ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_14034BFAC;
    L_14034BF90:;
    rax = (u64)(*(u16*)(rsi + 0x50));
    *(u16*)(rax + 0x68) = (u16)(((*(u16*)(rax + 0x68)) | (0x40ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x68)) | (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x68)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_14034BFAC;
    L_14034BF9A:;
    rax = (u64)(*(u16*)(rsi + 0x50));
    *(u16*)(rax + 0x68) = (u16)(((*(u16*)(rax + 0x68)) | (0x20ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x68)) | (0x20ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x68)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_14034BFAC;
    L_14034BFA4:;
    rax = (u64)(*(u16*)(rsi + 0x50));
    *(u16*)(rax + 0x68) = (u16)(((*(u16*)(rax + 0x68)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x68)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x68)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14034BFAC:;
    rcx = (u64)(*(u16*)(rsi + 0x50));
    { u16 _a = (u16)(*(u16*)(rcx + 0x68)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14034BFBA;
    rax = F_140349030_sub_14034BF40(rcx, rdx, r8, r9);
    L_14034BFBA:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    r9 = (u64)(rbp);
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    r8 = (u64)(r15);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rcx = (u64)(rsi);
    rax = (u64)(u32)(*(u16*)(rbp + 0xc));
    *(u16*)(rsp + 0x64) = (u16)((u32)(rax));
    rax = F_14034BA80_sub_14034BF40(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14034B860_sub_14034BF40(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rax = F_14034B860_sub_14034BF40(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(u32)((u32)(rbx));
    r13 = (u64)(*(u16*)(rsp + 0xb8));
    rdi = (u64)(*(u16*)(rsp + 0xa0));
    return F_14034BCAB_sub_14034BF40(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1426A12B0));
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14031E950_sub_14034BF40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14034C9F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(0x30ULL);
    rcx = (u64)(u32)(rdx - 0x2f);
    rax = F_14031BA30_sub_14034C9F0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14034CA7F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rax));
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x75)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x75)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rsp = (u64)(u32)((u32)(rax));
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14034CCB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(r12));
    r15 = (u64)(u32)((u8)(rdx));
    rsi = (u64)(u32)((((u32)(rsi)) << (8ULL)));
    zf = ((u32)((((u32)(rsi)) << (8ULL))) == 0); sf = ((u32)((((u32)(rsi)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(r15))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u8)(r8));
    rsi = (u64)(u32)((((u32)(rsi)) << (8ULL)));
    zf = ((u32)((((u32)(rsi)) << (8ULL))) == 0); sf = ((u32)((((u32)(rsi)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(r14))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((u8)(r9));
    rsi = (u64)(u32)((((u32)(rsi)) << (8ULL)));
    zf = ((u32)((((u32)(rsi)) << (8ULL))) == 0); sf = ((u32)((((u32)(rsi)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) | ((u32)(rbp))));
    zf = ((u32)((((u32)(rsi)) | ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rsi)) | ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x224)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14034CD09;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rcx + 0x1fc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14034CD5E;
    L_14034CD09:;
    rax = F_14034C9B0_sub_14034CCB0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14034CD5E;
    rdx = (u64)(rdi);
    *(u16*)(rdi) = (u16)(3ULL);
    rcx = (u64)(rbx);
    *(u16*)(rdi + 8) = (u16)(0ULL);
    *(u8*)(rdi + 0x10) = (u8)((u8)(r15));
    *(u8*)(rdi + 0x11) = (u8)((u8)(r14));
    *(u8*)(rdi + 0x12) = (u8)((u8)(rbp));
    *(u8*)(rdi + 0x13) = (u8)((u8)(r12));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x30)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14034CD4E;
    *(u16*)(rdi) = (u16)(0ULL);
    return F_14034CD87_sub_14034CCB0(rcx, rdx, r8, r9);
    L_14034CD4E:;
    *(u16*)(rbx + 0x1fc) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0x224) = (u16)(1ULL);
    L_14034CD5E:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14034CD90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14034CDB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 0x1d3));
    rdi = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(*(u8*)(rcx + 0x1d0));
    rbx = (u64)(rcx);
    r9 = (u64)(u32)(*(u8*)(rcx + 0x1d2));
    r8 = (u64)(u32)(*(u8*)(rcx + 0x1d1));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = F_14034CCB0_sub_14034CDB0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14034CE53;
    rcx = (u64)(rbx);
    rax = F_14034C9B0_sub_14034CDB0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14034CE55;
    *(u16*)(rax) = (u16)((u32)(rdi));
    *(u16*)(rax + 8) = (u16)(0ULL);
    *(u16*)(rax + 0x10) = (u16)(0ULL);
    rcx = (u64)(u32)(*(u8*)(rbx + 0x1d0));
    *(u8*)(rax + 0x18) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(rbx + 0x1d1));
    *(u8*)(rax + 0x19) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(rbx + 0x1d2));
    *(u8*)(rax + 0x1a) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(rbx + 0x1d3));
    *(u8*)(rax + 0x1b) = (u8)((u8)(rcx));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1d4));
    *(u16*)(rdx + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(rdx);
    *(u16*)(rdx + 0x20) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14034CE53:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14034CE55:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14034D0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rax) = (u16)(2ULL);
    rdx = (u64)(rdi + 0x168);
    rax = (u64)(u32)(*(u16*)(rdi + 0x188));
    r8 = (u64)(u32)(0x10ULL);
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0xcULL)));
    zf = ((u64)(((rcx) + (0xcULL))) == 0); sf = ((u64)(((rcx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = F_14031C360_sub_14034D0B0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x210);
    r8 = (u64)(u32)(0x10ULL);
    rdx = (u64)(rdi + 0x168);
    rax = F_14031C360_sub_14034D0B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x188));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 0x220) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x22c) = (u16)(1ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14034D1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x28)))(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14034D1DC;
    *(u16*)(rdi) = (u16)(0ULL);
    L_14034D1C1:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_14034D1C6:;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14034D1DC:;
    r8 = (u64)(u32)(0x10ULL);
    rdx = (u64)(rbx + 0x148);
    rcx = (u64)(rbx + 0x200);
    rax = F_14031C360_sub_14034D1B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    *(u16*)(rbx + 0x228) = (u16)(1ULL);
    goto L_14034D1C1;
    rax = (u64)(u32)(0xffffffffULL);
    goto L_14034D1C6;
    return rax;
}

u64 sub_14034E5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_14034E5D4;
    rcx = (u64)((u64)(&g_rip_1426A14C8));
    rax = F_14031E950_sub_14034E5B0(rcx, rdx, r8, r9);
    goto L_14034E5D9;
    rdx = (u64)(rsp + 0x34);
    rcx = (u64)(rsi);
    rax = F_14034B990_sub_14034E5B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x34));
    rcx = (u64)(rbx);
    L_14034E5D4:;
    rax = F_1403528F0_sub_14034E5B0(rcx, rdx, r8, r9);
    L_14034E5D9:;
    rax = (u64)(rbx);
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x78));
    r15 = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14034E5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rbx);
    rax = F_14034E780_sub_14034E5F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_14034E5DC_sub_14034E5F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14034E81D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x40));
    rax = F_14031BA70_sub_14034E81D(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdi + 0xa0)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x60));
    rax = F_14034B860_sub_14034E81D(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x60) = (u16)(0ULL);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14031BA70_sub_14034E81D(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1426A14C8));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14031E950_sub_14034E81D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14035200F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x158) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    *(u16*)(rbx + 0x160) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    *(u16*)(rbx + 0x164) = (u16)((u32)(rax));
    return F_14035205C_sub_14035200F(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x148) = (u16)(rax);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_140352910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140352910:;
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14035297B;
    rax = (u64)(u32)((u32)(rdi));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140352944;
    rax = (u64)(u32)((((u32)(rax)) - (1ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(1ULL)); cf = ((u32)((u32)(rax)) < (u32)(1ULL)); sf = ((u32)((((u32)(rax)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140352944;
    rax = (u64)(u32)((((u32)(rax)) - (1ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(1ULL)); cf = ((u32)((u32)(rax)) < (u32)(1ULL)); sf = ((u32)((((u32)(rax)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140352944;
    rax = (u64)(u32)((((u32)(rax)) - (2ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(2ULL)); cf = ((u32)((u32)(rax)) < (u32)(2ULL)); sf = ((u32)((((u32)(rax)) - (2ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140352944;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140352944;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rax = (u64)(*(u16*)(rcx + 0x18));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140352962;
    rdx = (u64)(u32)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140352962;
    L_140352944:;
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rbx + 0x30));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140352910;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140352962:;
    rcx = (u64)(u32)(4ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14031E870_sub_140352910(rcx, rdx, r8, r9);
    L_14035297B:;
    rcx = (u64)((u64)(&g_rip_1426A14C8));
    rax = F_14031E950_sub_140352910(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0xffffffffULL);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403529B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1403529B0:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403529EB;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_1403529CC;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_1403529CC;
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_1403529CC;
    *(u16*)(rcx + 0x18) = (u16)(((*(u16*)(rcx + 0x18)) & (0xfffffffeULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x18)) & (0xfffffffeULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x18)) & (0xfffffffeULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_1403529D0;
    L_1403529CC:;
    *(u16*)(rcx + 0x18) = (u16)(((*(u16*)(rcx + 0x18)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x18)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x18)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_1403529D0:;
    *(u8*)(rcx + 0x24) = (u8)((u8)(rdx));
    *(u8*)(rcx + 0x25) = (u8)((u8)(r8));
    *(u8*)(rcx + 0x26) = (u8)((u8)(r9));
    rcx = (u64)(*(u16*)(rcx + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403529B0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1403529EB:;
    rcx = (u64)((u64)(&g_rip_1426A14C8));
    rax = F_14031E950_sub_1403529B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140352E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14034A980_sub_140352E90(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_140352A90_sub_140352E90(rcx, rdx, r8, r9);
    return F_140352F78_sub_140352E90(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1426A14C8));
    rax = F_14031E950_sub_140352E90(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0xffffffffULL);
    return F_140352F78_sub_140352E90(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi + 8));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140352EF6;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (0xf0000000ULL)));
    zf = ((u32)((((u32)(rax)) & (0xf0000000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xf0000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x10000000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140352EF6;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x32595559ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140352EEF;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x59565955ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140352EEF;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x55595659ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140352EEF;
    rbx = (u64)(u32)(1ULL);
    return F_140352EF9_sub_140352E90(rcx, rdx, r8, r9);
    L_140352EEF:;
    rbx = (u64)(u32)(2ULL);
    return F_140352EF9_sub_140352E90(rcx, rdx, r8, r9);
    L_140352EF6:;
    rbx = (u64)(u32)((u8)(rcx));
    return rax;
}

u64 sub_140352F92(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(r14 + 0x28));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1f8));
    { u16 _a = (u16)(*(u16*)(r14 + 0x68)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140352FBA;
    rcx = (u64)(rbx);
    rax = F_14034CA40_sub_140352F92(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140352FBA;
    rax = (u64)(u32)(0xffffffffULL);
    return F_140352F7A_sub_140352F92(rcx, rdx, r8, r9);
    L_140352FBA:;
    r9 = (u64)(r13);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r12));
    r8 = (u64)(rbp - 0x18);
    rdx = (u64)(r14);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x68)))(rcx, rdx, r8, r9);
    return F_140352F7A_sub_140352F92(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140352F82_sub_140352F92(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1426A14C8));
    rax = F_14031E950_sub_140352F92(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xffffffffULL);
    return F_140352F82_sub_140352F92(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14035330F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(rsp + 0x50);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)((u64)(&g_rip_1426A1388));
    rax = F_14031E950_sub_14035330F(rcx, rdx, r8, r9);
    return F_140353307_sub_14035330F(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1426A1388));
    rax = F_14031E950_sub_14035330F(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xffffffffULL);
    return F_14035330E_sub_14035330F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140353B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 0x43) = (u8)(((i32)(*(u8*)(rsi + 0x43)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rsi + 0x43)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rsi + 0x43)) >> ((u8)(rcx) & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(r10);
    L_140353B90:;
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140353BA4;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140353B90;
    return F_140353BC6_sub_140353B80(rcx, rdx, r8, r9);
    L_140353BA4:;
    rcx = (u64)(u32)(rdx - 1);
    r8 = (u64)(u32)((u32)(rbx));
    *(u16*)(rdi + 0xc) = (u16)((u32)(rcx));
    rdx = (u64)(*(u16*)(r10 + rdx*8 - 8));
    r9 = (u64)(*(u16*)(r10 + r8*8));
    *(u16*)(r10 + r8*8) = (u16)(rdx);
    rdx = (u64)((long long)(short)(*(u16*)(rdi + 0xc)));
    return rax;
}

u64 sub_140353E8A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140353EAD;
    rcx = (u64)(rbp);
    rax = F_140329B20_sub_140353E8A(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x6c) = (u16)((u32)(rax));
    goto L_140353EB1;
    L_140353EAD:;
    *(u16*)(rsp + 0x6c) = (u16)((u32)(rbx));
    L_140353EB1:;
    rcx = (u64)(rsp + 0x40);
    rax = F_140319FC0_sub_140353E8A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140353EBB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (rbx & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    rax = (u64)(u32)((u32)(rbx));
    return F_140353DAC_sub_140353EBB(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403541D6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rsi + 0x10));
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x18) = (u16)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403541EC;
    rdi = (u64)(rbx);
    return F_140354226_sub_1403541D6(rcx, rdx, r8, r9);
    L_1403541EC:;
    rax = (u64)(rcx);
    return rax;
}

u64 sub_140354F1B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x6c) = (u16)(r15);
    { u8 _r = (u8)((u8)(rcx)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140354F30;
    *(u16*)(rsp + 0x74) = (u16)(0xfffeULL);
    return F_140354F52_sub_140354F1B(rcx, rdx, r8, r9);
    L_140354F30:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14035605B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CAE88C) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1403561C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)((u64)(&g_rip_1425FE2A8));
    rcx = (u64)((u64)(&g_rip_1425FE2A0));
    r9 = (u64)(rax*2 + 2);
    rax = F_14031DF60_sub_1403561C0(rcx, rdx, r8, r9);
    goto L_1403561EE;
    rcx = (u64)((u64)(&g_rip_1426A2E00));
    rax = F_14031C410_sub_1403561C0(rcx, rdx, r8, r9);
    L_1403561EE:;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140356201;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142C54290)))(rcx, rdx, r8, r9);
    L_140356201:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14035621D;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14031E870_sub_1403561C0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14035621D:;
    *(u16*)(rsp + 0x40) = (u16)(r14);
    rax = F_14032DE10_sub_1403561C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CAE88C));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    return rax;
}

u64 sub_140356500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    { u8 _a = (u8)(*(u8*)(rax + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14035650F;
    rax = F_140344D40_sub_140356500(rcx, rdx, r8, r9);
    goto L_140356514;
    L_14035650F:;
    rax = F_140343300_sub_140356500(rcx, rdx, r8, r9);
    L_140356514:;
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14035652B;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    rax = F_14031BA70_sub_140356500(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x48) = (u16)(0ULL);
    L_14035652B:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((u32)(rdi));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14035A430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142B7DD68)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14035A48D;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CAE938)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14035A496;
    rcx = (u64)((u64)(&g_rip_142CAE93C));
    rax = F_14033DD90_sub_14035A430(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142B7DD68)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14035A481;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CAE938)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14035A481;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0340)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14035A477;
    *(u16*)(&g_rip_142B7DD68) = (u16)((u32)(rax));
    goto L_14035A481;
    L_14035A477:;
    *(u16*)(&g_rip_142CAE938) = (u16)(1ULL);
    L_14035A481:;
    rcx = (u64)((u64)(&g_rip_142CAE93C));
    rax = F_14033DDF0_sub_14035A430(rcx, rdx, r8, r9);
    L_14035A48D:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CAE938)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14035A49F;
    L_14035A496:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1403343D0_sub_14035A430(rcx, rdx, r8, r9);
    L_14035A49F:;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142B7DD68));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0348)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14035A9D2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rbx = (u64)(rax);
    rax = F_14031D390_sub_14035A9D2(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)((u64)(&g_rip_1425FE2A8));
    rcx = (u64)((u64)(&g_rip_1425FE2A0));
    r9 = (u64)(rax*2 + 2);
    rax = F_14031DF60_sub_14035A9D2(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0360)))(rcx, rdx, r8, r9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09C8)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14035AA31;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)((u64)(&g_rip_1426A3430));
    rax = F_14031E670_sub_14035A9D2(rcx, rdx, r8, r9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09C8)))(rcx, rdx, r8, r9);
    L_14035AA31:;
    rcx = (u64)((u64)(&g_rip_1425E1615));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14035AA41(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14031C410_sub_14035AA41(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14035AB90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_1425FE2A0));
    rcx = (u64)((u64)(&g_rip_1425FE2A8));
    r9 = (u64)(rax + 1);
    rax = F_14031DF60_sub_14035AB90(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14035ABC2;
    rax = (u64)(u32)(rbx - 1);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14035ABC2:;
    rcx = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rax = (u64)(rdi);
    { u16 _r = (u16)((u16)(rcx)) & (u16)((u16)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_14035AC01;
    r8 = (u64)(rbx);
    L_14035ABD8:;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14035ABEE;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14035ABEB;
    { u16 _a = (u16)(*(u16*)(r8 - 2)), _b = (u16)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14035ABEE;
    L_14035ABEB:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    L_14035ABEE:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(u32)(*(u16*)(rbx + rax*2));
    r8 = (u64)(rbx + rax*2);
    { u16 _r = (u16)((u16)(rcx)) & (u16)((u16)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14035ABD8;
    L_14035AC01:;
    rdx = (u64)(rdx*2 + 2);
    rcx = (u64)(u32)(2ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0358)))(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14035ACBB;
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0368)))(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(0xdULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14035AC88;
    rcx = (u64)(u32)(*(u16*)(rbx));
    r8 = (u64)(rdi);
    { u16 _r = (u16)((u16)(rcx)) & (u16)((u16)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_14035AC7C;
    rdx = (u64)(rbx);
    L_14035AC47:;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14035AC64;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14035AC59;
    { u16 _a = (u16)(*(u16*)(rdx - 2)), _b = (u16)((u16)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14035AC64;
    L_14035AC59:;
    *(u16*)(rax) = (u16)((u16)(r14));
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdx));
    L_14035AC64:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    *(u16*)(rax) = (u16)((u16)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbx + r8*2));
    rdx = (u64)(rbx + r8*2);
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)((u16)(rcx)) & (u16)((u16)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14035AC47;
    L_14035AC7C:;
    rcx = (u64)(rsi);
    *(u16*)(rax) = (u16)((u16)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0360)))(rcx, rdx, r8, r9);
    L_14035AC88:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09E8)))(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(u32)((u32)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09D8)))(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14035ACB2;
    rcx = (u64)((u64)(&g_rip_1426A33F8));
    rax = F_14031E670_sub_14035AB90(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    L_14035ACB2:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09D0)))(rcx, rdx, r8, r9);
    *(u16*)(rbp + 4) = (u16)((u32)(rax));
    L_14035ACBB:;
    rcx = (u64)(rbx);
    rax = F_14031BA70_sub_14035AB90(rcx, rdx, r8, r9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09C8)))(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14035ACE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_1426A3418));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(u32)((u32)(rax));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14031E670_sub_14035ACE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14035B420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x1570));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x1570) = (u16)(0xffffffffULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14035C08E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rbp));
    rcx = (u64)((u64)(&g_rip_1426D2D20));
    return rax;
}

u64 sub_14035C09B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D1098)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14035C16F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14035C17A;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_14035C17A:;
    rcx = (u64)(rsi);
    rax = F_1404F563B_sub_14035C16F(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    *(u16*)(rbx + 0x68) = (u16)(rax);
    rcx = (u64)(rsi);
    rax = F_1404F5641_sub_14035C16F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14035C191(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    { u16 _a = (u16)(*(u16*)(rbx + 0x68)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14035C1B5;
    rdx = (u64)(rsi);
    *(u16*)(rbx + 0x50) = (u16)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14035B3C0_sub_14035C191(rcx, rdx, r8, r9);
    L_14035C1B5:;
    *(u16*)(rsp + 0x30) = (u16)(r14);
    *(u16*)(rbx + 0x50) = (u16)((u32)(rbp));
    rax = F_14035CDA0_sub_14035C191(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14035CCD0_sub_14035C191(rcx, rdx, r8, r9);
    r14 = (u64)(rbx + 0x1568);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdi));
    r9 = (u64)((u64)(&g_rip_1426D3390));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    r8 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1426D2D20));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D1098)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14035C24A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x60);
    rdx = (u64)((u64)(&g_rip_1426D3410));
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142B7DDA0));
    rax = (u64)(*(u16*)(rbx + 0x1580));
    *(u16*)(rax + 8) = (u16)((u32)(rbp));
    rax = (u64)(*(u16*)(rbx + 0x1580));
    *(u16*)(rax + 0x10) = (u16)(rbx);
    rax = (u64)(*(u16*)(rbx + 0x1588));
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(*(u16*)(rbx + 0x1588));
    *(u16*)(rax + 8) = (u16)((u32)(rbp));
    rax = (u64)(*(u16*)(rbx + 0x1588));
    *(u16*)(rax + 0x10) = (u16)(rbx);
    rcx = (u64)(*(u16*)(r14));
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_14035D7C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x1e) = (u8)(((*(u8*)(rbx + rcx*4 - 0x1e)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x1e)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x1e)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xc8) = (u16)(rbx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0xd0) = (u16)(rsi);
    r15 = (u64)(u32)((u32)(r8));
    *(u16*)(rbp + 0xd8) = (u16)(rdi);
    r14 = (u64)(rcx);
    rcx = (u64)(rbp + 0x20);
    r8 = (u64)(u32)(rdx + 0x6c);
    rax = F_14031C390_sub_14035D7C5(rcx, rdx, r8, r9);
    r9 = (u64)((long long)(short)(*(u16*)(r14 + 0x10)));
    r13 = (u64)(u32)(1ULL);
    r10 = (u64)((long long)(short)(*(u16*)(r14 + 0x14)));
    rdi = (u64)(r9);
    rdi = (u64)(((rdi) & (0xffffffffffffffc0ULL)));
    zf = ((u64)(((rdi) & (0xffffffffffffffc0ULL))) == 0); sf = ((u64)(((rdi) & (0xffffffffffffffc0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x20) = (u16)(0x6cULL);
    rdi = (u64)(((rdi) + (0x40ULL)));
    zf = ((u64)(((rdi) + (0x40ULL))) == 0); sf = ((u64)(((rdi) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x24) = (u16)((u32)(r9));
    rdi = (u64)(((rdi) >> (3ULL)));
    zf = ((u64)(((rdi) >> (3ULL))) == 0); sf = ((u64)(((rdi) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    return rax;
}

u64 sub_14035D946(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((long long)(i32)((u32)(rax)));
    rax = F_14031C360_sub_14035D946(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0AB0)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x18));
    rdi = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFE90)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFE90)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14035D984;
    rcx = (u64)((u64)(&g_rip_1426A3780));
    rax = F_14031E670_sub_14035D946(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14035D9B2;
    L_14035D984:;
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(r13);
    rax = F_14031BA30_sub_14035D946(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14035D99F;
    *(u16*)(rax + 8) = (u16)(rdi);
    goto L_14035D9AF;
    L_14035D99F:;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0B38)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14031E870_sub_14035D946(rcx, rdx, r8, r9);
    L_14035D9AF:;
    rax = (u64)(rbx);
    L_14035D9B2:;
    rbx = (u64)(*(u16*)(rbp + 0xc8));
    rsi = (u64)(*(u16*)(rbp + 0xd0));
    rdi = (u64)(*(u16*)(rbp + 0xd8));
    return rax;
}

u64 sub_14035D9F6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & ((u8)(rdx))));
    zf = ((u8)((((u8)(rcx)) & ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rcx)) & ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx - 0x215b7d74) = (u16)((*(u16*)(rbx - 0x215b7d74)) - 1); zf = ((u16)(*(u16*)(rbx - 0x215b7d74)) == 0);
    rax = (u64)(u32)((((u32)(rax)) ^ (0xca034800ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0xca034800ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0xca034800ULL))) >> (31)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x7f00ULL);
    return F_14035DA50_sub_14035D9F6(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x7f01ULL);
    return F_14035DA50_sub_14035D9F6(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x7f02ULL);
    return F_14035DA50_sub_14035D9F6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14035DBC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = F_140345800_sub_14035DBC0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14035D7B0));
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14035D9E0));
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14035DCF0));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14035DAE0));
    *(u16*)(rax + 0x20) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14035DD30));
    *(u16*)(rax + 0x28) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14035DD80));
    *(u16*)(rax + 0x30) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14035DCE0));
    *(u16*)(rax + 0x38) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14035D760));
    *(u16*)(rax + 0x40) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14035DB00));
    *(u16*)(rax + 0x48) = (u16)(rcx);
    rcx = (u64)(u32)(rdx - 0xf);
    rax = F_14031BA30_sub_14035DBC0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14035DC60;
    rdx = (u64)(u32)(0x7f00ULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0A18)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140346830_sub_14035DBC0(rcx, rdx, r8, r9);
    L_14035DC60:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14031E870_sub_14035DBC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140346830_sub_14035DBC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14035E1A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rcx = (u64)(u32)(0x28ULL);
    rax = F_14031BAA0_sub_14035E1A0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14035E480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_14032B230_sub_14035E480(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(0x16161804ULL);
    rax = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x90));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x18));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14035E510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14035E533;
    rcx = (u64)((u64)(&g_rip_1426A3830));
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14031E950_sub_14035E510(rcx, rdx, r8, r9);
    L_14035E533:;
    rcx = (u64)((u64)(&g_rip_1426A3858));
    rax = F_1403302C0_sub_14035E510(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14035EB30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((long long)(i32)((u32)(rbx)));
    rax = (u64)(((rax) & (0xfffffffffffffffcULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffcULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffcULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rax)));
    zf = ((u64)(((r10) + (rax))) == 0); sf = ((u64)(((r10) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14035EB54;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14035EB4E;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14035EB57;
    *(u8*)(r10) = (u8)((u8)(r8));
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    L_14035EB4E:;
    *(u8*)(r10) = (u8)((u8)(r8));
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    L_14035EB54:;
    *(u8*)(r10) = (u8)((u8)(r8));
    L_14035EB57:;
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    return F_14035EA80_sub_14035EB30(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 8));
    rsi = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x18));
    return rax;
    return rax;
}

u64 sub_140360A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbp - 0x40) = (u8)(0ULL);
    rdi = (u64)(rcx);
    *(u8*)(rbp - 0x3f) = (u8)(0ULL);
    rbx = (u64)(r8);
    *(u8*)(rbp - 0x3e) = (u8)(0ULL);
    r13 = (u64)(rdx);
    *(u8*)(rbp + 0x58) = (u8)(0ULL);
    rcx = (u64)(u32)(r14 + 0x28);
    rsi = (u64)(u32)((u32)(r14));
    r12 = (u64)(u32)(r14 - 1);
    rax = F_14031BAA0_sub_140360A60(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0xc));
    rdx = (u64)(rax);
    *(u16*)(rbp - 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(u32)((u32)(rax));
    *(u16*)(rbp - 0x20) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140360C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rbp - 0x3c));
    r8 = (u64)(rbp - 0x30);
    rbx = (u64)(*(u16*)(rbp - 0x10));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140360C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    *(u16*)(rbp - 0x28) = (u16)((u32)(r15));
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(r13);
    rsi = (u64)(u32)((u32)(rax));
    rax = (u64)(*(u16*)(rbp + 0x50));
    *(u16*)(rbp - 0x24) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_140360D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x18) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x18) = (u16)(rsi);
    rbp = (u64)(rdx);
    *(u16*)(rax - 0x20) = (u16)(rdi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax - 0x40) = (u16)(r15);
    rdi = (u64)(rcx);
    *(u8*)(rax + 0x10) = (u8)(0ULL);
    *(u8*)(rax - 0x58) = (u8)(0ULL);
    *(u8*)(rax - 0x57) = (u8)(0ULL);
    *(u8*)(rax + 0x20) = (u8)(0ULL);
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)((u8)(r9));
    return rax;
}

u64 sub_140362340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14030E8A0_sub_140362340(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    rdx = (u64)(r12 + 0xa);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(r12))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(r12))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(r12))); sf = ((u32)((((u32)(rdi)) - ((u32)(r12)))) >> (31)) & 1; of = 0;
    rax = F_14030E890_sub_140362340(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14036236A;
    rcx = (u64)(u32)(3ULL);
    rax = F_14031E870_sub_140362340(rcx, rdx, r8, r9);
    L_14036236A:;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_14030EAC0_sub_140362340(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r12)));
    zf = ((u64)(((rdx) + (r12))) == 0); sf = ((u64)(((rdx) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140362BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x18));
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r13 + rax*8));
    rcx = (u64)(u32)(*(u8*)(rsi + 0x2a));
    r15 = (u64)(u32)(*(u8*)(rdx + rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x26));
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1c));
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r13 + rax*8));
    rcx = (u64)(u32)(*(u8*)(rsi + 0x2b));
    rbp = (u64)(u32)(*(u8*)(rdx + rax));
    rdx = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)(*(u8*)(rsi + 0x27));
    rdx = (u64)(((rdx) & (r11)));
    zf = ((u64)(((rdx) & (r11))) == 0); sf = ((u64)(((rdx) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r13 + rax*8));
    r13 = (u64)(u32)(*(u8*)(rdx + rax));
    return F_140362D4B_sub_140362BD0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)(u32)(*(u8*)(rsi + 0x28));
    r10 = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)(*(u8*)(rsi + 0x24));
    rdx = (u64)(u32)(*(u16*)(rsi + 0x14));
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r13 + rax*8));
    rcx = (u64)(u32)(*(u8*)(rsi + 0x29));
    r12 = (u64)(u32)(*(u8*)(rdx + rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x25));
    rdx = (u64)(u32)(*(u16*)(rsi + 0x18));
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r13 + rax*8));
    rcx = (u64)(u32)(*(u8*)(rsi + 0x2a));
    r15 = (u64)(u32)(*(u8*)(rdx + rax));
    rax = (u64)(u32)(*(u8*)(rsi + 0x26));
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1c));
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r13 + rax*8));
    rbp = (u64)(u32)(*(u8*)(rdx + rax));
    rdx = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)(*(u8*)(rsi + 0x27));
    rdx = (u64)(((rdx) & (r11)));
    zf = ((u64)(((rdx) & (r11))) == 0); sf = ((u64)(((rdx) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rsi + 0x2b));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r13 + rax*8));
    r13 = (u64)(u32)(*(u8*)(rdx + rax));
    return F_140362D4B_sub_140362BD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140362CEE;
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140362CE8;
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140362CBD;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140362CB8;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140362D45_sub_140362BD0(rcx, rdx, r8, r9);
    L_140362CB8:;
    r9 = (u64)(u32)(*(u16*)(rcx));
    goto L_140362CF2;
    L_140362CBD:;
    rax = (u64)(u32)(*(u8*)(rsi + 0x28));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(*(u8*)(rax + rcx));
    rax = (u64)(u32)(*(u8*)(rsi + 0x29));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(*(u8*)(rax + rcx));
    rax = (u64)(u32)(*(u8*)(rsi + 0x2a));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(*(u8*)(rax + rcx));
    return F_140362D45_sub_140362BD0(rcx, rdx, r8, r9);
    L_140362CE8:;
    r9 = (u64)(u32)(*(u16*)(rcx));
    goto L_140362CF2;
    L_140362CEE:;
    r9 = (u64)(u32)(*(u8*)(rcx));
    L_140362CF2:;
    rcx = (u64)(u32)(*(u8*)(rsi + 0x28));
    r10 = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)(*(u8*)(rsi + 0x24));
    rdx = (u64)(u32)(*(u16*)(rsi + 0x14));
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140364880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0xb000001ULL);
    return rax;
    rax = (u64)(u32)((((u32)(rax)) | (7ULL)));
    zf = ((u32)((((u32)(rax)) | (7ULL))) == 0); sf = ((u32)((((u32)(rax)) | (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403655E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_140368340_sub_1403655E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140365601(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return F_140368970_sub_140365601(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140365A3D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0x88ULL);
    return rax;
}

u64 sub_140365A73(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x80);
    rsp = (u64)(((rsp) - (0x180ULL)));
    zf = ((u64)(rsp) == (u64)(0x180ULL)); cf = ((u64)(rsp) < (u64)(0x180ULL)); sf = ((u64)(((rsp) - (0x180ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140366F42(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx + 0x4c) = (u8)(((*(u8*)(rbx + rcx + 0x4c)) | ((u8)(rsi))));
    zf = ((u8)(((*(u8*)(rbx + rcx + 0x4c)) | ((u8)(rsi)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx + 0x4c)) | ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140367100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    *(u16*)(rcx) = (u16)(1ULL);
    *(u16*)(rcx + 0x30) = (u16)(rax);
    *(u16*)(rcx + 0x38) = (u16)(rax);
    *(u16*)(rcx + 0x40) = (u16)(rax);
    return rax;
}

u64 sub_1403696B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14 + rdx*8));
    return rax;
}

u64 sub_14036A193(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE7340));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14036A193(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_14036A1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 8) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14036A410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(u32)((u32)(rcx));
    rax = F_14036A780_sub_14036A410(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036A438;
    *(u16*)(rcx + 8) = (u16)((*(u16*)(rcx + 8)) + 1); zf = ((u16)(*(u16*)(rcx + 8)) == 0);
    L_14036A438:;
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(rax);
    rdx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_14036A470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_14036A47C;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14036A47C:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_14036A486(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14036A5B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14036A600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rdx));
    rax = F_14036A620_sub_14036A600(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14036A615;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14036A615:;
    rax = (u64)(rbx + 0x10);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14036ACA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14036ACCA;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1426A42F0));
    rax = F_140366190_sub_14036ACA0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14036ACCA:;
    rax = F_14036A4F0_sub_14036ACA0(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    r9 = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14036B5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE7340));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14036B5F0(rcx, rdx, r8, r9);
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

u64 sub_14036BC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r10));
    rdx = (u64)((long long)(short)(*(u16*)(r10 + 8)));
    rdx = (u64)(((rdx) + (0xcULL)));
    zf = ((u64)(((rdx) + (0xcULL))) == 0); sf = ((u64)(((rdx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(0xfdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14036BC65;
    rax = (u64)(rdx - 1);
    *(u8*)(rax) = (u8)((u8)(r8));
    goto L_14036BC87;
    L_14036BC65:;
    { u64 _a = (u64)(r8), _b = (u64)(0xffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14036BC7C;
    rax = (u64)(rdx - 3);
    *(u16*)(rdx - 2) = (u16)((u16)(r8));
    *(u8*)(rax) = (u8)(0xfeULL);
    goto L_14036BC87;
    L_14036BC7C:;
    rax = (u64)(rdx - 5);
    *(u16*)(rdx - 4) = (u16)((u32)(r8));
    *(u8*)(rax) = (u8)(0xffULL);
    L_14036BC87:;
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    *(u16*)(r10 + 8) = (u16)(((*(u16*)(r10 + 8)) + (rax)));
    zf = ((u16)(((*(u16*)(r10 + 8)) + (rax))) == 0); sf = ((u16)(((*(u16*)(r10 + 8)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)((long long)(short)(*(u16*)(r10 + 8)));
    rax = (u64)(*(u16*)(r10));
    rdx = (u64)(((rdx) + (0xcULL)));
    zf = ((u64)(((rdx) + (0xcULL))) == 0); sf = ((u64)(((rdx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax - 1);
    *(u8*)(rcx) = (u8)(1ULL);
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    *(u16*)(r10 + 8) = (u16)(((*(u16*)(r10 + 8)) + (rcx)));
    zf = ((u16)(((*(u16*)(r10 + 8)) + (rcx))) == 0); sf = ((u16)(((*(u16*)(r10 + 8)) + (rcx))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14036BE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 8) = (u16)((u32)(rsi));
    rdi = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(2ULL);
    rcx = (u64)(rdx + 2);
    rax = (u64)(*(u16*)(rbx + 0x20));
    { u64 _a = (u64)(rax), _b = (u64)(0xfdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14036BE38;
    *(u8*)(rdx + 1) = (u8)((u8)(rax));
    goto L_14036BE57;
    L_14036BE38:;
    { u64 _a = (u64)(rax), _b = (u64)(0xffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14036BE4D;
    *(u8*)(rdx + 1) = (u8)(0xfeULL);
    *(u16*)(rcx) = (u16)((u16)(rax));
    rcx = (u64)(((rcx) + (2ULL)));
    zf = ((u64)(((rcx) + (2ULL))) == 0); sf = ((u64)(((rcx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14036BE57;
    L_14036BE4D:;
    *(u16*)(rcx) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 1) = (u8)(0xffULL);
    L_14036BE57:;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx) = (u16)((u32)(rbp));
    rax = (u64)(*(u16*)(rbx));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(((rcx) - (*(u16*)(rax))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rax))); cf = ((u64)(rcx) < (u64)(*(u16*)(rax))); sf = ((u64)(((rcx) - (*(u16*)(rax)))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 0x20))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 0x20)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 0x20)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14036BF60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    r9 = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_140366190_sub_14036BF60(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(r10 + 8) = (u16)(((*(u16*)(r10 + 8)) & (0xfffffff0ULL)));
    zf = ((u16)(((*(u16*)(r10 + 8)) & (0xfffffff0ULL))) == 0); sf = ((u16)(((*(u16*)(r10 + 8)) & (0xfffffff0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (3ULL)));
    zf = ((u32)((((u32)(rax)) & (3ULL))) == 0); sf = ((u32)((((u32)(rax)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) & (3ULL)));
    zf = ((u32)((((u32)(r9)) & (3ULL))) == 0); sf = ((u32)((((u32)(r9)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r10) = (u16)((u32)(rbx));
    *(u16*)(r10 + 8) = (u16)(((*(u16*)(r10 + 8)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(r10 + 8)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(r10 + 8)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(r10 + 4) = (u16)((u32)(r8));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14036C31D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_14036C440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036C480;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x68));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14036C489;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036C489;
    rcx = (u64)(u32)((((u32)(rcx)) | (0x1aULL)));
    zf = ((u32)((((u32)(rcx)) | (0x1aULL))) == 0); sf = ((u32)((((u32)(rcx)) | (0x1aULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x68) = (u16)((u32)(rcx));
    rcx = (u64)(rsi + 0x10);
    rax = F_14036CEA0_sub_14036C440(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x20);
    rax = F_14036BCB0_sub_14036C440(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x68) = (u16)(((*(u16*)(rsi + 0x68)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x68)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x68)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) - (1ULL)));
    zf = ((u16)(*(u16*)(rbx + 8)) == (u16)(1ULL)); cf = ((u16)(*(u16*)(rbx + 8)) < (u16)(1ULL)); sf = ((u16)(((*(u16*)(rbx + 8)) - (1ULL))) >> (15)) & 1; of = 0;
    goto L_14036C494;
    L_14036C480:;
    rcx = (u64)(rsi + 0x10);
    rax = F_14036CEA0_sub_14036C440(rcx, rdx, r8, r9);
    L_14036C489:;
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) - (1ULL)));
    zf = ((u16)(*(u16*)(rbx + 8)) == (u16)(1ULL)); cf = ((u16)(*(u16*)(rbx + 8)) < (u16)(1ULL)); sf = ((u16)(((*(u16*)(rbx + 8)) - (1ULL))) >> (15)) & 1; of = 0;
    goto L_14036C494;
    *(u16*)(rbx + 8) = (u16)((u32)(rcx));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    L_14036C494:;
    if (!zf) goto L_14036C4A3;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14036C4A3:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rsi + 0xc0));
    rax = F_14020A000_sub_14036C440(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0xa0));
    rax = F_14020A000_sub_14036C440(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426A4070));
    rcx = (u64)(rsi + 0x10);
    *(u16*)(rsi) = (u16)(rax);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14036C4E0_sub_14036C440(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14036D135(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rbx + 0x10));
    return rax;
}

u64 sub_14036E912(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14036E880_sub_14036E912(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x18));
    rcx = (u64)(rbx + 0x18);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140370F30_sub_14036E912(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14036F0C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14036F2B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1404E0920_sub_14036F2B0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0xa0) = (u16)(0ULL);
    *(u16*)(rsi + 0xa8) = (u16)(0ULL);
    *(u16*)(rsi + 0xb0) = (u16)(0ULL);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return F_14036F2DD_sub_14036F2B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14036F2E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi + 0x10);
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(r14);
    *(u16*)(r14 + 8) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140370CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403711A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(rcx + 0x598);
    L_1403711B0:;
    rbx = (u64)(((rbx) - (0x208ULL)));
    zf = ((u64)(rbx) == (u64)(0x208ULL)); cf = ((u64)(rbx) < (u64)(0x208ULL)); sf = ((u64)(((rbx) - (0x208ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbx + 0x58);
    rax = F_14036E880_sub_1403711A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14036E880_sub_1403711A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx - 0x58);
    rax = F_14036E880_sub_1403711A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx - 0xb0);
    rax = F_14036E880_sub_1403711A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx - 0x160);
    rdx = (u64)(*(u16*)(rcx));
    rax = F_140370F30_sub_1403711A0(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1403711B0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140371584(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_140372C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(r13));
    rdx = (u64)(rsp + 0x30);
    rax = (u64)(*(u16*)(r13 + 8));
    rcx = (u64)(((rcx) + (r10)));
    zf = ((u64)(((rcx) + (r10))) == 0); sf = ((u64)(((rcx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rax = (u64)(((rax) - (r10)));
    zf = ((u64)(rax) == (u64)(r10)); cf = ((u64)(rax) < (u64)(r10)); sf = ((u64)(((rax) - (r10))) >> (63)) & 1; of = 0;
    rcx = (u64)(r15);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = F_1403768B0_sub_140372C50(rcx, rdx, r8, r9);
    rax = (u64)(r15);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140372D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x51) = (u16)(rcx);
    rax = (u64)(rax*8);
    *(u16*)(rbp - 0x59) = (u16)(rax);
    r8 = (u64)(rax + r14);
    rax = (u64)(u32)(*(u8*)(rbp + 0x7f));
    r9 = (u64)(rcx + r14);
    rcx = (u64)(rbp - 0x11);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = F_140373530_sub_140372D90(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x59));
    rcx = (u64)(rbp - 0x19);
    rdx = (u64)(rbx);
    r8 = (u64)(rbx);
    rdx = (u64)(((rdx) - (rax)));
    zf = ((u64)(rdx) == (u64)(rax)); cf = ((u64)(rdx) < (u64)(rax)); sf = ((u64)(((rdx) - (rax))) >> (63)) & 1; of = 0;
    r9 = (u64)(rbx + rax);
    rax = (u64)(u32)(*(u8*)(rbp + 0x7f));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = F_140373530_sub_140372D90(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp + 0x7f));
    rcx = (u64)(rbp - 0x21);
    r8 = (u64)(r13);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rbx));
    r8 = (u64)(((r8) - (*(u16*)(rbp - 0x59))));
    zf = ((u64)(r8) == (u64)(*(u16*)(rbp - 0x59))); cf = ((u64)(r8) < (u64)(*(u16*)(rbp - 0x59))); sf = ((u64)(((r8) - (*(u16*)(rbp - 0x59)))) >> (63)) & 1; of = 0;
    rdx = (u64)(r13);
    rdx = (u64)(((rdx) - (*(u16*)(rbp - 0x51))));
    zf = ((u64)(rdx) == (u64)(*(u16*)(rbp - 0x51))); cf = ((u64)(rdx) < (u64)(*(u16*)(rbp - 0x51))); sf = ((u64)(((rdx) - (*(u16*)(rbp - 0x51)))) >> (63)) & 1; of = 0;
    r9 = (u64)(r13);
    rax = F_140373530_sub_140372D90(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbp - 0x21));
    rcx = (u64)(rbp - 9);
    r8 = (u64)(*(u16*)(rbp - 0x19));
    rdx = (u64)(*(u16*)(rbp - 0x11));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rbx));
    rax = F_140373530_sub_140372D90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140374150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(*(u8*)(rsp + 8));
    r8 = (u64)(rdx);
    r8 = (u64)(((r8) - (rcx)));
    zf = ((u64)(r8) == (u64)(rcx)); cf = ((u64)(r8) < (u64)(rcx)); sf = ((u64)(((r8) - (rcx))) >> (63)) & 1; of = 0;
    r8 = (u64)(((long long)(r8) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    return F_140372CF0_sub_140374150(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403741C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + rcx - 0x4a) = (u8)(((*(u8*)(rdi + rcx - 0x4a)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdi + rcx - 0x4a)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdi + rcx - 0x4a)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = F_1403741E0_sub_1403741C5(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403745C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    r14 = (u64)(rdx);
    rcx = (u64)((u64)(&g_rip_1425EEE11));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    return rax;
}

u64 sub_140379730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140379730(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14037B300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14037B1F0_sub_14037B300(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1401FE120_sub_14037B300(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14037B6EA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(rsp + 0x50);
    rax = (u64)(rbx);
    return rax;
}

u64 sub_14037C090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x410)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((!cf && !zf) ? 1 : 0));
    return rax;
    return rax;
}

u64 sub_14037C380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx + 0x410);
    rsi = (u64)(r8);
    rbp = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14037C3CA;
    L_14037C3B0:;
    r8 = (u64)(rsi);
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = F_1403941F0_sub_14037C380(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x208ULL)));
    zf = ((u64)(((rbx) + (0x208ULL))) == 0); sf = ((u64)(((rbx) + (0x208ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14037C3B0;
    L_14037C3CA:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14037C76A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rcx));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rdx) = (u16)(r8);
    r8 = (u64)(*(u16*)(rcx + 8));
    return rax;
}

u64 sub_14037C7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx + 8) = (u16)(r8);
    return rax;
    return rax;
}

u64 sub_14037D9D2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x480975c0) = (u16)((*(u16*)(r13 + 0x480975c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x480975c0)) == 0);
    rax = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14037D9F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0910_sub_14037D9F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rdi + 0x50)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14037DA72;
    rax = F_140372570_sub_14037D9F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037DA66;
    rax = F_140372570_sub_14037D9F0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14037DA66;
    rax = (u64)(*(u16*)(rdi + 0x50));
    r8 = (u64)((u64)(&g_rip_1426A59B0));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_1426A48A8));
    r9 = (u64)(u32)(0x37ULL);
    rax = (u64)((u64)(&g_rip_1426A5A28));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(r9 - 0x36);
    rax = F_1404E9CC0_sub_14037D9F0(rcx, rdx, r8, r9);
    L_14037DA66:;
    rcx = (u64)(rdi + 0x48);
    rdx = (u64)(rbx);
    rax = F_14037DD30_sub_14037D9F0(rcx, rdx, r8, r9);
    L_14037DA72:;
    rcx = (u64)(rdi + 8);
    rax = F_1404E0940_sub_14037D9F0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14037DCEC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14037DD15;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)((u64)(&g_rip_142BE7C70));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14037DCEC(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 0x10));
    L_14037DD15:;
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14037E075(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx));
    r11 = (u64)(rax);
    r10 = (u64)(*(u16*)(rbx + 8));
    r10 = (u64)(((r10) << (5ULL)));
    zf = ((u64)(((r10) << (5ULL))) == 0); sf = ((u64)(((r10) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rcx)));
    zf = ((u64)(((r10) + (rcx))) == 0); sf = ((u64)(((r10) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14037E0CF;
    rdx = (u64)(rax + 8);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14037E091:;
    r9 = (u64)(rdx - 8);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037E0C2;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(r9) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rcx) = (u16)(r8);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(rdx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x18));
    *(u16*)(rdx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)(r8);
    L_14037E0C2:;
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14037E091;
    L_14037E0CF:;
    rax = (u64)(*(u16*)(r14));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rdi)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rdi))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rdi))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(r14 + 0x10));
    rax = (u64)(((rax) & (rdi)));
    zf = ((u64)(((rax) & (rdi))) == 0); sf = ((u64)(((rax) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(r14 + 0x10) = (u16)(((*(u16*)(r14 + 0x10)) & (rdi)));
    zf = ((u16)(((*(u16*)(r14 + 0x10)) & (rdi))) == 0); sf = ((u16)(((*(u16*)(r14 + 0x10)) & (rdi))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14037ED40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx - 0x10) = (u16)(r8);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx - 8));
    return rax;
}

u64 sub_14037F290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    return rax;
}

extern u8 g_rip_142B7CA90;
u64 F_140312790_sub_140340D38(u64, u64, u64, u64);
u64 F_1403129E0_sub_140340D38(u64, u64, u64, u64);
u64 F_140340E67_sub_140340D38(u64, u64, u64, u64);
extern u8 g_rip_1425CFFB0;
extern u8 g_rip_1425E1518;
extern u8 g_rip_1426A03B8;
extern u8 g_rip_1426A03E8;
extern u8 g_rip_1426A0418;
extern u8 g_rip_1426A0430;
extern u8 g_rip_1426A0450;
extern u8 g_rip_1426A0470;
extern u8 g_rip_142CAD740;
extern u8 g_rip_142CAE6F8;
extern u8 g_rip_142CAE700;
extern u8 g_rip_142CAE710;
u64 F_14031C360_sub_1403429D0(u64, u64, u64, u64);
u64 F_140325780_sub_1403429D0(u64, u64, u64, u64);
u64 F_140325870_sub_1403429D0(u64, u64, u64, u64);
u64 F_14032DDC0_sub_1403429D0(u64, u64, u64, u64);
extern u8 g_rip_1426A0778;
u64 F_14031E950_sub_1403439B0(u64, u64, u64, u64);
extern u8 g_rip_C57CD184;
extern u8 g_rip_1425D00D0;
extern u8 g_rip_1425D00E0;
extern u8 g_rip_1426A18C8;
extern u8 g_rip_1426A18E8;
u64 F_14031C390_sub_140354DD0(u64, u64, u64, u64);
u64 F_14031C580_sub_140354DD0(u64, u64, u64, u64);
u64 F_14031DF60_sub_140354DD0(u64, u64, u64, u64);
u64 F_14031E870_sub_140354DD0(u64, u64, u64, u64);
u64 F_140355282_sub_140354DD0(u64, u64, u64, u64);
u64 F_1403552A0_sub_140354DD0(u64, u64, u64, u64);
extern u8 g_rip_1425D0DE0;
extern u8 g_rip_142CAE900;
u64 F_14031BA70_sub_1403571CD(u64, u64, u64, u64);
extern u8 g_rip_1425D0AE8;
extern u8 g_rip_1425D0CA8;
u64 F_14031C350_sub_1403580D1(u64, u64, u64, u64);
u64 F_14031C390_sub_1403580D1(u64, u64, u64, u64);
u64 F_140325D30_sub_1403580D1(u64, u64, u64, u64);
u64 F_140326520_sub_1403580D1(u64, u64, u64, u64);
u64 F_1403266F0_sub_1403580D1(u64, u64, u64, u64);
u64 F_140357F51_sub_1403580D1(u64, u64, u64, u64);
u64 F_14035D3A0_sub_1403580D1(u64, u64, u64, u64);
extern u8 g_rip_1426A3690;
u64 F_14031E850_sub_14035C0B0(u64, u64, u64, u64);
u64 F_14035DDA0_sub_14035C0B0(u64, u64, u64, u64);
extern u8 g_rip_1426D3150;
extern u8 g_rip_1426D3200;
extern u8 g_rip_14035EA60;
extern u8 g_rip_14035EB70;
extern u8 g_rip_14035EC70;
extern u8 g_rip_14035ED30;
extern u8 g_rip_14035EE10;
u64 F_14034A120_sub_14035E9B0(u64, u64, u64, u64);
u64 F_140360840_sub_14035E9B0(u64, u64, u64, u64);
extern u8 g_rip_1426A3A00;
extern u8 g_rip_1426A3A28;
extern u8 g_rip_142B7DDC0;
u64 F_14031E950_sub_14035F590(u64, u64, u64, u64);
u64 F_14034BA70_sub_14035F590(u64, u64, u64, u64);
u64 F_14034C7B0_sub_14035F590(u64, u64, u64, u64);
u64 F_14035F190_sub_14035F590(u64, u64, u64, u64);
u64 F_14035F770_sub_14035F590(u64, u64, u64, u64);
u64 F_14035FD00_sub_14035F590(u64, u64, u64, u64);
u64 F_140360860_sub_14035F590(u64, u64, u64, u64);
u64 F_140363BC0_sub_1403638B0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1403638B0(u64, u64, u64, u64);
u64 F_140363BC0_sub_1403646D0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1403646D0(u64, u64, u64, u64);
extern u8 g_rip_1425D0030;
extern u8 g_rip_1426A3FB8;
extern u8 g_rip_1425F1A68;
extern u8 g_rip_1425F1AC8;
extern u8 g_rip_1425F6F0C;
extern u8 g_rip_1426A400C;
extern u8 g_rip_1426A4010;
extern u8 g_rip_1426A401C;
u64 F_1401FE710_sub_140365E60(u64, u64, u64, u64);
u64 F_14020AD90_sub_140365E60(u64, u64, u64, u64);
u64 F_14020C130_sub_140365E60(u64, u64, u64, u64);
u64 F_1402AFD60_sub_140365E60(u64, u64, u64, u64);
u64 F_1403658C0_sub_140365E60(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140365E60(u64, u64, u64, u64);
extern u8 g_rip_1426A3F60;
u64 F_1401FE710_sub_140366010(u64, u64, u64, u64);
u64 F_140366370_sub_140366010(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140366010(u64, u64, u64, u64);
extern u8 g_rip_1426A3F98;
u64 F_1401FE710_sub_1403660E0(u64, u64, u64, u64);
u64 F_140366370_sub_1403660E0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1403660E0(u64, u64, u64, u64);
u64 F_14036C380_sub_140368ED0(u64, u64, u64, u64);
extern u8 g_rip_1426A4200;
extern u8 g_rip_1426A4201;
extern u8 g_rip_142CAE9C8;
u64 F_140209CE0_sub_14036A780(u64, u64, u64, u64);
extern u8 g_rip_1426A44C8;
u64 F_14020AD90_sub_14036C8E0(u64, u64, u64, u64);
u64 F_140366190_sub_14036C8E0(u64, u64, u64, u64);
u64 F_1403692A0_sub_14036C8E0(u64, u64, u64, u64);
u64 F_14036DB40_sub_14036C8E0(u64, u64, u64, u64);
extern u8 g_rip_1425EEE10;
extern u8 g_rip_1426A49E8;
u64 F_140209CE0_sub_14036F8AF(u64, u64, u64, u64);
u64 F_1403774E0_sub_14036F8AF(u64, u64, u64, u64);
extern u8 g_rip_142BE77F0;
u64 F_14020AD90_sub_140371100(u64, u64, u64, u64);
extern u8 g_rip_142BE7680;
u64 F_14020AD90_sub_1403714B0(u64, u64, u64, u64);
extern u8 g_rip_1425E3CFC;
extern u8 g_rip_1425F1820;
extern u8 g_rip_1425F1821;
extern u8 g_rip_1426A4FA8;
extern u8 g_rip_142BE7B40;
extern u8 g_rip_142CB0008;
u64 F_1401FE710_sub_1403752D0(u64, u64, u64, u64);
u64 F_1401FFF20_sub_1403752D0(u64, u64, u64, u64);
u64 F_140209CE0_sub_1403752D0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403752D0(u64, u64, u64, u64);
u64 F_140372990_sub_1403752D0(u64, u64, u64, u64);
u64 F_14038BD10_sub_1403752D0(u64, u64, u64, u64);
u64 F_1404EA3C0_sub_1403752D0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1403752D0(u64, u64, u64, u64);
u64 F_140209E60_sub_140376DB0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403789E0(u64, u64, u64, u64);
extern u8 g_rip_C97FAA49;
u64 F_14038D8F0_sub_14037A4B0(u64, u64, u64, u64);
u64 F_1401FE120_sub_14037CA10(u64, u64, u64, u64);
u64 F_14037C9A0_sub_14037CA10(u64, u64, u64, u64);
u64 F_14037B370_sub_14037CE2F(u64, u64, u64, u64);
u64 F_14037C440_sub_14037CE2F(u64, u64, u64, u64);
u64 F_14037CE8A_sub_14037CE2F(u64, u64, u64, u64);
u64 F_14020AD90_sub_14037DC80(u64, u64, u64, u64);
u64 F_14020AD90_sub_14037E130(u64, u64, u64, u64);
u64 F_140213550_sub_14037E130(u64, u64, u64, u64);
u64 F_14027CD60_sub_14037E130(u64, u64, u64, u64);
u64 F_140380170_sub_14037FD00(u64, u64, u64, u64);

u64 sub_140340D38(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140340D40:;
    { u16 _r = (u16)(*(u16*)(rbp)) & (u16)((u16)(r14)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)((u8)(rsi));
    rcx = (u64)(rbx);
    r8 = (r8 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = F_1403129E0_sub_140340D38(rcx, rdx, r8, r9);
    rsi = (rsi & ~0xFFULL) | (u8)(((u8)(rsi)) + 1); zf = ((u8)((u8)(rsi)) == 0);
    rbp = (u64)(rbp + 2);
    { u8 _a = (u8)((u8)(rsi)), _b = (u8)(0xfULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_140340D40;
    return F_140340E67_sub_140340D38(rcx, rdx, r8, r9);
    rax = F_140312790_sub_140340D38(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x2a));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    r8 = (r8 & ~0xFFFFULL) | (u16)((~((u16)(r8))));
    rcx = (u64)(rbx);
    rax = F_140312790_sub_140340D38(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x26));
    rsi = (u64)(u32)(0x101ULL);
    rax = (u64)(u32)((long long)(short)((u16)(rsi)));
    rbp = (u64)(u32)(0xffff8000ULL);
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)((u32)(rax))));
    rdx = (u64)(u32)((u8)(rdi));
    rcx = (u64)(rbx);
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) + ((u16)(rbp))));
    zf = ((u16)((((u16)(r8)) + ((u16)(rbp)))) == 0); sf = ((u16)((((u16)(r8)) + ((u16)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_140312790_sub_140340D38(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x2c));
    rdx = (rdx & ~0xFFULL) | (u8)(3ULL);
    rcx = (u64)(rbx);
    rax = F_140312790_sub_140340D38(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x2e));
    rdx = (rdx & ~0xFFULL) | (u8)(4ULL);
    r8 = (r8 & ~0xFFFFULL) | (u16)((~((u16)(r8))));
    rcx = (u64)(rbx);
    rax = F_140312790_sub_140340D38(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x27));
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rcx = (u64)(u32)((long long)(short)((u16)(rsi)));
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)((u32)(rcx))));
    rcx = (u64)(rbx);
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) + ((u16)(rbp))));
    zf = ((u16)((((u16)(r8)) + ((u16)(rbp)))) == 0); sf = ((u16)((((u16)(r8)) + ((u16)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_140312790_sub_140340D38(rcx, rdx, r8, r9);
    rsi = (rsi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)((u64)(&g_rip_142B7CA90));
    { u16 _r = (u16)(*(u16*)(rbp)) & (u16)((u16)(r14)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)((u8)(rsi));
    rcx = (u64)(rbx);
    r8 = (r8 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = F_1403129E0_sub_140340D38(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403429D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142CAE710));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140342AE0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CAD740));
    rbx = (u64)((u64)(&g_rip_1426A03E8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140342A15;
    rax = F_140325780_sub_1403429D0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140342A07;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140342A07:;
    rcx = (u64)(rax);
    rax = F_140325870_sub_1403429D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CAD740));
    L_140342A15:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140342AC4;
    rcx = (u64)((u64)(&g_rip_1425E1518));
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB0)))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140342AAE;
    rdx = (u64)((u64)(&g_rip_1426A0418));
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A0430));
    rcx = (u64)(rdi);
    *(u16*)(&g_rip_142CAE6F8) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A0450));
    rcx = (u64)(rdi);
    *(u16*)(&g_rip_142CAE700) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CAE6F8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CAE708) = (u16)(rax);
    if (zf) goto L_140342AAE;
    rdx = (u64)(*(u16*)(&g_rip_142CAE700));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140342AAE;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)((u64)(&g_rip_1426A03B8));
    if (zf) { rcx = (u64)(rbx); }
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140342AAE;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140342ABF;
    L_140342AAE:;
    rdx = (u64)((u64)(&g_rip_1426A0470));
    rcx = (u64)(u32)(3ULL);
    rax = F_14032DDC0_sub_1403429D0(rcx, rdx, r8, r9);
    L_140342ABF:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_140342AC4:;
    r8 = (u64)(u32)(0x30ULL);
    rcx = (u64)((u64)(&g_rip_142CAE710));
    rdx = (u64)(rbx);
    rax = F_14031C360_sub_1403429D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CAE710));
    L_140342AE0:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403439B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0x14ULL);
    *(u16*)(rsp + 0x2c) = (u16)((u32)(rax));
    r8 = (u64)(rsp + 0x20);
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x64ULL)));
    rdx = (u64)(u32)(7ULL);
    *(u16*)(rsp + 0x24) = (u16)(0x10ULL);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140343A05;
    rdx = (u64)((u64)(&g_rip_1426A0778));
    rcx = (u64)((u64)(&g_rip_1426A04D0));
    rax = F_14031E950_sub_1403439B0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140343A05:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14034B970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14034B979;
    rax = (u64)(u32)(rcx - 1);
    return rax;
    L_14034B979:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14034B988;
    rax = (u64)(*(u16*)(rcx + 0x50));
    rcx = (u64)(u32)(*(u8*)(rax + 0x73));
    *(u8*)(rdx) = (u8)((u8)(rcx));
    L_14034B988:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    *(u16*)(&g_rip_C57CD184) = (u16)(((*(u16*)(&g_rip_C57CD184)) << ((u8)(rcx))));
    zf = ((u16)(((*(u16*)(&g_rip_C57CD184)) << ((u8)(rcx)))) == 0); sf = ((u16)(((*(u16*)(&g_rip_C57CD184)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (!zf) goto L_14034B999;
    rax = (u64)(u32)(rcx - 1);
    return rax;
    L_14034B999:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14034B9E9;
    rax = (u64)(*(u16*)(rcx + 0x50));
    rcx = (u64)(u32)(*(u16*)(rax + 0x68));
    rcx = (u64)(u32)((((u32)(rcx)) & (0xf0ULL)));
    zf = ((u32)((((u32)(rcx)) & (0xf0ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xf0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (0x10ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x10ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x10ULL)); sf = ((u32)((((u32)(rcx)) - (0x10ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14034B9E3;
    rcx = (u64)(u32)((((u32)(rcx)) - (0x10ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x10ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x10ULL)); sf = ((u32)((((u32)(rcx)) - (0x10ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14034B9DA;
    rcx = (u64)(u32)((((u32)(rcx)) - (0x20ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rcx)) - (0x20ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14034B9D1;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14034B9C8;
    *(u16*)(rdx) = (u16)(0ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_14034B9C8:;
    *(u16*)(rdx) = (u16)(8ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_14034B9D1:;
    *(u16*)(rdx) = (u16)(4ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_14034B9DA:;
    *(u16*)(rdx) = (u16)(2ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_14034B9E3:;
    *(u16*)(rdx) = (u16)(1ULL);
    L_14034B9E9:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14034EA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    return rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(0x6910671ULL);
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    return rax;
    return rax;
}

u64 sub_140354DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x110ULL)));
    zf = ((u64)(rsp) == (u64)(0x110ULL)); cf = ((u64)(rsp) < (u64)(0x110ULL)); sf = ((u64)(((rsp) - (0x110ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x20)));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rcx);
    *(u16*)(rsp + 0x158) = (u16)(rsi);
    rcx = (u64)(0x1555555555555555ULL);
    r12 = (u64)(rdx);
    rbx = (u64)(u32)((u32)(rsi));
    rbp = (u64)(u32)((u32)(rsi));
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140354E20;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14031E870_sub_140354DD0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x110ULL)));
    zf = ((u64)(((rsp) + (0x110ULL))) == 0); sf = ((u64)(((rsp) + (0x110ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140354E20:;
    rcx = (u64)((u64)(&g_rip_1426A18C8));
    *(u16*)(rsp + 0x108) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00E0)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140354E65;
    rdx = (u64)((u64)(&g_rip_1426A18E8));
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140354E75;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    L_140354E65:;
    rdx = (u64)(r12);
    rcx = (u64)(r14);
    rax = F_1403552A0_sub_140354DD0(rcx, rdx, r8, r9);
    return F_140355282_sub_140354DD0(rcx, rdx, r8, r9);
    L_140354E75:;
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rsp + 0x100) = (u16)(r13);
    *(u16*)(rsp + 0xf8) = (u16)(r15);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140354E99;
    rax = (u64)(*(u16*)(rax + 0xc0));
    rbx = (u64)(*(u16*)(rax + 8));
    L_140354E99:;
    rcx = (u64)(*(u16*)(r14 + 0x18));
    rax = F_14031C580_sub_140354DD0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14 + 0x18));
    rdx = (u64)((u64)(&g_rip_1425FE2A0));
    rcx = (u64)((u64)(&g_rip_1425FE2A8));
    r9 = (u64)(rax + 1);
    rax = F_14031DF60_sub_140354DD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x10));
    rdi = (u64)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = F_14031C580_sub_140354DD0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14 + 0x10));
    rdx = (u64)((u64)(&g_rip_1425FE2A0));
    rcx = (u64)((u64)(&g_rip_1425FE2A8));
    r9 = (u64)(rax + 1);
    rax = F_14031DF60_sub_140354DD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    r8 = (u64)(u32)(0xa0ULL);
    rcx = (u64)(rsp + 0x50);
    r15 = (u64)(rax);
    rax = F_14031C390_sub_140354DD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r14));
    *(u16*)(rsp + 0x50) = (u16)(0xa0ULL);
    *(u16*)(rsp + 0x54) = (u16)(rbx);
    *(u16*)(rsp + 0x64) = (u16)(0x1000000ULL);
    return rax;
}

u64 sub_140356679(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x77))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x77)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x77)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x2958226ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x2958226ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x2958226ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403571CD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142CAE900));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0DE0)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403571EA;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0B38)))(rcx, rdx, r8, r9);
    L_1403571EA:;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403571FA;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0B38)))(rcx, rdx, r8, r9);
    L_1403571FA:;
    rcx = (u64)(*(u16*)(&g_rip_142CAE900));
    rax = F_14031BA70_sub_1403571CD(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CAE900) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
    *(u8*)(0x49ea6d29ec7f035c) = (u8)((u8)(rax));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    return rax;
}

u64 sub_1403580D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((i32)(*(u16*)(rax - 0x48f0fdd9)) * (i32)((u64)(long long)(-0x30LL))));
    rcx = (u64)(u32)(0x1000ULL);
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403266F0_sub_1403580D1(rcx, rdx, r8, r9);
    r13 = (u64)(rdi);
    return F_140357F51_sub_1403580D1(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x80) = (u16)((u32)(r12));
    rax = F_140325D30_sub_1403580D1(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14035810A;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140326520_sub_1403580D1(rcx, rdx, r8, r9);
    rax = F_14035D3A0_sub_1403580D1(rcx, rdx, r8, r9);
    L_14035810A:;
    rcx = (u64)(rbp + 0x28);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0CA8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14035814C;
    r8 = (u64)(u32)(0x10ULL);
    rdx = (u64)(rsi + 0x84);
    rcx = (u64)(rbp + 0x28);
    rax = F_14031C350_sub_1403580D1(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14035814C;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0AE8)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi + 0x84);
    r8 = (u64)(u32)(rdx + 0x10);
    rax = F_14031C390_sub_1403580D1(rcx, rdx, r8, r9);
    L_14035814C:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14035A510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14035A510:;
    r8 = (u64)(u32)(*(u8*)(r10 + r11));
    rdx = (u64)(u32)(0xedb88320ULL);
    rax = (u64)(u32)((u8)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0xedb88320ULL);
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(u32)((u32)(rbx)); }
    r8 = (u64)(u32)((((u32)(r8)) >> (1ULL)));
    zf = ((u32)((((u32)(r8)) >> (1ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) { rdx = (u64)(u32)((u32)(rbx)); }
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0xedb88320ULL);
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(u32)((u32)(rbx)); }
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0xedb88320ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) { rdx = (u64)(u32)((u32)(rbx)); }
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0xedb88320ULL);
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(u32)((u32)(rbx)); }
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0xedb88320ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) { rdx = (u64)(u32)((u32)(rbx)); }
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0xedb88320ULL);
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(u32)((u32)(rbx)); }
    rcx = (u64)(u32)((((u32)(rcx)) >> (7ULL)));
    zf = ((u32)((((u32)(rcx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(0x12b88320ULL);
    if (!zf) { rax = (u64)(u32)((u32)(rdi)); }
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14035A510;
    rdi = (u64)(*(u16*)(rsp + 0x10));
    rax = (u64)(u32)((u32)(rcx));
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14035B0E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x7cbd8740) = (u8)(((*(u8*)(rbp - 0x7cbd8740)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x14ULL) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rbp + 0x2e));
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x14f0) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0xd4) = (u16)((u32)(rsi));
    return rax;
}

u64 sub_14035C0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((i32)(*(u16*)(rax - 0x18)) * (i32)(9ULL)));
    rax = (u64)(u32)((((u32)(rax)) - (0x89480000ULL) - (cf ? 1 : 0)));
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) - (0x15ULL)));
    zf = ((u16)(*(u16*)(rax)) == (u16)(0x15ULL)); cf = ((u16)(*(u16*)(rax)) < (u16)(0x15ULL)); sf = ((u16)(((*(u16*)(rax)) - (0x15ULL))) >> (15)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14035C0DD;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x50) = (u16)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14031E850_sub_14035C0B0(rcx, rdx, r8, r9);
    L_14035C0DD:;
    rdx = (u64)((u64)(&g_rip_1426A3690));
    rcx = (u64)(rax);
    rax = F_14035DDA0_sub_14035C0B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14035C29C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14035C2F6;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    r9 = (u64)(rbx + 0x1570);
    r8 = (u64)(*(u16*)(rbx + 0x1580));
    rdx = (u64)((u64)(&g_rip_1426D3150));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14035C2EB;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    r9 = (u64)(rbx + 0x1574);
    r8 = (u64)(*(u16*)(rbx + 0x1588));
    rdx = (u64)((u64)(&g_rip_1426D3200));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) { rdi = (u64)(u32)((u32)(rbp)); }
    L_14035C2EB:;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_14035C2F6:;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x1560) = (u16)((u32)(rdi));
    return rax;
}

u64 sub_14035D81E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((0 - ((u32)(rax))));
    *(u16*)(rbp + 0x2c) = (u16)(0x200001ULL);
    return rax;
}

u64 sub_14035DBB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14035E583(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    *(u8*)(rcx - 0x48) = (u8)((((u8)(*(u8*)(rcx - 0x48)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rcx - 0x48)) >> ((8 - ((1ULL) & 7)) & 7))));
    return rax;
}

u64 sub_14035E9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_14035E9F8;
    rsi = (u64)((u64)(&g_rip_14035EE10));
    goto L_14035E9FE;
    rax = (u64)(u32)((u32)(rbp));
    rax = (u64)(u32)((((u32)(rax)) << (0x10ULL)));
    zf = ((u32)((((u32)(rax)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rbp)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbp)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_140360840_sub_14035E9B0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14035ED30));
    rsi = (u64)((u64)(&g_rip_14035EC70));
    goto L_14035E9F8;
    rax = (u64)(u32)((u32)(rbp));
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((((u32)(rax)) << (0x10ULL)));
    zf = ((u32)((((u32)(rax)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rbp)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbp)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_140360840_sub_14035E9B0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14035EB70));
    rsi = (u64)((u64)(&g_rip_14035EA60));
    L_14035E9F8:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { rsi = (u64)(rcx); }
    L_14035E9FE:;
    rdx = (u64)(rbx + 0x40);
    rcx = (u64)(rdi);
    r8 = (u64)(rsp + 0x30);
    rax = F_14034A120_sub_14035E9B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14035EA48;
    rax = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x18));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x38));
    rcx = (u64)(u32)(*(u8*)(rax + 0x11));
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rsp + 0x30))));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rsp + 0x34))));
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x3c));
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 0x20))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 0x20)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 0x20)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rsi))(rcx, rdx, r8, r9);
    L_14035EA48:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14035F590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(r8)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x70) = (u16)(r15);
    r15 = (u64)(u32)((u32)(r14));
    if (zf) goto L_14035F5DC;
    rcx = (u64)(rdi);
    rax = F_14034BA70_sub_14035F590(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14035F5D6;
    rcx = (u64)((u64)(&g_rip_1426A3A00));
    L_14035F5B3:;
    rax = F_14031E950_sub_14035F590(rcx, rdx, r8, r9);
    L_14035F5B8:;
    r15 = (u64)(*(u16*)(rsp + 0x70));
    L_14035F5BD:;
    r14 = (u64)(*(u16*)(rsp + 0x78));
    r12 = (u64)(*(u16*)(rsp + 0xb8));
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14035F5D6:;
    r15 = (u64)(u32)(1ULL);
    L_14035F5DC:;
    { u8 _r = (u8)(*(u8*)(rbp)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14035F60A;
    rcx = (u64)(rbp);
    rax = F_14034BA70_sub_14035F590(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14035F604;
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14035F5FB;
    rcx = (u64)(rdi);
    rax = F_14034C7B0_sub_14035F590(rcx, rdx, r8, r9);
    L_14035F5FB:;
    rcx = (u64)((u64)(&g_rip_1426A3A28));
    goto L_14035F5B3;
    L_14035F604:;
    r14 = (u64)(u32)(1ULL);
    L_14035F60A:;
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14035F627;
    r9 = (u64)(rbx);
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_14035F190_sub_14035F590(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    goto L_14035F72E;
    L_14035F627:;
    rdx = (u64)(u32)(*(u16*)(rsi + 8));
    r8 = (u64)(u32)(*(u16*)(rsi + 0xc));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x18));
    r9 = (u64)(u32)(*(u16*)(rbx + 8));
    r10 = (u64)(u32)(*(u16*)(rbx + 0xc));
    *(u16*)(rsp + 0x80) = (u16)(r13);
    r13 = (u64)(u32)(*(u16*)(rbp + 0x18));
    rax = (u64)(u32)((u32)(r13));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rsi + 4))));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x44) = (u16)((u32)(r8));
    *(u16*)(rsp + 0x40) = (u16)((u32)(r9));
    *(u16*)(rsp + 0xc0) = (u16)((u32)(r10));
    r12 = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(*(u16*)(rsi));
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(long long)(i32)rax;
    r12 = (u64)(((r12) + (rax)));
    zf = ((u64)(((r12) + (rax))) == 0); sf = ((u64)(((r12) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xb0) = (u16)((u32)(rcx));
    r12 = (u64)(((r12) + (*(u16*)(rbp + 0x20))));
    zf = ((u64)(((r12) + (*(u16*)(rbp + 0x20)))) == 0); sf = ((u64)(((r12) + (*(u16*)(rbp + 0x20)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rbx + 4))));
    rsi = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(*(u16*)(rbx));
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(long long)(i32)rax;
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142B7DDC0));
    rsi = (u64)(((rsi) + (*(u16*)(rdi + 0x20))));
    zf = ((u64)(((rsi) + (*(u16*)(rdi + 0x20)))) == 0); sf = ((u64)(((rsi) + (*(u16*)(rdi + 0x20)))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14035F6C4;
    rax = F_140360860_sub_14035F590(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0xb0));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x48));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x44));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x40));
    r10 = (u64)(u32)(*(u16*)(rsp + 0xc0));
    *(u16*)(&g_rip_142B7DDC0) = (u16)((u32)(rax));
    L_14035F6C4:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14035F6ED;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rcx));
    rcx = (u64)(r12);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r9));
    r9 = (u64)(u32)((u32)(r13));
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rax = F_14035FD00_sub_14035F590(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14035F726;
    L_14035F6ED:;
    rax = (u64)(u32)(*(u16*)(rsp + 0xb0));
    r9 = (u64)(u32)((u32)(r13));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x44));
    rcx = (u64)(r12);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x48));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xc0));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rax = F_14035F770_sub_14035F590(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    L_14035F726:;
    r13 = (u64)(*(u16*)(rsp + 0x80));
    L_14035F72E:;
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14035F73B;
    rcx = (u64)(rdi);
    rax = F_14034C7B0_sub_14035F590(rcx, rdx, r8, r9);
    L_14035F73B:;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14035F748;
    rcx = (u64)(rbp);
    rax = F_14034C7B0_sub_14035F590(rcx, rdx, r8, r9);
    L_14035F748:;
    rax = (u64)(u32)((u32)(rbx));
    goto L_14035F5B8;
    rcx = (u64)((u64)(&g_rip_1426A12B0));
    rax = F_14031E950_sub_14035F590(rcx, rdx, r8, r9);
    goto L_14035F5BD;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14035F5BD;
    return rax;
}

u64 sub_14035FB2E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(((i32)((u32)(rsi)) * (i32)((u32)(rsi))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (7ULL)));
    zf = ((u32)((((u32)(rdx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rdx));
    rdx = (u64)(u32)((u32)(rbp));
    rbp = (u64)(u32)(*(u16*)(rsp + 0xc));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rbp))));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(r10))));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (7ULL)));
    zf = ((u32)((((u32)(rdx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14035FB4F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((((u32)(r8)) >> (7ULL)));
    zf = ((u32)((((u32)(r8)) >> (7ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 1) = (u8)((u8)(r8));
    r8 = (u64)(u32)((u8)(rdx));
    rdx = (u64)(u32)((u32)(r15));
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)((u32)(r9))));
    r14 = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1403638B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdi);
    rax = F_1404FEE30_sub_1403638B0(rcx, rdx, r8, r9);
    rax = (u64)(rdi + rbx);
    { u64 _a = (u64)(rax), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403638D6;
    r8 = (u64)(u32)(r12 - 0x3f);
    rdx = (u64)(rbp - 0x48);
    rcx = (u64)(rbp - 0x58);
    rax = F_140363BC0_sub_1403638B0(rcx, rdx, r8, r9);
    L_1403638D6:;
    rsi = (u64)(((rsi) + (rdi)));
    zf = ((u64)(((rsi) + (rdi))) == 0); sf = ((u64)(((rsi) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) - (rdi)));
    zf = ((u64)(r14) == (u64)(rdi)); cf = ((u64)(r14) < (u64)(rdi)); sf = ((u64)(((r14) - (rdi))) >> (63)) & 1; of = 0;
    r8 = (u64)(r14);
    rcx = (u64)(rbp - 0x58);
    r8 = (u64)(((r8) >> (6ULL)));
    zf = ((u64)(((r8) >> (6ULL))) == 0); sf = ((u64)(((r8) >> (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140363BC0_sub_1403638B0(rcx, rdx, r8, r9);
    r8 = (u64)(r14);
    rcx = (u64)(rbp - 0x48);
    r8 = (u64)(u32)((((u32)(r8)) & (0x3fULL)));
    zf = ((u32)((((u32)(r8)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (r8)));
    zf = ((u64)(rsi) == (u64)(r8)); cf = ((u64)(rsi) < (u64)(r8)); sf = ((u64)(((rsi) - (r8))) >> (63)) & 1; of = 0;
    rdx = (u64)(r14 + rsi);
    rax = F_1404FEE30_sub_1403638B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x60));
    rbx = (u64)(rbp + 0x38);
    rcx = (u64)(rax);
    rdi = (u64)(u32)(8ULL);
    rax = (u64)(((rax) + (r12)));
    zf = ((u64)(((rax) + (r12))) == 0); sf = ((u64)(((rax) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) >> (3ULL)));
    zf = ((u64)(((rcx) >> (3ULL))) == 0); sf = ((u64)(((rcx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x60) = (u16)(rax);
    rcx = (u64)(u32)((((u32)(rcx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_14036396E;
    r12 = (u64)(u32)((((u32)(r12)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r12)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r12)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r12)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((u32)(r12));
    rcx = (u64)(rbp - 0x48);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rdx = (u64)(rbp + 0x38);
    rsi = (u64)(u32)((u32)(rdi));
    if (cf) { rsi = (u64)(u32)((u32)(rax)); }
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rsi));
    rax = F_1404FEE30_sub_1403638B0(rcx, rdx, r8, r9);
    rax = (u64)(rbx + rsi);
    { u64 _a = (u64)(rax), _b = (u64)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140363964;
    r8 = (u64)(u32)(rdi - 7);
    rdx = (u64)(rbp - 0x48);
    rcx = (u64)(rbp - 0x58);
    rax = F_140363BC0_sub_1403638B0(rcx, rdx, r8, r9);
    L_140363964:;
    rbx = (u64)(rbp + 0x38);
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (rsi)));
    zf = ((u64)(rdi) == (u64)(rsi)); cf = ((u64)(rdi) < (u64)(rsi)); sf = ((u64)(((rdi) - (rsi))) >> (63)) & 1; of = 0;
    L_14036396E:;
    r8 = (u64)(rdi);
    rcx = (u64)(rbp - 0x58);
    r8 = (u64)(((r8) >> (6ULL)));
    zf = ((u64)(((r8) >> (6ULL))) == 0); sf = ((u64)(((r8) >> (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_140363BC0_sub_1403638B0(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rcx = (u64)(rbp - 0x48);
    r8 = (u64)(u32)((((u32)(r8)) & (0x3fULL)));
    zf = ((u32)((((u32)(r8)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (r8)));
    zf = ((u64)(rbx) == (u64)(r8)); cf = ((u64)(rbx) < (u64)(r8)); sf = ((u64)(((rbx) - (r8))) >> (63)) & 1; of = 0;
    rdx = (u64)(rdi + rbx);
    rax = F_1404FEE30_sub_1403638B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 0x58));
    r11 = (u64)(rsp + 0x80);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x40));
    *(u16*)(r15) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x54));
    *(u16*)(r15 + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x50));
    *(u16*)(r15 + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x4c));
    *(u16*)(r15 + 0xc) = (u16)((u32)(rax));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140363FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x23) = (u8)((((u8)(*(u8*)(rcx + 0x23)) << ((0xc3ULL) & 7)) | ((u8)(*(u8*)(rcx + 0x23)) >> ((8 - ((0xc3ULL) & 7)) & 7))));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx + 0x20))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx + 0x20)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx + 0x20)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(r8 + 0x676f02d9);
    rbx = (u64)(u32)(r10 + 0x455a14ed);
    r10 = (u64)(*(u16*)(rsp));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rbx = (u64)(u32)((((u32)((u32)(rbx)) << ((0x14ULL) & 31)) | ((u32)((u32)(rbx)) >> ((32 - ((0x14ULL) & 31)) & 31))));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403646D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdi = (u64)(rdx);
    rdx = (u64)(rax);
    rsi = (u64)(r8);
    rdx = (u64)(((rdx) >> (3ULL)));
    zf = ((u64)(((rdx) >> (3ULL))) == 0); sf = ((u64)(((rdx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(rcx);
    rax = (u64)(rax + r8*8);
    *(u16*)(rcx) = (u16)(rax);
    rdx = (u64)(u32)((((u32)(rdx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    if ((cf || zf)) goto L_140364759;
    rcx = (u64)(u32)(0x40ULL);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    { u64 _a = (u64)(r8), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u16*)(rsp + 0x38) = (u16)(r15);
    r15 = (u64)(r8);
    rdx = (u64)(rdi);
    if ((!cf && !zf)) { r15 = (u64)(rcx); }
    rcx = (u64)(r14 + 0x18);
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r15);
    rax = F_1404FEE30_sub_1403646D0(rcx, rdx, r8, r9);
    rax = (u64)(rbx + r15);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _a = (u64)(rax), _b = (u64)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14036474E;
    rdx = (u64)(r14 + 0x18);
    rcx = (u64)(r14 + 8);
    r8 = (u64)(u32)(rax - 0x3f);
    rax = F_140363BC0_sub_1403646D0(rcx, rdx, r8, r9);
    L_14036474E:;
    rdi = (u64)(((rdi) + (r15)));
    zf = ((u64)(((rdi) + (r15))) == 0); sf = ((u64)(((rdi) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (r15)));
    zf = ((u64)(rsi) == (u64)(r15)); cf = ((u64)(rsi) < (u64)(r15)); sf = ((u64)(((rsi) - (r15))) >> (63)) & 1; of = 0;
    r15 = (u64)(*(u16*)(rsp + 0x38));
    L_140364759:;
    r8 = (u64)(rsi);
    rcx = (u64)(r14 + 8);
    r8 = (u64)(((r8) >> (6ULL)));
    zf = ((u64)(((r8) >> (6ULL))) == 0); sf = ((u64)(((r8) >> (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140363BC0_sub_1403646D0(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rcx = (u64)(r14 + 0x18);
    r8 = (u64)(u32)((((u32)(r8)) & (0x3fULL)));
    zf = ((u32)((((u32)(r8)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (r8)));
    zf = ((u64)(rdi) == (u64)(r8)); cf = ((u64)(rdi) < (u64)(r8)); sf = ((u64)(((rdi) - (r8))) >> (63)) & 1; of = 0;
    rdx = (u64)(rsi + rdi);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404FEE30_sub_1403646D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140364D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140364D30:;
    r9 = (u64)(u32)(*(u16*)(r8 + 4));
    { u64 _a = (u64)(rcx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140364D68;
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140364D56;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0x38ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140364D56;
    { u16 _a = (u16)(*(u16*)(r8 + 0x30)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140364D56;
    rcx = (u64)(*(u16*)(r8 + 0x28));
    cf = ((u64)(rcx) >> ((r11) & 63)) & 1;
    if (cf) goto L_140364D90;
    L_140364D56:;
    r8 = (u64)(((r8) + (r9)));
    zf = ((u64)(((r8) + (r9))) == 0); sf = ((u64)(((r8) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r10);
    rcx = (u64)(((rcx) - (r8)));
    zf = ((u64)(rcx) == (u64)(r8)); cf = ((u64)(rcx) < (u64)(r8)); sf = ((u64)(((rcx) - (r8))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140364D30;
    L_140364D68:;
    r8 = (u64)(rdi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0030)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x10ULL);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x28));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140364D90:;
    rbx = (u64)(u32)(*(u16*)(r8 + 0xa));
    rax = (u64)(u32)(0x10ULL);
    rcx = (u64)(u32)((u32)(rbx));
    r8 = (u64)(rdi);
    return rax;
}

u64 sub_140365920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) - ((u32)(rdx)) - (cf ? 1 : 0)));
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rbx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rbx + 6) = (u8)(((*(u8*)(rbx + 6)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 6)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 6)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x4eLL));
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) | ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdx)) | ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdx)) | ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403659C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x70) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(0x485340f89005d297) = (u16)((u32)(rax));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx - 8));
    rax = (u64)((u64)(&g_rip_1426A3FB8));
    rbx = (u64)(rcx - 8);
    r9 = (u64)((long long)(short)(*(u16*)(r8 + 4)));
    return rax;
}

u64 sub_140365E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rbp + rcx - 0x80) = (u16)(((*(u16*)(rbp + rcx - 0x80)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbp + rcx - 0x80)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx - 0x80)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(r14 + 0x10));
    r8 = (u64)((u64)(&g_rip_1425F6F0C));
    rdx = (u64)(u32)(0x18ULL);
    rcx = (u64)(rsp + 0x40);
    rax = F_14020C130_sub_140365E60(rcx, rdx, r8, r9);
    rbx = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140365ECD;
    rax = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(rbp + rcx - 0x80));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140365EC6;
    rcx = (u64)(*(u16*)(rsp + rcx + 0x78));
    rdx = (u64)(rsp + 0x40);
    r8 = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140365ECD;
    rax = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rbp + rcx - 0x80) = (u16)(((*(u16*)(rbp + rcx - 0x80)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbp + rcx - 0x80)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx - 0x80)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_140365ECD;
    L_140365EC6:;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + rcx - 0x80) = (u16)((u32)(rax));
    L_140365ECD:;
    r8 = (u64)(u32)(5ULL);
    rdx = (u64)((u64)(&g_rip_1426A401C));
    rcx = (u64)(rsp + 0x70);
    rax = F_1402AFD60_sub_140365E60(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14 + 0x18));
    rcx = (u64)(rax);
    rax = F_1403658C0_sub_140365E60(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(8ULL);
    rdx = (u64)((u64)(&g_rip_1426A4010));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_140365E60(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14 + 0x20));
    rcx = (u64)(rax);
    rax = F_1403658C0_sub_140365E60(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(3ULL);
    rdx = (u64)((u64)(&g_rip_1426A400C));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_140365E60(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x60));
    rcx = (u64)(((rcx) - (*(u16*)(rbp - 0x68))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rbp - 0x68))); cf = ((u64)(rcx) < (u64)(*(u16*)(rbp - 0x68))); sf = ((u64)(((rcx) - (*(u16*)(rbp - 0x68)))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rbp - 0x48));
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140365F46;
    rax = (u64)(*(u16*)(rbp - 0x50));
    rbx = (u64)(rcx);
    *(u8*)(rax + rcx) = (u8)((u8)(r15));
    *(u16*)(rbp - 0x48) = (u16)(rcx);
    L_140365F46:;
    rdi = (u64)(*(u16*)(rbp - 0x50));
    rax = (u64)(rsi + 0x18);
    *(u16*)(rsi) = (u16)(rax);
    rdx = (u64)(rbx);
    *(u16*)(rsi + 8) = (u16)(r15);
    rcx = (u64)(rsi);
    *(u16*)(rsi + 0x10) = (u16)(r12);
    *(u8*)(rax) = (u8)((u8)(r15));
    rax = F_1401FE710_sub_140365E60(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140365F7A;
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_140365E60(rcx, rdx, r8, r9);
    L_140365F7A:;
    rax = (u64)(*(u16*)(rsi));
    *(u8*)(rbx + rax) = (u8)((u8)(r15));
    rax = (u64)((u64)(&g_rip_1425F1AC8));
    rcx = (u64)(*(u16*)(rbp - 0x60));
    rcx = (u64)(((rcx) - (*(u16*)(rbp - 0x68))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rbp - 0x68))); cf = ((u64)(rcx) < (u64)(*(u16*)(rbp - 0x68))); sf = ((u64)(((rcx) - (*(u16*)(rbp - 0x68)))) >> (63)) & 1; of = 0;
    *(u16*)(rsi + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rbp - 0x48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140365FAB;
    rax = (u64)(*(u16*)(rbp - 0x50));
    *(u8*)(rax + rcx) = (u8)((u8)(r15));
    *(u16*)(rbp - 0x48) = (u16)(rcx);
    L_140365FAB:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x40)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140365FC8;
    rcx = (u64)(*(u16*)(rbp - 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140365E60(rcx, rdx, r8, r9);
    L_140365FC8:;
    r11 = (u64)(rsp + 0x180);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rax = (u64)((u64)(&g_rip_1425F1A68));
    rdi = (u64)(*(u16*)(r11 + 0x40));
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)((u64)(&g_rip_1426A3FB8));
    *(u16*)(rsp + rcx + 0x70) = (u16)(rax);
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140366010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(*(u16*)(rdx + 8));
    rdi = (u64)(rcx);
    r9 = (u64)(u32)(*(u16*)(rdx));
    rcx = (u64)(rsp + 0x40);
    rax = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)((((u32)(r8)) & (3ULL)));
    zf = ((u32)((((u32)(r8)) & (3ULL))) == 0); sf = ((u32)((((u32)(r8)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (3ULL)));
    zf = ((u32)((((u32)(rax)) & (3ULL))) == 0); sf = ((u32)((((u32)(rax)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    rdx = (u64)(u32)(0x80ULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r8));
    r8 = (u64)((u64)(&g_rip_1426A3F60));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_140366370_sub_140366010(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14036607B;
    rax = (u64)(rsp + 0x40);
    rbx = (u64)(0xffffffffffffffffULL);
    L_140366070:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140366070;
    goto L_14036607D;
    L_14036607B:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14036607D:;
    rax = (u64)(rdi + 0x18);
    *(u16*)(rdi + 8) = (u16)(0ULL);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_140366010(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403660BD;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(rsp + 0x40);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140366010(rcx, rdx, r8, r9);
    L_1403660BD:;
    rax = (u64)(*(u16*)(rdi));
    *(u8*)(rbx + rax) = (u8)(0ULL);
    rax = (u64)(rdi);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0xd0));
    rsp = (u64)(((rsp) + (0xc0ULL)));
    zf = ((u64)(((rsp) + (0xc0ULL))) == 0); sf = ((u64)(((rsp) + (0xc0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403660E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(*(u16*)(rdx));
    r8 = (u64)((u64)(&g_rip_1426A3F98));
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(0x80ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_140366370_sub_1403660E0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14036612B;
    rax = (u64)(rsp + 0x20);
    rbx = (u64)(0xffffffffffffffffULL);
    L_140366120:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140366120;
    goto L_14036612D;
    L_14036612B:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14036612D:;
    rax = (u64)(rdi + 0x18);
    *(u16*)(rdi + 8) = (u16)(0ULL);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_1403660E0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036616D;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_1403660E0(rcx, rdx, r8, r9);
    L_14036616D:;
    rax = (u64)(*(u16*)(rdi));
    *(u8*)(rbx + rax) = (u8)(0ULL);
    rax = (u64)(rdi);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140367D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) | (0x45ULL)));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) | (0x45ULL))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) | (0x45ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rsi)); rsi = (u64)(u32)(*(u16*)(rbp + 0x18)); *(u16*)(rbp + 0x18) = (u16)(_xt); }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    return rax;
}

u64 sub_140368ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x40);
    rax = F_14036C380_sub_140368ED0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(u32)(0xffffffffULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140368EFB;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140368EFB;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_140368EFB:;
    rdi = (u64)(*(u16*)(r13));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140368F07;
    *(u16*)(rdi + 8) = (u16)((*(u16*)(rdi + 8)) + 1); zf = ((u16)(*(u16*)(rdi + 8)) == 0);
    L_140368F07:;
    rcx = (u64)(*(u16*)(rsp + 0xb0));
    { u64 _a = (u64)(rdi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140368F3B;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140368F29;
    *(u16*)(rcx + 8) = (u16)(((*(u16*)(rcx + 8)) - (1ULL)));
    zf = ((u16)(*(u16*)(rcx + 8)) == (u16)(1ULL)); cf = ((u16)(*(u16*)(rcx + 8)) < (u16)(1ULL)); sf = ((u16)(((*(u16*)(rcx + 8)) - (1ULL))) >> (15)) & 1; of = 0;
    if (!zf) goto L_140368F29;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_140368F29:;
    *(u16*)(rsp + 0xb0) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140368F53;
    *(u16*)(rdi + 8) = (u16)((*(u16*)(rdi + 8)) + 1); zf = ((u16)(*(u16*)(rdi + 8)) == 0);
    goto L_140368F40;
    L_140368F3B:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140368F53;
    L_140368F40:;
    *(u16*)(rdi + 8) = (u16)(((*(u16*)(rdi + 8)) - (1ULL)));
    zf = ((u16)(*(u16*)(rdi + 8)) == (u16)(1ULL)); cf = ((u16)(*(u16*)(rdi + 8)) < (u16)(1ULL)); sf = ((u16)(((*(u16*)(rdi + 8)) - (1ULL))) >> (15)) & 1; of = 0;
    if (!zf) goto L_140368F53;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_140368F53:;
    rdi = (u64)(*(u16*)(r12));
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14036A780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142CAE9C8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14036A805;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1426A4201));
    rax = (u64)(u32)(0x44ULL);
    L_14036A7A2:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14036A7A2;
    r8 = (u64)((u64)(&g_rip_1426A4200));
    *(u16*)(rsp + 0x20) = (u16)(0x2dULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x20);
    rax = F_140209CE0_sub_14036A780(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036A7FB;
    *(u16*)(rax) = (u16)(8ULL);
    *(u16*)(rax + 0x10) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax + 0x18) = (u16)(0x3f800000ULL);
    *(u16*)(&g_rip_142CAE9C8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14036A7FB:;
    *(u16*)(&g_rip_142CAE9C8) = (u16)(rcx);
    rax = (u64)(rcx);
    L_14036A805:;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14036B172(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(((long long)(rax) * (long long)(r10)));
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r11)));
    rdx = (u64)(rcx);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14036BB60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    r11 = (u64)(u32)(*(u8*)(rcx));
    rbx = (u64)(rcx + rdx);
    r10 = (u64)(u32)((u32)(r11));
    r9 = (u64)(rcx + 1);
    r10 = (u64)(u32)((((u32)(r10)) - (0xfeULL)));
    zf = ((u32)((u32)(r10)) == (u32)(0xfeULL)); cf = ((u32)((u32)(r10)) < (u32)(0xfeULL)); sf = ((u32)((((u32)(r10)) - (0xfeULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14036BB91;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14036BB88;
    rax = (u64)(u32)((u32)(r11));
    goto L_14036BB99;
    L_14036BB88:;
    rax = (u64)(u32)(*(u16*)(r9));
    r9 = (u64)(((r9) + (4ULL)));
    zf = ((u64)(((r9) + (4ULL))) == 0); sf = ((u64)(((r9) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14036BB99;
    L_14036BB91:;
    rax = (u64)(u32)(*(u16*)(r9));
    r9 = (u64)(((r9) + (2ULL)));
    zf = ((u64)(((r9) + (2ULL))) == 0); sf = ((u64)(((r9) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14036BB99:;
    *(u16*)(r8 + 0x20) = (u16)(rax);
    rcx = (u64)(((rcx) - (r9)));
    zf = ((u64)(rcx) == (u64)(r9)); cf = ((u64)(rcx) < (u64)(r9)); sf = ((u64)(((rcx) - (r9))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x10) = (u16)(r9);
    rax = (u64)(rbx);
    *(u16*)(r8 + 0x18) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    { u8 _a = (u8)(*(u8*)(rdx + 0x36c72716)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r11 = (u64)(0x848894939ce74c6ULL);
    rax = (u64)(rcx + rdx);
    return rax;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + (*(u8*)(rsi - 0x7c15b571))));
    zf = ((u8)((((u8)(rbx)) + (*(u8*)(rsi - 0x7c15b571)))) == 0); sf = ((u8)((((u8)(rbx)) + (*(u8*)(rsi - 0x7c15b571)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx - 0x77) = (u16)((u32)(rcx));
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x73)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x73)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x73)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x11ULL)));
    zf = ((u8)((((u8)(rax)) + (0x11ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x11ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x30) = (u16)(rdx);
    return rax;
    return rax;
}

u64 sub_14036C8E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r8);
    r9 = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(*(u16*)(rdi + 0x44));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(r10);
    rax = F_14036DB40_sub_14036C8E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x44));
    r8 = (u64)(rax);
    rcx = (u64)(rsi);
    rax = F_1403692A0_sub_14036C8E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036C91B;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14036C958;
    goto L_14036C920;
    L_14036C91B:;
    rcx = (u64)(rsp + 0x40);
    L_14036C920:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036C958;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14036C8E0(rcx, rdx, r8, r9);
    goto L_14036C958;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1426A44C8));
    rax = F_140366190_sub_14036C8E0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036C987;
    L_14036C958:;
    rdi = (u64)(u32)(0xffffffffULL);
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14036C987;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14036C987;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14036C987:;
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14036C96D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14036C987;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14036C987:;
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14036EA4A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x3f) = (u8)((((u8)(*(u8*)(rax - 0x3f)) >> ((0xe8ULL) & 7)) | ((u8)(*(u8*)(rax - 0x3f)) << ((8 - ((0xe8ULL) & 7)) & 7))));
    *(u16*)(rcx + 0x33) = (u16)(((*(u16*)(rcx + 0x33)) & ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx + 0x33)) & ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x33)) & ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0xf) = (u8)((((u8)(*(u8*)(rax + 0xf)) >> ((0xafULL) & 7)) | ((u8)(*(u8*)(rax + 0xf)) << ((8 - ((0xafULL) & 7)) & 7))));
    *(u16*)(rax - 0x75) = (u16)((((u16)(*(u16*)(rax - 0x75)) >> ((0xd0ULL) & 15)) | ((u16)(*(u16*)(rax - 0x75)) << ((16 - ((0xd0ULL) & 15)) & 15))));
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    return rax;
}

u64 sub_14036F340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14036F340:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14036F340;
    r8 = (u64)((u64)(&g_rip_1425EEE10));
    *(u16*)(rsp + 0x20) = (u16)(0x398ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x68);
    return rax;
}

u64 sub_14036F8AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_14036F8B6;
    rdi = (u64)(rbx);
    L_14036F8B6:;
    r14 = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(rdi + 0x10);
    *(u16*)(rbp - 0x68) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)((u32)(rsi));
    *(u16*)(rbp - 0x60) = (u16)(rdi);
    rcx = (u64)(r13);
    L_14036F8D0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14036F8D0;
    r8 = (u64)((u64)(&g_rip_1425EEE10));
    *(u16*)(rsp + 0x20) = (u16)(0x398ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x30);
    rax = F_140209CE0_sub_14036F8AF(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036F933;
    *(u16*)(rax + 8) = (u16)(1ULL);
    rcx = (u64)(rdi + 0x10);
    *(u16*)(rax + 0xc) = (u16)(1ULL);
    rax = (u64)((u64)(&g_rip_1426A49E8));
    *(u16*)(rdi) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036F936;
    rdx = (u64)(r14);
    rax = F_1403774E0_sub_14036F8AF(rcx, rdx, r8, r9);
    goto L_14036F936;
    L_14036F933:;
    rdi = (u64)(rbx);
    L_14036F936:;
    rax = (u64)(rdi + 0x10);
    *(u16*)(rbp) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x70));
    r9 = (u64)(u32)((u32)(r15));
    *(u16*)(rbp - 8) = (u16)(rax);
    rdx = (u64)(r13);
    rax = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    return rax;
}

u64 sub_140371100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x287349bULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140371100(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14037112F;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140371100(rcx, rdx, r8, r9);
    L_14037112F:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE77F0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140371100(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    return rax;
}

u64 sub_1403714B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140371540;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_140371540;
    r10 = (u64)(0xff51afd7ed558ccdULL);
    r11 = (u64)(0xc4ceb9fe1a85ec53ULL);
    L_1403714E0:;
    r8 = (u64)(*(u16*)(rax + rsi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140371538;
    r9 = (u64)(rbx - 1);
    L_1403714F0:;
    rcx = (u64)(*(u16*)(r8 + 8));
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (*(u16*)(r8 + 8))));
    zf = ((u64)(((rcx) ^ (*(u16*)(r8 + 8)))) == 0); sf = ((u64)(((rcx) ^ (*(u16*)(r8 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r10)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r8));
    rax = (u64)(((long long)(rax) * (long long)(r11)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14 + rdx*8));
    *(u16*)(r8) = (u16)(rax);
    *(u16*)(r14 + rdx*8) = (u16)(r8);
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403714F0;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax);
    L_140371538:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1403714E0;
    L_140371540:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE7680));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403714B0(rcx, rdx, r8, r9);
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

u64 sub_1403752D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(((rsi) - (*(u16*)(rbp - 0x58))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rbp - 0x58))); cf = ((u64)(rsi) < (u64)(*(u16*)(rbp - 0x58))); sf = ((u64)(((rsi) - (*(u16*)(rbp - 0x58)))) >> (63)) & 1; of = 0;
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_1403752D0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403752F7;
    r8 = (u64)(rbx);
    rcx = (u64)(*(u16*)(rbp - 0x58));
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbp - 0x50)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140375357;
    rdx = (u64)(rcx + rsi);
    rax = F_1404FEE30_sub_1403752D0(rcx, rdx, r8, r9);
    L_1403752F7:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403752F9:;
    rax = (u64)(*(u16*)(rbp - 0x58));
    *(u8*)(rax + rbx) = (u8)(0ULL);
    *(u16*)(rbp - 0x50) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    *(u8*)(rbp + 0x50) = (u8)(0x2dULL);
    r14 = (u64)(rsi);
    r13 = (u64)(u32)(0x44ULL);
    { u64 _a = (u64)(rbx), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14037537D;
    r8 = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(rbp + 0x50);
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    L_140375330:;
    rdx = (u64)(rsi);
    L_140375333:;
    { u64 _a = (u64)(rdx), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14037540A;
    rax = (u64)(rbp + 0x50);
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + r12);
    rax = (u64)(u32)(*(u8*)(rax));
    { u8 _a = (u8)(*(u8*)(rcx + r8 - 1)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140375372;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    goto L_140375333;
    L_140375357:;
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_1403752D0(rcx, rdx, r8, r9);
    goto L_1403752F7;
    rdx = (u64)(rsi);
    rcx = (u64)(rbp - 0x58);
    rbx = (u64)(rsi);
    rax = F_1401FE710_sub_1403752D0(rcx, rdx, r8, r9);
    goto L_1403752F9;
    L_140375372:;
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    r12 = (u64)((r12) + 1); zf = ((u64)(r12) == 0);
    { u64 _a = (u64)(r12), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140375330;
    L_14037537D:;
    r12 = (u64)(0x8000000000000000ULL);
    r14 = (u64)(0x800000000000000fULL);
    L_140375391:;
    rax = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)((u64)(&g_rip_1425E3CFC));
    rdx = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rbp - 0x28) = (u16)(rbx);
    rax = F_140372990_sub_1403752D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    { u64 _a = (u64)(rbx), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rdi = (rdi & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140375766;
    rdx = (u64)(*(u16*)(rsi + 8));
    r9 = (u64)(rbp + 0x50);
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(rbp + 0x58);
    *(u8*)(rbp + 0x50) = (u8)(0ULL);
    rax = F_1404EA3C0_sub_1403752D0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140375763;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140375766;
    *(u16*)(r15 + 0x30) = (u16)(((*(u16*)(r15 + 0x30)) | (1ULL)));
    zf = ((u16)(((*(u16*)(r15 + 0x30)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(r15 + 0x30)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x58));
    *(u16*)(r15 + 0x38) = (u16)((u32)(rax));
    goto L_140375766;
    L_14037540A:;
    { u64 _a = (u64)(r14), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14037537D;
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(r14 + 1);
    rbx = (u64)(((rbx) - (rcx)));
    zf = ((u64)(rbx) == (u64)(rcx)); cf = ((u64)(rbx) < (u64)(rcx)); sf = ((u64)(((rbx) - (rcx))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rax = (u64)(rsp + 0x48);
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdi = (u64)(((rdi) + (rcx)));
    zf = ((u64)(((rdi) + (rcx))) == 0); sf = ((u64)(((rdi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x800000000000000fULL);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_1401FE710_sub_1403752D0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140375468;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_1403752D0(rcx, rdx, r8, r9);
    L_140375468:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    r12 = (u64)(0x8000000000000000ULL);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    { u64 _r = (u64)(r12) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403754F0;
    { u16 _r = (u16)(*(u16*)(rbp - 0x70)) & (u16)(r12); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403754B1;
    rcx = (u64)(*(u16*)(rbp - 0x80));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403752D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    L_1403754B1:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbp - 0x80) = (u16)(rax);
    rax = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    *(u16*)(rbp - 0x70) = (u16)(rcx);
    rax = (u64)(0x800000000000000fULL);
    rcx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    goto L_140375541;
    L_1403754F0:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rbp - 0x80);
    rdi = (u64)(rsi);
    rdx = (u64)(rbx);
    rdi = (u64)(((rdi) - (*(u16*)(rbp - 0x80))));
    zf = ((u64)(rdi) == (u64)(*(u16*)(rbp - 0x80))); cf = ((u64)(rdi) < (u64)(*(u16*)(rbp - 0x80))); sf = ((u64)(((rdi) - (*(u16*)(rbp - 0x80)))) >> (63)) & 1; of = 0;
    rax = F_1401FE710_sub_1403752D0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037552D;
    r8 = (u64)(rbx);
    rcx = (u64)(*(u16*)(rbp - 0x80));
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rbp - 0x78)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140375525;
    rdx = (u64)(rdi + rcx);
    rax = F_1404FEE30_sub_1403752D0(rcx, rdx, r8, r9);
    goto L_14037552D;
    L_140375525:;
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_1403752D0(rcx, rdx, r8, r9);
    L_14037552D:;
    rax = (u64)(*(u16*)(rbp - 0x80));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbx + rax) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    L_140375541:;
    *(u16*)(rbp - 0x78) = (u16)(rbx);
    { u64 _r = (u64)(r12) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14037555D;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403752D0(rcx, rdx, r8, r9);
    L_14037555D:;
    { u64 _a = (u64)(r14), _b = (u64)(*(u16*)(rsp + 0x60)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(rsp + 0x48);
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)(r14);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    if (!cf) { rbx = (u64)(*(u16*)(rsp + 0x60)); }
    r14 = (u64)(0x800000000000000fULL);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(r14);
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    rax = F_1401FE710_sub_1403752D0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403755B5;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_1403752D0(rcx, rdx, r8, r9);
    L_1403755B5:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    { u64 _r = (u64)(r12) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140375630;
    { u16 _r = (u16)(*(u16*)(rsp + 0x68)) & (u16)(r12); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403755F6;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403752D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    L_1403755F6:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    *(u16*)(rsp + 0x68) = (u16)(rcx);
    rax = (u64)(r14);
    rcx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    *(u8*)(rsp + 0x48) = (u8)(0ULL);
    goto L_140375686;
    L_140375630:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rsp + 0x58);
    rdi = (u64)(rsi);
    rdx = (u64)(rbx);
    rdi = (u64)(((rdi) - (*(u16*)(rsp + 0x58))));
    zf = ((u64)(rdi) == (u64)(*(u16*)(rsp + 0x58))); cf = ((u64)(rdi) < (u64)(*(u16*)(rsp + 0x58))); sf = ((u64)(((rdi) - (*(u16*)(rsp + 0x58)))) >> (63)) & 1; of = 0;
    rax = F_1401FE710_sub_1403752D0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140375671;
    r8 = (u64)(rbx);
    rcx = (u64)(*(u16*)(rsp + 0x58));
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsp + 0x60)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140375669;
    rdx = (u64)(rcx + rdi);
    rax = F_1404FEE30_sub_1403752D0(rcx, rdx, r8, r9);
    goto L_140375671;
    L_140375669:;
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_1403752D0(rcx, rdx, r8, r9);
    L_140375671:;
    rax = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbx + rax) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    L_140375686:;
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    { u64 _r = (u64)(r12) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403756A8;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403752D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    L_1403756A8:;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140375391;
    *(u16*)(r15 + 0x30) = (u16)(((*(u16*)(r15 + 0x30)) | (8ULL)));
    zf = ((u16)(((*(u16*)(r15 + 0x30)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(r15 + 0x30)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r15 + 0x40));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rbx = (u64)(*(u16*)(rbp - 0x80));
    if (!zf) goto L_140375733;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1425F1821));
    rax = (u64)(u32)((u32)(r13));
    L_1403756E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403756E0;
    r8 = (u64)((u64)(&g_rip_1425F1820));
    *(u16*)(rsp + 0x20) = (u16)(0x9b2ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_1403752D0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037572C;
    *(u16*)(rax + 8) = (u16)(rsi);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r14);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_14037572F;
    L_14037572C:;
    rcx = (u64)(rsi);
    L_14037572F:;
    *(u16*)(r15 + 0x40) = (u16)(rcx);
    L_140375733:;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14037574B;
    rax = (u64)(0xffffffffffffffffULL);
    L_140375740:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140375740;
    goto L_14037574E;
    L_14037574B:;
    rax = (u64)(rsi);
    L_14037574E:;
    r8 = (u64)(rax);
    rdx = (u64)(rbx);
    rax = F_1401FFF20_sub_1403752D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    goto L_140375391;
    L_140375763:;
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140375766:;
    { u64 _a = (u64)(rbx), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1403757A1;
    rdx = (u64)(*(u16*)(rsi + 0x18));
    r9 = (u64)(rbp + 0x50);
    rcx = (u64)(*(u16*)(rsi + 0x10));
    r8 = (u64)(rbp + 0x58);
    *(u8*)(rbp + 0x50) = (u8)(0ULL);
    rax = F_1404EA3C0_sub_1403752D0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsi + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14037579E;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403757A1;
    *(u16*)(r15 + 0x30) = (u16)(((*(u16*)(r15 + 0x30)) | (2ULL)));
    zf = ((u16)(((*(u16*)(r15 + 0x30)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(r15 + 0x30)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x58));
    *(u16*)(r15 + 0x3c) = (u16)((u32)(rax));
    goto L_1403757A1;
    L_14037579E:;
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403757A1:;
    { u64 _a = (u64)(rbx), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1403757DC;
    rdx = (u64)(*(u16*)(rsi + 0x28));
    r9 = (u64)(rbp + 0x50);
    rcx = (u64)(*(u16*)(rsi + 0x20));
    r8 = (u64)(rbp + 0x58);
    *(u8*)(rbp + 0x50) = (u8)(0ULL);
    rax = F_1404EA3C0_sub_1403752D0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsi + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403757D9;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403757DC;
    *(u16*)(r15 + 0x30) = (u16)(((*(u16*)(r15 + 0x30)) | (4ULL)));
    zf = ((u16)(((*(u16*)(r15 + 0x30)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(r15 + 0x30)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x58));
    *(u16*)(r15 + 0x48) = (u16)((u32)(rax));
    goto L_1403757DC;
    L_1403757D9:;
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403757DC:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x50)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1403758CA;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403758CA;
    rax = (u64)(u32)(*(u16*)(r15 + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140375804;
    rax = (u64)(*(u16*)(r15 + 0x40));
    r8 = (u64)(*(u16*)(rax));
    goto L_14037580B;
    L_140375804:;
    r8 = (u64)((u64)(&g_rip_1425E1615));
    L_14037580B:;
    r9 = (u64)(*(u16*)(rbp - 0x58));
    rdx = (u64)((u64)(&g_rip_1426A4FA8));
    rcx = (u64)(rbp - 0x20);
    rax = F_14038BD10_sub_1403752D0(rcx, rdx, r8, r9);
    *(u16*)(r15 + 0x30) = (u16)(((*(u16*)(r15 + 0x30)) | (8ULL)));
    zf = ((u16)(((*(u16*)(r15 + 0x30)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(r15 + 0x30)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax);
    rcx = (u64)(*(u16*)(r15 + 0x40));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14037589C;
    rax = (u64)((u64)(&g_rip_1425F1821));
    rcx = (u64)(u32)(0x811c9dc5ULL);
    L_140375840:;
    r13 = (u64)(u32)((((u32)(r13)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r13)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r13)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + 1);
    rcx = (u64)(u32)(((i32)((u32)(r13)) * (i32)(0x1000193ULL)));
    r13 = (u64)(u32)(*(u8*)(rax - 1));
    { u32 _r = (u32)((u32)(r13)) & (u32)((u32)(r13)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140375840;
    rdx = (u64)(u32)(r13 + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x9aaULL);
    r9 = (u64)(u32)((u32)(rcx));
    r8 = (u64)((u64)(&g_rip_1425F1820));
    rcx = (u64)(u32)(rdx + 0x1d);
    rax = F_140209CE0_sub_1403752D0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140375896;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r14);
    *(u8*)(rax) = (u8)((u8)(r13));
    goto L_140375898;
    L_140375896:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140375898:;
    *(u16*)(r15 + 0x40) = (u16)(rcx);
    L_14037589C:;
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403758AD;
    r8 = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(*(u16*)(rbx));
    rax = F_1401FFF20_sub_1403752D0(rcx, rdx, r8, r9);
    L_1403758AD:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x10)) & (u16)(r12); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403758CA;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403752D0(rcx, rdx, r8, r9);
    L_1403758CA:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(r12); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403758E7;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE7B40));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403752D0(rcx, rdx, r8, r9);
    L_1403758E7:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x70)) & (u16)(r12); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140375904;
    rcx = (u64)(*(u16*)(rbp - 0x80));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403752D0(rcx, rdx, r8, r9);
    L_140375904:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x68)) & (u16)(r12); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140375923;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403752D0(rcx, rdx, r8, r9);
    L_140375923:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x48)) & (u16)(r12); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140375940;
    rcx = (u64)(*(u16*)(rbp - 0x58));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403752D0(rcx, rdx, r8, r9);
    L_140375940:;
    rbx = (u64)(*(u16*)(rsp + 0x160));
    rax = (u64)(u32)((u8)(rdi));
    rsp = (u64)(((rsp) + (0x110ULL)));
    zf = ((u64)(((rsp) + (0x110ULL))) == 0); sf = ((u64)(((rsp) + (0x110ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_140376DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x20));
    rbp = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rsi = (u64)(u32)(0xffffffffULL);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140376E01;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140376E01;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140376E01;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_140376E01:;
    rbx = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140376E34;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140376E34;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140376E34;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_140376E34:;
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140376E47;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_140376DB0(rcx, rdx, r8, r9);
    L_140376E47:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1403789E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403789FB;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1403789FB:;
    rbx = (u64)(*(u16*)(rdi + 0x98));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140378A31;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140378A31;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140378A31;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_140378A31:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140378A4F;
    rcx = (u64)(*(u16*)(rdi + 0x60));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403789E0(rcx, rdx, r8, r9);
    L_140378A4F:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140378A6D;
    rcx = (u64)(*(u16*)(rdi + 0x38));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403789E0(rcx, rdx, r8, r9);
    L_140378A6D:;
    rbx = (u64)(*(u16*)(rdi + 0x30));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140378AA0;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140378AA0;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140378AA0;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_140378AA0:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140378EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140378EE0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140378EE0;
    rdx = (u64)(u32)(rax + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x398ULL);
    rcx = (u64)(u32)(rdx + 0x7d);
    r8 = (u64)((u64)(&g_rip_1425EEE10));
    return rax;
}

u64 sub_14037A4B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037A4E4;
    rdi = (u64)(u32)(0xffffffffULL);
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14037A4E4;
    L_14037A4C6:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14037A4E4;
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x18)))(rcx, rdx, r8, r9);
    L_14037A4E4:;
    { u8 _a = (u8)(*(u8*)(rsp + 0xe8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14037A4FD;
    r8 = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8)))(rcx, rdx, r8, r9);
    L_14037A4FD:;
    r11 = (u64)(rsp + 0xf0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rax = (u64)(rsi + 0xe);
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    if ((zf || (sf != of))) goto L_14037A4C6;
    *(u16*)(rdi - 0xc) = (u16)(((*(u16*)(rdi - 0xc)) & ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rdi - 0xc)) & ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdi - 0xc)) & ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) - (*(u16*)(&g_rip_C97FAA49))));
    zf = ((u32)((u32)(rbp)) == (u32)(*(u16*)(&g_rip_C97FAA49))); cf = ((u32)((u32)(rbp)) < (u32)(*(u16*)(&g_rip_C97FAA49))); sf = ((u32)((((u32)(rbp)) - (*(u16*)(&g_rip_C97FAA49)))) >> (31)) & 1; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r9);
    rsi = (u64)(r8);
    rbx = (u64)(rcx);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037A543;
    rax = F_14038D8F0_sub_14037A4B0(rcx, rdx, r8, r9);
    goto L_14037A545;
    L_14037A543:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14037A545:;
    rax = (u64)(((rax) + (0xeULL)));
    zf = ((u64)(((rax) + (0xeULL))) == 0); sf = ((u64)(((rax) + (0xeULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037A551;
    *(u16*)(rsi) = (u16)(rbx);
    L_14037A551:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037A559;
    *(u16*)(rdi) = (u16)(rax);
    L_14037A559:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14037C8B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(r9)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x18) = (u16)(rax);
    *(u16*)(r14 + 0x20) = (u16)(rbx);
    *(u16*)(r14 + 0x28) = (u16)(rdi);
    *(u16*)(r14 + 0x30) = (u16)(rsi);
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(r14 + 0x38) = (u16)(rax);
    r8 = (u64)(*(u16*)(rdx + 8));
    return rax;
}

u64 sub_14037C961(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037C990;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14037C990;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14037C990;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14037C990:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14037CA10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x48ULL)));
    zf = ((u64)(((rcx) + (0x48ULL))) == 0); sf = ((u64)(((rcx) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14037C9A0_sub_14037CA10(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 0x40));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037CA68;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)(0xffffffffULL);
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14037CA63;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14037CA63;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14037CA63:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_14037CA68:;
    rcx = (u64)(rdi + 8);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1401FE120_sub_14037CA10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14037CE2F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsi + 0x30));
    rax = F_14037C440_sub_14037CE2F(rcx, rdx, r8, r9);
    return F_14037CE8A_sub_14037CE2F(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsi + 0x18));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(rax);
    rax = F_14037B370_sub_14037CE2F(rcx, rdx, r8, r9);
    return F_14037CE8A_sub_14037CE2F(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsi + 0x18));
    return rax;
}

u64 sub_14037D32A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_14037D330:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14037D330;
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    if (!zf) { rbx = (u64)(rax); }
    return rax;
}

u64 sub_14037DC80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14037DC80:;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037DC9E;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14037DC9E;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14037DC9E:;
    rbx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037DCD6;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14037DCD6;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14037DCD6;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14037DCD6:;
    rdi = (u64)(((rdi) + (0x20ULL)));
    zf = ((u64)(((rdi) + (0x20ULL))) == 0); sf = ((u64)(((rdi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi - 8);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14037DC80;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(*(u16*)(r14 + 0x10));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14037DD15;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)((u64)(&g_rip_142BE7C70));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14037DC80(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 0x10));
    L_14037DD15:;
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14037E130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rdx = (u64)(*(u16*)(rdx + 0x20));
    rax = F_140213550_sub_14037E130(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 8));
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14037E272;
    *(u16*)(rsp + 0x70) = (u16)(rsi);
    *(u16*)(rsp + 0x78) = (u16)(r14);
    r14 = (u64)(0x8000000000000000ULL);
    *(u16*)(rsp + 0x80) = (u16)(r15);
    r15 = (u64)(0x7fffffffffffffffULL);
    L_14037E190:;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rsi = (u64)(rax);
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(((rcx) & (r15)));
    zf = ((u64)(((rcx) & (r15))) == 0); sf = ((u64)(((rcx) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14037E1C2;
    rdx = (u64)(rcx + 1);
    rcx = (u64)(rdi);
    rax = F_140213550_sub_14037E130(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 8));
    L_14037E1C2:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdx + rdx*4);
    rcx = (u64)(rax + rcx*8);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037E1DE;
    rdx = (u64)(rsi);
    rax = F_14027CD60_sub_14037E130(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 8));
    L_14037E1DE:;
    rax = (u64)(rdx + 1);
    *(u16*)(rdi + 8) = (u16)(rax);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14037E205;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14037E130(rcx, rdx, r8, r9);
    L_14037E205:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037E22E;
    rbx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037E257;
    L_14037E220:;
    rbx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14037E220;
    goto L_14037E257;
    L_14037E22E:;
    rax = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14037E24C;
    L_14037E240:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14037E240;
    L_14037E24C:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    if (!zf) { rbx = (u64)(rax); }
    L_14037E257:;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14037E190;
    r15 = (u64)(*(u16*)(rsp + 0x80));
    r14 = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    L_14037E272:;
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14037FD00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0xb8));
    { u16 _a = (u16)(*(u16*)(rax + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14037FD1F;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = F_140380170_sub_14037FD00(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u32)(rax));
    L_14037FD1F:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    r15 = (u64)(*(u16*)(rsp + 0x90));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037FD5B;
    rcx = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rcx)))); rcx = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14037FD5B;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14037FD5B;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14037FD5B:;
    rax = (u64)(u32)((u32)(r14));
    r14 = (u64)(*(u16*)(rsp + 0xc8));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_142CAE85C;
u64 F_14031E950_sub_1403513E0(u64, u64, u64, u64);
u64 F_14034CA40_sub_1403513E0(u64, u64, u64, u64);
extern u8 g_rip_1425D0B80;
extern u8 g_rip_1426A3328;
u64 F_14031E950_sub_140359C20(u64, u64, u64, u64);
u64 F_14031E950_sub_14035D450(u64, u64, u64, u64);
u64 F_140325D30_sub_14035D450(u64, u64, u64, u64);
u64 F_140329EC0_sub_14035D450(u64, u64, u64, u64);
u64 F_14035B3C0_sub_14035D450(u64, u64, u64, u64);
u64 F_14035C050_sub_14035D450(u64, u64, u64, u64);
u64 F_14035CDA0_sub_14035D450(u64, u64, u64, u64);
u64 F_14035D3A0_sub_14035D450(u64, u64, u64, u64);
u64 F_1404F563B_sub_14035D450(u64, u64, u64, u64);
u64 F_1404F5641_sub_14035D450(u64, u64, u64, u64);
u64 F_1404F5647_sub_14035D450(u64, u64, u64, u64);
u64 F_1404F5665_sub_14035D450(u64, u64, u64, u64);
u64 F_14020AD90_sub_140368760(u64, u64, u64, u64);
u64 F_1403693B0_sub_140368760(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403694D0(u64, u64, u64, u64);
u64 F_14036941B_sub_1403694D0(u64, u64, u64, u64);
extern u8 g_rip_1425E6390;
u64 F_14036EB6A_sub_14036EB4A(u64, u64, u64, u64);
extern u8 g_rip_1426A48B8;
extern u8 g_rip_1426A4B28;
u64 F_140209CE0_sub_14036F1C0(u64, u64, u64, u64);
u64 F_140382C80_sub_14036F1C0(u64, u64, u64, u64);
u64 F_1404E0920_sub_14036F1C0(u64, u64, u64, u64);
extern u8 g_rip_1426A4BC8;
u64 F_1401FE710_sub_140376010(u64, u64, u64, u64);
u64 F_1401FFF20_sub_140376010(u64, u64, u64, u64);
u64 F_140209CE0_sub_140376010(u64, u64, u64, u64);
u64 F_14020AD90_sub_140376010(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140376010(u64, u64, u64, u64);
u64 F_140209CE0_sub_140378FA0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140378FA0(u64, u64, u64, u64);
u64 F_140378320_sub_140378FA0(u64, u64, u64, u64);
extern u8 g_rip_142BE7C00;
extern u8 g_rip_142BE7C01;
u64 F_14020ACA0_sub_14037B860(u64, u64, u64, u64);
u64 F_14020AD90_sub_14037B860(u64, u64, u64, u64);
u64 F_1404FF610_sub_14037B860(u64, u64, u64, u64);

u64 sub_14034D5C6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 4) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx + 0x190));
    *(u16*)(rdx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[2]); return (long long)(*(float*)&_ub); })());
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_14034D603(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[5] = (u64)(*(u16*)(rbx + 0x190));
    return rax;
}

u64 sub_14034F680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rbx + 0x190));
    r8 = (u64)(u32)(9ULL);
    xmm[0] = (u64)(*(u16*)(rbx + 0x194));
    rdx = (u64)(rdi);
    rax = (u64)(u32)(*(u16*)(rbx + 0x1f8));
    rcx = (u64)(rbx);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x48) = (u16)(xmm[7]);
    *(u16*)(rsp + 0x4c) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[3]);
    *(u16*)(rsp + 0x54) = (u16)(xmm[2]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[5]);
    *(u16*)(rsp + 0x44) = (u16)(xmm[4]);
    *(u16*)(rdi + 0x68) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1403513E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + rdx - 0x75) = (u8)(((*(u8*)(rsi + rdx - 0x75)) << (0x81ULL)));
    zf = ((u8)(((*(u8*)(rsi + rdx - 0x75)) << (0x81ULL))) == 0); sf = ((u8)(((*(u8*)(rsi + rdx - 0x75)) << (0x81ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)((u32)(rax));
    return rax;
    rcx = (u64)((u64)(&g_rip_1426A1388));
    return F_14031E950_sub_1403513E0(rcx, rdx, r8, r9);
    return rax;
    { i32 _d = (i32)(*(u8*)(rsi)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) - ((u8)(rax)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14035143B;
    rax = (u64)((u64)(&g_rip_142CAE85C));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14035143B;
    { u16 _a = (u16)(*(u16*)(rcx + 0xc8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140351447;
    rax = F_14034CA40_sub_1403513E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx + 0xc8));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_14035143B:;
    rcx = (u64)((u64)(&g_rip_1426A1388));
    rax = F_14031E950_sub_1403513E0(rcx, rdx, r8, r9);
    L_140351447:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14035724F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0B80)))(rcx, rdx, r8, r9);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140359C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x33ULL)));
    zf = ((u8)((((u8)(rax)) + (0x33ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x33ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) >> (0xcULL)));
    zf = ((u8)((((u8)(rbx)) >> (0xcULL))) == 0); sf = ((u8)((((u8)(rbx)) >> (0xcULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1426A3328));
    rax = F_14031E950_sub_140359C20(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    xmm[7] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)((((u32)(rdx)) - (*(u16*)(rdi - 0x2e)) - (cf ? 1 : 0)));
    *(u8*)(rcx + 0x14a00fcb) = (u8)((u8)(rax));
    rdi = (u64)(u32)(0x5c8948bbULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x100ULL)));
    zf = ((u64)(rsp) == (u64)(0x100ULL)); cf = ((u64)(rsp) < (u64)(0x100ULL)); sf = ((u64)(((rsp) - (0x100ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    rsi = (u64)(rdx);
    rbp = (u64)(rcx);
    return rax;
}

u64 sub_14035D450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14031E950_sub_14035D450(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdx));
    rcx = (u64)(*(u16*)(rbx + 0x60));
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    *(u16*)(rbx + 0x14f4) = (u16)(xmm[0]);
    rax = F_1404F563B_sub_14035D450(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14035D4AF;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14f4));
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x14f8));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x20) = (u16)(0x20ULL);
    rax = F_1404F5665_sub_14035D450(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x60));
    rdx = (u64)(rdi);
    rax = F_1404F5641_sub_14035D450(rcx, rdx, r8, r9);
    L_14035D4AF:;
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u64*)(rdx + 0x3b34d03f)))(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_14035D3A0_sub_14035D450(rcx, rdx, r8, r9);
    rax = F_140325D30_sub_14035D450(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14035D5C7;
    rdx = (u64)(*(u16*)(rax + 0xc0));
    rcx = (u64)(rax);
    rbx = (u64)(*(u16*)(rbx + 0x590));
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rdx + 8));
    rdx = (u64)(rbx + 0x1514);
    r8 = (u64)(rbx + 0x1518);
    rax = F_140329EC0_sub_14035D450(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_14035C050_sub_14035D450(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14035D5C2;
    rcx = (u64)(*(u16*)(rbx + 0x60));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14035D5C2;
    { u16 _a = (u16)(*(u16*)(rbx + 0x50)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14035D546;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14035B3C0_sub_14035D450(rcx, rdx, r8, r9);
    L_14035D546:;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rbx + 0x58)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14035D555;
    rdx = (u64)(*(u16*)(rbx + 0x68));
    rax = F_1404F5647_sub_14035D450(rcx, rdx, r8, r9);
    L_14035D555:;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x4c) = (u16)(1ULL);
    rax = F_14035CDA0_sub_14035D450(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x1568));
    *(u16*)(rsp + 0x38) = (u16)(0ULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14035D5C2;
    { u16 _a = (u16)(*(u16*)(rbx + 0x1570)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14035D5C2;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rsp + 0x38);
    rdx = (u64)((u64)(&g_rip_1426D3410));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14035D5C2;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    r9 = (u64)(rbx + 0x1570);
    r8 = (u64)(*(u16*)(rbx + 0x1580));
    rdx = (u64)((u64)(&g_rip_1426D3150));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_14035D5C2:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_14035D5C7:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140368760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp) = (u16)(xmm[1]);
    rax = F_1403693B0_sub_140368760(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rbp - 0x80));
    { u8 _r = (u8)((u8)(r10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403687C3;
    rax = (u64)(r10);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(r10));
    if (!zf) goto L_1403687C7;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036879D;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rcx));
    if (zf) goto L_140368801;
    goto L_1403687A0;
    L_14036879D:;
    rax = (u64)(u32)((u8)(rcx));
    L_1403687A0:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403687B3;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    goto L_1403687F8;
    L_1403687B3:;
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(rdi);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    goto L_1403687F8;
    L_1403687C3:;
    rax = (u64)(u32)((u8)(r10));
    L_1403687C7:;
    *(u16*)(rbp + 0x20) = (u16)(rsi);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403687D5;
    r10 = (u64)(((r10) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((r10) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((r10) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1403687D9;
    L_1403687D5:;
    r10 = (u64)(rbp - 0x80);
    L_1403687D9:;
    rax = (u64)(*(u16*)(r10));
    rcx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(rsp + 0x30);
    rcx = (u64)(r10);
    r8 = (u64)(rbp + 0x20);
    rdx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_1403687F8:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r10 = (u64)(*(u16*)(rbp - 0x80));
    L_140368801:;
    r8 = (u64)(*(u16*)(rbp - 0x58));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036881A;
    rax = (u64)(r8);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(r8));
    if (zf) goto L_140368842;
    goto L_14036881E;
    L_14036881A:;
    rax = (u64)(u32)((u8)(r8));
    L_14036881E:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140368828;
    r8 = (u64)(((r8) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((r8) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((r8) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14036882C;
    L_140368828:;
    r8 = (u64)(rbp - 0x58);
    L_14036882C:;
    rax = (u64)(*(u16*)(r8));
    rcx = (u64)(r8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp - 0x58));
    r10 = (u64)(*(u16*)(rbp - 0x80));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    L_140368842:;
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140368850;
    r8 = (u64)(((r8) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((r8) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((r8) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14036888A;
    goto L_140368854;
    L_140368850:;
    r8 = (u64)(rbp - 0x58);
    L_140368854:;
    rax = (u64)(*(u16*)(r8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x58));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140368879;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140368760(rcx, rdx, r8, r9);
    L_140368879:;
    r10 = (u64)(*(u16*)(rbp - 0x80));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbp - 0x58) = (u16)(1ULL);
    L_14036888A:;
    { u8 _r = (u8)((u8)(r10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140368898;
    r10 = (u64)(((r10) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((r10) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((r10) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1403688CE;
    goto L_14036889C;
    L_140368898:;
    r10 = (u64)(rbp - 0x80);
    L_14036889C:;
    rax = (u64)(*(u16*)(r10));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r10);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x80));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403688C1;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140368760(rcx, rdx, r8, r9);
    L_1403688C1:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbp - 0x80) = (u16)(1ULL);
    L_1403688CE:;
    r8 = (u64)(*(u16*)(rsp + 0x58));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403688E1;
    r8 = (u64)(((r8) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((r8) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((r8) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14036891A;
    goto L_1403688E6;
    L_1403688E1:;
    r8 = (u64)(rsp + 0x58);
    L_1403688E6:;
    rax = (u64)(*(u16*)(r8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x58));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036890C;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140368760(rcx, rdx, r8, r9);
    L_14036890C:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x58) = (u16)(1ULL);
    L_14036891A:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140368927;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14036894F;
    goto L_14036892C;
    L_140368927:;
    rcx = (u64)(rsp + 0x30);
    L_14036892C:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036894F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140368760(rcx, rdx, r8, r9);
    L_14036894F:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140368955;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140368955:;
    r11 = (u64)(rsp + 0x110);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403694D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x50) = (u16)(rax);
    *(u16*)(rdi + rdx*8 + 0x10) = (u16)(rcx);
    goto L_1403694E9;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403694D0(rcx, rdx, r8, r9);
    L_1403694E9:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(r14) = (u16)(r15);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbp + 0x20) = (u16)((*(u16*)(rbp + 0x20)) - 1); zf = ((u16)(*(u16*)(rbp + 0x20)) == 0);
    r15 = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsi) = (u16)(xmm[0]);
    *(u16*)(rsi + 0x10) = (u16)(xmm[1]);
    return F_14036941B_sub_1403694D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140369771(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    return rax;
}

u64 sub_140369789(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E6390));
    xmm[0] = (u64)(xmm[1]);
    return rax;
}

u64 sub_14036EB4A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14036EB55;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_14036EB6A_sub_14036EB4A(rcx, rdx, r8, r9);
    L_14036EB55:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14036F1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rdx);
    r8 = (u64)((u64)(&g_rip_1425EEE11));
    r14 = (u64)(rcx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_14036F1E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r8 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14036F1E0;
    r8 = (u64)((u64)(&g_rip_1425EEE10));
    *(u16*)(rsp + 0x20) = (u16)(0x398ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(0xc8ULL);
    rax = F_140209CE0_sub_14036F1C0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036F2DB;
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rsi = (u64)(rdi + 0x10);
    *(u16*)(rax + 8) = (u16)(1ULL);
    *(u16*)(rax + 0xc) = (u16)(1ULL);
    rax = (u64)((u64)(&g_rip_1426A4B28));
    *(u16*)(rdi) = (u16)(rax);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036F2D4;
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_140382C80_sub_14036F1C0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426A48B8));
    rcx = (u64)(rsi + 0x80);
    *(u16*)(rsi) = (u16)(rax);
    rax = F_1404E0920_sub_14036F1C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rsi + 0x88) = (u16)(rax);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rsi + 0x90) = (u16)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036F2A9;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036F29E;
    L_14036F290:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rdx + 8))) { *(u16*)(rdx + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rdx + 8)); zf = 0; }
    if (zf) goto L_14036F2A9;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14036F290;
    L_14036F29E:;
    *(u16*)(rsi + 0x88) = (u16)(0ULL);
    L_14036F2A9:;
    rcx = (u64)(rsi + 0x98);
    rax = F_1404E0920_sub_14036F1C0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0xa0) = (u16)(0ULL);
    *(u16*)(rsi + 0xa8) = (u16)(0ULL);
    *(u16*)(rsi + 0xb0) = (u16)(0ULL);
    L_14036F2D4:;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    goto L_14036F2DD;
    L_14036F2DB:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14036F2DD:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rdi + 0x10);
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(r14);
    *(u16*)(r14 + 8) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140371964(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1426A4BC8));
    return rax;
}

u64 sub_140376010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140376083;
    r9 = (u64)(u32)((u32)(r13));
    rcx = (u64)(r15);
    rdx = (u64)(u32)((u32)(r12));
    L_140376023:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u8*)(rcx));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rcx = (u64)(rcx + 1);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140376023;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0x64fULL);
    r8 = (u64)((u64)(&g_rip_1425F1820));
    rcx = (u64)(u32)(rdx + 0x1d);
    rax = F_140209CE0_sub_140376010(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037607E;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_140376080;
    L_14037607E:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140376080:;
    *(u16*)(rbx) = (u16)(rcx);
    L_140376083:;
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140376094;
    r8 = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(*(u16*)(rdi));
    rax = F_1401FFF20_sub_140376010(rcx, rdx, r8, r9);
    L_140376094:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x49)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403760C3;
    rcx = (u64)(*(u16*)(rbp - 0x59));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140376010(rcx, rdx, r8, r9);
    goto L_1403760C3;
    r13 = (u64)(u32)(0x811c9dc5ULL);
    L_1403760C3:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbp - 0x31);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + 8));
    rdi = (u64)(*(u16*)(rax));
    rdx = (u64)(rbx);
    rax = (u64)(rbp - 0x19);
    *(u16*)(rbp - 0x29) = (u16)(r14);
    *(u16*)(rbp - 0x31) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x21) = (u16)(rax);
    *(u8*)(rbp - 0x19) = (u8)((u8)(r14));
    rax = F_1401FE710_sub_140376010(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037638B;
    rcx = (u64)(*(u16*)(rbp - 0x31));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_140376010(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x31));
    rdi = (u64)(u32)((u32)(r14));
    *(u8*)(rbp + 0x77) = (u8)(0x2dULL);
    *(u8*)(rbx + rax) = (u8)((u8)(r14));
    *(u16*)(rbp - 0x29) = (u16)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140376172;
    r9 = (u64)(*(u16*)(rbp - 0x31));
    rax = (u64)(rbp + 0x77);
    r9 = (u64)(((r9) - (rax)));
    zf = ((u64)(r9) == (u64)(rax)); cf = ((u64)(r9) < (u64)(rax)); sf = ((u64)(((r9) - (rax))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(r14 + 1);
    L_140376140:;
    rdx = (u64)(r14);
    L_140376143:;
    { u64 _a = (u64)(rdx), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14037623C;
    rax = (u64)(rbp + 0x77);
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + r9);
    rax = (u64)(u32)(*(u8*)(rax));
    { u8 _a = (u8)(*(u8*)(rcx + r8 - 1)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140376167;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    goto L_140376143;
    L_140376167:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u64 _a = (u64)(r8), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140376140;
    L_140376172:;
    rdi = (u64)(0xffffffffffffffffULL);
    L_140376179:;
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140376397;
    rbx = (u64)(*(u16*)(rbp - 0x31));
    rax = (u64)(rbp - 0x41);
    *(u16*)(rbp - 0x59) = (u16)(rax);
    rcx = (u64)(rbp - 0x59);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x51) = (u16)(r14);
    rdx = (u64)(rdi);
    *(u16*)(rbp - 0x49) = (u16)(rax);
    *(u8*)(rbp - 0x41) = (u8)((u8)(r14));
    rax = F_1401FE710_sub_140376010(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x59));
    r8 = (u64)(rdi);
    rdx = (u64)(rbx);
    rax = F_1404FEE30_sub_140376010(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x59));
    *(u8*)(rax + rdi) = (u8)((u8)(r14));
    rax = (u64)(0x8000000000000000ULL);
    rcx = (u64)(*(u16*)(rbp - 0x49));
    *(u16*)(rbp - 0x51) = (u16)(rdi);
    { u64 _r = (u64)(rax) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14037624A;
    { u16 _r = (u16)(*(u16*)(rbp - 0x21)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140376203;
    rcx = (u64)(*(u16*)(rbp - 0x31));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140376010(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x49));
    rdi = (u64)(*(u16*)(rbp - 0x51));
    L_140376203:;
    rax = (u64)(*(u16*)(rbp - 0x59));
    *(u16*)(rbp - 0x31) = (u16)(rax);
    rax = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x51) = (u16)(r14);
    *(u16*)(rbp - 0x21) = (u16)(rcx);
    rax = (u64)(0x800000000000000fULL);
    rcx = (u64)(rbp - 0x41);
    *(u16*)(rbp - 0x49) = (u16)(rax);
    *(u16*)(rbp - 0x59) = (u16)(rcx);
    *(u8*)(rbp - 0x41) = (u8)((u8)(r14));
    goto L_140376294;
    L_14037623C:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140376397;
    goto L_140376179;
    L_14037624A:;
    r14 = (u64)(*(u16*)(rbp - 0x59));
    rcx = (u64)(rbp - 0x31);
    rbx = (u64)(r14);
    rdx = (u64)(rdi);
    rbx = (u64)(((rbx) - (*(u16*)(rbp - 0x31))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(rbp - 0x31))); cf = ((u64)(rbx) < (u64)(*(u16*)(rbp - 0x31))); sf = ((u64)(((rbx) - (*(u16*)(rbp - 0x31)))) >> (63)) & 1; of = 0;
    rax = F_1401FE710_sub_140376010(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rcx = (u64)(*(u16*)(rbp - 0x31));
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rbp - 0x29)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140376279;
    rdx = (u64)(rcx + rbx);
    rax = F_1404FEE30_sub_140376010(rcx, rdx, r8, r9);
    goto L_140376281;
    L_140376279:;
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_140376010(rcx, rdx, r8, r9);
    L_140376281:;
    rax = (u64)(*(u16*)(rbp - 0x31));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rax + rdi) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rbp - 0x49));
    rcx = (u64)(*(u16*)(rbp - 0x59));
    L_140376294:;
    cf = ((u64)(rax) >> ((0x3fULL) & 63)) & 1;
    *(u16*)(rbp - 0x29) = (u16)(rdi);
    if (cf) goto L_1403762B6;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140376010(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbp - 0x29));
    L_1403762B6:;
    *(u16*)(rsi + 0x30) = (u16)(((*(u16*)(rsi + 0x30)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x30)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x30)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsi + 0x50));
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140376331;
    r9 = (u64)(u32)((u32)(r13));
    rcx = (u64)(r15);
    rax = (u64)(u32)((u32)(r12));
    L_1403762D0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403762D0;
    r8 = (u64)((u64)(&g_rip_1425F1820));
    *(u16*)(rsp + 0x20) = (u16)(0x6e7ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_140376010(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140376326;
    rcx = (u64)(rax + 0x18);
    *(u16*)(rax + 8) = (u16)(r14);
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u8*)(rcx) = (u8)(0ULL);
    goto L_140376329;
    L_140376326:;
    rbx = (u64)(r14);
    L_140376329:;
    rdi = (u64)(*(u16*)(rbp - 0x29));
    *(u16*)(rsi + 0x50) = (u16)(rbx);
    L_140376331:;
    rax = (u64)(rbp - 0x31);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140376397;
    r15 = (u64)(*(u16*)(rbp - 0x31));
    rdx = (u64)(rdi);
    r14 = (u64)(r15);
    rcx = (u64)(rbx);
    r14 = (u64)(((r14) - (*(u16*)(rbx))));
    zf = ((u64)(r14) == (u64)(*(u16*)(rbx))); cf = ((u64)(r14) < (u64)(*(u16*)(rbx))); sf = ((u64)(((r14) - (*(u16*)(rbx)))) >> (63)) & 1; of = 0;
    rax = F_1401FE710_sub_140376010(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037637E;
    r8 = (u64)(rdi);
    { u64 _a = (u64)(r14), _b = (u64)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140376376;
    rdx = (u64)(rcx + r14);
    rax = F_1404FEE30_sub_140376010(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    *(u8*)(rdi + rax) = (u8)(0ULL);
    *(u16*)(rbx + 8) = (u16)(rdi);
    goto L_140376397;
    L_140376376:;
    rdx = (u64)(r15);
    rax = F_1404FEE30_sub_140376010(rcx, rdx, r8, r9);
    L_14037637E:;
    rax = (u64)(*(u16*)(rbx));
    *(u8*)(rdi + rax) = (u8)(0ULL);
    *(u16*)(rbx + 8) = (u16)(rdi);
    goto L_140376397;
    L_14037638B:;
    rax = (u64)(*(u16*)(rbp - 0x31));
    *(u8*)(rax + rbx) = (u8)((u8)(r14));
    *(u16*)(rbp - 0x29) = (u16)(rbx);
    L_140376397:;
    r14 = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x21)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403763D0;
    rcx = (u64)(*(u16*)(rbp - 0x31));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140376010(rcx, rdx, r8, r9);
    goto L_1403763D0;
    r13 = (u64)(u32)(0x811c9dc5ULL);
    r14 = (u64)(0x8000000000000000ULL);
    L_1403763D0:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403763E9;
    rax = (u64)(*(u16*)(rsi + 0x58));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403764B0;
    L_1403763E9:;
    rdi = (u64)(*(u16*)(rbp + 0x67));
    rdx = (u64)(rbp - 0x59);
    rcx = (u64)(*(u16*)(rdi + 0x1f0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x58));
    rbx = (u64)(rax);
    *(u16*)(rsi + 0x30) = (u16)(((*(u16*)(rsi + 0x30)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x30)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x30)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140376480;
    r9 = (u64)(u32)((u32)(r13));
    rdx = (u64)((u64)(&g_rip_1425F1821));
    rcx = (u64)(u32)((u32)(r12));
    L_140376420:;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1000193ULL)));
    rcx = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140376420;
    rdx = (u64)(u32)(rcx + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x733ULL);
    rcx = (u64)(u32)(rdx + 0x1d);
    r8 = (u64)((u64)(&g_rip_1425F1820));
    rax = F_140209CE0_sub_140376010(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037647A;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_14037647C;
    L_14037647A:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14037647C:;
    *(u16*)(rsi + 0x58) = (u16)(rcx);
    L_140376480:;
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140376491;
    r8 = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(*(u16*)(rbx));
    rax = F_1401FFF20_sub_140376010(rcx, rdx, r8, r9);
    L_140376491:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x49)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403764B4;
    rcx = (u64)(*(u16*)(rbp - 0x59));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140376010(rcx, rdx, r8, r9);
    goto L_1403764B4;
    L_1403764B0:;
    rdi = (u64)(*(u16*)(rbp + 0x67));
    L_1403764B4:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403764CD;
    rax = (u64)(*(u16*)(rsi + 0x60));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14037658E;
    L_1403764CD:;
    rcx = (u64)(*(u16*)(rdi + 0x1f0));
    rdx = (u64)(rbp - 0x59);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x60));
    rbx = (u64)(rax);
    *(u16*)(rsi + 0x30) = (u16)(((*(u16*)(rsi + 0x30)) | (0x20ULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x30)) | (0x20ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x30)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140376560;
    r9 = (u64)(u32)((u32)(r13));
    rdx = (u64)((u64)(&g_rip_1425F1821));
    rcx = (u64)(u32)((u32)(r12));
    L_140376500:;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1000193ULL)));
    rcx = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140376500;
    rdx = (u64)(u32)(rcx + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x77fULL);
    rcx = (u64)(u32)(rdx + 0x1d);
    r8 = (u64)((u64)(&g_rip_1425F1820));
    rax = F_140209CE0_sub_140376010(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037655A;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_14037655C;
    L_14037655A:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14037655C:;
    *(u16*)(rsi + 0x60) = (u16)(rcx);
    L_140376560:;
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140376571;
    r8 = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(*(u16*)(rbx));
    rax = F_1401FFF20_sub_140376010(rcx, rdx, r8, r9);
    L_140376571:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x49)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14037658E;
    rcx = (u64)(*(u16*)(rbp - 0x59));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140376010(rcx, rdx, r8, r9);
    L_14037658E:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403765A7;
    rax = (u64)(*(u16*)(rsi + 0x68));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14037666E;
    L_1403765A7:;
    rcx = (u64)(*(u16*)(rdi + 0x1f0));
    rdx = (u64)(rbp - 0x59);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x68));
    rbx = (u64)(rax);
    *(u16*)(rsi + 0x30) = (u16)(((*(u16*)(rsi + 0x30)) | (0x40ULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x30)) | (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x30)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140376640;
    r9 = (u64)(u32)((u32)(r13));
    rdx = (u64)((u64)(&g_rip_1425F1821));
    rcx = (u64)(u32)((u32)(r12));
    L_1403765E0:;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1000193ULL)));
    rcx = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403765E0;
    rdx = (u64)(u32)(rcx + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x7cbULL);
    rcx = (u64)(u32)(rdx + 0x1d);
    r8 = (u64)((u64)(&g_rip_1425F1820));
    rax = F_140209CE0_sub_140376010(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037663A;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_14037663C;
    L_14037663A:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14037663C:;
    *(u16*)(rsi + 0x68) = (u16)(rcx);
    L_140376640:;
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140376651;
    r8 = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(*(u16*)(rbx));
    rax = F_1401FFF20_sub_140376010(rcx, rdx, r8, r9);
    L_140376651:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x49)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14037666E;
    rcx = (u64)(*(u16*)(rbp - 0x59));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140376010(rcx, rdx, r8, r9);
    L_14037666E:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140376687;
    rax = (u64)(*(u16*)(rsi + 0x70));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140376755;
    L_140376687:;
    rcx = (u64)(*(u16*)(rdi + 0x1f0));
    rdx = (u64)(rbp - 0x59);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x70));
    rbx = (u64)(rax);
    *(u16*)(rsi + 0x30) = (u16)(((*(u16*)(rsi + 0x30)) | (0x80ULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x30)) | (0x80ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x30)) | (0x80ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140376727;
    rax = (u64)((u64)(&g_rip_1425F1821));
    rcx = (u64)(u32)(0x811c9dc5ULL);
    L_1403766C0:;
    r12 = (u64)(u32)((((u32)(r12)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r12)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r12)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + 1);
    rcx = (u64)(u32)(((i32)((u32)(r12)) * (i32)(0x1000193ULL)));
    r12 = (u64)(u32)(*(u8*)(rax - 1));
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403766C0;
    rdx = (u64)(u32)(r12 + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x817ULL);
    r9 = (u64)(u32)((u32)(rcx));
    r8 = (u64)((u64)(&g_rip_1425F1820));
    rcx = (u64)(u32)(rdx + 0x1d);
    rax = F_140209CE0_sub_140376010(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140376721;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)((u8)(r12));
    goto L_140376723;
    L_140376721:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140376723:;
    *(u16*)(rsi + 0x70) = (u16)(rcx);
    L_140376727:;
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140376738;
    r8 = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(*(u16*)(rbx));
    rax = F_1401FFF20_sub_140376010(rcx, rdx, r8, r9);
    L_140376738:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x49)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140376755;
    rcx = (u64)(*(u16*)(rbp - 0x59));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140376010(rcx, rdx, r8, r9);
    L_140376755:;
    { u16 _r = (u16)(*(u16*)(rbp + 7)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140376772;
    rcx = (u64)(*(u16*)(rbp - 9));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140376010(rcx, rdx, r8, r9);
    L_140376772:;
    rbx = (u64)(*(u16*)(rsp + 0xf8));
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_140378FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_1425EEE10));
    rcx = (u64)(u32)(0x120ULL);
    rdx = (u64)(u32)(rbx + 0xb);
    rax = F_140209CE0_sub_140378FA0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140378FE2;
    r8 = (u64)(*(u16*)(rbp - 0x51));
    rcx = (u64)(rbp - 0x39);
    rdx = (u64)(*(u16*)(rbp + 0x67));
    r9 = (u64)(rbp - 0x61);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbp - 0x69));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rcx = (u64)(rax);
    rax = F_140378320_sub_140378FA0(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rbp - 0x59));
    L_140378FE2:;
    rsi = (u64)(rax + 0x10);
    rdi = (u64)(rax);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140379020;
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(r15 + 8)); *(u16*)(r15 + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140379020;
    rbx = (u64)(*(u16*)(rbp - 0x59));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140379020;
    rcx = (u64)(*(u16*)(rbp - 0x59));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_140379020:;
    r15 = (u64)(u32)(*(u16*)(rbp + 0x6f));
    { u8 _r = (u8)((u8)(r15)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140379068;
    rcx = (u64)(*(u16*)(rbp - 0x21));
    r15 = (u64)(u32)((((u32)(r15)) & (0xfffffffdULL)));
    zf = ((u32)((((u32)(r15)) & (0xfffffffdULL))) == 0); sf = ((u32)((((u32)(r15)) & (0xfffffffdULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140379068;
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140379068;
    rbx = (u64)(*(u16*)(rbp - 0x21));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140379068;
    rcx = (u64)(*(u16*)(rbp - 0x21));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_140379068:;
    { u8 _r = (u8)((u8)(r15)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403790A8;
    rcx = (u64)(*(u16*)(rbp - 0x41));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403790A8;
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403790A8;
    rbx = (u64)(*(u16*)(rbp - 0x41));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403790A8;
    rcx = (u64)(*(u16*)(rbp - 0x41));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1403790A8:;
    rcx = (u64)(*(u16*)(rbp - 0x31));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403790F0;
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403790F0;
    rbx = (u64)(*(u16*)(rbp - 0x31));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403790F0;
    rcx = (u64)(*(u16*)(rbp - 0x31));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r12) = (u16)(r8);
    *(u16*)(r12 + 8) = (u16)(r8);
    goto L_140379115;
    L_1403790F0:;
    r15 = (u64)(u32)(1ULL);
    rcx = (u64)(r14);
    goto L_1403790FE;
    rcx = (u64)(rsi);
    L_1403790FE:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r12) = (u16)(rcx);
    *(u16*)(r12 + 8) = (u16)(r14);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140379115;
    { u64 _xt = (u64)(*(u16*)(r14 + 0xc)); *(u16*)(r14 + 0xc) = (u16)((_xt + ((u32)(r15)))); r15 = (u64)(u32)(_xt); }
    L_140379115:;
    *(u16*)(r12 + 0x10) = (u16)(rsi);
    *(u16*)(r12 + 0x18) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140379143;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037913E;
    L_140379130:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rdi + 8))) { *(u16*)(rdi + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rdi + 8)); zf = 0; }
    if (zf) goto L_140379143;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140379130;
    L_14037913E:;
    *(u16*)(r12 + 0x10) = (u16)(r8);
    L_140379143:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 9)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14037916A;
    rcx = (u64)(*(u16*)(rbp - 0x19));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140378FA0(rcx, rdx, r8, r9);
    L_14037916A:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140379186;
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(r14 + 0xc)); *(u16*)(r14 + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140379186;
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_140379186:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403791B8;
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403791B8;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(r13)))); r13 = (u64)(u32)(_xt); }
    rax = (u64)(u32)(r13 - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403791B8;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1403791B8:;
    rax = (u64)(r12);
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
    return rax;
}

u64 sub_14037B860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x226ab2bULL) + (cf ? 1 : 0)));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_14037B889;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_14037B889;
    rcx = (u64)(0x8000000000000000ULL);
    rax = (u64)(rcx);
    L_14037B889:;
    rdx = (u64)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(0);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    if (sf) goto L_14037B89D;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_14037B8B5;
    L_14037B89D:;
    rax = (u64)(rdx);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_14037B8B5:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(rdx + 1);
    rbx = (u64)(u32)(8ULL);
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) { rax = (u64)(rdx); }
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rax = (u64)(r8); }
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14037B8DD;
    L_14037B8D5:;
    rbx = (u64)(((rbx) + (rbx)));
    zf = ((u64)(((rbx) + (rbx))) == 0); sf = ((u64)(((rbx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14037B8D5;
    L_14037B8DD:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14037B8ED;
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14037BA34;
    L_14037B8ED:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE7C00));
    rcx = (u64)((u64)(&g_rip_142BE7C01));
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037B936;
    L_14037B920:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14037B920;
    L_14037B936:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rbx*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    r8 = (u64)((u64)(&g_rip_142BE7C00));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(rsi + 0xb);
    rax = F_14020ACA0_sub_14037B860(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037B977;
    rbp = (u64)(((rbp) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rbp) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rbp) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbp);
    rcx = (u64)(rax);
    rax = F_1404FF610_sub_14037B860(rcx, rdx, r8, r9);
    L_14037B977:;
    rax = (u64)(*(u16*)(rdi + 8));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037BA10;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14037BA10;
    r10 = (u64)(0xff51afd7ed558ccdULL);
    r11 = (u64)(0xc4ceb9fe1a85ec53ULL);
    L_14037B9B0:;
    r8 = (u64)(*(u16*)(rax + rsi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037BA08;
    r9 = (u64)(rbx - 1);
    L_14037B9C0:;
    rcx = (u64)(*(u16*)(r8 + 8));
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (*(u16*)(r8 + 8))));
    zf = ((u64)(((rcx) ^ (*(u16*)(r8 + 8)))) == 0); sf = ((u64)(((rcx) ^ (*(u16*)(r8 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r10)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r8));
    rax = (u64)(((long long)(rax) * (long long)(r11)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14 + rdx*8));
    *(u16*)(r8) = (u16)(rax);
    *(u16*)(r14 + rdx*8) = (u16)(r8);
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14037B9C0;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax);
    L_14037BA08:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14037B9B0;
    L_14037BA10:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE7C00));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14037B860(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rdi + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi) = (u16)(rbx);
    L_14037BA34:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

} // namespace wow
