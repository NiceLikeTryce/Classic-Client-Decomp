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

extern u8 g_rip_142B7CA68;
u64 F_14031B150_sub_140340A20(u64, u64, u64, u64);
u64 F_140321A70_sub_140340A20(u64, u64, u64, u64);
u64 F_14033FF30_sub_140340A20(u64, u64, u64, u64);
u64 F_140312790_sub_140340CE2(u64, u64, u64, u64);
extern u8 g_rip_142B7CA70;
u64 F_140312790_sub_140340D20(u64, u64, u64, u64);
u64 F_14031BA30_sub_140340F70(u64, u64, u64, u64);
u64 F_14031BA70_sub_140340F70(u64, u64, u64, u64);
extern u8 g_rip_14269CBF8;
extern u8 g_rip_14269CC08;
extern u8 g_rip_14269CC18;
extern u8 g_rip_14269CC28;
extern u8 g_rip_14269CC38;
extern u8 g_rip_14269CC48;
extern u8 g_rip_14269CC58;
u64 F_14031C350_sub_140341066(u64, u64, u64, u64);
extern u8 g_rip_14269CD48;
u64 F_14031E870_sub_140341BB0(u64, u64, u64, u64);
u64 F_140312790_sub_140342610(u64, u64, u64, u64);
u64 F_1403426BA_sub_140342610(u64, u64, u64, u64);
extern u8 g_rip_140342B00;
extern u8 g_rip_1426A05B0;
u64 F_14031E950_sub_1403435C4(u64, u64, u64, u64);
u64 F_14034375D_sub_1403435C4(u64, u64, u64, u64);
u64 F_14031E950_sub_140343658(u64, u64, u64, u64);
extern u8 g_rip_1426A06F8;
u64 F_14031BA70_sub_140343BB0(u64, u64, u64, u64);
u64 F_14031C360_sub_140343BB0(u64, u64, u64, u64);
u64 F_14031E950_sub_140343BB0(u64, u64, u64, u64);
u64 F_14031BA70_sub_140343BF1(u64, u64, u64, u64);
u64 F_14031BAA0_sub_1403440E0(u64, u64, u64, u64);
u64 F_14031E870_sub_1403440E0(u64, u64, u64, u64);
u64 F_140344197_sub_1403440E0(u64, u64, u64, u64);
u64 F_1403441E2_sub_1403440E0(u64, u64, u64, u64);
extern u8 g_rip_142CAE8A0;
extern u8 g_rip_142CAE670;
u64 F_14031BAA0_sub_140344E20(u64, u64, u64, u64);
u64 F_140334240_sub_1403450B6(u64, u64, u64, u64);
extern u8 g_rip_142CAE7A8;
extern u8 g_rip_1403459E0;
extern u8 g_rip_1426A0880;
extern u8 g_rip_142CAE760;
extern u8 g_rip_142CAE818;
extern u8 g_rip_142CAE828;
u64 F_14031BA70_sub_140345C90(u64, u64, u64, u64);
extern u8 g_rip_142CAE808;
extern u8 g_rip_142CAE7C0;
extern u8 g_rip_142CAE7D0;
extern u8 g_rip_142CAE7D4;
extern u8 g_rip_142CAE810;
u64 F_140319FC0_sub_14034640E(u64, u64, u64, u64);
extern u8 g_rip_1426A0A88;
u64 F_14031E850_sub_140347209(u64, u64, u64, u64);
extern u8 g_rip_14020A5C0;
extern u8 g_rip_140332DE0;
extern u8 g_rip_140332E00;
extern u8 g_rip_140332FF0;
extern u8 g_rip_140333100;
extern u8 g_rip_1403331C0;
extern u8 g_rip_140333260;
extern u8 g_rip_140333320;
extern u8 g_rip_1403333A0;
extern u8 g_rip_140333420;
extern u8 g_rip_140333440;
extern u8 g_rip_140333470;
extern u8 g_rip_140333490;
extern u8 g_rip_1403334F0;
extern u8 g_rip_140333510;
extern u8 g_rip_140333540;
extern u8 g_rip_140333580;
extern u8 g_rip_140333620;
extern u8 g_rip_1403337D0;
extern u8 g_rip_140333850;
extern u8 g_rip_140333A60;
extern u8 g_rip_140333AF0;
extern u8 g_rip_140333CA0;
extern u8 g_rip_140333D90;
extern u8 g_rip_140333EE0;
extern u8 g_rip_140333F40;
extern u8 g_rip_140333F50;
extern u8 g_rip_140333FB0;
extern u8 g_rip_140347B80;
extern u8 g_rip_140357AB0;
extern u8 g_rip_140357C90;
extern u8 g_rip_140357CC0;
extern u8 g_rip_14035DDF0;
extern u8 g_rip_14035E030;
extern u8 g_rip_14035E080;
extern u8 g_rip_142B7DA10;
extern u8 g_rip_142B7DA14;
u64 F_1401FE120_sub_140347AE1(u64, u64, u64, u64);
u64 F_14031BA70_sub_140347AE1(u64, u64, u64, u64);
u64 F_140325870_sub_140347AE1(u64, u64, u64, u64);
u64 F_140357190_sub_140347AE1(u64, u64, u64, u64);
extern u8 g_rip_140347D20;
extern u8 g_rip_14269E330;
extern u8 g_rip_1426A0C28;
u64 F_14031BA30_sub_140347C60(u64, u64, u64, u64);
u64 F_14031C3F0_sub_140347C60(u64, u64, u64, u64);
u64 F_14031E870_sub_140347C60(u64, u64, u64, u64);
u64 F_1403302C0_sub_140347C60(u64, u64, u64, u64);
extern u8 g_rip_142B7DA50;
u64 F_14034A62A_sub_14034A3C1(u64, u64, u64, u64);
u64 F_14031C390_sub_14034AB30(u64, u64, u64, u64);
u64 F_14031C360_sub_14034ADF7(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_14034AEFE(u64, u64, u64, u64);
u64 F_1403491A0_sub_14034AF1C(u64, u64, u64, u64);
u64 F_140349030_sub_14034BE80(u64, u64, u64, u64);
u64 F_14034B570_sub_14034BE80(u64, u64, u64, u64);
u64 F_14034BFEC_sub_14034BE80(u64, u64, u64, u64);
u64 F_14034C6A0_sub_14034BE80(u64, u64, u64, u64);
u64 F_14035F410_sub_14034BE80(u64, u64, u64, u64);
u64 F_14034BB40_sub_14034C410(u64, u64, u64, u64);
u64 F_14034D060_sub_14034CD68(u64, u64, u64, u64);
u64 F_14034D120_sub_14034CD68(u64, u64, u64, u64);
u64 F_150166E99_sub_14034EB80(u64, u64, u64, u64);
u64 F_14034F069_sub_14034F010(u64, u64, u64, u64);
extern u8 g_rip_1425E7298;
u64 F_14034F680_sub_14034F664(u64, u64, u64, u64);
u64 F_14031E950_sub_140351CB0(u64, u64, u64, u64);
u64 F_14034D120_sub_14035203B(u64, u64, u64, u64);
extern u8 g_rip_142CAE85D;
u64 F_14031E950_sub_140352890(u64, u64, u64, u64);
u64 F_14034A980_sub_140352C76(u64, u64, u64, u64);
u64 F_140319FC0_sub_140353397(u64, u64, u64, u64);
u64 F_140329180_sub_140353397(u64, u64, u64, u64);
extern u8 g_rip_1426A1748;
u64 F_14031E950_sub_1403536F7(u64, u64, u64, u64);
extern u8 g_rip_142CAE868;
u64 F_140319FC0_sub_140353B60(u64, u64, u64, u64);
u64 F_14031C360_sub_14035442E(u64, u64, u64, u64);
u64 F_14031BA70_sub_1403551D0(u64, u64, u64, u64);
u64 F_1403552A0_sub_1403551D0(u64, u64, u64, u64);
u64 F_14031C380_sub_140356080(u64, u64, u64, u64);
u64 F_14032E9B0_sub_140356080(u64, u64, u64, u64);
extern u8 g_rip_1425D0928;
u64 F_140345820_sub_14035722E(u64, u64, u64, u64);
u64 F_1403464B0_sub_140357850(u64, u64, u64, u64);
extern u8 g_rip_1425D0148;
extern u8 g_rip_1425D0C08;
extern u8 g_rip_1425D0940;
u64 F_1403266F0_sub_1403580C0(u64, u64, u64, u64);
u64 F_140329C30_sub_1403581C1(u64, u64, u64, u64);
u64 F_14031BA70_sub_140359E90(u64, u64, u64, u64);
u64 F_140326C20_sub_140359E90(u64, u64, u64, u64);
u64 F_140359DD1_sub_140359E90(u64, u64, u64, u64);
u64 F_14035A210_sub_140359E90(u64, u64, u64, u64);
u64 F_14031BA70_sub_14035AC40(u64, u64, u64, u64);
u64 F_14031E670_sub_14035AC40(u64, u64, u64, u64);
extern u8 g_rip_1426D2A30;
extern u8 g_rip_1426D3060;
extern u8 g_rip_1426D3160;
extern u8 g_rip_1426D3230;
u64 F_14035CBC0_sub_14035B0A4(u64, u64, u64, u64);
u64 F_14031BA70_sub_14035B540(u64, u64, u64, u64);
u64 F_14031C390_sub_14035B540(u64, u64, u64, u64);
u64 F_14035B260_sub_14035B540(u64, u64, u64, u64);
extern u8 g_rip_142CAE940;
extern u8 g_rip_142CAE948;
u64 F_14035B9E3_sub_14035B727(u64, u64, u64, u64);
u64 F_1404F5635_sub_14035B727(u64, u64, u64, u64);
u64 F_14035CDA0_sub_14035BE7A(u64, u64, u64, u64);
extern u8 g_rip_1425CFF08;
extern u8 g_rip_1425CFF10;
extern u8 g_rip_1425CFE78;
extern u8 g_rip_1425CFEE0;
u64 F_140325170_sub_14035C7B4(u64, u64, u64, u64);
u64 F_14031C390_sub_14035D050(u64, u64, u64, u64);
u64 F_14031C390_sub_14035D8C0(u64, u64, u64, u64);
u64 F_14035DA50_sub_14035DA1A(u64, u64, u64, u64);
extern u8 g_rip_1425D0948;
extern u8 g_rip_1426A3798;
extern u8 g_rip_1426A37C0;
u64 F_14031E950_sub_14035DDC0(u64, u64, u64, u64);
extern u8 g_rip_1425CFE80;
u64 F_14031C390_sub_14035DE55(u64, u64, u64, u64);
extern u8 g_rip_1425CFEF8;
extern u8 g_rip_1425CFEC0;
u64 F_14031C390_sub_14035DF00(u64, u64, u64, u64);
u64 F_140349480_sub_14035DF00(u64, u64, u64, u64);
u64 F_14032BE00_sub_14035E1F0(u64, u64, u64, u64);
u64 F_1403610A0_sub_14035E1F0(u64, u64, u64, u64);
u64 F_140349920_sub_14035E3F5(u64, u64, u64, u64);
extern u8 g_rip_1426A3818;
u64 F_140361F80_sub_14035E58B(u64, u64, u64, u64);
extern u8 g_rip_1426A3908;
u64 F_14031E950_sub_14035F05C(u64, u64, u64, u64);
u64 F_14035F17B_sub_14035F05C(u64, u64, u64, u64);
u64 F_140348CF0_sub_140360B60(u64, u64, u64, u64);
extern u8 g_rip_1426A3C40;
u64 F_140363BC0_sub_1403639D0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1403639D0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140365190(u64, u64, u64, u64);
extern u8 g_rip_1426A3FC8;
extern u8 g_rip_1426A3FD0;
extern u8 g_rip_1426A3FD8;
u64 F_1402B80C0_sub_140365A84(u64, u64, u64, u64);
u64 F_140366370_sub_140365B51(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140365BBA(u64, u64, u64, u64);
u64 F_14020AD90_sub_140365C4C(u64, u64, u64, u64);
u64 F_140365CA2_sub_140365C4C(u64, u64, u64, u64);
extern u8 g_rip_1426A4040;
u64 F_140209E60_sub_1403663E0(u64, u64, u64, u64);
u64 F_140366190_sub_140367D6E(u64, u64, u64, u64);
u64 F_14020AD90_sub_140367D97(u64, u64, u64, u64);
u64 F_14036979D_sub_140369776(u64, u64, u64, u64);
extern u8 g_rip_1426A42B8;
u64 F_140369DB0_sub_14036A445(u64, u64, u64, u64);
u64 F_14036A620_sub_14036A595(u64, u64, u64, u64);
extern u8 g_rip_1426A4290;
u64 F_140366190_sub_14036A810(u64, u64, u64, u64);
u64 F_14036A4F0_sub_14036A810(u64, u64, u64, u64);
u64 F_14036A8D2_sub_14036A810(u64, u64, u64, u64);
extern u8 g_rip_142CAE9C0;
u64 F_140209E60_sub_14036AAB0(u64, u64, u64, u64);
u64 F_140369FE0_sub_14036AAB0(u64, u64, u64, u64);
u64 F_14036A070_sub_14036AAB0(u64, u64, u64, u64);
u64 F_14036A780_sub_14036AAB0(u64, u64, u64, u64);
u64 F_14036A4F0_sub_14036ACD9(u64, u64, u64, u64);
extern u8 g_rip_1426A4468;
u64 F_1487A4FB1_sub_14036C6AB(u64, u64, u64, u64);
u64 F_140368B60_sub_14036CE33(u64, u64, u64, u64);
u64 F_14036CE5C_sub_14036CE33(u64, u64, u64, u64);
extern u8 g_rip_1425F1A50;
extern u8 g_rip_142BE7458;
extern u8 g_rip_142BE7459;
extern u8 g_rip_1425F0FE4;
extern u8 g_rip_1426A45C0;
u64 F_14020AD90_sub_14036D3B0(u64, u64, u64, u64);
u64 F_1402AFD60_sub_14036D3B0(u64, u64, u64, u64);
u64 F_14036E320_sub_14036DCD0(u64, u64, u64, u64);
u64 F_14036E670_sub_14036ECD3(u64, u64, u64, u64);
u64 F_1404E0F50_sub_14036ECD3(u64, u64, u64, u64);
u64 F_140209E60_sub_14036EFC0(u64, u64, u64, u64);
u64 F_1404E0920_sub_14036F250(u64, u64, u64, u64);
u64 F_14036F48C_sub_14036F3A0(u64, u64, u64, u64);
u64 F_1404E0F30_sub_14036F3A0(u64, u64, u64, u64);
extern u8 g_rip_1426A4A08;
u64 F_140209CE0_sub_14036F960(u64, u64, u64, u64);
u64 F_1404E0910_sub_140370C30(u64, u64, u64, u64);
u64 F_140383DA0_sub_140370C70(u64, u64, u64, u64);
u64 F_1404E0940_sub_140370C70(u64, u64, u64, u64);
u64 F_140371260_sub_140370D00(u64, u64, u64, u64);
u64 F_1404E0F20_sub_140370D00(u64, u64, u64, u64);
u64 F_1404E0F20_sub_140370D30(u64, u64, u64, u64);
u64 F_1404E0F60_sub_140370D30(u64, u64, u64, u64);
u64 F_140371260_sub_140370D70(u64, u64, u64, u64);
u64 F_1404E0F60_sub_140370D70(u64, u64, u64, u64);
u64 F_14036F0D0_sub_140370E30(u64, u64, u64, u64);
u64 F_140382AC0_sub_140370E30(u64, u64, u64, u64);
u64 F_1404E0F20_sub_140370E30(u64, u64, u64, u64);
u64 F_1404E0F60_sub_140370E30(u64, u64, u64, u64);
u64 F_1401FFE10_sub_1403716EC(u64, u64, u64, u64);
extern u8 g_rip_1426A4BD0;
extern u8 g_rip_1426A4BD4;
extern u8 g_rip_1426A4BD6;
u64 F_1404E9CC0_sub_140371FC0(u64, u64, u64, u64);
u64 F_140372CF0_sub_14037305C(u64, u64, u64, u64);
u64 F_140209CE0_sub_140376C20(u64, u64, u64, u64);
u64 F_1403AA240_sub_140376C20(u64, u64, u64, u64);
u64 F_140209CE0_sub_14037726D(u64, u64, u64, u64);
u64 F_1401FFF20_sub_1403773A0(u64, u64, u64, u64);
u64 F_140209CE0_sub_1403773A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403773A0(u64, u64, u64, u64);
extern u8 g_rip_1425F4740;
u64 F_1401FE710_sub_140377610(u64, u64, u64, u64);
extern u8 g_rip_1425F6B30;
extern u8 g_rip_1425F6B38;
extern u8 g_rip_1426A5480;
extern u8 g_rip_1426A5488;
extern u8 g_rip_1426A5490;
extern u8 g_rip_1426A5498;
u64 F_1401FE710_sub_140377DD0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140377DD0(u64, u64, u64, u64);
u64 F_1403779D0_sub_140377DD0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140377DD0(u64, u64, u64, u64);
u64 F_14038DB20_sub_14037860B(u64, u64, u64, u64);
u64 F_140389720_sub_1403787E1(u64, u64, u64, u64);
u64 F_140378BA0_sub_14037886D(u64, u64, u64, u64);
u64 F_14020AD90_sub_140378A1C(u64, u64, u64, u64);
extern u8 g_rip_1425EE720;
u64 F_140209E60_sub_140378AAD(u64, u64, u64, u64);
u64 F_13AB2257C_sub_140378AEE(u64, u64, u64, u64);
u64 F_140209E60_sub_140378AEE(u64, u64, u64, u64);
u64 F_140391330_sub_140378F40(u64, u64, u64, u64);
extern u8 g_rip_1426A55C8;
extern u8 g_rip_1426A5600;
extern u8 g_rip_1426A5678;
extern u8 g_rip_142CAEA00;
u64 F_14020AD90_sub_140379460(u64, u64, u64, u64);
u64 F_140372570_sub_140379460(u64, u64, u64, u64);
u64 F_140379F10_sub_140379460(u64, u64, u64, u64);
u64 F_14037A5D0_sub_140379460(u64, u64, u64, u64);
u64 F_14037BB10_sub_140379460(u64, u64, u64, u64);
u64 F_14037C3E0_sub_140379460(u64, u64, u64, u64);
u64 F_1404E9CC0_sub_140379460(u64, u64, u64, u64);
u64 F_14037C100_sub_14037AD36(u64, u64, u64, u64);
u64 F_1404E0940_sub_14037B6CA(u64, u64, u64, u64);
u64 F_14037B7F6_sub_14037B720(u64, u64, u64, u64);
u64 F_1404E0910_sub_14037B720(u64, u64, u64, u64);
u64 F_14037B85D_sub_14037B83B(u64, u64, u64, u64);
extern u8 g_rip_1426A58A0;
extern u8 g_rip_1426A5868;
u64 F_1103B046A_sub_14037BC20(u64, u64, u64, u64);
u64 F_140393840_sub_14037BC20(u64, u64, u64, u64);
u64 F_1404E9CC0_sub_14037BC20(u64, u64, u64, u64);
u64 F_1404E0920_sub_14037C89A(u64, u64, u64, u64);
u64 F_14037B370_sub_14037CE68(u64, u64, u64, u64);
u64 F_14020AD90_sub_14037DF82(u64, u64, u64, u64);
u64 F_14037DA90_sub_14037DF82(u64, u64, u64, u64);
u64 F_14037E0F6_sub_14037DF82(u64, u64, u64, u64);
u64 F_1403812A0_sub_14037E680(u64, u64, u64, u64);
u64 F_14020AD90_sub_14037F1D5(u64, u64, u64, u64);

u64 sub_1403402F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(r8));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(u32)((u16)(rax));
    *(u16*)(r11 + 0x18) = (u16)((u16)(rax));
    r13 = (u64)(u32)((u16)(rax));
    *(u16*)(r11 + 0x20) = (u16)((u16)(rax));
    r15 = (u64)(u32)((u16)(rax));
    return rax;
}

u64 sub_140340A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14031B150_sub_140340A20(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142B7CA68) = (u16)((u32)(rax));
    rax = F_140321A70_sub_140340A20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140340A45;
    { u16 _a = (u16)(*(u16*)(&g_rip_142B7CA68)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140340A4F;
    rax = F_14033FF30_sub_140340A20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140340A4F;
    L_140340A45:;
    *(u16*)(&g_rip_142B7CA68) = (u16)(0ULL);
    L_140340A4F:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    { u16 _a = (u16)(*(u16*)(rcx - 0x3acb0000)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(u32)(0x482c8445ULL);
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(*(u8*)(rdx + 0x25));
    r8 = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rcx + 0xb8));
    return rax;
}

u64 sub_140340CE2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_140312790_sub_140340CE2(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x26));
    return rax;
}

u64 sub_140340CEA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x26));
    rsi = (u64)(u32)(0x101ULL);
    rax = (u64)(u32)((long long)(short)((u16)(rsi)));
    rbp = (u64)(u32)(0xffff8000ULL);
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)((u32)(rax))));
    rdx = (rdx & ~0xFFULL) | (u8)(4ULL);
    return rax;
}

u64 sub_140340D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) + ((u16)(rbp))));
    zf = ((u16)((((u16)(r8)) + ((u16)(rbp)))) == 0); sf = ((u16)((((u16)(r8)) + ((u16)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_140312790_sub_140340D20(rcx, rdx, r8, r9);
    rsi = (rsi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)((u64)(&g_rip_142B7CA70));
    return rax;
}

u64 sub_140340E05(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)(((u8)(rsi)) + 1); zf = ((u8)((u8)(rsi)) == 0);
    rbp = (u64)(rbp + 2);
    return rax;
}

u64 sub_140340F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140340F73:;
    rax = F_14031BA70_sub_140340F70(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rax = F_14031BA70_sub_140340F70(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x40));
    rax = F_14031BA70_sub_140340F70(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14031BA70_sub_140340F70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x1c));
    rdx = (u64)(u32)(4ULL);
    rax = F_14031BA30_sub_140340F70(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140340FBB;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    goto L_140340F73;
    L_140340FBB:;
    *(u16*)(rbx + 4) = (u16)(((*(u16*)(rbx + 4)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rbx + 4)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 4)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(u32)(rdx - 0xf);
    rax = F_14031BA30_sub_140340F70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140341066(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rdi + 8) = (u8)((u8)(rax));
    rcx = (u64)(u32)(rax + 0x30);
    *(u16*)(rdi) = (u16)((u32)(rcx));
    *(u16*)(rdx + 0x58) = (u16)((*(u16*)(rdx + 0x58)) + 1); zf = ((u16)(*(u16*)(rdx + 0x58)) == 0);
    goto L_140341257;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14034109A;
    *(u16*)(rdi + 4) = (u16)(2ULL);
    rax = (u64)(u32)(*(u8*)(rdx + 0x38));
    *(u8*)(rdi + 8) = (u8)((u8)(rax));
    rax = (u64)(u32)(rax*4 + 0x20);
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(rdx + 0x38) = (u16)((*(u16*)(rdx + 0x38)) + 1); zf = ((u16)(*(u16*)(rdx + 0x38)) == 0);
    goto L_140341257;
    L_14034109A:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14034127B;
    *(u16*)(rdi + 4) = (u16)(1ULL);
    r8 = (u64)(u32)(0x10ULL);
    rax = (u64)(u32)(*(u8*)(rdx + 0x28));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_14269CBF8));
    *(u8*)(rdi + 8) = (u8)((u8)(rax));
    rax = F_14031C350_sub_140341066(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403410D1;
    *(u16*)(rdi) = (u16)((u32)(rax));
    goto L_1403411C5;
    L_1403410D1:;
    r8 = (u64)(u32)(0x10ULL);
    rdx = (u64)((u64)(&g_rip_14269CC08));
    rcx = (u64)(r14 + 4);
    rax = F_14031C350_sub_140341066(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403410F6;
    *(u16*)(rdi) = (u16)(4ULL);
    goto L_1403411C5;
    L_1403410F6:;
    r8 = (u64)(u32)(0x10ULL);
    rdx = (u64)((u64)(&g_rip_14269CC18));
    rcx = (u64)(r14 + 4);
    rax = F_14031C350_sub_140341066(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14034111B;
    *(u16*)(rdi) = (u16)(8ULL);
    goto L_1403411C5;
    L_14034111B:;
    r8 = (u64)(u32)(0x10ULL);
    rdx = (u64)((u64)(&g_rip_14269CC28));
    rcx = (u64)(r14 + 4);
    rax = F_14031C350_sub_140341066(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140341140;
    *(u16*)(rdi) = (u16)(0xcULL);
    goto L_1403411C5;
    L_140341140:;
    r8 = (u64)(u32)(0x10ULL);
    rdx = (u64)((u64)(&g_rip_14269CC38));
    rcx = (u64)(r14 + 4);
    rax = F_14031C350_sub_140341066(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140341162;
    *(u16*)(rdi) = (u16)(0x10ULL);
    goto L_1403411C5;
    L_140341162:;
    r8 = (u64)(u32)(0x10ULL);
    rdx = (u64)((u64)(&g_rip_14269CC48));
    rcx = (u64)(r14 + 4);
    rax = F_14031C350_sub_140341066(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140341184;
    *(u16*)(rdi) = (u16)(0x14ULL);
    goto L_1403411C5;
    L_140341184:;
    r8 = (u64)(u32)(0x10ULL);
    rdx = (u64)((u64)(&g_rip_14269CC58));
    rcx = (u64)(r14 + 4);
    rax = F_14031C350_sub_140341066(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14034127B;
    rax = (u64)(*(u16*)(rbx + 0xb8));
    rcx = (u64)(u32)(*(u16*)(rax + 0xc4c));
    rcx = (u64)(u32)(rcx*4 + 0x18);
    *(u16*)(rdi) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rbx + 0xb8));
    *(u16*)(rax + 0xc4c) = (u16)((*(u16*)(rax + 0xc4c)) + 1); zf = ((u16)(*(u16*)(rax + 0xc4c)) == 0);
    L_1403411C5:;
    rax = (u64)(u32)(*(u16*)(r14 + 0x18));
    r8 = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rdx = (u64)(u32)(4ULL);
    rax = (u64)(*(u16*)(rbx + 0xb8));
    *(u16*)(rsp + 0x38) = (u16)(0x18ULL);
    *(u16*)(rsp + 0x3c) = (u16)(0x10ULL);
    *(u16*)(rsp + 0x44) = (u16)(2ULL);
    *(u16*)(rsp + 0x48) = (u16)(0xffff8000ULL);
    *(u16*)(rsp + 0x4c) = (u16)(0x7fffULL);
    rcx = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14034127B;
    rax = (u64)(u32)(*(u16*)(r14 + 0x18));
    r8 = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rdx = (u64)(u32)(5ULL);
    rax = (u64)(*(u16*)(rbx + 0xb8));
    *(u16*)(rsp + 0x20) = (u16)(0x14ULL);
    *(u16*)(rsp + 0x24) = (u16)(0x10ULL);
    *(u16*)(rsp + 0x2c) = (u16)(2ULL);
    rcx = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14034127B;
    *(u16*)(rbx + 0x28) = (u16)((*(u16*)(rbx + 0x28)) + 1); zf = ((u16)(*(u16*)(rbx + 0x28)) == 0);
    L_140341257:;
    rax = (u64)(*(u16*)(rbx + 0xb8));
    *(u16*)(rax + 0xc48) = (u16)((*(u16*)(rax + 0xc48)) + 1); zf = ((u16)(*(u16*)(rax + 0xc48)) == 0);
    rax = (u64)(*(u16*)(rbx + 0xb8));
    { u16 _a = (u16)(*(u16*)(rax + 0xc48)), _b = (u16)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14034127B;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140341280;
    L_14034127B:;
    rax = (u64)(u32)(1ULL);
    L_140341280:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)(*(u16*)(0xb4e8fdf98a86995));
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rax - 0x1c8);
    rsp = (u64)(((rsp) - (0x2c0ULL)));
    zf = ((u64)(rsp) == (u64)(0x2c0ULL)); cf = ((u64)(rsp) < (u64)(0x2c0ULL)); sf = ((u64)(((rsp) - (0x2c0ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 0x10) = (u16)(rbx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rcx + 0x24)) & (u16)(0x10000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u16*)(rax - 0x10) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rbx));
    *(u16*)(rax - 0x20) = (u16)(r12);
    return rax;
}

u64 sub_140341BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(r9 + 0xc58));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140341BCD;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14031E870_sub_140341BB0(rcx, rdx, r8, r9);
    L_140341BCD:;
    rcx = (u64)(*(u16*)(r9 + 0x10));
    rdx = (u64)((u64)(&g_rip_14269CD48));
    r9 = (u64)(((r9) + (0xc60ULL)));
    zf = ((u64)(((r9) + (0xc60ULL))) == 0); sf = ((u64)(((r9) + (0xc60ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    return rax;
}

u64 sub_140341E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rdi + 0xb8));
    r8 = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_1403421F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(u32)(*(u16*)(rdx));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140342200;
    rax = (u64)(u32)(0xffffffffULL);
    return rax;
    L_140342200:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_14034223D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x8caULL)));
    zf = ((u32)((((u32)(rax)) + (0x8caULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8caULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0xe90452d5ULL);
    rax = (u64)((u32)rax * (u32)((u32)(r8))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (0xfULL)));
    zf = ((u32)((((u32)(rdx)) >> (0xfULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x8ca0ULL)));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x8ca0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140342274;
    rax = (u64)(u32)(0xe90452d5ULL);
    rax = (u64)((u32)rax * (u32)((u32)(r8))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (0xcULL)));
    zf = ((u32)((((u32)(rdx)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + rdx*4));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140342274:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rdi + rsi - 0x2c) = (u16)(((*(u16*)(rdi + rsi - 0x2c)) + ((u32)(rbx)) + (cf ? 1 : 0)));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    r11 = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xc68ULL)));
    zf = ((u64)(rsp) == (u64)(0xc68ULL)); cf = ((u64)(rsp) < (u64)(0xc68ULL)); sf = ((u64)(((rsp) - (0xc68ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0xb8));
    r9 = (u64)(r11 + 8);
    *(u16*)(r11 + 8) = (u16)(0x80ULL);
    r8 = (u64)(rsp + 0x50);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rdx = (u64)(u32)(0x18ULL);
    rcx = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    r15 = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x8007001eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1403422D0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x8007000cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14034230F;
    L_1403422D0:;
    rax = (u64)(*(u16*)(rbx + 0xb8));
    rcx = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0xb8));
    r9 = (u64)(rsp + 0xc80);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rdx = (u64)(u32)(0x18ULL);
    rcx = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    r15 = (u64)(u32)((u32)(rax));
    L_14034230F:;
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140342610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1403426BA_sub_140342610(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x28));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(*(u8*)(rsi + r9 + 8));
    rax = F_140312790_sub_140342610(rcx, rdx, r8, r9);
    return F_1403426BA_sub_140342610(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x2c));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(*(u8*)(rsi + r9 + 8));
    rax = F_140312790_sub_140342610(rcx, rdx, r8, r9);
    return F_1403426BA_sub_140342610(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(*(u8*)(rsi + r9 + 8));
    rax = F_140312790_sub_140342610(rcx, rdx, r8, r9);
    return F_1403426BA_sub_140342610(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x34));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(*(u8*)(rsi + r9 + 8));
    rax = F_140312790_sub_140342610(rcx, rdx, r8, r9);
    return F_1403426BA_sub_140342610(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x38));
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(*(u8*)(rsi + r9 + 8));
    return rax;
}

u64 sub_14034271F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + rcx) = (u8)(((*(u8*)(rax + rcx)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + rcx)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x6080808ULL)));
    zf = ((u32)((((u32)(rax)) + (0x6080808ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x6080808ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140342950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0058)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_140342EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x20));
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14034329C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x488)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1403435C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x235cf07ULL)));
    zf = ((u32)((((u32)(rax)) | (0x235cf07ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x235cf07ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14031E950_sub_1403435C4(rcx, rdx, r8, r9);
    return F_14034375D_sub_1403435C4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)((u64)(&g_rip_140342B00));
    r9 = (u64)(u32)(3ULL);
    r8 = (u64)(rbx);
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14034360C;
    rdx = (u64)((u64)(&g_rip_1426A05B0));
    rcx = (u64)((u64)(&g_rip_1426A04D0));
    rax = F_14031E950_sub_1403435C4(rcx, rdx, r8, r9);
    return F_14034375D_sub_1403435C4(rcx, rdx, r8, r9);
    L_14034360C:;
    rax = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(*(u16*)(rax));
    return rax;
}

u64 sub_140343658(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x235cf83ULL) + (cf ? 1 : 0)));
    rcx = (u64)((u64)(&g_rip_1426A04D0));
    rax = F_14031E950_sub_140343658(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140343BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14031C360_sub_140343BB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_1426A06F8));
    rcx = (u64)((u64)(&g_rip_1426A04D0));
    rax = F_14031E950_sub_140343BB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(u32)(*(u16*)(rdi));
    rax = F_14031BA70_sub_140343BB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140343BF1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rax - 0x77)) & (u8)(0x74ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14031BA70_sub_140343BF1(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140343C34;
    rax = (u64)(u32)(0x800ULL);
    { u16 _a = (u16)((u16)(rdi)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140343C27;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rax = F_14031BA70_sub_140343BF1(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    L_140343C27:;
    rcx = (u64)(rbx);
    rax = F_14031BA70_sub_140343BF1(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    L_140343C34:;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rax = F_14031BA70_sub_140343BF1(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x70);
    rax = (u64)(u32)(0xffffffffULL);
    return rax;
}

u64 sub_1403440E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((i32)rax * (i32)((u32)(rcx))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (0xeULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (0xeULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (0xeULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x38) = (u16)(4ULL);
    *(u16*)(rbx + 0x40) = (u16)(r15);
    rax = (u64)(u32)(((i32)(*(u16*)(rdi + 0x14)) * (i32)(0x3e8ULL)));
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x1a));
    { u16 _r = (u16)((u16)(rcx)) & (u16)((u16)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_140344117;
    rax = (u64)(u32)(rcx + 0x2f);
    L_140344117:;
    rbp = (u64)((long long)(short)(*(u16*)(rbx + 0x1c)));
    *(u16*)(rbx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x1c));
    *(u16*)(rbx + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x3e8ULL)));
    *(u16*)(rbx + 0x48) = (u16)((u32)(rcx));
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140344143;
    *(u16*)(rbx + 4) = (u16)(((*(u16*)(rbx + 4)) | (0x40ULL)));
    zf = ((u16)(((*(u16*)(rbx + 4)) | (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 4)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x28) = (u16)(r13);
    return F_1403441E2_sub_1403440E0(rcx, rdx, r8, r9);
    L_140344143:;
    r12 = (u64)(rbp);
    r12 = (u64)(((r12) << (2ULL)));
    zf = ((u64)(((r12) << (2ULL))) == 0); sf = ((u64)(((r12) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    rax = F_14031BAA0_sub_1403440E0(rcx, rdx, r8, r9);
    r15 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140344163;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14031E870_sub_1403440E0(rcx, rdx, r8, r9);
    return F_140344197_sub_1403440E0(rcx, rdx, r8, r9);
    L_140344163:;
    r8 = (u64)(r12);
    return rax;
}

u64 sub_140344D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    rbx = (u64)(*(u16*)(rdx + 0x48));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) + ((u16)(rax))));
    zf = ((u16)((((u16)(rax)) + ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rax)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x58) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0xa));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) + ((u16)(rax))));
    zf = ((u16)((((u16)(rax)) + ((u16)(rax)))) == 0); sf = ((u16)((((u16)(rax)) + ((u16)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x5a) = (u16)((u16)(rax));
    rcx = (u64)(*(u16*)(rcx + 0x20));
    return rax;
}

u64 sub_140344DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142CAE8A0));
    return rax;
}

u64 sub_140344E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rbx) = (u8)((u8)(r8));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(*(u16*)(r9 + 0xb8));
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rdi));
    rsi = (u64)(u32)(*(u8*)(rax + 0xc70));
    rcx = (u64)(u32)((u32)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142CAE670)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x50ULL);
    *(u16*)(rbx + 0x18) = (u16)(4ULL);
    *(u16*)(rbx + 0x10) = (u16)(1ULL);
    *(u16*)(rbx + 0x14) = (u16)(1ULL);
    rax = F_14031BAA0_sub_140344E20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140344FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1403450B6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x20));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x10000ULL);
    rcx = (u64)((u64)(&g_rip_140344950));
    rax = F_140334240_sub_1403450B6(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_1403450D6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x75)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x75)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 + 0x39) = (u8)(((*(u8*)(r8 + 0x39)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 + 0x39)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 + 0x39)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0x8b482d75ULL)));
    return rax;
}

u64 sub_1403457B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) { rdx = (u64)(r8); }
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)((u32)(rax));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142CAE7A8)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140345C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx - 1) = (u8)(((*(u8*)(rcx + rcx - 1)) << (0xd0ULL)));
    zf = ((u8)(((*(u8*)(rcx + rcx - 1)) << (0xd0ULL))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx - 1)) << (0xd0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CAE828) = (u16)(rsi);
    rcx = (u64)(*(u16*)(&g_rip_142CAE818));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140345CB4;
    rax = F_14031BA70_sub_140345C90(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CAE818) = (u16)(rsi);
    L_140345CB4:;
    r8 = (u64)((u64)(&g_rip_142CAE760));
    rdx = (u64)((u64)(&g_rip_1403459E0));
    rcx = (u64)((u64)(&g_rip_1426A0880));
    return rax;
}

u64 sub_140345E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CAE808)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0xb0) = (u16)(rbx);
    return rax;
}

u64 sub_14034640E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x3ebe745) = (u8)(((*(u8*)(rcx + 0x3ebe745)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x3ebe745)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x3ebe745)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x19) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    *(u16*)(rbp - 0x15) = (u16)((u32)(r13));
    { u32 _a = (u32)((u32)(r13)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rbp - 5) = (u16)((u32)(r14));
    rcx = (u64)(rbp - 0x21);
    *(u16*)(rbp - 1) = (u16)((u32)(rdi));
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u16*)(&g_rip_142CAE810) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(&g_rip_142CAE7E0));
    *(u16*)(rbp - 0x11) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(&g_rip_142CAE7C0));
    *(u16*)(rbp - 0xd) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(&g_rip_142CAE7C4));
    *(u16*)(rbp - 9) = (u16)((u32)(rax));
    rax = F_140319FC0_sub_14034640E(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (rbx & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    { u16 _a = (u16)(*(u16*)(rbp + 0x6f)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14034647A;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CAE7C0));
    *(u16*)(&g_rip_142CAE7D0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(&g_rip_142CAE7C4));
    *(u16*)(&g_rip_142CAE7D4) = (u16)((u32)(rax));
    goto L_140346487;
    L_14034647A:;
    *(u16*)(&g_rip_142CAE7D0) = (u16)((u32)(rsi));
    *(u16*)(&g_rip_142CAE7D4) = (u16)((u32)(r12));
    L_140346487:;
    rax = (u64)(u32)((u32)(rbx));
    r14 = (u64)(*(u16*)(rsp + 0x80));
    rdi = (u64)(*(u16*)(rsp + 0xc0));
    return rax;
}

u64 sub_140347209(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(rax);
    goto L_140347216;
    rax = F_14031E850_sub_140347209(rcx, rdx, r8, r9);
    L_140347216:;
    rcx = (u64)((u64)(&g_rip_1426A0A88));
    return rax;
}

u64 sub_140347290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_140357AB0));
    *(u16*)(rdi + 0x218) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140357CC0));
    *(u16*)(rdi + 0x208) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140357C90));
    *(u16*)(rdi + 0x210) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140347B80));
    *(u16*)(rdi + 0x220) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140332E00));
    *(u16*)(rdi + 0x48) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140332FF0));
    *(u16*)(rdi + 0x50) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140333F50));
    *(u16*)(rdi + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140333850));
    *(u16*)(rdi + 0x60) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140333D90));
    *(u16*)(rdi + 0x68) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140333F40));
    *(u16*)(rdi + 0x70) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140333260));
    *(u16*)(rdi + 0x88) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140333CA0));
    *(u16*)(rdi + 0x90) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140333FB0));
    *(u16*)(rdi + 0xa8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140333420));
    *(u16*)(rdi + 0xb0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1403334F0));
    *(u16*)(rdi + 0xb8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140333440));
    *(u16*)(rdi + 0xc0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140333470));
    *(u16*)(rdi + 0xc8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140333510));
    *(u16*)(rdi + 0xd0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140333580));
    *(u16*)(rdi + 0xd8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140333EE0));
    *(u16*)(rdi + 0xe0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140333540));
    *(u16*)(rdi + 0xe8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140333620));
    *(u16*)(rdi + 0xf0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1403337D0));
    *(u16*)(rdi + 0xf8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140333320));
    *(u16*)(rdi + 0x100) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140333AF0));
    *(u16*)(rdi + 0x108) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140333A60));
    *(u16*)(rdi + 0x110) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140333100));
    *(u16*)(rdi + 0x118) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1403333A0));
    *(u16*)(rdi + 0x160) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14035DDF0));
    *(u16*)(rdi + 0x120) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14035E080));
    *(u16*)(rdi + 0x128) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14035E030));
    *(u16*)(rdi + 0x130) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140333490));
    *(u16*)(rdi + 0x138) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14020A5C0));
    *(u16*)(rdi + 0x280) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140332DE0));
    *(u16*)(rdi + 0x288) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1403331C0));
    *(u16*)(rdi + 0x140) = (u16)(rax);
    return rax;
}

u64 sub_140347AE1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_140347AEF;
    *(u16*)(&g_rip_142B7DA14) = (u16)(1ULL);
    L_140347AEF:;
    return rax;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140347B05;
    { u8 _a = (u8)(*(u8*)(r9)), _b = (u8)(0x30ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(&g_rip_142B7DA10) = (u16)(0ULL);
    if (zf) goto L_140347B0F;
    L_140347B05:;
    *(u16*)(&g_rip_142B7DA10) = (u16)(1ULL);
    L_140347B0F:;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x590));
    rbx = (u64)(rcx);
    rax = F_140357190_sub_140347AE1(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140347B37;
    rax = F_1401FE120_sub_140347AE1(rcx, rdx, r8, r9);
    L_140347B37:;
    rcx = (u64)(*(u16*)(rdi + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140347B45;
    rax = F_1401FE120_sub_140347AE1(rcx, rdx, r8, r9);
    L_140347B45:;
    rcx = (u64)(*(u16*)(rbx + 0x2a0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140347B56;
    rax = F_140325870_sub_140347AE1(rcx, rdx, r8, r9);
    L_140347B56:;
    rcx = (u64)(*(u16*)(rbx + 0x590));
    rax = F_14031BA70_sub_140347AE1(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14031BA70_sub_140347AE1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140347C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_14269E330));
    rax = F_1403302C0_sub_140347C60(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140347CA1;
    rdx = (u64)((u64)(&g_rip_1426A0C28));
    rcx = (u64)(rax);
    rax = F_14031C3F0_sub_140347C60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140347CA1;
    rdx = (u64)(u32)(0x5a8ULL);
    rcx = (u64)(u32)(rax + 1);
    rax = F_14031BA30_sub_140347C60(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140347CA8;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14031E870_sub_140347C60(rcx, rdx, r8, r9);
    L_140347CA1:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140347CA8:;
    rcx = (u64)((u64)(&g_rip_140347D20));
    *(u16*)(rax + 0x290) = (u16)(1ULL);
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1401FE120));
    return rax;
}

u64 sub_140348320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rax));
    *(u8*)(rbx + 0x2a) = (u8)(0ULL);
    *(u8*)(rbx + 0x26) = (u8)(8ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140348350;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140348342;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140348337:;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140348337;
    *(u8*)(rbx + 0x2a) = (u8)((u8)(rcx));
    L_140348342:;
    rcx = (rcx & ~0xFFULL) | (u8)(8ULL);
    L_140348344:;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (0xffULL)));
    zf = ((u8)((((u8)(rcx)) + (0xffULL))) == 0); sf = ((u8)((((u8)(rcx)) + (0xffULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140348344;
    *(u8*)(rbx + 0x26) = (u8)((u8)(rcx));
    L_140348350:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x34));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    *(u8*)(rbx + 0x2b) = (u8)(0ULL);
    *(u8*)(rbx + 0x27) = (u8)(8ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14034838C;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14034837B;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140348370:;
    rcx = (rcx & ~0xFFULL) | (u8)(((u8)(rcx)) + 1); zf = ((u8)((u8)(rcx)) == 0);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140348370;
    *(u8*)(rbx + 0x2b) = (u8)((u8)(rcx));
    L_14034837B:;
    rcx = (rcx & ~0xFFULL) | (u8)(8ULL);
    L_140348380:;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (0xffULL)));
    zf = ((u8)((((u8)(rcx)) + (0xffULL))) == 0); sf = ((u8)((((u8)(rcx)) + (0xffULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140348380;
    *(u8*)(rbx + 0x27) = (u8)((u8)(rcx));
    L_14034838C:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x2c) = (u16)(1ULL);
    return rax;
}

u64 sub_140348BB8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x8d48c302ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x8d48c302ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x8d48c302ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x23582deULL)));
    zf = ((u32)((((u32)(rax)) + (0x23582deULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x23582deULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140348BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x8d48c302ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x8d48c302ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x8d48c302ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x235842eULL)));
    zf = ((u32)((((u32)(rax)) + (0x235842eULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x235842eULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x55595659ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_140348D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u8*)(rbx + 0x28));
    r8 = (u64)((u64)(&g_rip_142B7DA50));
    rax = (u64)(u32)(*(u8*)(r11 + 0x24));
    r10 = (u64)(u32)(*(u16*)(r11 + 0x14));
    r10 = (u64)(((r10) & (rbx)));
    zf = ((u64)(((r10) & (rbx))) == 0); sf = ((u64)(((r10) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) >> ((u8)(rcx))));
    zf = ((u64)(((r10) >> ((u8)(rcx)))) == 0); sf = ((u64)(((r10) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rax*8));
    rcx = (u64)(u32)(*(u8*)(r10 + rax));
    *(u8*)(rdi) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(r11 + 0x29));
    rax = (u64)(u32)(*(u8*)(r11 + 0x25));
    rdx = (u64)(u32)(*(u16*)(r11 + 0x18));
    rdx = (u64)(((rdx) & (rbx)));
    zf = ((u64)(((rdx) & (rbx))) == 0); sf = ((u64)(((rdx) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rax*8));
    rcx = (u64)(u32)(*(u8*)(rdx + rax));
    *(u8*)(r9) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(r11 + 0x2a));
    rax = (u64)(u32)(*(u8*)(r11 + 0x26));
    return rax;
}

u64 sub_140349390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x6e9c1c8) = (u8)(((*(u8*)(rbx + 0x6e9c1c8)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x6e9c1c8)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x6e9c1c8)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (3ULL)));
    zf = ((u32)((((u32)(rax)) & (3ULL))) == 0); sf = ((u32)((((u32)(rax)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(rdx))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r9 - 4) = (u8)((u8)(rcx));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rcx = (u64)(u32)((u8)(rax));
    return rax;
}

u64 sub_14034A3C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_14034A3F7;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14034A3CD;
    *(u16*)(r11) = (u16)((u32)(rdx));
    goto L_14034A3D5;
    L_14034A3CD:;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14034A3D5;
    *(u16*)(r11) = (u16)((u32)(rax));
    L_14034A3D5:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14034A3E6;
    *(u16*)(r9) = (u16)((u32)(rdx));
    rax = (u64)(u32)(1ULL);
    return F_14034A62A_sub_14034A3C1(rcx, rdx, r8, r9);
    L_14034A3E6:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14034A427;
    *(u16*)(r9) = (u16)((u32)(rax));
    rax = (u64)(u32)(1ULL);
    return F_14034A62A_sub_14034A3C1(rcx, rdx, r8, r9);
    L_14034A3F7:;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14034A431;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14034A406;
    *(u16*)(r10) = (u16)((u32)(r13));
    goto L_14034A40E;
    L_14034A406:;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14034A40E;
    *(u16*)(r10) = (u16)((u32)(rcx));
    L_14034A40E:;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14034A420;
    *(u16*)(r8) = (u16)((u32)(r13));
    rax = (u64)(u32)(1ULL);
    return F_14034A62A_sub_14034A3C1(rcx, rdx, r8, r9);
    L_14034A420:;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14034A427;
    *(u16*)(r8) = (u16)((u32)(rcx));
    L_14034A427:;
    rax = (u64)(u32)(1ULL);
    return F_14034A62A_sub_14034A3C1(rcx, rdx, r8, r9);
    L_14034A431:;
    r8 = (u64)(u32)((u32)(r14));
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(r12);
    return rax;
}

u64 sub_14034A50F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r15))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rax)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r14))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r14))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r14))); sf = ((u32)((((u32)(rcx)) - ((u32)(r14)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(rcx))));
    rcx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r15))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r15))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r15))); sf = ((u32)((((u32)(rcx)) - ((u32)(r15)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_14034AB30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(rdx + 0x60);
    rax = F_14031C390_sub_14034AB30(rcx, rdx, r8, r9);
    rax = (u64)(rbp + 0xf0);
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    r14 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp + 0x1b0));
    rcx = (u64)(rbp - 0x10);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x40) = (u16)((u32)(r12));
    return rax;
}

u64 sub_14034ADF7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(r14 + 8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14034AE31;
    rax = (u64)(*(u16*)(rax + 8));
    rcx = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14034AE31;
    r8 = (u64)((long long)(short)(*(u16*)(rdx)));
    rdx = (u64)(*(u16*)(rdx + 8));
    rcx = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14031C360_sub_14034ADF7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx) = (u16)((u32)(rax));
    L_14034AE31:;
    rax = (u64)(*(u16*)(rdi + 0x50));
    rcx = (u64)(u32)(*(u8*)(rax + 0x70));
    r12 = (u64)(u32)(*(u16*)(rax + 0x68));
    *(u8*)(rbp + 0x80) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(rax + 0x71));
    return rax;
}

u64 sub_14034AEFE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = F_1404FD1B0_sub_14034AEFE(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14034AF1C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rbx);
    L_14034AF20:;
    rax = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)(r8 + 1);
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    rdx = (u64)(rdx + 4);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(u32)(*(u8*)(rax + rdx - 1));
    *(u8*)(r8 - 1) = (u8)((u8)(rcx));
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 8));
    *(u8*)(rax + rdx - 1) = (u8)(0xffULL);
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(*(u16*)(rax + 8));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(*(u16*)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14034AF20;
    goto L_14034AF67;
    *(u16*)(rbp + 8) = (u16)(1ULL);
    L_14034AF67:;
    r12 = (u64)(u32)((((u32)(r12)) & (0x100ULL)));
    zf = ((u32)((((u32)(r12)) & (0x100ULL))) == 0); sf = ((u32)((((u32)(r12)) & (0x100ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_14034AFA8;
    rax = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14034AFA8;
    { u16 _a = (u16)(*(u16*)(r14 + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14034AFA8;
    rax = (u64)(*(u16*)(rdi + 0x50));
    *(u16*)(rbp + 0xc) = (u16)(1ULL);
    *(u16*)(rbp + 8) = (u16)(1ULL);
    rcx = (u64)(u32)(*(u16*)(rax + 0x6c));
    rax = (u64)(*(u16*)(rdx + 8));
    r15 = (u64)(u32)(*(u8*)(rax + rcx*4 + 3));
    *(u8*)(rax + rcx*4 + 3) = (u8)(0ULL);
    L_14034AFA8:;
    rcx = (u64)(*(u16*)(rdi + 0x50));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14034AFDB;
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14034AFC6;
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    { u16 _a = (u16)(*(u16*)(rcx + 0x78)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14034AFDB;
    L_14034AFC6:;
    rax = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14034AFF2;
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    { u16 _a = (u16)(*(u16*)(rcx + 0x7c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14034AFF2;
    L_14034AFDB:;
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_1403491A0_sub_14034AF1C(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14034AFF2;
    r13 = (u64)(u32)(0xffffffffULL);
    goto L_14034B00A;
    L_14034AFF2:;
    rax = (u64)(*(u16*)(rdi + 0x50));
    r9 = (u64)(rbp + 0x18);
    r8 = (u64)(rsi);
    rdx = (u64)(rbp + 0x18);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    r13 = (u64)(u32)((u32)(rax));
    L_14034B00A:;
    { u16 _a = (u16)(*(u16*)(rbp + 0xc)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14034B029;
    rcx = (u64)(*(u16*)(rdi + 0x50));
    r8 = (u64)(u32)(*(u16*)(rcx + 0x6c));
    rcx = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(*(u16*)(rdx + 8));
    *(u8*)(rcx + r8*4 + 3) = (u8)((u8)(r15));
    L_14034B029:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14034B063;
    rax = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 8));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14034B063;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14034B040:;
    rax = (u64)(u32)(*(u8*)(rbx));
    rbx = (u64)(rbx + 1);
    rcx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(rdx + 4);
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u8*)(rcx + rdx - 1) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(*(u16*)(rax + 8));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14034B040;
    L_14034B063:;
    rax = (u64)(*(u16*)(rsi + 0x50));
    rdx = (u64)(u32)(*(u8*)(rbp + 0x80));
    r8 = (u64)(u32)(*(u8*)(rbp + 0x98));
    r9 = (u64)(u32)(*(u8*)(rbp));
    r10 = (u64)(u32)(*(u8*)(rbp + 1));
    rbx = (u64)(u32)(*(u16*)(rbp + 4));
    rcx = (u64)(u32)((u32)(rbx));
    *(u8*)(rax + 0x70) = (u8)((u8)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) & (0xffff8eefULL)));
    zf = ((u32)((((u32)(rcx)) & (0xffff8eefULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xffff8eefULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi + 0x50));
    *(u8*)(rax + 0x71) = (u8)((u8)(r8));
    rax = (u64)(*(u16*)(rsi + 0x50));
    *(u8*)(rax + 0x72) = (u8)((u8)(r9));
    rax = (u64)(*(u16*)(rsi + 0x50));
    *(u8*)(rax + 0x73) = (u8)((u8)(r10));
    rax = (u64)(*(u16*)(rsi + 0x50));
    *(u16*)(rax + 0x68) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rdi + 0x50));
    *(u8*)(rax + 0x70) = (u8)((u8)(rdx));
    rax = (u64)(*(u16*)(rdi + 0x50));
    *(u8*)(rax + 0x71) = (u8)((u8)(r8));
    rax = (u64)(*(u16*)(rdi + 0x50));
    *(u8*)(rax + 0x72) = (u8)((u8)(r9));
    rax = (u64)(*(u16*)(rdi + 0x50));
    *(u8*)(rax + 0x73) = (u8)((u8)(r10));
    rax = (u64)(*(u16*)(rdi + 0x50));
    return rax;
}

u64 sub_14034BE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    { u16 _a = (u16)(*(u16*)(rcx + 0x68)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14034BE8B;
    rax = F_140349030_sub_14034BE80(rcx, rdx, r8, r9);
    L_14034BE8B:;
    r11 = (u64)(u32)(*(u16*)(rsp + 0x34));
    rbx = (u64)(r14);
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14034BEC0;
    rax = (u64)(*(u16*)(r15 + 8));
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(u32)(*(u16*)(rax));
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14034BEC0;
    r9 = (u64)(rbp);
    rdx = (u64)(rsp + 0x38);
    r8 = (u64)(r15);
    rcx = (u64)(rbx);
    rax = F_14035F410_sub_14034BE80(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    return F_14034BFEC_sub_14034BE80(rcx, rdx, r8, r9);
    L_14034BEC0:;
    rax = (u64)(*(u16*)(rbx + 8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rbp + 0xc));
    rcx = (u64)(u32)((u32)(r11));
    rdx = (u64)(u32)(*(u16*)(rbp + 8));
    r10 = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r10));
    rax = F_14034B570_sub_14034BE80(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x38);
    r8 = (u64)(rax);
    rcx = (u64)(rbx);
    rsi = (u64)(rax);
    rax = F_14035F410_sub_14034BE80(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u8*)(rsp + 0xa8));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x30));
    rdx = (u64)(u32)(*(u8*)(rsp + 0x31));
    rax = F_14034C6A0_sub_14034BE80(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14034C410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp - 0x71);
    rcx = (u64)(rdi);
    rax = F_14034BB40_sub_14034C410(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14034C4B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    rsi = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_14034C860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 4) = (u16)(((*(u16*)(rbx + 4)) - ((u32)(rsi))));
    zf = ((u16)(*(u16*)(rbx + 4)) == (u16)((u32)(rsi))); cf = ((u16)(*(u16*)(rbx + 4)) < (u16)((u32)(rsi))); sf = ((u16)(((*(u16*)(rbx + 4)) - ((u32)(rsi)))) >> (15)) & 1; of = 0;
    r14 = (u64)(u32)((u32)(r13));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x14));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r14))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r14))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r14))); sf = ((u32)((((u32)(rcx)) - ((u32)(r14)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) { rcx = (u64)(u32)((u32)(rax)); }
    goto L_14034C87F;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x10));
    r14 = (u64)(u32)((u32)(r13));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x14));
    rsi = (u64)(u32)((u32)(r13));
    L_14034C87F:;
    r8 = (u64)(u32)(*(u16*)(rdi + 0x40));
    rax = (u64)(u32)((u32)(r8));
    r9 = (u64)(u32)(*(u16*)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r9))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rax)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14034C89E;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx) = (u16)((u32)(r8));
    r9 = (u64)(u32)((u32)(r8));
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rdi + 0x40));
    L_14034C89E:;
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rdi + 0x48))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rdi + 0x48))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rdi + 0x48))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rdi + 0x48)))) >> (31)) & 1; of = 0;
    r12 = (u64)(u32)((u32)(rdx));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(r8))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(r8))); cf = ((u32)((u32)(r9)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(r9)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(r9 + rdx);
    r12 = (u64)(u32)((((u32)(r12)) - ((u32)(rax))));
    zf = ((u32)((u32)(r12)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r12)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r12)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_14034CD68(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_14034CD76;
    rcx = (u64)(rbx);
    rax = F_14034D120_sub_14034CD68(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14034CD87;
    L_14034CD76:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x22c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14034CD87;
    rcx = (u64)(rbx);
    rax = F_14034D060_sub_14034CD68(rcx, rdx, r8, r9);
    L_14034CD87:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_14034EA95(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) & ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) & ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) & ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) & ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) & ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) & ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    return rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14034EAB5;
    rcx = (u64)(u32)(0x6210651ULL);
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    return rax;
    L_14034EAB5:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14034EAC8;
    rcx = (u64)(u32)(0x2110251ULL);
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    return rax;
    L_14034EAC8:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14034EADB;
    rcx = (u64)(u32)(0x2110311ULL);
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    return rax;
    L_14034EADB:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(0x6910671ULL);
    return rax;
}

u64 sub_14034EB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_150166E99_sub_14034EB80(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rcx));
    return rax;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14034EB9B;
    rcx = (u64)(u32)(0x2110311ULL);
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x14ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x14ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x14ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    return rax;
    L_14034EB9B:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(0x6910671ULL);
    return rax;
}

u64 sub_14034F010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_14034F01C;
    rdx = (u64)(u32)(2ULL);
    goto L_14034F01C;
    rdx = (u64)(u32)((u8)(rcx));
    L_14034F01C:;
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rbx + 0x48))));
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rdi))));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 0x40))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 0x40)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 0x40)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)(rcx);
    rax = (u64)(u32)(*(u16*)(rbx + 0x48));
    *(u16*)(r9) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_14034F069_sub_14034F010(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rcx + 0x28));
    rax = (u64)(u32)(*(u16*)(rsi + 0x1f8));
    return rax;
}

u64 sub_14034F0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(r8);
    *(u16*)(rsp + 0x68) = (u16)(r9);
    return rax;
}

u64 sub_14034F47F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x28) = (u16)(r11);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14034F664(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    return F_14034F680_sub_14034F664(rcx, rdx, r8, r9);
    xmm[0] = (u64)(xmm[2]);
    xmm[5] = (u64)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14034FE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + rax + 0xff30000));
    *(u16*)(rax - 0x20) = (u16)(((*(u16*)(rax - 0x20)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(rcx + rax - 0x1c));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x190)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x1c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + rax - 0x18));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0x194)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x18) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + rax - 0x14));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x190)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1403503D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rdx*4);
    xmm[0] = (u64)(*(u16*)(rax + rcx - 4));
    rax = (u64)(rax + 0x20);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x190)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x24) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + rax - 0x20));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0x194)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_140350410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x190)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x1c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + rax - 0x18));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0x194)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x18) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + rax - 0x14));
    return rax;
}

u64 sub_140350D65(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(r15 + 4);
    rdx = (u64)(r8*4);
    return rax;
}

u64 sub_140350D78(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rax + 0x40);
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(0);
    xmm[0] = (u64)(([&](){ float _fr = (float)(i32)(*(u16*)(rax + rcx - 0x44)); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x190)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x44) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140350DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(i32)(*(u16*)(rcx + rax - 0x40)); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0x194)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x40) = (u16)(xmm[1]);
    xmm[1] = (u64)(0);
    xmm[0] = (u64)(([&](){ float _fr = (float)(i32)(*(u16*)(rcx + rax - 0x3c)); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x190)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x3c) = (u16)(xmm[0]);
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(([&](){ float _fr = (float)(i32)(*(u16*)(rcx + rax - 0x38)); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbx + 0x194)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x38) = (u16)(xmm[1]);
    xmm[1] = (u64)(0);
    xmm[0] = (u64)(([&](){ float _fr = (float)(i32)(*(u16*)(rcx + rax - 0x34)); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x190)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x34) = (u16)(xmm[0]);
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(([&](){ float _fr = (float)(i32)(*(u16*)(rcx + rax - 0x30)); return *(u32*)&_fr; })());
    return rax;
}

u64 sub_140351CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140351CDC;
    rax = (u64)((u64)(&g_rip_142CAE85C));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140351CDC;
    *(u16*)(rcx + 0x190) = (u16)(xmm[1]);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x194) = (u16)(xmm[2]);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140351CDC:;
    rcx = (u64)((u64)(&g_rip_1426A1388));
    rax = F_14031E950_sub_140351CB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xffffffffULL);
    return rax;
}

u64 sub_140352034(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x28));
    *(u16*)(rbx + 0x150) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14035203B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x30));
    *(u16*)(rbx + 0x154) = (u16)((u32)(rax));
    rax = F_14034D120_sub_14035203B(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x1dc)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140352890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)((u8)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403528D2;
    r9 = (u64)((u64)(&g_rip_142CAE85D));
    L_1403528A4:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403528D2;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x18));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffffdULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffffdULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffffdULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x27) = (u8)((u8)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) | (2ULL)));
    zf = ((u32)((((u32)(rdx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) { rdx = (u64)(u32)((u32)(rax)); }
    *(u16*)(rcx + 0x18) = (u16)((u32)(rdx));
    rcx = (u64)(*(u16*)(rcx + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403528A4;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1403528D2:;
    rcx = (u64)((u64)(&g_rip_1426A14C8));
    rax = F_14031E950_sub_140352890(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (0x173327b9ULL) - (cf ? 1 : 0)));
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    { u16 _r = (u16)(*(u16*)(rax - 0x77)) & (u16)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140352C61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rbp + 8));
    r9 = (u64)(r14);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x58));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    return rax;
}

u64 sub_140352C76(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbp + 0x54));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    rax = F_14034A980_sub_140352C76(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140353397(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(0x150ULL);
    *(u8*)(rsp + 0x2c) = (u8)((u8)(rbp));
    rax = F_140329180_sub_140353397(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    rax = F_140319FC0_sub_140353397(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rsi = (rsi & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    rax = (u64)(u32)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rbp = (u64)(*(u16*)(rsp + 0x80));
    return rax;
}

u64 sub_1403536F7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc1ULL)));
    zf = ((u8)((((u8)(rax)) + (0xc1ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xc1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)((u64)(&g_rip_1426A1748));
    rax = F_14031E950_sub_1403536F7(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140353731(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CAE868));
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rax = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(*(u16*)(rax));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140353B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x14a3dbbc) = (u16)((*(u16*)(rcx - 0x14a3dbbc)) - 1); zf = ((u16)(*(u16*)(rcx - 0x14a3dbbc)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x89ULL)));
    zf = ((u8)((((u8)(rax)) + (0x89ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x89ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x5cULL)));
    zf = ((u8)((((u8)(rax)) & (0x5cULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x5cULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_140319FC0_sub_140353B60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbp = (rbp & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    rdx = (u64)((long long)(short)(*(u16*)(rdi + 0xc)));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14035442E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x10) = (u16)((u32)(rbx));
    *(u16*)(rsi) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rbp + 0x48);
    rcx = (u64)(((rcx) + (*(u16*)(rsi + 0x18))));
    zf = ((u64)(((rcx) + (*(u16*)(rsi + 0x18)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsi + 0x18)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(2ULL);
    rax = F_14031C360_sub_14035442E(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x18) = (u16)(((*(u16*)(rsi + 0x18)) + (2ULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x18)) + (2ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x18)) + (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403551D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14035525F;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x64ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140355259;
    rax = (u64)(u32)(*(u16*)(r14 + 0x20));
    rax = (u64)(u32)((((u32)(rax)) + (0x64ULL)));
    zf = ((u32)((((u32)(rax)) + (0x64ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x64ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_140355259;
    rax = (u64)(u32)(rcx - 0x64);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(r14 + 0x28));
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(*(u16*)(rax + rcx*8 + 4));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r12) = (u16)((u32)(r15));
    goto L_140355272;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rax = F_14031BA70_sub_1403551D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_14031BA70_sub_1403551D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = F_14031BA70_sub_1403551D0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14035524A;
    rbx = (u64)(rdi + 4);
    L_140355238:;
    rcx = (u64)(*(u16*)(rbx));
    rax = F_14031BA70_sub_1403551D0(rcx, rdx, r8, r9);
    rbx = (u64)(rbx + 0xc);
    r15 = (u64)(((r15) - (1ULL)));
    zf = ((u64)(r15) == (u64)(1ULL)); cf = ((u64)(r15) < (u64)(1ULL)); sf = ((u64)(((r15) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140355238;
    L_14035524A:;
    rcx = (u64)(rdi);
    rax = F_14031BA70_sub_1403551D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xffffffffULL);
    goto L_140355272;
    L_140355259:;
    r15 = (u64)(u32)(0xffffffffULL);
    L_14035525F:;
    *(u16*)(r12) = (u16)((u32)(r15));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140355272;
    rdx = (u64)(r12);
    rcx = (u64)(r14);
    rax = F_1403552A0_sub_1403551D0(rcx, rdx, r8, r9);
    L_140355272:;
    r13 = (u64)(*(u16*)(rsp + 0x100));
    return rax;
}

u64 sub_140355682(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rbp + 0x280) = (u16)((u16)(rax));
    if (zf) { r8 = (u64)(u32)((u32)(r11)); }
    *(u16*)(rbp + 0x290) = (u16)((u32)(r8));
    rbx = (u64)(*(u16*)(rsi + 8));
    return rax;
}

u64 sub_140356080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x3794b7fe) = (u8)((u8)(rdx));
    { u8 _a = (u8)(*(u8*)(rax + 3)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((((u32)(rax)) | (0x295880aULL)));
    zf = ((u32)((((u32)(rax)) | (0x295880aULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x295880aULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14031C380_sub_140356080(rcx, rdx, r8, r9);
    rax = F_14032E9B0_sub_140356080(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CAE88C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140356673(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x77))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x77)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x77)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x2958225ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x2958225ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x2958225ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140356740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(((i32)((u32)(rsi)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rsi)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rsi)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)(((u32)(rsp)) - 1); zf = ((u32)((u32)(rsp)) == 0);
    return rax;
}

u64 sub_140356EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0928)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xffffff00ULL);
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) & (rdx)));
    zf = ((u64)(((rcx) & (rdx))) == 0); sf = ((u64)(((rcx) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14035722E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(r13);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rax = F_140345820_sub_14035722E(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x17ULL);
    rdi = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_140357610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    return rax;
}

u64 sub_140357620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140357850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _d = (u8)(*(u8*)(rcx + rcx - 0x7b)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    *(u8*)(rbp + 0x19) = (u8)(((*(u8*)(rbp + 0x19)) << (0x41ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0x19)) << (0x41ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x19)) << (0x41ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140357863;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140357870;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140357863:;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (r9 & ~0xFFULL) | (u8)(4ULL);
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1403464B0_sub_140357850(rcx, rdx, r8, r9);
    L_140357870:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x70));
    return rax;
}

u64 sub_140357A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rbx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rbx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x3333f8fa) = (u8)(((*(u8*)(rax - 0x3333f8fa)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax - 0x3333f8fa)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x3333f8fa)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140357AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0148)))(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((u32)(rsi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142B7DA10)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140357AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rsi + 0x45000000)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0C08)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1403580C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403266F0_sub_1403580C0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x90ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0940)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403581C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rbp + 0x4c);
    rdx = (u64)(rbp + 0x48);
    rax = F_140329C30_sub_1403581C1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140359E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx));
    rcx = (u64)(rcx + 0x80);
    r9 = (u64)(rsp + 0x20);
    *(u16*)(rax) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x70));
    *(u16*)(rax + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x60));
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x50));
    *(u16*)(rax + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x40));
    *(u16*)(rax + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x30));
    *(u16*)(rax + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx - 0x20));
    *(u16*)(rax + 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    *(u16*)(rdx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x40));
    *(u16*)(rdx + 0x40) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rcx + 0x50));
    *(u16*)(rdx + 0x50) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rcx + 0x58));
    return rax;
}

u64 sub_140359E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rcx = (u64)(rbp);
    *(u16*)(rdx + 0x58) = (u16)((u32)(rax));
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    rax = (u64)(u32)(*(u16*)(r8 + 0xac));
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0xb0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r8 + 0xb8));
    r8 = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x2c) = (u16)((u32)(rax));
    rax = F_14035A210_sub_140359E90(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x20));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140359EDE;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (0xf0000000ULL)));
    zf = ((u32)((((u32)(rax)) & (0xf0000000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xf0000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x10000000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140359EED;
    L_140359EDE:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x18ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfULL)));
    zf = ((u32)((((u32)(rax)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_140359F02;
    L_140359EED:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140359F02;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rdi);
    rax = F_140326C20_sub_140359E90(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140359F0C;
    L_140359F02:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_14031BA70_sub_140359E90(rcx, rdx, r8, r9);
    L_140359F0C:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    return F_140359DD1_sub_140359E90(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x120);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    return rax;
}

u64 sub_14035AA50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_14035AC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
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
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09E8)))(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(u32)((u32)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09D8)))(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14035ACB2;
    rcx = (u64)((u64)(&g_rip_1426A33F8));
    rax = F_14031E670_sub_14035AC40(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    L_14035ACB2:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09D0)))(rcx, rdx, r8, r9);
    *(u16*)(rbp + 4) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_14031BA70_sub_14035AC40(rcx, rdx, r8, r9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D09C8)))(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_14035AD30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14035AD62;
    rax = (u64)(u32)(0x80070057ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14035AD62:;
    rdx = (u64)((u64)(&g_rip_1426D2A30));
    return rax;
}

u64 sub_14035B023(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x10));
    r8 = (u64)(rsp + 0x50);
    rbx = (u64)(rcx);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    rdi = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    rdx = (u64)((u64)(&g_rip_1426D3160));
    rcx = (u64)(*(u16*)(rax + 0x1568));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14035B076;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    r8 = (u64)(rsp + 0x60);
    rdx = (u64)(u32)((u32)(rdi));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_14035B076:;
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14035B09B;
    rax = (u64)(u32)(0x80070057ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14035B09B:;
    rax = (u64)(*(u16*)(rdi));
    r8 = (u64)(rsp + 0x68);
    rdx = (u64)((u64)(&g_rip_1426D3060));
    return rax;
}

u64 sub_14035B0A4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1426D3060));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14035B0CD;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0xb0) = (u16)((u16)(rsi));
    rax = F_14035CBC0_sub_14035B0A4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_14035B0CD:;
    rax = (u64)(*(u16*)(rdi));
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)((u64)(&g_rip_1426D3230));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14035B540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0xf) = (u8)(((*(u8*)(rbp + 0xf)) << (0xebULL)));
    zf = ((u8)(((*(u8*)(rbp + 0xf)) << (0xebULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0xf)) << (0xebULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rcx - 0x48)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) | (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) | (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x14e4) = (u16)((u32)(r8));
    rcx = (u64)(u32)(*(u16*)(rdi + 0xc));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rsi + 0xd8);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x1400ULL);
    rax = F_14031C390_sub_14035B540(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rbp));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14035B5A5;
    L_14035B580:;
    rdx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rbp))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(rdx)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rsi + 0x14e4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14035B5A5;
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(*(u16*)(rdi + rax*4 + 0x18));
    r8 = (u64)(((r8) + (rdi)));
    zf = ((u64)(((r8) + (rdi))) == 0); sf = ((u64)(((r8) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14035B260_sub_14035B540(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14035B580;
    L_14035B5A5:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x1520));
    rcx = (u64)(u32)(0x3ffULL);
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) & ((u16)(rcx))));
    zf = ((u16)((((u16)(rax)) & ((u16)(rcx)))) == 0); sf = ((u16)((((u16)(rax)) & ((u16)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0x12ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14035B5C4;
    *(u16*)(rsi + 0x14e0) = (u16)(0xffffffffULL);
    L_14035B5C4:;
    rcx = (u64)(rdi);
    rax = F_14031BA70_sub_14035B540(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_14035B710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x44) = (u8)(((*(u8*)(rcx - 0x44)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x44)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x44)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (4ULL)));
    zf = ((u8)((((u8)(rax)) + (4ULL))) == 0); sf = ((u8)((((u8)(rax)) + (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x130) = (u16)(r14);
    r14 = (u64)(u32)((u16)(rcx));
    *(u16*)(&g_rip_142CAE940) = (u16)(rcx);
    return rax;
}

u64 sub_14035B727(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x2953214ULL)));
    zf = ((u32)((((u32)(rax)) | (0x2953214ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x2953214ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp + 0x1560)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14035B750;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)((u16)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14035B750;
    *(u16*)(&g_rip_142CAE948) = (u16)(0x7000404ULL);
    rax = (u64)(u32)(0x7000404ULL);
    return F_14035B9E3_sub_14035B727(rcx, rdx, r8, r9);
    L_14035B750:;
    rax = (u64)(u32)(0xe0080404ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14035B782;
    rax = (u64)(u32)(0xe0090404ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14035B782;
    rax = (u64)(u32)(0xe00a0404ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14035B782;
    rax = (u64)(u32)(0xe00b0404ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14035B782;
    rax = (u64)(u32)(0xe00e0804ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14035B796;
    L_14035B782:;
    r8 = (u64)(u32)(0xffULL);
    rdx = (u64)(rsp + 0x30);
    rax = F_1404F5635_sub_14035B727(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14035B7AC;
    L_14035B796:;
    rcx = (u64)((u64)(&g_rip_142CAE948));
    *(u16*)(&g_rip_142CAE948) = (u16)(r15);
    rax = (u64)(u32)(*(u16*)(rcx + rbx*4));
    return F_14035B9E3_sub_14035B727(rcx, rdx, r8, r9);
    L_14035B7AC:;
    *(u16*)(rsp + 0x148) = (u16)(rsi);
    return rax;
}

u64 sub_14035B9D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x99ULL)));
    zf = ((u8)((((u8)(rax)) + (0x99ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x99ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x140));
    rsi = (u64)(*(u16*)(rsp + 0x148));
    return rax;
}

u64 sub_14035BA50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(rdx);
    rdi = (u64)(rcx);
    *(u16*)(r11 + 0x20) = (u16)((u32)(rax));
    *(u16*)(r11 + 0x18) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14035BA68(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 - 0x77) = (u8)(((*(u8*)(r9 - 0x77)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u8*)(r9) = (u8)(((*(u8*)(r9)) | ((u8)(rdi))));
    zf = ((u8)(((*(u8*)(r9)) | ((u8)(rdi)))) == 0); sf = ((u8)(((*(u8*)(r9)) | ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x15) = (u16)(((*(u16*)(rax + 0x15)) & (0x850f0000ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x15)) & (0x850f0000ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x15)) & (0x850f0000ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) & ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx)) & ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx)) & ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + 0x10) = (u16)(rbx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 - 0x28) = (u16)(r14);
    *(u16*)(rcx + 0xb0) = (u16)((u16)(rax));
    return rax;
}

u64 sub_14035BE7A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 3) = (u8)(((*(u8*)(rax + 3)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 3)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 3)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(((i32)((u32)(rdi)) >> (0xe0ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdi)) >> (0xe0ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdi)) >> (0xe0ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = F_14035CDA0_sub_14035BE7A(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)((u32)(rsi));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _a = (u16)(*(u16*)(rbp + 0x1560)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14035C403(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x68);
    rsp = (u64)(((rsp) - (0x168ULL)));
    zf = ((u64)(rsp) == (u64)(0x168ULL)); cf = ((u64)(rsp) < (u64)(0x168ULL)); sf = ((u64)(((rsp) - (0x168ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(*(u16*)(rcx + 0x14d8));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(rcx);
    *(u16*)(rsp + 0x70) = (u16)(rsi);
    rcx = (u64)(u32)(0xaULL);
    *(u16*)(rsp + 0x78) = (u16)(rsi);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)((u32)(rdi));
    r13 = (u64)(rdx);
    rdx = (u64)(u32)(*(u16*)(r12 + 0x14e4));
    return rax;
}

u64 sub_14035C450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!cf) goto L_14035C459;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) { rdi = (u64)(u32)((u32)(rcx)); }
    goto L_14035C45B;
    L_14035C459:;
    rdi = (u64)(u32)((u32)(rdx));
    L_14035C45B:;
    rax = (u64)(u32)(*(u16*)(r12 + 0x14ec));
    rbx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_14035C467(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x7fba762d) = (u8)(((*(u8*)(rbx - 0x7fba762d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x7fba762d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x7fba762d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0xaac7b4ULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFF08)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0xffffffULL);
    *(u16*)(rbp - 0x58) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFF10)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffffULL);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x50) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFF08)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0xffffffULL);
    *(u16*)(rbp - 0x70) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFF10)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xddac84ULL);
    rcx = (u64)(u32)(rbx + 1);
    rdx = (u64)(u32)((u32)(rbx));
    *(u16*)(rbp - 0x68) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFF08)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0xffe6d2ULL);
    *(u16*)(rbp - 0x48) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFF10)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(r12 + 0x1500));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14035C71E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rax - 0x3a8bfcbc)) + (cf ? 1 : 0)));
    *(u8*)(rax - 1) = (u8)((((u8)(*(u8*)(rax - 1)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax - 1)) << ((8 - ((1ULL) & 7)) & 7))));
    return rax;
}

u64 sub_14035C7B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rbp - 0x50));
    rcx = (u64)(r13);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFEE0)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rax = F_140325170_sub_14035C7B4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    rcx = (u64)(u32)((u32)(rdi));
    r9 = (u64)(u32)((u32)(r14));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(r13);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFE78)))(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbp - 0x70));
    rcx = (u64)(r13);
    return rax;
}

u64 sub_14035C7EE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbp));
    rdx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFEE0)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14035D050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x820ULL)));
    zf = ((u64)(rsp) == (u64)(0x820ULL)); cf = ((u64)(rsp) < (u64)(0x820ULL)); sf = ((u64)(((rsp) - (0x820ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x590));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x1400ULL);
    rcx = (u64)(rdi + 0xd8);
    *(u16*)(rdi + 0x38) = (u16)((u32)(rbx));
    *(u16*)(rdi + 0x40) = (u16)(rbx);
    *(u16*)(rdi + 0x48) = (u16)(rbx);
    *(u16*)(rdi + 0x50) = (u16)((u32)(rbx));
    *(u16*)(rdi + 0x58) = (u16)(rbx);
    *(u16*)(rdi + 0x60) = (u16)(rbx);
    *(u16*)(rdi + 0x68) = (u16)(rbx);
    *(u16*)(rdi + 0x70) = (u16)((u16)(rbx));
    *(u16*)(rdi + 0xb0) = (u16)((u16)(rbx));
    *(u16*)(rdi + 0xd0) = (u16)(rbx);
    rax = F_14031C390_sub_14035D050(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x14f4);
    *(u16*)(rdi + 0x14d8) = (u16)(rbx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x14e0) = (u16)(rbx);
    r8 = (u64)(u32)(rbx + 0x10);
    *(u16*)(rdi + 0x14e8) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_14035D18E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x32) = (u16)(((*(u16*)(rsi + 0x32)) | ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rsi + 0x32)) | ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x32)) | ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_14035D240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(rsp + 0x820);
    return rax;
}

u64 sub_14035D3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    r9 = (u64)(rsp + 0x30);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    return rax;
}

u64 sub_14035D795(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    return rax;
}

u64 sub_14035D7B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_14035D8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rdx + 0x20);
    rax = F_14031C390_sub_14035D8C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 4) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r9 = (u64)(rbp + 0xc0);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbp + 0x20);
    *(u16*)(rbp) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    *(u16*)(rbp + 8) = (u16)((u32)(r15));
    return rax;
}

u64 sub_14035D9C7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(rbp + 0x90);
    return rax;
}

u64 sub_14035DA1A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(0x7f03ULL);
    return F_14035DA50_sub_14035DA1A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14035DB60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)((((u16)(*(u16*)(rdx)) << ((0xffULL) & 15)) | ((u16)(*(u16*)(rdx)) >> ((16 - ((0xffULL) & 15)) & 15))));
    rax = (u64)(u32)((((u32)(rax)) + (0x2272de0ULL) + (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) >> (0xdULL)));
    zf = ((u32)((((u32)(rax)) >> (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(4ULL);
    return rax;
}

u64 sub_14035DB6E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (4ULL)));
    zf = ((u32)((((u32)(rax)) & (4ULL))) == 0); sf = ((u32)((((u32)(rax)) & (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0948)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) >> (0xeULL)));
    zf = ((u32)((((u32)(rax)) >> (0xeULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xeULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(5ULL);
    rax = (u64)(u32)((((u32)(rax)) & (2ULL)));
    zf = ((u32)((((u32)(rax)) & (2ULL))) == 0); sf = ((u32)((((u32)(rax)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0948)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) >> (0xcULL)));
    zf = ((u32)((((u32)(rax)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(6ULL);
    return rax;
}

u64 sub_14035DB95(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x27f4f720) = (u8)(((*(u8*)(rbx - 0x27f4f720)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx - 0x27f4f720)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x27f4f720)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0948)))(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_14035DDC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(rcx);
    r8 = (u64)((u64)(&g_rip_1426A3798));
    rcx = (u64)((u64)(&g_rip_1426A37C0));
    rax = F_14031E950_sub_14035DDC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14035DE55(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(rbp);
    r8 = (u64)(u32)(0x428ULL);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x80) = (u16)(r13);
    rax = F_14031C390_sub_14035DE55(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(1ULL);
    *(u16*)(rdi) = (u16)(0x28ULL);
    rcx = (u64)(*(u16*)(rsi + 0x18));
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(u32)((u32)(rbp));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFE80)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14035DE87(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x2271ff4ULL) + (cf ? 1 : 0)));
    rcx = (u64)(*(u16*)(rsi + 0x18));
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(r13));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    return rax;
}

u64 sub_14035DE9C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rax);
    *(u16*)(rsp + 0x20) = (u16)(r13);
    rbx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFEF8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x18));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(r13));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(r13);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFEF8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14035DF00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(rax + rdi + 8));
    r8 = (u64)(u32)(*(u16*)(rax + rdi + 4));
    rdx = (u64)(u32)(*(u16*)(rax + rdi));
    rax = F_140349480_sub_14035DF00(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    *(u16*)(r14) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14035DF49;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(0x16161804ULL);
    r8 = (u64)(u32)(0x428ULL);
    rcx = (u64)(rdi);
    rax = F_14031C390_sub_14035DF00(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(0x28ULL);
    *(u16*)(rdi + 0xc) = (u16)(0x200001ULL);
    rcx = (u64)(u32)(*(u16*)(r14));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14035DF76;
    L_14035DF49:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) & (0xf0000000ULL)));
    zf = ((u32)((((u32)(rax)) & (0xf0000000ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xf0000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x10000000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14035DF76;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x32595559ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14035DF6F;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x59565955ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14035DF6F;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x55595659ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14035DF79;
    L_14035DF6F:;
    rbp = (u64)(u32)(2ULL);
    goto L_14035DF79;
    L_14035DF76:;
    rbp = (u64)(u32)((u8)(rcx));
    L_14035DF79:;
    rbp = (u64)(u32)(((i32)((u32)(rbp)) * (i32)(*(u16*)(r15 + 0x28))));
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rbp = (u64)(u32)((((u32)(rbp)) + (3ULL)));
    zf = ((u32)((((u32)(rbp)) + (3ULL))) == 0); sf = ((u32)((((u32)(rbp)) + (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) & (0xfffffffcULL)));
    zf = ((u32)((((u32)(rbp)) & (0xfffffffcULL))) == 0); sf = ((u32)((((u32)(rbp)) & (0xfffffffcULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rbp));
    rax = (u64)(u32)(*(u16*)(r15 + 0x28));
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r15 + 0x2c));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r15 + 0x2c));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(*(u16*)(rcx))));
    *(u16*)(rdi + 0x14) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rsi + 0x18));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFEC0)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x18));
    r9 = (u64)(r12);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r13));
    return rax;
}

u64 sub_14035E092(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    rbx = (u64)(r8 + 0xc);
    *(u16*)(rsp + 0x68) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(r9));
    rax = (u64)(*(u16*)(rsi + 0x20));
    r8 = (u64)(u32)(*(u16*)(rbx - 8));
    rdx = (u64)(u32)(*(u16*)(rbx - 0xc));
    r9 = (u64)(u32)(*(u16*)(rbx - 4));
    rcx = (u64)(*(u16*)(rsi + 0x18));
    *(u16*)(rsp + 0x40) = (u16)(0xcc0020ULL);
    *(u16*)(rsp + 0x38) = (u16)((u32)(r8));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    return rax;
}

u64 sub_14035E0D5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx));
    return rax;
}

u64 sub_14035E1F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rdx = (u64)(rbx);
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14035E205;
    rax = F_1403610A0_sub_14035E1F0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0xa0));
    L_14035E205:;
    { u16 _a = (u16)(*(u16*)(rdx + 0x18)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14035E22E;
    rax = (u64)(u32)(*(u16*)(rdi + 0x20));
    *(u16*)(rdx + 8) = (u16)((u32)(rax));
    rdx = (u64)(u32)(0xfffffc18ULL);
    rcx = (u64)(*(u16*)(rdi + 0xa0));
    r8 = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)(*(u16*)(rdi + 0x24));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_14032BE00_sub_14035E1F0(rcx, rdx, r8, r9);
    L_14035E22E:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14035E2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    r14 = (u64)(r8);
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_14035E3F5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp + 0x40);
    rcx = (u64)(u32)(0x16161804ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(rsp + 0x48);
    rax = (u64)(rsp + 0x44);
    r8 = (u64)(rsp + 0x4c);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x50);
    rax = F_140349920_sub_14035E3F5(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x54);
    return rax;
}

u64 sub_14035E4F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xb0ULL)));
    zf = ((u64)(rsp) == (u64)(0xb0ULL)); cf = ((u64)(rsp) < (u64)(0xb0ULL)); sf = ((u64)(((rsp) - (0xb0ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14035E4F9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdx);
    rdx = (u64)((u64)(&g_rip_1426A3818));
    return rax;
}

u64 sub_14035E58B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_140361F80_sub_14035E58B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14035F05C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_1426A3908));
    rax = F_14031E950_sub_14035F05C(rcx, rdx, r8, r9);
    return F_14035F17B_sub_14035F05C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14035F130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x483574c0) = (u16)((*(u16*)(rbp + 0x483574c0)) + 1); zf = ((u16)(*(u16*)(rbp + 0x483574c0)) == 0);
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    r8 = (u64)(u32)((u32)(r14));
    rdx = (u64)(u32)(*(u16*)(rdi + 0x18));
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
    return rax;
}

u64 sub_14035F3D6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14035F810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rsi));
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (0x10ULL)));
    zf = ((u32)((((u32)(rax)) << (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(rdi)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    *(u16*)(rsp + 0x24) = (u16)((u32)(r11));
    r15 = (u64)((long long)(i32)((u32)(rax)));
    return rax;
}

u64 sub_14035F86D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x20) = (u16)(((*(u16*)(rbp - 0x20)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp - 0x20)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x20)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(*(u16*)(rsp + 0x1c));
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x24) = (u16)((u32)(r11));
    rcx = (u64)(u32)(*(u16*)(rsp + 0xf8));
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x18) = (u16)((u32)(r13));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r11))));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(rdi*4);
    return rax;
}

u64 sub_14035F9BD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u8)(rdx));
    rdx = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_1403605FA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0x3b4508e9ULL);
    return rax;
    rax = (u64)(u32)((((u32)(rax)) | (0x281d7bdULL)));
    zf = ((u32)((((u32)(rax)) | (0x281d7bdULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x281d7bdULL))) >> (31)) & 1; cf = 0; of = 0;
    if ((!cf && !zf)) { r10 = (u64)(u32)((u32)(r8)); }
    r8 = (u64)(u32)((u32)(r10));
    return rax;
}

u64 sub_1403606B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) + (0xc0470f41ULL)));
    zf = ((u16)(((*(u16*)(rdx)) + (0xc0470f41ULL))) == 0); sf = ((u16)(((*(u16*)(rdx)) + (0xc0470f41ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140360AC6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x38) = (u16)((u32)(r8));
    *(u16*)(rbp - 0x1c) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140360B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 9) = (u8)(((*(u8*)(rcx - 9)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 9)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 9)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0 + 0x12) = (u8)((((u8)(*(u8*)(rbx + 0 + 0x12)) << (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rbx + 0 + 0x12)) >> ((8 - (((u8)(rcx)) & 7)) & 7))));
    goto L_140360B53;
    r10 = (u64)(u32)(*(u16*)(rdx));
    goto L_140360B53;
    r10 = (u64)(u32)(*(u8*)(rdx));
    L_140360B53:;
    rax = (u64)(rbp + 0x58);
    return rax;
}

u64 sub_140360B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp - 0x3f);
    rax = (u64)(rbp - 0x3e);
    rcx = (u64)(u32)((u32)(r10));
    r8 = (u64)(rbp - 0x40);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140348CF0_sub_140360B60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140360BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    goto L_140360BC7;
    { u8 _a = (u8)(*(u8*)(rbp + 0x58)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    L_140360BC7:;
    rsi = (u64)(u32)((u32)(r14));
    rsi = (rsi & ~0xFFULL) | (u8)((!cf ? 1 : 0));
    { u32 _a = (u32)((u32)(r12)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)((u32)(rsi));
    return rax;
}

u64 sub_140360C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 1) = (u8)(0xc6ULL);
    *(u16*)(rdx) = (u16)((u32)(r14));
    *(u16*)(rdx + 8) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsp + 0xb8));
    return rax;
}

u64 sub_140360E06(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(rbp + 0x20))));
    zf = ((u64)(((rdx) + (*(u16*)(rbp + 0x20)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbp + 0x20)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140360E38;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140360E32;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140360E26;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140360E3C;
    r10 = (u64)(u32)(*(u16*)(rdx));
    goto L_140360E3C;
    L_140360E26:;
    r10 = (u64)(u32)(*(u16*)(r11 + 0x20));
    r10 = (u64)(u32)((~((u32)(r10))));
    r10 = (u64)(u32)((((u32)(r10)) & (*(u16*)(rdx))));
    zf = ((u32)((((u32)(r10)) & (*(u16*)(rdx)))) == 0); sf = ((u32)((((u32)(r10)) & (*(u16*)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_140360E3C;
    L_140360E32:;
    r10 = (u64)(u32)(*(u16*)(rdx));
    goto L_140360E3C;
    L_140360E38:;
    r10 = (u64)(u32)(*(u8*)(rdx));
    L_140360E3C:;
    rax = (u64)(rsp + 0xa8);
    rdx = (u64)(r11);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    return rax;
}

u64 sub_140360E48(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r9 = (u64)(rsp + 0x30);
    rax = (u64)(rsp + 0x31);
    rcx = (u64)(u32)((u32)(r10));
    r8 = (u64)(rsp + 0x98);
    return rax;
}

u64 sub_140361A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(r12 + 8));
    rbx = (u64)(rsi*4);
    rdx = (u64)(((rdx) + (2ULL)));
    zf = ((u64)(((rdx) + (2ULL))) == 0); sf = ((u64)(((rdx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403639D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(r8*8);
    *(u16*)(rbp - 0x58) = (u16)(0x67452301ULL);
    rbx = (u64)(r8);
    *(u16*)(rbp - 0x60) = (u16)(rax);
    r12 = (u64)(rcx);
    r8 = (u64)(((r8) >> (6ULL)));
    zf = ((u64)(((r8) >> (6ULL))) == 0); sf = ((u64)(((r8) >> (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x58);
    *(u16*)(rbp - 0x54) = (u16)(0xefcdab89ULL);
    rdi = (u64)(rdx);
    *(u16*)(rbp - 0x50) = (u16)(0x98badcfeULL);
    *(u16*)(rbp - 0x4c) = (u16)(0x10325476ULL);
    rax = F_140363BC0_sub_1403639D0(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rcx = (u64)(rbp - 0x48);
    r8 = (u64)(u32)((((u32)(r8)) & (0x3fULL)));
    zf = ((u32)((((u32)(r8)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (r8)));
    zf = ((u64)(rdi) == (u64)(r8)); cf = ((u64)(rdi) < (u64)(r8)); sf = ((u64)(((rdi) - (r8))) >> (63)) & 1; of = 0;
    rdx = (u64)(rbx + rdi);
    rax = F_1404FEE30_sub_1403639D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x60));
    rsi = (u64)((u64)(&g_rip_1426A3C40));
    rdx = (u64)(rcx);
    *(u16*)(rbp + 0x38) = (u16)(rcx);
    rdx = (u64)(((rdx) >> (3ULL)));
    zf = ((u64)(((rdx) >> (3ULL))) == 0); sf = ((u64)(((rdx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(0xfffffffffffffff7ULL);
    r14 = (u64)(((r14) - (rdx)));
    zf = ((u64)(r14) == (u64)(rdx)); cf = ((u64)(r14) < (u64)(rdx)); sf = ((u64)(((r14) - (rdx))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(0x40ULL);
    r14 = (u64)(u32)((((u32)(r14)) & (0x3fULL)));
    zf = ((u32)((((u32)(r14)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r14)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    rax = (u64)(rcx + r14*8);
    *(u16*)(rbp - 0x60) = (u16)(rax);
    rdx = (u64)(u32)((((u32)(rdx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    if ((cf || zf)) goto L_140363ABB;
    rdi = (u64)(u32)((u32)(r15));
    rbx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rdi)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbp - 0x48);
    { u64 _a = (u64)(r14), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rdx = (u64)(rsi);
    if ((cf || zf)) { rdi = (u64)(r14); }
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdi);
    rax = F_1404FEE30_sub_1403639D0(rcx, rdx, r8, r9);
    rax = (u64)(rdi + rbx);
    { u64 _a = (u64)(rax), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140363AB5;
    r8 = (u64)(u32)(r15 - 0x3f);
    rdx = (u64)(rbp - 0x48);
    rcx = (u64)(rbp - 0x58);
    rax = F_140363BC0_sub_1403639D0(rcx, rdx, r8, r9);
    L_140363AB5:;
    rsi = (u64)(((rsi) + (rdi)));
    zf = ((u64)(((rsi) + (rdi))) == 0); sf = ((u64)(((rsi) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) - (rdi)));
    zf = ((u64)(r14) == (u64)(rdi)); cf = ((u64)(r14) < (u64)(rdi)); sf = ((u64)(((r14) - (rdi))) >> (63)) & 1; of = 0;
    L_140363ABB:;
    r8 = (u64)(r14);
    rcx = (u64)(rbp - 0x58);
    r8 = (u64)(((r8) >> (6ULL)));
    zf = ((u64)(((r8) >> (6ULL))) == 0); sf = ((u64)(((r8) >> (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_140363BC0_sub_1403639D0(rcx, rdx, r8, r9);
    r8 = (u64)(r14);
    rcx = (u64)(rbp - 0x48);
    r8 = (u64)(u32)((((u32)(r8)) & (0x3fULL)));
    zf = ((u32)((((u32)(r8)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (r8)));
    zf = ((u64)(rsi) == (u64)(r8)); cf = ((u64)(rsi) < (u64)(r8)); sf = ((u64)(((rsi) - (r8))) >> (63)) & 1; of = 0;
    rdx = (u64)(r14 + rsi);
    rax = F_1404FEE30_sub_1403639D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x60));
    rbx = (u64)(rbp + 0x38);
    rcx = (u64)(rax);
    rdi = (u64)(u32)(8ULL);
    rax = (u64)(((rax) + (r15)));
    zf = ((u64)(((rax) + (r15))) == 0); sf = ((u64)(((rax) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) >> (3ULL)));
    zf = ((u64)(((rcx) >> (3ULL))) == 0); sf = ((u64)(((rcx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x60) = (u16)(rax);
    rcx = (u64)(u32)((((u32)(rcx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_140363B4D;
    r15 = (u64)(u32)((((u32)(r15)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r15)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r15)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r15)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((u32)(r15));
    rcx = (u64)(rbp - 0x48);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rdx = (u64)(rbp + 0x38);
    rsi = (u64)(u32)((u32)(rdi));
    if (cf) { rsi = (u64)(u32)((u32)(rax)); }
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rsi));
    rax = F_1404FEE30_sub_1403639D0(rcx, rdx, r8, r9);
    rax = (u64)(rbx + rsi);
    { u64 _a = (u64)(rax), _b = (u64)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140363B43;
    r8 = (u64)(u32)(rdi - 7);
    rdx = (u64)(rbp - 0x48);
    rcx = (u64)(rbp - 0x58);
    rax = F_140363BC0_sub_1403639D0(rcx, rdx, r8, r9);
    L_140363B43:;
    rbx = (u64)(rbp + 0x38);
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (rsi)));
    zf = ((u64)(rdi) == (u64)(rsi)); cf = ((u64)(rdi) < (u64)(rsi)); sf = ((u64)(((rdi) - (rsi))) >> (63)) & 1; of = 0;
    L_140363B4D:;
    r8 = (u64)(rdi);
    rcx = (u64)(rbp - 0x58);
    r8 = (u64)(((r8) >> (6ULL)));
    zf = ((u64)(((r8) >> (6ULL))) == 0); sf = ((u64)(((r8) >> (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_140363BC0_sub_1403639D0(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rcx = (u64)(rbp - 0x48);
    return rax;
}

u64 sub_140363BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    r9 = (u64)(u32)(*(u16*)(rcx + 8));
    *(u16*)(rax + 0x10) = (u16)(rbx);
    rbx = (u64)(u32)(*(u16*)(rcx + 0xc));
    *(u16*)(rax - 8) = (u16)(rbp);
    *(u16*)(rax - 0x10) = (u16)(rsi);
    *(u16*)(rax - 0x18) = (u16)(rdi);
    *(u16*)(rax - 0x20) = (u16)(r12);
    *(u16*)(rax - 0x28) = (u16)(r13);
    *(u16*)(rax - 0x30) = (u16)(r14);
    *(u16*)(rax - 0x38) = (u16)(r15);
    *(u16*)(rsp + 8) = (u16)((u32)(r11));
    *(u16*)(rsp + 0xc) = (u16)((u32)(r9));
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140363C21;
    rbp = (u64)(rdx);
    goto L_140363C49;
    L_140363C21:;
    xmm[0] = (u64)(*(u16*)(rdx));
    rbp = (u64)(rsp + 0x20);
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    L_140363C49:;
    r8 = (u64)(u32)(*(u16*)(r10));
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp));
    r10 = (u64)(u32)(*(u16*)(rbp + 0xc));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)(*(u16*)(rbp + 0x14));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(*(u16*)(rbp + 0x1c));
    r8 = (u64)(u32)((((u32)(r8)) + (0xd76aa478ULL)));
    zf = ((u32)((((u32)(r8)) + (0xd76aa478ULL))) == 0); sf = ((u32)((((u32)(r8)) + (0xd76aa478ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rbp);
    r8 = (u64)(u32)(*(u16*)(rbp + 4));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((7ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((7ULL) & 31)) & 31))));
    rax = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xe8c7b756ULL)));
    zf = ((u32)((((u32)(rax)) + (0xe8c7b756ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xe8c7b756ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)((u32)(r8)) << ((0xcULL) & 31)) | ((u32)((u32)(r8)) >> ((32 - ((0xcULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x242070dbULL)));
    zf = ((u32)((((u32)(rax)) + (0x242070dbULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x242070dbULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbp + 8))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbp + 8)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbp + 8)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)((u32)(r9)) << ((0x11ULL) & 31)) | ((u32)((u32)(r9)) >> ((32 - ((0x11ULL) & 31)) & 31))));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xc1bdceeeULL)));
    zf = ((u32)((((u32)(rax)) + (0xc1bdceeeULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xc1bdceeeULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((u32)(r8));
    r11 = (u64)(u32)((((u32)(r11)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(r11)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r11)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((0x16ULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((0x16ULL) & 31)) & 31))));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) & ((u32)(r10))));
    zf = ((u32)((((u32)(r11)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r11)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(r11)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r11)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + (0xf57c0fafULL)));
    zf = ((u32)((((u32)(r11)) + (0xf57c0fafULL))) == 0); sf = ((u32)((((u32)(r11)) + (0xf57c0fafULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + (*(u16*)(rbp + 0x10))));
    zf = ((u32)((((u32)(r11)) + (*(u16*)(rbp + 0x10)))) == 0); sf = ((u32)((((u32)(r11)) + (*(u16*)(rbp + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)((u32)(r11)) << ((7ULL) & 31)) | ((u32)((u32)(r11)) >> ((32 - ((7ULL) & 31)) & 31))));
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r11)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x4787c62aULL)));
    zf = ((u32)((((u32)(rcx)) + (0x4787c62aULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x4787c62aULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r13))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r13)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r10));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(r11))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(r11)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xcULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xcULL) & 31)) & 31))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + (0xa8304613ULL)));
    zf = ((u32)((((u32)(r8)) + (0xa8304613ULL))) == 0); sf = ((u32)((((u32)(r8)) + (0xa8304613ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + (*(u16*)(rbp + 0x18))));
    zf = ((u32)((((u32)(r8)) + (*(u16*)(rbp + 0x18)))) == 0); sf = ((u32)((((u32)(r8)) + (*(u16*)(rbp + 0x18)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rcx));
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(r11))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(r11)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)((u32)(r8)) << ((0x11ULL) & 31)) | ((u32)((u32)(r8)) >> ((32 - ((0x11ULL) & 31)) & 31))));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) & ((u32)(r8))));
    zf = ((u32)((((u32)(r9)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r9)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(r11))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(r11)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + (0xfd469501ULL)));
    zf = ((u32)((((u32)(r9)) + (0xfd469501ULL))) == 0); sf = ((u32)((((u32)(r9)) + (0xfd469501ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r14))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)((u32)(r9)) << ((0x16ULL) & 31)) | ((u32)((u32)(r9)) >> ((32 - ((0x16ULL) & 31)) & 31))));
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r9)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)(*(u16*)(rbp + 0x28));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(*(u16*)(rbp + 0x30));
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbp + 0x20))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbp + 0x20)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbp + 0x20)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(r9 - 0x76a32842);
    r12 = (u64)(u32)(*(u16*)(rbp + 0x34));
    r10 = (u64)(u32)(r11 + 0x698098d8);
    r11 = (u64)(u32)(*(u16*)(rbp + 0x24));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(*(u16*)(rbp + 0x38));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)((u32)(r10)) << ((7ULL) & 31)) | ((u32)((u32)(r10)) >> ((32 - ((7ULL) & 31)) & 31))));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xb8) = (u16)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r11))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(rcx - 0x74bb0851);
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)((((u32)((u32)(r11)) << ((0xcULL) & 31)) | ((u32)((u32)(r11)) >> ((32 - ((0xcULL) & 31)) & 31))));
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(r10))));
    zf = ((u32)((((u32)(r11)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0xffff5bb1ULL)));
    zf = ((u32)((((u32)(rcx)) + (0xffff5bb1ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0xffff5bb1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140364D0F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbx))(rcx, rdx, r8, r9);
    r10 = (u64)(u32)(*(u16*)(rsp + 0x48));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)((u32)(r10));
    { u64 _a = (u64)(r10), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140365190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403651B3;
    r8 = (u64)(rbx);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_1404FEE30_sub_140365190(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rdi));
    L_1403651B3:;
    r11 = (u64)(rsp + 0x140);
    return rax;
}

u64 sub_140365630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    r14 = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140365659;
    *(u16*)(rax + 8) = (u16)((*(u16*)(rax + 8)) + 1); zf = ((u16)(*(u16*)(rax + 8)) == 0);
    r15 = (u64)(rax);
    rax = (u64)(*(u16*)(rcx + 8));
    L_140365659:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140365666;
    *(u16*)(rax + 8) = (u16)((*(u16*)(rax + 8)) + 1); zf = ((u16)(*(u16*)(rax + 8)) == 0);
    rsi = (u64)(rax);
    L_140365666:;
    rax = (u64)(*(u16*)(rcx + 0x18));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140365A84(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x28) = (u16)(0x10ULL);
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x10) = (u16)((u32)(r15));
    rax = (u64)((u64)(&g_rip_1426A3FD0));
    *(u16*)(rbp - 0x80) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    r14 = (u64)(rdx);
    rax = (u64)(rsp + 0x78);
    *(u16*)(rbp - 0x60) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    r8 = (u64)(u32)(r15 + 0xb);
    rax = (u64)((u64)(&g_rip_1426A3FC8));
    *(u16*)(rbp - 0x48) = (u16)(r15);
    *(u16*)(rbp - 0x20) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1426A3FD8));
    rax = (u64)((u64)(&g_rip_1425F1AC8));
    *(u8*)(rbp - 0x38) = (u8)((u8)(r15));
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rsi = (u64)(rcx);
    rax = (u64)(rbp - 0x38);
    xmm[1] = (u64)(0);
    r12 = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x50) = (u16)(rax);
    rcx = (u64)(rsp + 0x78);
    *(u16*)(rbp - 0x70) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x40) = (u16)(r12);
    rax = F_1402B80C0_sub_140365A84(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140365B47(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(*(u16*)(rdx));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (3ULL)));
    zf = ((u32)((((u32)(rcx)) & (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140365B51(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx + 0x448903e0))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx + 0x448903e0)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx + 0x448903e0)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    rdx = (u64)(u32)(0x80ULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_140366370_sub_140365B51(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140365B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rsp + 0x48) = (u16)(r15);
    return rax;
}

u64 sub_140365BBA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_140365BBA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140365C4C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140365C4C(rcx, rdx, r8, r9);
    return F_140365CA2_sub_140365C4C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x70));
    return rax;
}

u64 sub_1403663E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1426A4040));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140366402;
    rdx = (u64)(u32)(8ULL);
    rax = F_140209E60_sub_1403663E0(rcx, rdx, r8, r9);
    L_140366402:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(u32)(((i32)(*(u16*)(rsi + 0x401a3ef9)) * (i32)(0xec834853ULL)));
    return rax;
}

u64 sub_140366790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xeULL) - (cf ? 1 : 0)));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(*(u16*)(rcx));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1403667A9;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1403667B9;
    rcx = (u64)(r9);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    goto L_1403667B5;
    L_1403667A9:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1403667B2;
    rcx = (u64)(r9);
    goto L_1403667B9;
    L_1403667B2:;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    L_1403667B5:;
    if (cf) { rcx = (u64)(rbx); }
    L_1403667B9:;
    r11 = (u64)(u32)(*(u16*)(r8));
    return rax;
}

u64 sub_140367278(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(rdi);
    *(u16*)(rbx + 0x28) = (u16)(8ULL);
    *(u16*)(rbx + 0x38) = (u16)(rdi);
    *(u16*)(rbx + 0x30) = (u16)(rdi);
    *(u16*)(rbx + 0x40) = (u16)(0x3f800000ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x50) = (u16)(8ULL);
    *(u16*)(rbx + 0x60) = (u16)(rdi);
    *(u16*)(rbx + 0x58) = (u16)(rdi);
    return rax;
}

u64 sub_14036772B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdi);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rdi) = (u16)(1ULL);
    return rax;
}

u64 sub_140367D6E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x233c3b5ULL)));
    zf = ((u32)((((u32)(rax)) | (0x233c3b5ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x233c3b5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax));
    rax = F_140366190_sub_140367D6E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140367D97(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140367D97(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    return rax;
}

u64 sub_140367E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0x77));
    return rax;
}

u64 sub_140369776(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rdx);
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140369788;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_14036979D_sub_140369776(rcx, rdx, r8, r9);
    L_140369788:;
    rax = (u64)(rcx);
    return rax;
}

u64 sub_140369910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x75) = (u16)((((u16)(*(u16*)(rcx - 0x75)) >> ((1ULL) & 15)) | ((u16)(*(u16*)(rcx - 0x75)) << ((16 - ((1ULL) & 15)) & 15))));
    *(u8*)(rcx + 0x23) = (u8)(((*(u8*)(rcx + 0x23)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x23)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x23)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx - 0x75) = (u16)((((u16)(*(u16*)(rcx - 0x75)) >> ((1ULL) & 15)) | ((u16)(*(u16*)(rcx - 0x75)) << ((16 - ((1ULL) & 15)) & 15))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)(rax);
    return rax;
}

u64 sub_140369B1C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (*(u16*)(rbp))));
    zf = ((u64)(((rcx) ^ (*(u16*)(rbp)))) == 0); sf = ((u64)(((rcx) ^ (*(u16*)(rbp)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r13)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140369B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(0xc4ceb9fe1a85ec53ULL);
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx - 1);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(r8 + rcx*8);
    return rax;
}

u64 sub_140369D5D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)((u32)(rax))));
    rax = (u64)(r8 - 1);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140369F73(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(r8 - 1);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14036A3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)((u64)(&g_rip_1426A42B8));
    return rax;
}

u64 sub_14036A445(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140369DB0_sub_14036A445(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036A464;
    *(u16*)(rcx + 8) = (u16)(((*(u16*)(rcx + 8)) - (1ULL)));
    zf = ((u16)(*(u16*)(rcx + 8)) == (u16)(1ULL)); cf = ((u16)(*(u16*)(rcx + 8)) < (u16)(1ULL)); sf = ((u16)(((*(u16*)(rcx + 8)) - (1ULL))) >> (15)) & 1; of = 0;
    if (!zf) goto L_14036A464;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14036A464:;
    rcx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14036A490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14036A507(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_1426A4201));
    rax = (u64)(u32)(0x44ULL);
    L_14036A512:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14036A512;
    return rax;
}

u64 sub_14036A530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x8d000000ULL) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbp - 0x6117dfb8))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbp - 0x6117dfb8)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbp - 0x6117dfb8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((i32)rax * (i32)((u32)(rcx))); rdx = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_14036A595(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14036A5A6;
    rax = F_14036A620_sub_14036A595(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14036A5A6:;
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    return rax;
}

u64 sub_14036A810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x78ULL)));
    zf = ((u64)(rsp) == (u64)(0x78ULL)); cf = ((u64)(rsp) < (u64)(0x78ULL)); sf = ((u64)(((rsp) - (0x78ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14036A83D;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1426A4290));
    rax = F_140366190_sub_14036A810(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14036A83D:;
    *(u16*)(rsp + 0x98) = (u16)(rbx);
    rax = F_14036A4F0_sub_14036A810(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    r9 = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14036A85D;
    rax = F_14036A4F0_sub_14036A810(rcx, rdx, r8, r9);
    return F_14036A8D2_sub_14036A810(rcx, rdx, r8, r9);
    L_14036A85D:;
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rdi);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rdi)));
    zf = ((u64)(((rax) ^ (rdi))) == 0); sf = ((u64)(((rax) ^ (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    return rax;
}

u64 sub_14036AAB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(&g_rip_142CAE9C0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036AADE;
    rcx = (u64)(rbx);
    rax = F_140369FE0_sub_14036AAB0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_14036AAB0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CAE9C0) = (u16)(0ULL);
    L_14036AADE:;
    rbx = (u64)(*(u16*)(&g_rip_142CAE9C8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036AB0A;
    rcx = (u64)(rbx);
    rax = F_14036A070_sub_14036AAB0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_14036AAB0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CAE9C8) = (u16)(0ULL);
    L_14036AB0A:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    rax = F_14036A780_sub_14036AAB0(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    r9 = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14036AB53;
    rax = F_14036A780_sub_14036AAB0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14036AB53:;
    rax = (u64)(rdi);
    rsi = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(((long long)(rax) * (long long)(rsi)));
    rbp = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8));
    rdx = (u64)(((long long)(rdx) * (long long)(rbp)));
    return rax;
}

u64 sub_14036ACD9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_14036ACEB;
    rax = F_14036A4F0_sub_14036ACD9(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14036ACEB:;
    *(u16*)(rsp + 0x90) = (u16)(rbx);
    rax = (u64)(rbp);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbp)));
    zf = ((u64)(((rax) ^ (rbp))) == 0); sf = ((u64)(((rax) ^ (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(r12);
    r12 = (u64)(0xff51afd7ed558ccdULL);
    *(u16*)(rsp + 0x70) = (u16)(r13);
    rax = (u64)(((long long)(rax) * (long long)(r12)));
    r13 = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14036AD27(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8));
    rdx = (u64)(((long long)(rdx) * (long long)(r13)));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14036B088(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u8*)(rcx + 0xf) = (u8)((((u8)(*(u8*)(rcx + 0xf)) >> ((0x42ULL) & 7)) | ((u8)(*(u8*)(rcx + 0xf)) << ((8 - ((0x42ULL) & 7)) & 7))));
    *(u8*)(rax + 0x3b) = (u8)((((u8)(*(u8*)(rax + 0x3b)) >> ((0xd8ULL) & 7)) | ((u8)(*(u8*)(rax + 0x3b)) << ((8 - ((0xd8ULL) & 7)) & 7))));
    if (!cf) goto L_14036B09D;
    L_14036B095:;
    rbx = (u64)(((rbx) + (rbx)));
    zf = ((u64)(((rbx) + (rbx))) == 0); sf = ((u64)(((rbx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14036B095;
    L_14036B09D:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14036B37C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(rbx - 1);
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    rax = (u64)(((long long)(rax) * (long long)(r10)));
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r11)));
    rdx = (u64)(rcx);
    return rax;
}

u64 sub_14036BFA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(*(u16*)(rcx));
    r11 = (u64)(rcx);
    r10 = (u64)(*(u16*)(rdx));
    r8 = (u64)(*(u16*)(r9));
    rax = (u64)(*(u16*)(r10));
    *(u16*)(r9) = (u16)(rax);
    rax = (u64)(*(u16*)(r10 + 8));
    return rax;
}

u64 sub_14036C130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(r14);
    *(u16*)(rcx + 0x10) = (u16)(rbp);
    r14 = (u64)(rcx + 0xa0);
    *(u16*)(rcx + 0x18) = (u16)(rbp);
    rax = (u64)((u64)(&g_rip_1426A4468));
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x20) = (u16)(rbp);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x28) = (u16)(rbp);
    rsi = (u64)(rdx);
    *(u16*)(rcx + 0x30) = (u16)(rbp);
    *(u16*)(rcx + 0x38) = (u16)(rbp);
    *(u16*)(rcx + 0x40) = (u16)(rbp);
    *(u16*)(rcx + 0x48) = (u16)(rbp);
    *(u16*)(rcx + 0x80) = (u16)(rbp);
    return rax;
}

u64 sub_14036C4E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x88));
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036C4FE;
    rcx = (u64)(*(u16*)(rcx + 0x80));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_14036C4FE:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x80) = (u16)(rax);
    *(u16*)(rbx + 0x88) = (u16)(rax);
    rcx = (u64)(*(u16*)(rbx + 0x70));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036C527;
    *(u16*)(rcx + 8) = (u16)(((*(u16*)(rcx + 8)) - (1ULL)));
    zf = ((u16)(*(u16*)(rcx + 8)) == (u16)(1ULL)); cf = ((u16)(*(u16*)(rcx + 8)) < (u16)(1ULL)); sf = ((u16)(((*(u16*)(rcx + 8)) - (1ULL))) >> (15)) & 1; of = 0;
    if (!zf) goto L_14036C527;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14036C527:;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14036C530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_14036C6AB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1487A4FB1_sub_14036C6AB(rcx, rdx, r8, r9);
    if (!zf) goto L_14036C6C5;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14036C6C5:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r12 = (r12 & ~0xFFULL) | (u8)((((u8)(r12)) - (*(u8*)(rsi))));
    zf = ((u8)((u8)(r12)) == (u8)(*(u8*)(rsi))); cf = ((u8)((u8)(r12)) < (u8)(*(u8*)(rsi))); sf = ((u8)((((u8)(r12)) - (*(u8*)(rsi)))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_14036CC29(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_14036CE33(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140368B60_sub_14036CE33(rcx, rdx, r8, r9);
    return F_14036CE5C_sub_14036CE33(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(2ULL);
    return rax;
}

u64 sub_14036CFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x58)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14036CFE6;
    rax = (u64)((u64)(&g_rip_1426A3FD0));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1425F1A50));
    *(u16*)(rcx + 0x70) = (u16)(rax);
    *(u16*)(rcx + 0x78) = (u16)(r11);
    *(u16*)(rcx + 0x80) = (u16)((u32)(r11));
    L_14036CFE6:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rcx + 8);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)((u64)(&g_rip_1426A3FB8));
    *(u16*)(rcx + rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)((u32)(r11));
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u16*)(rcx + rbx + 0x10) = (u16)((u32)(rax));
    *(u16*)(rcx + rbx + 8) = (u16)(r9);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)((u64)(&g_rip_1426A3FC8));
    *(u16*)(rcx + rbx) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1425F1AC8));
    *(u16*)(r9) = (u16)(rax);
    rcx = (u64)(0x8000000000000000ULL);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)((((u32)(rax)) | (0x10ULL)));
    zf = ((u32)((((u32)(rax)) | (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 8) = (u16)(r11);
    return rax;
}

u64 sub_14036D16A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8 + rdx);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r9 = (u64)(u32)(0x811c9dc5ULL);
    if (!cf) { rcx = (u64)(rdx); }
    rdx = (u64)(rcx + r8);
    rax = (u64)(rdx);
    rcx = (u64)((u64)(&g_rip_142BE7459));
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE7458));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036D1C6;
    L_14036D1B0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14036D1B0;
    L_14036D1C6:;
    rcx = (u64)(rdx*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r13));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    return rax;
}

u64 sub_14036D295(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x2c)));
    rcx = (u64)(((rcx) + (0x2cULL)));
    zf = ((u64)(((rcx) + (0x2cULL))) == 0); sf = ((u64)(((rcx) + (0x2cULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14036D29A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0x2cULL)));
    zf = ((u32)((((u32)(rcx)) + (0x2cULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0x2cULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14036D2A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(rcx);
    return rax;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(*(u8*)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) ^ (0x9cULL)));
    zf = ((u8)(((*(u8*)(rcx)) ^ (0x9cULL))) == 0); sf = ((u8)(((*(u8*)(rcx)) ^ (0x9cULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x4cdaf2f8ULL);
    rbx = (u64)(u32)((u32)(rsp));
    *(u16*)(r11 + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(r11 - 0x5f);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14036D309(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x47) = (u16)((u32)(rdi));
    rcx = (u64)(((rcx) | (r11)));
    zf = ((u64)(((rcx) | (r11))) == 0); sf = ((u64)(((rcx) | (r11))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x1f) = (u8)((u8)(rdi));
    *(u16*)(rbp + 7) = (u16)(rdx);
    rax = (u64)(u32)(0x10ULL);
    *(u16*)(rbp + 0x2f) = (u16)((u32)(rax));
    r9 = (u64)((u64)(&g_rip_1426A3FD0));
    *(u16*)(rbp - 0x39) = (u16)(r9);
    rsi = (u64)((u64)(&g_rip_1425F1AC8));
    *(u16*)(rbp - 0x31) = (u16)(rsi);
    r8 = (u64)(rdx);
    *(u16*)(rbp + 0x17) = (u16)(rcx);
    *(u16*)(rbp + 0xf) = (u16)(rdi);
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14036D347(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(*(u8*)(rbx - 0x74b3d0bb)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14036D350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp - 0x39));
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036D365;
    *(u16*)(rbp - 0x29) = (u16)(r8);
    *(u16*)(rbp - 0x21) = (u16)(r8);
    *(u16*)(rbp - 0x19) = (u16)(rdx);
    goto L_14036D371;
    L_14036D365:;
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x19) = (u16)(rdi);
    *(u16*)(rbp - 0x29) = (u16)(xmm[0]);
    L_14036D371:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036D393;
    rax = (u64)(0x7fffffffffffffffULL);
    *(u16*)(rbp - 0x11) = (u16)(r8);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 9) = (u16)(r8);
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 1) = (u16)(rcx);
    goto L_14036D39F;
    L_14036D393:;
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x11) = (u16)(rdi);
    *(u16*)(rbp - 9) = (u16)(xmm[0]);
    L_14036D39F:;
    rdx = (u64)((long long)(short)(*(u16*)(rbx)));
    rdi = (u64)(*(u16*)(rsp + 0xd8));
    return rax;
}

u64 sub_14036D3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14036D429;
    rbx = (u64)(0xffffffffffffffffULL);
    L_14036D3C0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14036D3C0;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14036D429;
    rax = (u64)((long long)(short)(*(u16*)(r9 + 4)));
    { u16 _a = (u16)(*(u16*)(rbp + rax - 0x29)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14036D424;
    rcx = (u64)(*(u16*)(rbp + rax - 0x31));
    r8 = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    goto L_14036D413;
    rax = (u64)((long long)(short)(*(u16*)(r9 + 4)));
    { u16 _a = (u16)(*(u16*)(rbp + rax - 0x29)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14036D424;
    rcx = (u64)(*(u16*)(rbp + rax - 0x31));
    rdx = (u64)((u64)(&g_rip_1425F0FE4));
    r8 = (u64)(u32)(6ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    L_14036D413:;
    if (zf) goto L_14036D429;
    rax = (u64)(*(u16*)(rbp - 0x39));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rbp + rcx - 0x29) = (u16)(((*(u16*)(rbp + rcx - 0x29)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbp + rcx - 0x29)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx - 0x29)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_14036D429;
    L_14036D424:;
    *(u16*)(rbp + rax - 0x29) = (u16)(((*(u16*)(rbp + rax - 0x29)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbp + rax - 0x29)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + rax - 0x29)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14036D429:;
    r8 = (u64)(u32)(0x22ULL);
    rdx = (u64)((u64)(&g_rip_1426A45C0));
    rcx = (u64)(rbp - 0x39);
    rax = F_1402AFD60_sub_14036D3B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 9));
    rcx = (u64)(((rcx) - (*(u16*)(rbp - 0x11))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rbp - 0x11))); cf = ((u64)(rcx) < (u64)(*(u16*)(rbp - 0x11))); sf = ((u64)(((rcx) - (*(u16*)(rbp - 0x11)))) >> (63)) & 1; of = 0;
    *(u16*)(rbp - 0x31) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0xd0));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rbp + 0xf)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14036D465;
    rax = (u64)(*(u16*)(rbp + 7));
    *(u8*)(rax + rcx) = (u8)(0ULL);
    *(u16*)(rbp + 0xf) = (u16)(rcx);
    L_14036D465:;
    { u16 _a = (u16)(*(u16*)(rbp + 0x17)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14036D483;
    rcx = (u64)(*(u16*)(rbp + 7));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14036D3B0(rcx, rdx, r8, r9);
    L_14036D483:;
    rax = (u64)((u64)(&g_rip_1425F1A68));
    *(u16*)(rbp - 0x31) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp - 0x39));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    return rax;
}

u64 sub_14036D687(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xb84101d7ULL)));
    zf = ((u32)((((u32)(rax)) | (0xb84101d7ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xb84101d7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(r8))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14036DC00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14036DC00:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14036DC00;
    return rax;
}

u64 sub_14036DCD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 + 0x3b) = (u8)(((*(u8*)(r8 + 0x3b)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 + 0x3b)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 + 0x3b)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 4) = (u8)(((*(u8*)(rbp + 4)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rbp + 4)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 4)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(r14);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14036DCEE;
    rax = (u64)(rcx + 0x10);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14036DCEE;
    *(u16*)(rbx + 0x10) = (u16)(r14);
    L_14036DCEE:;
    rdx = (u64)(r14);
    rcx = (u64)(rbx);
    rax = F_14036E320_sub_14036DCD0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0xffffffffULL);
    return rax;
}

u64 sub_14036DD6E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x76) = (u8)(((*(u8*)(rcx + rcx*4 + 0x76)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_14036DF22(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14036DF2D;
    *(u16*)(rax + 8) = (u16)(rbx);
    goto L_14036DF31;
    L_14036DF2D:;
    *(u16*)(rax + 0x10) = (u16)(rbx);
    L_14036DF31:;
    rax = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_14036E1E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(u32)(*(u8*)(r8 + 0x18));
    *(u8*)(rcx + 0x18) = (u8)((u8)(rax));
    *(u8*)(r8 + 0x18) = (u8)(1ULL);
    rax = (u64)(*(u16*)(rcx + 0x10));
    return rax;
}

u64 sub_14036EA6A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_14036EB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    return rax;
}

u64 sub_14036ECD3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14036E670_sub_14036ECD3(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x28);
    rax = F_1404E0F50_sub_14036ECD3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14036EFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_14036EFC0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14036F1B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_14036F250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x3aULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x3aULL)); cf = ((u8)((u8)(rax)) < (u8)(0x3aULL)); sf = ((u8)((((u8)(rax)) - (0x3aULL))) >> (7)) & 1; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1426A48B8));
    rcx = (u64)(rsi + 0x80);
    *(u16*)(rsi) = (u16)(rax);
    rax = F_1404E0920_sub_14036F250(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rsi + 0x88) = (u16)(rax);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rsi + 0x90) = (u16)(rdx);
    return rax;
}

u64 sub_14036F280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    return rax;
}

u64 sub_14036F300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_14036F3A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x23355a8ULL)));
    zf = ((u32)((((u32)(rax)) + (0x23355a8ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x23355a8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14 + 8);
    *(u16*)(r14) = (u16)(rax);
    rax = F_1404E0F30_sub_14036F3A0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r14 + 0x30) = (u16)(1ULL);
    *(u16*)(r14 + 0x48) = (u16)(rbx);
    *(u16*)(r14 + 0x40) = (u16)(rbx);
    *(u16*)(r14 + 0x38) = (u16)(8ULL);
    *(u16*)(r14 + 0x50) = (u16)(0x3f800000ULL);
    return F_14036F48C_sub_14036F3A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14036F4C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    return rax;
}

u64 sub_14036F960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x4cea75c0) = (u16)((*(u16*)(rbp + 0x4cea75c0)) + 1); zf = ((u16)(*(u16*)(rbp + 0x4cea75c0)) == 0);
    rax = (u64)(u32)((u64)(&g_rip_1425EEE10));
    *(u16*)(rsp + 0x20) = (u16)(0x398ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x38);
    rax = F_140209CE0_sub_14036F960(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036F9BE;
    *(u16*)(rax + 8) = (u16)(1ULL);
    *(u16*)(rax + 0xc) = (u16)(1ULL);
    rax = (u64)((u64)(&g_rip_1426A4A08));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(rdx + 0x10);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14036F9C1;
    rcx = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rbx);
    *(u16*)(rax + 0x18) = (u16)(rbx);
    goto L_14036F9C1;
    L_14036F9BE:;
    rdx = (u64)(rbx);
    L_14036F9C1:;
    rax = (u64)(rdx + 0x10);
    *(u16*)(rbp - 0x20) = (u16)(rdx);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)((u32)(rsi));
    rdx = (u64)(r13);
    L_14036F9E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14036F9E0;
    r8 = (u64)((u64)(&g_rip_1425EEE10));
    *(u16*)(rsp + 0x20) = (u16)(0x398ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x30);
    rax = F_140209CE0_sub_14036F960(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14036FABA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (r15 & ~0xFFULL) | (u8)((((u8)(r15)) + ((u8)(r8)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_140370A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140370C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbp = (u64)(r9);
    rcx = (u64)(((rcx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rcx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rcx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rcx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    r14 = (u64)(r8);
    rbx = (u64)(rdx);
    rax = F_1404E0910_sub_140370C30(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 0xb1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140370C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rbx + rcx*4 - 0x33)) + (cf ? 1 : 0)));
    r8 = (u64)(r14);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_140383DA0_sub_140370C70(rcx, rdx, r8, r9);
    goto L_140370C92;
    *(u16*)(rbx) = (u16)(1ULL);
    *(u16*)(rbx + 8) = (u16)(0ULL);
    L_140370C92:;
    rcx = (u64)(rdi + 0x80);
    rax = F_1404E0940_sub_140370C70(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    return rax;
}

u64 sub_140370D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx + 0x28);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rax = F_1404E0F20_sub_140370D00(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x58);
    rdx = (u64)(rsp + 0x38);
    rax = F_140371260_sub_140370D00(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140370D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = F_1404E0F60_sub_140370D30(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(0x48766aa7452c4cec) = (u16)((u32)(rax));
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx + 8);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rax = F_1404E0F20_sub_140370D30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140370D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(r8 - 0x73)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140371260_sub_140370D70(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi);
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = F_1404E0F60_sub_140370D70(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(u32)(0x389f00c3ULL);
    rdx = (u64)(u32)(0x8948b462ULL);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx + 0x28);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_140370E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx + 8);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rsi = (u64)(r8);
    rbp = (u64)(rdx);
    rax = F_1404E0F20_sub_140370E30(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = F_140382AC0_sub_140370E30(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140370E70;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = F_14036F0D0_sub_140370E30(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_140370E72;
    L_140370E70:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140370E72:;
    rcx = (u64)(rdi);
    rax = F_1404E0F60_sub_140370E30(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1403710B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x18));
    return rax;
}

u64 sub_140371200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x30));
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x18));
    return rax;
}

u64 sub_140371330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1403716EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rcx)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rcx)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rcx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1401FFE10_sub_1403716EC(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi + 0x150));
    rdx = (u64)(rdi + 0x180);
    *(u8*)(rbx + 0x150) = (u8)((u8)(rax));
    rcx = (u64)(rbx + 0x180);
    rax = (u64)(u32)(*(u8*)(rdi + 0x158));
    *(u8*)(rbx + 0x158) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdi + 0x160));
    *(u16*)(rbx + 0x160) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x168));
    *(u16*)(rbx + 0x168) = (u16)(rax);
    return rax;
}

u64 sub_14037182B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0xe) = (u8)(((*(u8*)(rbp - 0xe)) << (0x4cULL)));
    zf = ((u8)(((*(u8*)(rbp - 0xe)) << (0x4cULL))) == 0); sf = ((u8)(((*(u8*)(rbp - 0xe)) << (0x4cULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x200) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x210));
    *(u16*)(rbx + 0x210) = (u16)(rax);
    rdx = (u64)(*(u16*)(rdi + 0x218));
    *(u16*)(rbx + 0x218) = (u16)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140371875;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037186E;
    L_140371860:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rdx + 8))) { *(u16*)(rdx + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rdx + 8)); zf = 0; }
    if (zf) goto L_140371875;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140371860;
    L_14037186E:;
    *(u16*)(rbx + 0x210) = (u16)(r8);
    L_140371875:;
    rax = (u64)(*(u16*)(rdi + 0x220));
    *(u16*)(rbx + 0x220) = (u16)(rax);
    rdx = (u64)(*(u16*)(rdi + 0x228));
    *(u16*)(rbx + 0x228) = (u16)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403718B5;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403718AE;
    L_1403718A0:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rdx + 8))) { *(u16*)(rdx + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rdx + 8)); zf = 0; }
    if (zf) goto L_1403718B5;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403718A0;
    L_1403718AE:;
    *(u16*)(rbx + 0x220) = (u16)(r8);
    L_1403718B5:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140371970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A4BD0));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A4BD4));
    *(u16*)(rcx + 0x1c) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_1426A4BD6));
    *(u8*)(rcx + 0x1e) = (u8)((u8)(rax));
    rcx = (u64)(0x45d964b800ULL);
    rax = (u64)(*(u16*)(rbx));
    *(u8*)(rax + 0x1f) = (u8)((u8)(r14));
    rax = (u64)(0x29e8d60800ULL);
    *(u16*)(rbx + 8) = (u16)(0x1fULL);
    *(u16*)(rdi + 0xf8) = (u16)((u32)(r14));
    *(u8*)(rdi + 0xfc) = (u8)(1ULL);
    *(u16*)(rdi + 0x100) = (u16)(rax);
    rax = (u64)(0x2540be400ULL);
    *(u16*)(rdi + 0x108) = (u16)(3ULL);
    *(u16*)(rdi + 0x110) = (u16)(rax);
    rax = (u64)(rdi + 0x140);
    *(u16*)(rdi + 0x118) = (u16)(rcx);
    *(u16*)(rdi + 0x128) = (u16)(rax);
    *(u8*)(rdi + 0x120) = (u8)((u8)(r14));
    *(u16*)(rdi + 0x130) = (u16)(r14);
    *(u16*)(rdi + 0x138) = (u16)(rsi);
    return rax;
}

u64 sub_140371FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_1426A48A8));
    rax = F_1404E9CC0_sub_140371FC0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)(r14);
    rax = (u64)(u32)((u32)(r12));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_140372A41(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x74) = (u8)(((*(u8*)(rcx + rcx*4 + 0x74)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x74)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x74)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(r15));
    r12 = (u64)(r9 + r10);
    return rax;
}

u64 sub_140372B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x50ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)(*(u16*)(rdx)); *(u16*)(rdx) = (u16)(_xt); }
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    return rax;
}

u64 sub_140372D47(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r13 = (u64)(rbx - 8);
    rdi = (u64)(r14);
    rbx = (u64)(((rbx) - (r14)));
    zf = ((u64)(rbx) == (u64)(r14)); cf = ((u64)(rbx) < (u64)(r14)); sf = ((u64)(((rbx) - (r14))) >> (63)) & 1; of = 0;
    *(u16*)(rbp - 1) = (u16)(r13);
    rbx = (u64)(((long long)(rbx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14037305C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u16*)(rbp + 0x77));
    rdx = (u64)(rsi + 8);
    r9 = (u64)(u32)(*(u8*)(rbp + 0x7f));
    rcx = (u64)(r14);
    r15 = (u64)(((long long)(r15) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r15);
    *(u16*)(rbp + 0x77) = (u16)(r15);
    rax = F_140372CF0_sub_14037305C(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0x6f));
    r14 = (u64)(rdi);
    rax = (u64)(rbx);
    *(u16*)(rbp + 0x67) = (u16)(rdi);
    rax = (u64)(((rax) - (rdi)));
    zf = ((u64)(rax) == (u64)(rdi)); cf = ((u64)(rax) < (u64)(rdi)); sf = ((u64)(((rax) - (rdi))) >> (63)) & 1; of = 0;
    rax = (u64)(((rax) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140373B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    rcx = (u64)(0x800000000000000fULL);
    rax = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x10));
    rax = (u64)(((rax) & (rdx)));
    zf = ((u64)(((rax) & (rdx))) == 0); sf = ((u64)(((rax) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_140374763(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)((u64)(&g_rip_1426A48A8));
    return rax;
}

u64 sub_1403750BD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rsi))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x80) = (u16)(rax);
    return rax;
}

u64 sub_140376C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x3ebffffULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(r14 + 0x10);
    *(u16*)(rdi + 0x20) = (u16)(r14);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    L_140376C40:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rsi + 1);
    rbp = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rsi - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140376C40;
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(0x398ULL);
    r8 = (u64)((u64)(&g_rip_1425EEE10));
    rcx = (u64)(u32)(0xb8ULL);
    rdx = (u64)(u32)(rbx + 0xb);
    rax = F_140209CE0_sub_140376C20(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140376C9C;
    rcx = (u64)(rax + 0x10);
    *(u16*)(rax + 8) = (u16)(1ULL);
    *(u16*)(rax + 0xc) = (u16)(1ULL);
    *(u16*)(rax) = (u16)(r12);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140376C9E;
    rax = F_1403AA240_sub_140376C20(rcx, rdx, r8, r9);
    goto L_140376C9E;
    L_140376C9C:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140376C9E:;
    rdx = (u64)(*(u16*)(rdi + 8));
    return rax;
}

u64 sub_14037726D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((u32)(r14));
    rcx = (u64)(rsi);
    rax = (u64)(u32)((u32)(rbx));
    L_140377280:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140377280;
    r8 = (u64)((u64)(&g_rip_1425F1820));
    *(u16*)(rsp + 0x20) = (u16)(0xf42ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x70);
    rax = F_140209CE0_sub_14037726D(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1403773A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403773AF;
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_1401FFF20_sub_1403773A0(rcx, rdx, r8, r9);
    L_1403773AF:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rbp); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403773CE;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403773A0(rcx, rdx, r8, r9);
    L_1403773CE:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403773E6;
    rax = (u64)(*(u16*)(rdi + 0x40));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403774B0;
    L_1403773E6:;
    rax = (u64)(*(u16*)(r15 + 0x18));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(*(u16*)(rax + 0x1f0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140377491;
    *(u16*)(rdi + 0x30) = (u16)(((*(u16*)(rdi + 0x30)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x30)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x30)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 0x40));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14037747D;
    L_140377420:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(r14))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rsi + 1);
    r14 = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rsi - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140377420;
    r9 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)(0xfe7ULL);
    r8 = (u64)((u64)(&g_rip_1425F1820));
    rdx = (u64)(u32)(rbx + 0xb);
    rcx = (u64)(u32)(rbx + 0x28);
    rax = F_140209CE0_sub_1403773A0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140377472;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(rbx));
    goto L_140377474;
    L_140377472:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140377474:;
    r8 = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rdi + 0x40) = (u16)(rcx);
    L_14037747D:;
    rax = (u64)(rsp + 0x30);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140377491;
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_1401FFF20_sub_1403773A0(rcx, rdx, r8, r9);
    L_140377491:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rbp); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403774B0;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403773A0(rcx, rdx, r8, r9);
    L_1403774B0:;
    r13 = (u64)(*(u16*)(rsp + 0x98));
    rdi = (u64)(*(u16*)(rsp + 0x90));
    rsi = (u64)(*(u16*)(rsp + 0x88));
    rbx = (u64)(*(u16*)(rsp + 0x80));
    r14 = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_140377610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(0x48ULL);
    rcx = (u64)(u32)(rbp - 0x50);
    *(u16*)(rbp - 0x40) = (u16)(r12);
    *(u8*)(rbp - 0x38) = (u8)((u8)(r15));
    rax = F_1401FE710_sub_140377610(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x50));
    rdx = (u64)(rbp - 0x50);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425F4740));
    return rax;
}

u64 sub_140377DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx));
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140377DE9;
    rdx = (u64)(rcx + rdi);
    r8 = (u64)(u32)(0xaULL);
    rax = F_1404FEE30_sub_140377DD0(rcx, rdx, r8, r9);
    goto L_140377E00;
    L_140377DE9:;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425F6B30));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1425F6B38));
    *(u16*)(rcx + 8) = (u16)((u16)(rax));
    L_140377E00:;
    rax = (u64)(*(u16*)(rbx));
    r14 = (u64)(0x8000000000000000ULL);
    *(u8*)(rax + 0xa) = (u8)(0ULL);
    *(u16*)(rbx + 8) = (u16)(0xaULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x20)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140377E36;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140377DD0(rcx, rdx, r8, r9);
    L_140377E36:;
    rax = (u64)(rbp - 0x18);
    *(u16*)(rbp - 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xaULL);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rcx = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x20) = (u16)(r12);
    *(u8*)(rbp - 0x18) = (u8)(0ULL);
    rax = F_1401FE710_sub_140377DD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    rdx = (u64)(rbp - 0x30);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A5480));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A5488));
    *(u16*)(rcx + 8) = (u16)((u16)(rax));
    rcx = (u64)(rsi);
    rax = (u64)(*(u16*)(rbp - 0x30));
    *(u8*)(rax + 0xa) = (u8)(0ULL);
    *(u16*)(rbp - 0x28) = (u16)(0xaULL);
    rax = F_1403779D0_sub_140377DD0(rcx, rdx, r8, r9);
    rdi = (u64)((u64)(&g_rip_1426A5490));
    rdx = (u64)(u32)(0xaULL);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rdi = (u64)(((rdi) - (*(u16*)(rax))));
    zf = ((u64)(rdi) == (u64)(*(u16*)(rax))); cf = ((u64)(rdi) < (u64)(*(u16*)(rax))); sf = ((u64)(((rdi) - (*(u16*)(rax)))) >> (63)) & 1; of = 0;
    rax = F_1401FE710_sub_140377DD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140377EC7;
    rdx = (u64)(rcx + rdi);
    r8 = (u64)(u32)(0xaULL);
    rax = F_1404FEE30_sub_140377DD0(rcx, rdx, r8, r9);
    goto L_140377EDE;
    L_140377EC7:;
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A5490));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A5498));
    *(u16*)(rcx + 8) = (u16)((u16)(rax));
    L_140377EDE:;
    rax = (u64)(*(u16*)(rbx));
    *(u8*)(rax + 0xa) = (u8)(0ULL);
    *(u16*)(rbx + 8) = (u16)(0xaULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x20)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140377F0A;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140377DD0(rcx, rdx, r8, r9);
    L_140377F0A:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x80));
    return rax;
}

u64 sub_14037860B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 7) = (u8)(((*(u8*)(rbx + rcx*4 - 7)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 7)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 7)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)(r13 - 1);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_1403786AD;
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    L_140378621:;
    rax = (u64)(rdi - 1);
    r8 = (u64)(r12);
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    rcx = (u64)(rsp + 0x70);
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax);
    rsi = (u64)(rax);
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (r15)));
    zf = ((u64)(((rbx) + (r15))) == 0); sf = ((u64)(((rbx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_14038DB20_sub_14037860B(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403786A8;
    rax = (u64)(*(u16*)(rbx));
    rdi = (u64)(((rdi) + (rdi)));
    zf = ((u64)(((rdi) + (rdi))) == 0); sf = ((u64)(((rdi) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rbx) = (u16)(r13);
    *(u16*)(rbx + 8) = (u16)(r13);
    *(u16*)(r15 + rdi*8) = (u16)(rax);
    rbx = (u64)(*(u16*)(r15 + rdi*8 + 8));
    *(u16*)(r15 + rdi*8 + 8) = (u16)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037869C;
    rax = (u64)(u32)((u32)(rbp));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14037869C;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbp));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14037869C;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14037869C:;
    rdi = (u64)(rsi);
    { u64 _a = (u64)(rsi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_140378621;
    L_1403786A8:;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    L_1403786AD:;
    rax = (u64)(*(u16*)(r12));
    rdi = (u64)(((rdi) + (rdi)));
    zf = ((u64)(((rdi) + (rdi))) == 0); sf = ((u64)(((rdi) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r12 + 8));
    r14 = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(r12) = (u16)(r13);
    *(u16*)(r12 + 8) = (u16)(r13);
    r13 = (u64)(*(u16*)(rsp + 0x30));
    r12 = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(r15 + rdi*8) = (u16)(rax);
    rbx = (u64)(*(u16*)(r15 + rdi*8 + 8));
    *(u16*)(r15 + rdi*8 + 8) = (u16)(rcx);
    r15 = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_14037870C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 9) = (u8)(((*(u8*)(rbp + 9)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp + 9)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 9)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1403787E1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1403787E1:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rdx + 8))) { *(u16*)(rdx + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rdx + 8)); zf = 0; }
    if (zf) goto L_1403787F3;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403787E1;
    *(u16*)(rbx + 0x28) = (u16)(rbp);
    L_1403787F3:;
    rdx = (u64)(*(u16*)(r9));
    rcx = (u64)(rbx + 0x38);
    rdx = (u64)(((rdx) + (0xd0ULL)));
    zf = ((u64)(((rdx) + (0xd0ULL))) == 0); sf = ((u64)(((rdx) + (0xd0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140389720_sub_1403787E1(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbx + 0x90) = (u16)(rax);
    rdx = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rbx + 0x98) = (u16)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140378845;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037883E;
    L_140378830:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rdx + 8))) { *(u16*)(rdx + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rdx + 8)); zf = 0; }
    if (zf) goto L_140378845;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140378830;
    L_14037883E:;
    *(u16*)(rbx + 0x90) = (u16)(rbp);
    L_140378845:;
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(rbx + 0xa0) = (u16)(rbp);
    *(u16*)(rbx + 0xa8) = (u16)(rbp);
    *(u16*)(rbx + 0xb0) = (u16)(rbp);
    *(u16*)(rbx + 0xb8) = (u16)(rbp);
    rcx = (u64)(*(u16*)(rax + 0x1e0));
    *(u16*)(rbx + 0xc0) = (u16)(rcx);
    return rax;
}

u64 sub_14037886D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0xc0) = (u16)((u32)(rcx));
    rcx = (u64)(rdi);
    rax = (u64)(*(u16*)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(rax));
    rax = F_140378BA0_sub_14037886D(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    rsi = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(*(u16*)(rax + 0x10));
    rdx = (u64)(*(u16*)(rax + 0x18));
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rbp);
    rdi = (u64)(*(u16*)(rbx + 0xa8));
    *(u16*)(rbx + 0xa0) = (u16)(rcx);
    *(u16*)(rbx + 0xa8) = (u16)(rdx);
    return rax;
}

u64 sub_140378940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140378953;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_140378953:;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037896F;
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14037896F;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14037896F:;
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_140378990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_140378994(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_1403789BD;
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) + ((u8)(rdx)) + (cf ? 1 : 0)));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rdi = (u64)(rcx);
    rsi = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(*(u16*)(rcx + 0xb8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403789C5;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    L_1403789BD:;
    if (!zf) goto L_1403789C5;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1403789C5:;
    rbx = (u64)(*(u16*)(rdi + 0xa8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140378A1C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rax = F_14020AD90_sub_140378A1C(rcx, rdx, r8, r9);
    L_140378A4F:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140378A6D;
    rcx = (u64)(*(u16*)(rdi + 0x38));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140378A1C(rcx, rdx, r8, r9);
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
    return rax;
}

u64 sub_140378AAD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi - 0x3d) = (u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1425EE720));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140378AD2;
    rdx = (u64)(u32)(0x70ULL);
    rax = F_140209E60_sub_140378AAD(rcx, rdx, r8, r9);
    L_140378AD2:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (*(u8*)(rdx + 0x4098be83))));
    zf = ((u8)((u8)(rax)) == (u8)(*(u8*)(rdx + 0x4098be83))); cf = ((u8)((u8)(rax)) < (u8)(*(u8*)(rdx + 0x4098be83))); sf = ((u8)((((u8)(rax)) - (*(u8*)(rdx + 0x4098be83)))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1425EE720));
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_140378AEE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    *(u16*)(rcx) = (u16)(rax);
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140378B02;
    rdx = (u64)(u32)(0x120ULL);
    rax = F_140209E60_sub_140378AEE(rcx, rdx, r8, r9);
    L_140378B02:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_13AB2257C_sub_140378AEE(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1425EE720));
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_140378EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x28));
    *(u16*)(rbp - 0x61) = (u16)(rax);
    *(u16*)(rbp - 0x69) = (u16)(rdx);
    goto L_140378ED6;
    rax = (u64)(rbp - 0x29);
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x69) = (u16)(rax);
    rax = (u64)(u32)(2ULL);
    *(u16*)(rbp + 0x6f) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x29) = (u16)(xmm[0]);
    L_140378ED6:;
    r9 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140378F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rax + 0x90);
    *(u16*)(rsp + 0x20) = (u16)(r8);
    r9 = (u64)(rax + 0x60);
    r8 = (u64)(*(u16*)(rbp + 0x77));
    rax = F_140391330_sub_140378F40(rcx, rdx, r8, r9);
    goto L_140378F5E;
    r15 = (u64)(rax);
    L_140378F5E:;
    rax = (u64)(r15 + 0x10);
    *(u16*)(rbp - 0x59) = (u16)(r15);
    *(u16*)(rbp - 0x61) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x67));
    rax = (u64)(*(u16*)(rax + 0x28));
    *(u16*)(rbp + 0x67) = (u16)(rax);
    return rax;
}

u64 sub_140379460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(*(u16*)(rsp + 0xc0));
    rcx = (u64)(rsp + 0x40);
    rax = F_14037A5D0_sub_140379460(rcx, rdx, r8, r9);
    rax = F_140372570_sub_140379460(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403794D6;
    rax = F_140372570_sub_140379460(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1403794D6;
    rax = (u64)(*(u16*)(rsp + 0x68));
    r8 = (u64)((u64)(&g_rip_1426A5600));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_1426A48A8));
    rax = (u64)(*(u16*)(rsp + 0x40));
    r9 = (u64)(u32)(0xb1ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(u32)(1ULL);
    rax = (u64)((u64)(&g_rip_1426A55C8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1404E9CC0_sub_140379460(rcx, rdx, r8, r9);
    L_1403794D6:;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rax = F_14037BB10_sub_140379460(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14037955A;
    rcx = (u64)(*(u16*)(rdi + 0x20));
    r8 = (u64)(rsp + 0x68);
    rdx = (u64)(rsp + 0x40);
    rax = F_14037C3E0_sub_140379460(rcx, rdx, r8, r9);
    rax = F_140372570_sub_140379460(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140379547;
    rax = F_140372570_sub_140379460(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_140379547;
    rax = (u64)(*(u16*)(rsp + 0x68));
    r8 = (u64)((u64)(&g_rip_1426A5600));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_1426A48A8));
    rax = (u64)(*(u16*)(rsp + 0x40));
    r9 = (u64)(u32)(0xb7ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(u32)(1ULL);
    rax = (u64)((u64)(&g_rip_1426A5678));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1404E9CC0_sub_140379460(rcx, rdx, r8, r9);
    L_140379547:;
    *(u16*)(rbx) = (u16)(3ULL);
    xmm[0] = (u64)(*(u16*)(&g_rip_142CAEA00));
    *(u16*)(rbx + 4) = (u16)(xmm[0]);
    goto L_14037957E;
    L_14037955A:;
    r9 = (u64)(*(u16*)(rsp + 0xc0));
    r8 = (u64)(rsp + 0x40);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140379F10_sub_140379460(rcx, rdx, r8, r9);
    L_14037957E:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x78)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14037959E;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140379460(rcx, rdx, r8, r9);
    L_14037959E:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403795BE;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140379460(rcx, rdx, r8, r9);
    L_1403795BE:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14037AD36(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)(*(u16*)(rdx + 0x10));
    rax = F_14037C100_sub_14037AD36(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    return rax;
}

u64 sub_14037B5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbp + 0x28)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    return rax;
}

u64 sub_14037B6CA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0x30));
    rcx = (u64)(rbp + 8);
    rdx = (u64)(rbx + 1);
    *(u16*)(rbp + 0x30) = (u16)(rdx);
    rax = F_1404E0940_sub_14037B6CA(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_14037B720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(rcx);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0910_sub_14037B720(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbp + 0x18));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14037B73F;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_14037B7F6_sub_14037B720(rcx, rdx, r8, r9);
    L_14037B73F:;
    r8 = (u64)(*(u16*)(rbx));
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(r8);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    return rax;
}

u64 sub_14037B83B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14037B848;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_14037B85D_sub_14037B83B(rcx, rdx, r8, r9);
    L_14037B848:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14037BBF6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x497f01f8) = (u16)((*(u16*)(rbx + 0x497f01f8)) + 1); zf = ((u16)(*(u16*)(rbx + 0x497f01f8)) == 0);
    r9 = (u64)(u32)(0x45ULL);
    r8 = (u64)((u64)(&g_rip_1426A58A0));
    rax = (u64)(0x431bde82d7b634dbULL);
    rcx = (u64)((u64)(&g_rip_1426A48A8));
    return rax;
}

u64 sub_14037BC20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x75)) + (cf ? 1 : 0)));
    return rax;
    rax = F_1103B046A_sub_14037BC20(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426A5868));
    *(u16*)(rsp + 0x28) = (u16)(rdx);
    rdx = (u64)(u32)(r9 - 0x44);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1404E9CC0_sub_14037BC20(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rax = F_140393840_sub_14037BC20(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x208);
    rdx = (u64)(rbx);
    rax = F_140393840_sub_14037BC20(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x410) = (u16)(rax);
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    rax = (u64)(u32)((((u32)(rax)) | (0x48ccf04aULL)));
    zf = ((u32)((((u32)(rax)) | (0x48ccf04aULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x48ccf04aULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14037BE34(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x5f) = (u8)(((*(u8*)(rcx + 0x5f)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5f)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5f)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_14037C23B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx + 0x410);
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14037C7D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdx));
    r8 = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rdx) = (u16)(r8);
    return rax;
}

u64 sub_14037C89A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rax));
    rbx = (u64)(rdx);
    rax = F_1404E0920_sub_14037C89A(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_14037CE68(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(rax);
    rax = F_14037B370_sub_14037CE68(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14037DC30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r8) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rcx) = (u16)(rbx);
    *(u16*)(rcx + 8) = (u16)(rbx);
    *(u16*)(rdx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x18));
    *(u16*)(rdx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)(rbx);
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14037DF82(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x49d2034cULL)));
    zf = ((u32)((((u32)(rax)) + (0x49d2034cULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x49d2034cULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14037DFD1;
    rcx = (u64)(rax + 8);
    L_14037DF90:;
    r9 = (u64)(rcx - 8);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037DFC1;
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(r9) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rdx) = (u16)(r8);
    *(u16*)(rdx + 8) = (u16)(r8);
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rdx + 0x18) = (u16)(r8);
    L_14037DFC1:;
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14037DF90;
    rdx = (u64)(*(u16*)(r14));
    L_14037DFD1:;
    rcx = (u64)(*(u16*)(rbx));
    r10 = (u64)(*(u16*)(rbx + 8));
    r10 = (u64)(((r10) << (5ULL)));
    zf = ((u64)(((r10) << (5ULL))) == 0); sf = ((u64)(((r10) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rcx)));
    zf = ((u64)(((r10) + (rcx))) == 0); sf = ((u64)(((r10) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14037E02E;
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14037DFF0:;
    r9 = (u64)(rdx - 8);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14037E021;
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
    L_14037E021:;
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14037DFF0;
    L_14037E02E:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14037E051;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE7C70));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14037DF82(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    L_14037E051:;
    rax = (u64)(((rax) & (rdi)));
    zf = ((u64)(((rax) & (rdi))) == 0); sf = ((u64)(((rax) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rsi);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(((rax) & (rdi)));
    zf = ((u64)(((rax) & (rdi))) == 0); sf = ((u64)(((rax) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    return F_14037E0F6_sub_14037DF82(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rax = F_14037DA90_sub_14037DF82(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_14037E0E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r14) = (u16)(r11);
    rax = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(((rax) & (rdi)));
    zf = ((u64)(((rax) & (rdi))) == 0); sf = ((u64)(((rax) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 8));
    rcx = (u64)(*(u16*)(rbp + 8));
    return rax;
}

u64 sub_14037E680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14037E680:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rdx + 8))) { *(u16*)(rdx + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rdx + 8)); zf = 0; }
    if (zf) goto L_14037E692;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14037E680;
    *(u16*)(rbx + 0x20) = (u16)(r14);
    L_14037E692:;
    *(u16*)(rbx) = (u16)(r12);
    r8 = (u64)(rbx);
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(r12);
    rax = F_1403812A0_sub_14037E680(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14037F1D5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x83ULL)));
    zf = ((u8)((((u8)(rax)) | (0x83ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x83ULL))) >> (7)) & 1; cf = 0; of = 0;
    cf = 0;
    *(u16*)(rbp + 9) = (u16)(((*(u16*)(rbp + 9)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 9)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 9)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x60)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14037F202;
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14037F1D5(rcx, rdx, r8, r9);
    L_14037F202:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14037FCBF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x3ef00f3a) = (u8)(((*(u8*)(rbx - 0x3ef00f3a)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x83ULL)));
    zf = ((u8)((((u8)(rax)) | (0x83ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x83ULL))) >> (7)) & 1; cf = 0; of = 0;
    cf = 0;
    *(u16*)(rbp + 9) = (u16)(((*(u16*)(rbp + 9)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 9)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 9)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_14037FEB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0x811c9dc5ULL);
    rdx = (u64)((u64)(&g_rip_1425EEE11));
    return rax;
}

} // namespace wow
