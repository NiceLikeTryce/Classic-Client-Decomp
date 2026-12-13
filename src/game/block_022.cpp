#include "wow/types.h"

namespace wow {

extern void T_sub_14058EAA0();
void sub_14058EAA0() { T_sub_14058EAA0(); }
extern void T_sub_14058EAB0();
void sub_14058EAB0() { T_sub_14058EAB0(); }
extern void T_sub_14059B530();
void sub_14059B530() { T_sub_14059B530(); }
extern void T_sub_1405AF6D0(void*, u32);
void sub_1405AF6D0(void* a) { T_sub_1405AF6D0(a, 2); }
extern void T_sub_1405AF6E0(void*, u32);
void sub_1405AF6E0(void* a) { T_sub_1405AF6E0(a, 1); }
extern void T_sub_1405B73C0();
void sub_1405B73C0() { T_sub_1405B73C0(); }

extern void T_sub_1405A9CB0();
void sub_1405A9CB0() { T_sub_1405A9CB0(); }

extern void A_sub_1405A57A0(void*, void*); extern void B_sub_1405A57A0(void*, void*);
void sub_1405A57A0(void* a, u8* b) { if (*reinterpret_cast<u32*>(b + 0x10) != *reinterpret_cast<u32*>(b + 0x14)) A_sub_1405A57A0(a, b); else B_sub_1405A57A0(a, b); }

extern u8 g_sub_1405AEF40; extern void T_sub_1405AEF40(void*, void*);
void sub_1405AEF40(void* a) { T_sub_1405AEF40(&g_sub_1405AEF40, a); }

extern u8 g_sub_1405AEF10; extern void T_sub_1405AEF10(void*, void*);
void sub_1405AEF10(void* a) { T_sub_1405AEF10(&g_sub_1405AEF10, a); }
extern u8 g_sub_1409BBB00; extern void T_sub_1409BBB00(void*, void*);
void sub_1409BBB00(void* a) { T_sub_1409BBB00(&g_sub_1409BBB00, a); }
extern u8 g_sub_1411155C0; extern void T_sub_1411155C0(void*, void*);
void sub_1411155C0(void* a) { T_sub_1411155C0(&g_sub_1411155C0, a); }
extern u8 g_sub_1412F72A0; extern void T_sub_1412F72A0(void*, void*);
void sub_1412F72A0(void* a) { T_sub_1412F72A0(&g_sub_1412F72A0, a); }
extern u8 g_sub_1414C56B0; extern void T_sub_1414C56B0(void*, void*);
void sub_1414C56B0(void* a) { T_sub_1414C56B0(&g_sub_1414C56B0, a); }
extern u8 g_sub_1414C56C0; extern void T_sub_1414C56C0(void*, void*);
void sub_1414C56C0(void* a) { T_sub_1414C56C0(&g_sub_1414C56C0, a); }
extern u8 g_sub_1417EB340; extern void T_sub_1417EB340(void*, void*);
void sub_1417EB340(void* a) { T_sub_1417EB340(&g_sub_1417EB340, a); }
extern u8 g_sub_141BA3210; extern void T_sub_141BA3210(void*, void*);
void sub_141BA3210(void* a) { T_sub_141BA3210(&g_sub_141BA3210, a); }
extern u8 g_sub_141BBEE20; extern void T_sub_141BBEE20(void*, void*);
void sub_141BBEE20(void* a) { T_sub_141BBEE20(&g_sub_141BBEE20, a); }
extern u8 g_sub_14242DE60; extern void T_sub_14242DE60(void*, void*);
void sub_14242DE60(void* a) { T_sub_14242DE60(&g_sub_14242DE60, a); }
extern u8 g_sub_14242DE70; extern void T_sub_14242DE70(void*, void*);
void sub_14242DE70(void* a) { T_sub_14242DE70(&g_sub_14242DE70, a); }
extern u8 g_sub_14242DE80; extern void T_sub_14242DE80(void*, void*);
void sub_14242DE80(void* a) { T_sub_14242DE80(&g_sub_14242DE80, a); }

extern void T_sub_1405B4840(void*);
void sub_1405B4840(u8* a, i32 i) { T_sub_1405B4840(a + 0x18 + (long long)i * 16); }

extern void T_sub_1405AA430(void*);
void sub_1405AA430(u8* a, i32 i) { T_sub_1405AA430(a + 0x18 + (long long)i * 16); }

extern void T_sub_1405B3AF0(void*, u64, u32, void*, void*);
void sub_1405B3AF0(void* a, u64 b, void* c, void* d) { T_sub_1405B3AF0(a, b + 1, 0x10, c, d); }

extern u8 vt_sub_1405A99F0; extern void A_sub_1405A99F0(void*); extern void B_sub_1405A99F0(void*);
void sub_1405A99F0(u8* p) { *reinterpret_cast<void**>(p) = &vt_sub_1405A99F0; A_sub_1405A99F0(p + 0x100); B_sub_1405A99F0(p + 8); }

extern void T_sub_1405A3AB0(void*, void*, u32);
void sub_1405A3AB0(u8* p, void* b) { T_sub_1405A3AB0(p, b, *reinterpret_cast<u32*>(p + 0x10)); }

extern void T_sub_1405A8D60(void*, void*, u8);
void sub_1405A8D60(void* a, void* b) { T_sub_1405A8D60(a, b, 10); }

extern void A_sub_1405B73A0(); extern void B_sub_1405B73A0();
void sub_1405B73A0() { A_sub_1405B73A0(); B_sub_1405B73A0(); }

extern void A_sub_1413CA510(); extern void B_sub_1413CA510();
void sub_1413CA510() { A_sub_1413CA510(); B_sub_1413CA510(); }
extern void A_sub_1414B7010(); extern void B_sub_1414B7010();
void sub_1414B7010() { A_sub_1414B7010(); B_sub_1414B7010(); }
extern void A_sub_1414B7030(); extern void B_sub_1414B7030();
void sub_1414B7030() { A_sub_1414B7030(); B_sub_1414B7030(); }
extern void A_sub_141581020(); extern void B_sub_141581020();
void sub_141581020() { A_sub_141581020(); B_sub_141581020(); }
extern void A_sub_141746880(); extern void B_sub_141746880();
void sub_141746880() { A_sub_141746880(); B_sub_141746880(); }
extern void A_sub_141A4CB00(); extern void B_sub_141A4CB00();
void sub_141A4CB00() { A_sub_141A4CB00(); B_sub_141A4CB00(); }

extern void T_sub_14059C050(void*, void*, u32, u32);
void sub_14059C050(void* a, u8* b) { u8* r = b + 0x20; if (*reinterpret_cast<u8**>(b + 0x18) != r) { *reinterpret_cast<void**>(*reinterpret_cast<u8**>(b + 0x28) + 0x20) = *reinterpret_cast<void**>(r); *reinterpret_cast<void**>(*reinterpret_cast<u8**>(r) + 0x28) = *reinterpret_cast<void**>(b + 0x28); } T_sub_14059C050(a, b, 0x38, 0); }

extern void A_sub_1405B3A20(void*, u64, u32, void*, void*, u32, u32);
void sub_1405B3A20(void* a, u64 b, void* c, void* d, u32 e, u32 f) { A_sub_1405B3A20(a, b + 1, 0x10, c, d, e, f); }

extern void A_sub_14059D390(u8*, u8*); extern void B_sub_14059D390(u8*); void sub_14059D390(u8* p) { u8* rbx = *reinterpret_cast<u8**>(p + 0x38); *reinterpret_cast<u64*>(rbx + 0x38) = 0; *reinterpret_cast<u64*>(rbx + 0x40) = 0; *reinterpret_cast<u64*>(rbx + 0x48) = 0; u8* rax = *reinterpret_cast<u8**>(rbx + 0xc8); if (rax[0x11] & 3) A_sub_14059D390(rbx, rax); rax = *reinterpret_cast<u8**>(rbx + 0xc8); if (*reinterpret_cast<i32*>(rax + 0x98) >= 4) { u8* d = *reinterpret_cast<u8**>(rax + 0x90); if (d[0x11] & 3) A_sub_14059D390(rbx, d); } rax = *reinterpret_cast<u8**>(p + 0x38); if (*reinterpret_cast<i32*>(rax + 0xb8) >= 4) { u8* d = *reinterpret_cast<u8**>(rax + 0xb0); if (d[0x11] & 3) A_sub_14059D390(rbx, d); } B_sub_14059D390(rbx); rbx[0x22] = 1; }

extern void T_sub_1405A5310(u8*, u32, u32); void sub_1405A5310(u8* p, u32 d, u32 e, u32 f) { u8* a = *reinterpret_cast<u8**>(p + 0x18); T_sub_1405A5310(p, d | (((f << 8) | e) << 6), *reinterpret_cast<u32*>(a + 8)); }



extern "C" long _InterlockedExchangeAdd(long volatile*, long);
#pragma intrinsic(_InterlockedExchangeAdd)



extern "C" long _InterlockedExchange(long volatile*, long);
#pragma intrinsic(_InterlockedExchange)
void* sub_1405B73D0(volatile long* p, long* d) { *p = 0; _InterlockedExchange(p, *d); return (void*)p; }


u32** sub_1405A8580(u32** a, u32** b, u32** c) { u32 x = (*a)[0xd], y = (*b)[0xd], z = (*c)[0xd]; if (x < y) { if (y < z) return b; if (x < z) return c; return a; } if (x < z) return a; if (y < z) return c; return b; }

extern u8 g_sub_1405BD9A0; extern void A_sub_1405BD9A0(void*); u8* sub_1405BD9A0(u64, u8* q) { q[8] = 1; *reinterpret_cast<void**>(q) = &g_sub_1405BD9A0; A_sub_1405BD9A0(&g_sub_1405BD9A0); return q; }

extern u8 g_sub_1405AA0F0; extern void A_sub_1405AA0F0(u8*); extern void B_sub_1405AA0F0(u8*); extern void C_sub_1405AA0F0(u8*, u32); u8* sub_1405AA0F0(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g_sub_1405AA0F0; A_sub_1405AA0F0(p + 0x100); B_sub_1405AA0F0(p + 8); if (d & 1) C_sub_1405AA0F0(p, 0x118); return p; }

extern "C" long _InterlockedDecrement(long volatile*); extern void A_sub_1405AA2D0(u8*, u32); u8* sub_1405AA2D0(u8* p, u32 d) { u8* q = *reinterpret_cast<u8**>(p + 0x10); if (q && _InterlockedDecrement(reinterpret_cast<long volatile*>(q + 0xc)) == 0) { auto vt = *reinterpret_cast<void (*const**)(u8*)>(q); vt[3](q); } if (d & 1) A_sub_1405AA2D0(p, 0x18); return p; }

extern u8 g_sub_1405AA320; extern void A_sub_1405AA320(u8*); extern void B_sub_1405AA320(u8*); extern void C_sub_1405AA320(u8*, u32); u8* sub_1405AA320(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g_sub_1405AA320; A_sub_1405AA320(p + 0x100); B_sub_1405AA320(p + 8); if (d & 1) C_sub_1405AA320(p, 0x120); return p; }

extern u64 A_sub_1405B4860(u8*); u64 sub_1405B4860(u8* p, u64* q, u64 r, i32 s) { if (s == 0) { q[4] = r; return r; } if (s == 1) { q[4] += r; return q[4]; } if (s == 2) q[4] = A_sub_1405B4860(p) + r; return q[4]; }

extern u8 g_rip_142CBCB40;
u64 F_14059CEA0_sub_14058E720(u64, u64, u64, u64);
u64 F_14059E670_sub_14058E720(u64, u64, u64, u64);
u64 F_14234D200_sub_14058E720(u64, u64, u64, u64);
u64 F_14059AC10_sub_14058EDE4(u64, u64, u64, u64);
u64 F_14234D200_sub_14058F6A0(u64, u64, u64, u64);
u64 F_CBA1C830_sub_1405900A0(u64, u64, u64, u64);
u64 F_14059C810_sub_140590190(u64, u64, u64, u64);
u64 F_14059C830_sub_140590190(u64, u64, u64, u64);
extern u8 g_rip_1426E7148;
extern u8 g_rip_1426E76C0;
u64 F_1405906D0_sub_140591EA0(u64, u64, u64, u64);
u64 F_140590E20_sub_140591EA0(u64, u64, u64, u64);
u64 F_14234C2E0_sub_140592700(u64, u64, u64, u64);
u64 F_140593AA0_sub_1405930F0(u64, u64, u64, u64);
u64 F_14050006C_sub_140595530(u64, u64, u64, u64);
u64 F_14058DF00_sub_140596850(u64, u64, u64, u64);
u64 F_14059F900_sub_140596850(u64, u64, u64, u64);
u64 F_14234D730_sub_14059B5E0(u64, u64, u64, u64);
u64 F_14059BC20_sub_14059B630(u64, u64, u64, u64);
u64 F_14059FB10_sub_14059B750(u64, u64, u64, u64);
extern u8 g_rip_14059B630;
extern u8 g_rip_142CBCB58;
u64 F_140592900_sub_14059BA30(u64, u64, u64, u64);
u64 F_14059FB10_sub_14059C020(u64, u64, u64, u64);
u64 F_14059CC70_sub_14059C0E0(u64, u64, u64, u64);
u64 F_14059FB10_sub_14059C0E0(u64, u64, u64, u64);
u64 F_14059F900_sub_14059CD30(u64, u64, u64, u64);
u64 F_14059DD00_sub_14059CE30(u64, u64, u64, u64);
u64 F_14059D9F0_sub_14059E2D0(u64, u64, u64, u64);
u64 F_14059FB10_sub_14059E419(u64, u64, u64, u64);
u64 F_1405A5330_sub_1405A0290(u64, u64, u64, u64);
u64 F_1405A5BC0_sub_1405A0290(u64, u64, u64, u64);
extern u8 g_rip_1426E7B98;
extern u8 g_rip_1426E7BF8;
u64 F_14058DAC0_sub_1405A02E0(u64, u64, u64, u64);
u64 F_1405A39D0_sub_1405A02E0(u64, u64, u64, u64);
u64 F_1405A3AB0_sub_1405A02E0(u64, u64, u64, u64);
u64 F_1405A3AC0_sub_1405A02E0(u64, u64, u64, u64);
u64 F_1405A09E0_sub_1405A1000(u64, u64, u64, u64);
u64 F_1405A5310_sub_1405A1000(u64, u64, u64, u64);
u64 F_1405A6800_sub_1405A1000(u64, u64, u64, u64);
u64 F_14058DAC0_sub_1405A2000(u64, u64, u64, u64);
u64 F_1405A39D0_sub_1405A2000(u64, u64, u64, u64);
u64 F_1405A3AB0_sub_1405A2000(u64, u64, u64, u64);
u64 F_1405A3AC0_sub_1405A2000(u64, u64, u64, u64);
u64 F_1405A57A0_sub_1405A2000(u64, u64, u64, u64);
u64 F_1405A1640_sub_1405A27EC(u64, u64, u64, u64);
u64 F_1405A2918_sub_1405A27EC(u64, u64, u64, u64);
u64 F_1405A298B_sub_1405A27EC(u64, u64, u64, u64);
u64 F_1405A2A00_sub_1405A27EC(u64, u64, u64, u64);
u64 F_1405A39D0_sub_1405A27EC(u64, u64, u64, u64);
u64 F_1405A56A0_sub_1405A27EC(u64, u64, u64, u64);
u64 F_1405A5710_sub_1405A27EC(u64, u64, u64, u64);
u64 F_1405A6A90_sub_1405A27EC(u64, u64, u64, u64);
u64 F_1405A6B50_sub_1405A27EC(u64, u64, u64, u64);
u64 F_14059B350_sub_1405A3A10(u64, u64, u64, u64);
u64 F_14059FB10_sub_1405A3A10(u64, u64, u64, u64);
extern u8 g_rip_1426E8120;
u64 F_1405A3AB0_sub_1405A4C10(u64, u64, u64, u64);
u64 F_1405A4C80_sub_1405A4C10(u64, u64, u64, u64);
u64 F_1405A4E10_sub_1405A5780(u64, u64, u64, u64);
u64 F_1405A5ACB_sub_1405A5A8C(u64, u64, u64, u64);
extern u8 g_rip_1426E84C0;
extern u8 g_rip_142BEC150;
u64 F_14020AD90_sub_1405A9943(u64, u64, u64, u64);
u64 F_1405A9F00_sub_1405A9943(u64, u64, u64, u64);
u64 F_1405B5FF0_sub_1405A9943(u64, u64, u64, u64);
u64 F_1405B61C0_sub_1405A9943(u64, u64, u64, u64);
u64 F_1405A9780_sub_1405A99B3(u64, u64, u64, u64);
u64 F_1405A9830_sub_1405A99E0(u64, u64, u64, u64);
extern u8 g_rip_142BEBC70;
extern u8 g_rip_142BEBCD0;
u64 F_14020AD90_sub_1405A9AB0(u64, u64, u64, u64);
u64 F_142167190_sub_1405A9E20(u64, u64, u64, u64);
u64 F_14020A000_sub_1405A9F40(u64, u64, u64, u64);
u64 F_14020AD90_sub_1405A9F40(u64, u64, u64, u64);
u64 F_140209E60_sub_1405AA0C0(u64, u64, u64, u64);
u64 F_1405A9780_sub_1405AA0C0(u64, u64, u64, u64);
u64 F_1405B5FF0_sub_1405AA0C0(u64, u64, u64, u64);
extern u8 g_rip_142CBCC30;
u64 F_14020AD90_sub_1405AA4A0(u64, u64, u64, u64);
u64 F_1404DD1F0_sub_1405AA4A0(u64, u64, u64, u64);
extern u8 g_rip_142CBCC88;
extern u8 g_rip_142CBCCA0;
u64 F_14020AD90_sub_1405AA4F0(u64, u64, u64, u64);
u64 F_140215D70_sub_1405AA4F0(u64, u64, u64, u64);
u64 F_1404DD060_sub_1405AA4F0(u64, u64, u64, u64);
u64 F_1404DD1F0_sub_1405AA4F0(u64, u64, u64, u64);
u64 F_1405B6720_sub_1405AA4F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1405AA540(u64, u64, u64, u64);
u64 F_1404DD1F0_sub_1405AA540(u64, u64, u64, u64);
extern u8 g_rip_142CBCC50;
extern u8 g_rip_142CBCC68;
u64 F_14020AD90_sub_1405AA590(u64, u64, u64, u64);
u64 F_140215D70_sub_1405AA590(u64, u64, u64, u64);
u64 F_1404DD060_sub_1405AA590(u64, u64, u64, u64);
u64 F_1404DD1F0_sub_1405AA590(u64, u64, u64, u64);
u64 F_1405B6940_sub_1405AA590(u64, u64, u64, u64);
u64 F_14020AD90_sub_1405AA5E0(u64, u64, u64, u64);
u64 F_1404DD1F0_sub_1405AA5E0(u64, u64, u64, u64);
extern u8 g_rip_142CBA0E0;
extern u8 g_rip_142CBCBD8;
extern u8 g_rip_142CBCBFA;
extern u8 g_rip_142CBCCC8;
u64 F_1401FF300_sub_1405AA990(u64, u64, u64, u64);
u64 F_1405B6430_sub_1405AA990(u64, u64, u64, u64);
u64 F_1405BD350_sub_1405AA990(u64, u64, u64, u64);
u64 F_1405BD4E0_sub_1405AA990(u64, u64, u64, u64);
u64 F_1411CA150_sub_1405AA990(u64, u64, u64, u64);
extern u8 g_rip_1426E84D0;
extern u8 g_rip_142CBCCE0;
u64 F_1402000E0_sub_1405AC4B0(u64, u64, u64, u64);
u64 F_1405A95E0_sub_1405AC4B0(u64, u64, u64, u64);
u64 F_1405A9830_sub_1405AC4B0(u64, u64, u64, u64);
u64 F_1405A9B40_sub_1405AC4B0(u64, u64, u64, u64);
u64 F_1405AC600_sub_1405AC4B0(u64, u64, u64, u64);
u64 F_1405B02C0_sub_1405AC4B0(u64, u64, u64, u64);
u64 F_1405BDDA0_sub_1405AC4B0(u64, u64, u64, u64);
u64 F_1405A95E0_sub_1405AC980(u64, u64, u64, u64);
u64 F_1405ACA24_sub_1405AC980(u64, u64, u64, u64);
u64 F_1405B02C0_sub_1405AC980(u64, u64, u64, u64);
extern u8 g_rip_1426E90B8;
extern u8 g_rip_1426E90E8;
u64 F_1411CBA00_sub_1405ADE50(u64, u64, u64, u64);
extern u8 g_rip_1426E85A0;
u64 F_14020ACA0_sub_1405AE7DC(u64, u64, u64, u64);
u64 F_1405B4040_sub_1405AE880(u64, u64, u64, u64);
u64 F_1405A9170_sub_1405AEA53(u64, u64, u64, u64);
u64 F_1405B2620_sub_1405AEFC0(u64, u64, u64, u64);
u64 F_1411CB320_sub_1405AEFC0(u64, u64, u64, u64);
u64 F_1421674A0_sub_1405AF880(u64, u64, u64, u64);
extern u8 g_rip_142B8BDB0;
u64 F_1405A95E0_sub_1405B0AB0(u64, u64, u64, u64);
u64 F_1421CC860_sub_1405B27B0(u64, u64, u64, u64);
extern u8 g_rip_1426E8560;
extern u8 g_rip_1426E85E8;
u64 F_1403DD9A0_sub_1405B3E20(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1405B3E20(u64, u64, u64, u64);
u64 F_1403DF430_sub_1405B3E20(u64, u64, u64, u64);
u64 F_1403DF700_sub_1405B3E20(u64, u64, u64, u64);
u64 F_14212AE30_sub_1405B3E20(u64, u64, u64, u64);
u64 F_14212C970_sub_1405B3E20(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_1405B3E50(u64, u64, u64, u64);
u64 F_1403DF430_sub_1405B3E50(u64, u64, u64, u64);
u64 F_14212AE30_sub_1405B3E50(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1405B3ED0(u64, u64, u64, u64);
u64 F_1404F1370_sub_1405B4604(u64, u64, u64, u64);
u64 F_14051B51C_sub_1405B4604(u64, u64, u64, u64);
extern u8 g_rip_142BEC010;
u64 F_14020AD90_sub_1405B4D50(u64, u64, u64, u64);
u64 F_1405B7ED0_sub_1405B8937(u64, u64, u64, u64);
u64 F_14020AF10_sub_1405B8BB0(u64, u64, u64, u64);
u64 F_14020AF10_sub_1405B8BD6(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1405B9560(u64, u64, u64, u64);
u64 F_1405B9598_sub_1405B95AA(u64, u64, u64, u64);
extern u8 g_rip_142CBDF30;
u64 F_14020BBB0_sub_1405BA3D0(u64, u64, u64, u64);
u64 F_1404FF610_sub_1405BA3D0(u64, u64, u64, u64);
u64 F_1405BA180_sub_1405BA3D0(u64, u64, u64, u64);
extern u8 g_rip_142BEC450;
u64 F_14020AD90_sub_1405BBE00(u64, u64, u64, u64);
extern u8 g_rip_1405BC970;
extern u8 g_rip_1425E162C;
extern u8 g_rip_1425E4350;
extern u8 g_rip_1425F5174;
u64 F_1411CA310_sub_1405BCD70(u64, u64, u64, u64);
extern u8 g_rip_1426E9361;
u64 F_14020AD90_sub_1405BDED0(u64, u64, u64, u64);
u64 F_1405BCCB0_sub_1405BDED0(u64, u64, u64, u64);

u64 sub_14058533F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(rsp - 0x188);
    return rax;
}

u64 sub_14058E720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rcx + 0x38));
    rsi = (u64)(u32)((u32)(r8));
    rbp = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(r9 + 0x70));
    { u16 _a = (u16)(*(u16*)(r9 + 0x78)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_14058E73F;
    rax = F_14059CEA0_sub_14058E720(rcx, rdx, r8, r9);
    L_14058E73F:;
    rbx = (u64)(*(u16*)(rdi + 0x28));
    r8 = (u64)(u32)((u32)(rsi));
    rax = (u64)(*(u16*)(&g_rip_142CBCB40));
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = F_14059E670_sub_14058E720(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(5ULL);
    *(u16*)(rdi + 0x28) = (u16)(((*(u16*)(rdi + 0x28)) + (0x18ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x28)) + (0x18ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x28)) + (0x18ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14234D200_sub_14058E720(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14058EDE4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u64)(long long)(-0x18LL))));
    zf = ((u32)((((u32)(rax)) + ((u64)(long long)(-0x18LL)))) == 0); sf = ((u32)((((u32)(rax)) + ((u64)(long long)(-0x18LL)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r10);
    r9 = (u64)(r8);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14059AC10_sub_14058EDE4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14058F530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rbp + 0x28));
    rdi = (u64)(*(u16*)(rbp + 0x30));
    rsp = (u64)(rbp + 0x10);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14058F540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_142CBCB40));
    r8 = (u64)(*(u16*)(rcx + 0x28));
    *(u16*)(r8 + 0x10) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(r8 + 8) = (u16)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(r8) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14058F6A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_14234D200_sub_14058F6A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405900A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_CBA1C830_sub_1405900A0(rcx, rdx, r8, r9);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140590190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r10));
    *(u16*)(rax + 0x18) = (u16)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405901EC;
    { u8 _r = (u8)(*(u8*)(rdx + 0x11)) & (u8)(3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405901EC;
    rax = (u64)(*(u16*)(r10));
    { u8 _r = (u8)(*(u8*)(rax + 0x11)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405901EC;
    r8 = (u64)(rdx);
    rcx = (u64)(rbx);
    rdx = (u64)(rax);
    rax = F_14059C830_sub_140590190(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)(((*(u16*)(rbx + 0x28)) + ((u64)(long long)(-0x18LL))));
    zf = ((u16)(((*(u16*)(rbx + 0x28)) + ((u64)(long long)(-0x18LL)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x28)) + ((u64)(long long)(-0x18LL)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(r10));
    *(u16*)(rax + 0x18) = (u16)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405901EC;
    { u8 _r = (u8)(*(u8*)(rdx + 0x11)) & (u8)(3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405901EC;
    rdx = (u64)(*(u16*)(r10));
    { u8 _r = (u8)(*(u8*)(rdx + 0x11)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405901EC;
    rcx = (u64)(rbx);
    rax = F_14059C810_sub_140590190(rcx, rdx, r8, r9);
    L_1405901EC:;
    *(u16*)(rbx + 0x28) = (u16)(((*(u16*)(rbx + 0x28)) + ((u64)(long long)(-0x18LL))));
    zf = ((u16)(((*(u16*)(rbx + 0x28)) + ((u64)(long long)(-0x18LL)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x28)) + ((u64)(long long)(-0x18LL)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140590700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14059070D;
    rax = (u64)((u64)(&g_rip_1426E7148));
    return rax;
    L_14059070D:;
    rax = (u64)((long long)(i32)((u32)(rdx)));
    rcx = (u64)((u64)(&g_rip_1426E76C0));
    rax = (u64)(*(u16*)(rcx + rax*8));
    return rax;
    return rax;
}

u64 sub_140590E10(u64 a1, u64 a2, u64 a3, u64 a4) {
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

u64 sub_1405917A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rsp + 0x38);
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdx));
    goto L_1405917B5;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x28));
    L_1405917B5:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140591EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r9);
    rbx = (u64)(r8);
    rsi = (u64)(u32)((u32)(rdx));
    rbp = (u64)(rcx);
    rax = F_1405906D0_sub_140591EA0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140591EEB;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140591EE6;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140591EE1;
    rax = (u64)(0xffffffffffffffffULL);
    L_140591ED0:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140591ED0;
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(rbx);
    goto L_140591EF8;
    L_140591EE1:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rax);
    L_140591EE6:;
    rax = (u64)(rbx);
    goto L_140591EF8;
    L_140591EEB:;
    r8 = (u64)(rdi);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbp);
    rax = F_140590E20_sub_140591EA0(rcx, rdx, r8, r9);
    L_140591EF8:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405923C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_140592420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140592700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x20) = (u16)(0x2030001ULL);
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x38) = (u16)(rbx);
    rdi = (u64)(u32)((u32)(rdx));
    *(u16*)(rbp + 0x24) = (u16)(0x4060705ULL);
    *(u16*)(rbp + 0x30) = (u16)(0x557fa29dULL);
    *(u16*)(rbp + 0x34) = (u16)(0x32f18aeaULL);
    rax = F_14234C2E0_sub_140592700(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405930F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x58));
    r8 = (u64)(u32)(0xffULL);
    rax = F_140593AA0_sub_1405930F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1405939A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_1405946C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(rbp);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140594AE4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rbp + 0x20));
    rsi = (u64)(*(u16*)(rbp + 0x28));
    rdi = (u64)(*(u16*)(rbp + 0x30));
    r12 = (u64)(*(u16*)(rbp + 0x38));
    rsp = (u64)(rbp);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140595530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14050006C_sub_140595530(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140595C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_140596850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x38));
    r12 = (u64)(r14*8 + 0x150);
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rsi);
    r8 = (u64)(*(u16*)(r12 + r8));
    rax = F_14059F900_sub_140596850(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405968AE;
    { u64 _a = (u64)(rsi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1405968A9;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405968AE;
    { u8 _r = (u8)(*(u8*)(rbx + 0x12)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405968AE;
    r8 = (u64)(*(u16*)(r15 + 0x38));
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    r8 = (u64)(*(u16*)(r12 + r8));
    rax = F_14059F900_sub_140596850(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405968AE;
    rdx = (u64)(rax);
    rcx = (u64)(rbp);
    rax = F_14058DF00_sub_140596850(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405968AE;
    L_1405968A9:;
    rax = (u64)(rbp);
    goto L_1405968B0;
    L_1405968AE:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1405968B0:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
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

u64 sub_14059B5E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x18));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rax);
    r8 = (u64)(u32)(r9 + 8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdi + 0x10)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi + 0x18);
    rax = F_14234D730_sub_14059B5E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x2c0ULL);
    rdx = (u64)(rsi);
    rax = (u64)(*(u16*)(rdi + 0x10));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14059B630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx + 0x38));
    rdx = (u64)(rcx);
    rdi = (u64)(rcx);
    rax = F_14059BC20_sub_14059B630(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CBCB40));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0xa0) = (u16)(rax);
    r8 = (u64)(u32)(rdx + 2);
    return rax;
}

u64 sub_14059B750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xe8ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14059FB10_sub_14059B750(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0xe8ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rax = F_14059FB10_sub_14059B750(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x18));
    r8 = (r8 & ~0xFFULL) | (u8)(8ULL);
    rcx = (u64)(rdi);
    rbx = (u64)(rax);
    *(u16*)(rax + 0x18) = (u16)(rdx);
    rdx = (u64)(rax);
    return rax;
}

u64 sub_14059BA30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14059BA3E;
    rax = (u64)(*(u16*)(&g_rip_142CBCB58));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14059BA41;
    L_14059BA3E:;
    rax = (u64)(rcx);
    L_14059BA41:;
    *(u16*)(rbx + 8) = (u16)(rax);
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = F_140592900_sub_14059BA30(rcx, rdx, r8, r9);
    *(u8*)(rdi + 0x21) = (u8)(0x21ULL);
    rdx = (u64)((u64)(&g_rip_14059B630));
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rdi + 0x20) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x38) = (u16)(rdi);
    *(u8*)(rbx + 0x11) = (u8)(0x61ULL);
    *(u16*)(rbx + 0x58) = (u16)(r12);
    *(u16*)(rbx + 0x70) = (u16)(r12);
    *(u16*)(rbx + 0xd0) = (u16)(r12);
    *(u16*)(rbx + 0x88) = (u16)(r12);
    *(u16*)(rbx + 0x7a) = (u16)(0x1000000ULL);
    *(u16*)(rbx + 0x80) = (u16)(r12);
    *(u16*)(rbx + 0xc0) = (u16)(r12);
    *(u16*)(rbx + 0x78) = (u16)((u16)(r12));
    *(u8*)(rbx + 0x20) = (u8)((u8)(r12));
    *(u16*)(rbx + 0x40) = (u16)(r12);
    *(u16*)(rbx + 0x68) = (u16)(r12);
    *(u16*)(rbx + 0x48) = (u16)(r12);
    *(u16*)(rbx + 0xd8) = (u16)(r12);
    *(u16*)(rbx + 0xe0) = (u16)((u32)(r12));
    rax = (u64)(*(u16*)(&g_rip_142CBCB40));
    *(u16*)(rbx + 0xa0) = (u16)(rax);
    rax = (u64)(rdi + 0xd0);
    *(u16*)(rbx + 0x98) = (u16)((u32)(r12));
    *(u16*)(rdi + 0xf0) = (u16)(rax);
    *(u16*)(rdi + 0xf8) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)(r14);
    *(u16*)(rdi + 0x18) = (u16)(rsi);
    *(u16*)(rdi + 0xc8) = (u16)(rbx);
    *(u16*)(rdi + 0x70) = (u16)(r12);
    return rax;
}

u64 sub_14059C020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14059FB10_sub_14059C020(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x80ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14059FB10_sub_14059C020(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14059C0E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(rdx + rdx*2);
    rbp = (u64)(r8);
    rax = (u64)(u32)((((u32)(rax)) << (3ULL)));
    zf = ((u32)((((u32)(rax)) << (3ULL))) == 0); sf = ((u32)((((u32)(rax)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    r9 = (u64)((long long)(i32)((u32)(rax)));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(((r9) + (0x38ULL)));
    zf = ((u64)(((r9) + (0x38ULL))) == 0); sf = ((u64)(((r9) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    rax = F_14059FB10_sub_14059C0E0(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(6ULL);
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = F_14059CC70_sub_14059C0E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x38));
    { u8 _a = (u8)(*(u8*)(rax + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14059C154;
    r9 = (u64)(u32)(0x20ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_14059FB10_sub_14059C0E0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax + 0x10) = (u16)(rcx);
    *(u16*)(rax + 0x18) = (u16)(rcx);
    goto L_14059C158;
    L_14059C154:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    L_14059C158:;
    *(u16*)(rbx + 0x28) = (u16)(rax);
    rax = (u64)(rbx);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x20) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    *(u8*)(rbx + 0x12) = (u8)(1ULL);
    *(u8*)(rbx + 0x13) = (u8)((u8)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14059CD30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx + 0x38));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(rdx));
    r15 = (u64)(rcx);
    rdi = (u64)(*(u16*)(rsi + 0xc8));
    rbx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14059CDEF;
    L_14059CD67:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x11));
    { u8 _r = (u8)((u8)(rax)) & (u8)(3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14059CD74;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14059CDE0;
    L_14059CD74:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14059CDE0;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14059CDDB;
    { u8 _r = (u8)(*(u8*)(rcx + 0x12)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14059CDDB;
    r8 = (u64)(*(u16*)(r15 + 0x38));
    rdx = (u64)(u32)(2ULL);
    r8 = (u64)(*(u16*)(r8 + 0x160));
    rax = F_14059F900_sub_14059CD30(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x11) = (u8)(((*(u8*)(rbx + 0x11)) | (8ULL)));
    zf = ((u8)(((*(u8*)(rbx + 0x11)) | (8ULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x11)) | (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14059CDE0;
    rax = (u64)(*(u16*)(rbx + 0x28));
    rax = (u64)(((rax) + (0x30ULL)));
    zf = ((u64)(((rax) + (0x30ULL))) == 0); sf = ((u64)(((rax) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rax)));
    zf = ((u64)(((rbp) + (rax))) == 0); sf = ((u64)(((rbp) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14059CDC8;
    *(u16*)(rbx) = (u16)(rbx);
    *(u16*)(rsi + 0x50) = (u16)(rbx);
    goto L_14059CDE3;
    L_14059CDC8:;
    rax = (u64)(*(u16*)(rax));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x50));
    *(u16*)(rax) = (u16)(rbx);
    *(u16*)(rsi + 0x50) = (u16)(rbx);
    goto L_14059CDE3;
    L_14059CDDB:;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (8ULL)));
    zf = ((u8)((((u8)(rax)) | (8ULL))) == 0); sf = ((u8)((((u8)(rax)) | (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x11) = (u8)((u8)(rax));
    L_14059CDE0:;
    rdi = (u64)(rbx);
    L_14059CDE3:;
    rbx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14059CD67;
    L_14059CDEF:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdi + 0x66) = (u16)(((*(u16*)(rdi + 0x66)) & ((u32)(rdx))));
    zf = ((u16)(((*(u16*)(rdi + 0x66)) & ((u32)(rdx)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x66)) & ((u32)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) - (*(u16*)(rax + rcx*2))));
    zf = ((u32)((u32)(rdi)) == (u32)(*(u16*)(rax + rcx*2))); cf = ((u32)((u32)(rdi)) < (u32)(*(u16*)(rax + rcx*2))); sf = ((u32)((((u32)(rdi)) - (*(u16*)(rax + rcx*2)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx + 0x38));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rcx);
    return rax;
}

u64 sub_14059CE28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsi + 0x98));
    return rax;
}

u64 sub_14059CE30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14059CE4D;
    L_14059CE40:;
    *(u16*)(rax + 8) = (u16)(rbx);
    rax = (u64)(*(u16*)(rax + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14059CE40;
    L_14059CE4D:;
    rdx = (u64)(*(u16*)(rsi + 0x28));
    rax = F_14059DD00_sub_14059CE30(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 0xc)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14059CE8F;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(rbx);
    L_14059CE70:;
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rbp);
    rdx = (u64)(*(u16*)(rdx + rdi));
    rax = F_14059DD00_sub_14059CE30(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(rdi + 8);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsi + 0xc)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14059CE70;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_14059CE8F:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14059D5E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x73)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xd1ULL)));
    zf = ((u8)((((u8)(rax)) | (0xd1ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xd1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0xe8ULL)));
    zf = ((u64)(((rcx) + (0xe8ULL))) == 0); sf = ((u64)(((rcx) + (0xe8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14059DDF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((long long)(short)(*(u16*)(rbx + 0x60)));
    r8 = (u64)(rcx + r8*2);
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x50)));
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x5c)));
    rsi = (u64)(rax + r8*2);
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x58)));
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) << (2ULL)));
    zf = ((u64)(((rsi) << (2ULL))) == 0); sf = ((u64)(((rsi) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14059DED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14059E060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_14059E2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rdi - 0x73)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x40ULL)));
    zf = ((u8)((((u8)(rax)) | (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (3ULL)));
    zf = ((u64)(((r9) << (3ULL))) == 0); sf = ((u64)(((r9) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14059E2E0:;
    rax = (u64)(*(u16*)(rdi + 0x20));
    r9 = (u64)(r9 - 0x18);
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    { u16 _a = (u16)(*(u16*)(r9 + rax + 8)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14059E305;
    rdx = (u64)(*(u16*)(r9 + rax));
    { u8 _r = (u8)(*(u8*)(rdx + 0x11)) & (u8)(3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14059E305;
    rcx = (u64)(rsi);
    rax = F_14059D9F0_sub_14059E2D0(rcx, rdx, r8, r9);
    L_14059E305:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14059E2E0;
    return rax;
}

u64 sub_14059E419(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14059FB10_sub_14059E419(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14059FE89(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14059FF80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 - 2) = (u8)(((*(u8*)(r9 - 2)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(r9 - 2)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(r9 - 2)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r8 + 0x4a));
    rdx = (u64)(u32)(*(u16*)(r8 + rax*2 + 0xc2));
    rax = (u64)(*(u16*)(r8));
    return rax;
}

u64 sub_1405A0290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x73) = (u8)(((*(u8*)(rcx - 0x73)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x73)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x73)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rbp = (u64)(u32)((((u32)(rbp)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rbp)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbp)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1405A5BC0_sub_1405A0290(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(rbx + 8);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1405A5330_sub_1405A0290(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405A02E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1405A39D0_sub_1405A02E0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rcx + 4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1405A0327;
    rax = F_1405A3AC0_sub_1405A02E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x38));
    rdx = (u64)((u64)(&g_rip_1426E7B98));
    r8 = (u64)(rax);
    rax = F_14058DAC0_sub_1405A02E0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1405A3AB0_sub_1405A02E0(rcx, rdx, r8, r9);
    L_1405A0327:;
    rdx = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rax = F_1405A3AC0_sub_1405A02E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rbx = (u64)(rax);
    rax = F_1405A3AC0_sub_1405A02E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x38));
    rdx = (u64)((u64)(&g_rip_1426E7BF8));
    r8 = (u64)(rax);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbp));
    r9 = (u64)(rbx);
    rax = F_14058DAC0_sub_1405A02E0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1405A3AB0_sub_1405A02E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405A1000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rax = F_1405A5310_sub_1405A1000(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rsi);
    rax = F_1405A6800_sub_1405A1000(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rdi);
    rax = F_1405A09E0_sub_1405A1000(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405A1440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)(*(u8*)(rbx + 0x78));
    rdi = (u64)((long long)(short)(*(u16*)(rbx + 0x50)));
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1405A2000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x73) = (u8)(((*(u8*)(r8 - 0x73)) ^ ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r8 - 0x73)) ^ ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x73)) ^ ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405A57A0_sub_1405A2000(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0x5dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1405A203D;
    rdx = (u64)(u32)(0x5dULL);
    rcx = (u64)(rdi);
    rax = F_1405A3AC0_sub_1405A2000(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x38));
    rdx = (u64)((u64)(&g_rip_1426E7B98));
    r8 = (u64)(rax);
    rax = F_14058DAC0_sub_1405A2000(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_1405A3AB0_sub_1405A2000(rcx, rdx, r8, r9);
    L_1405A203D:;
    rcx = (u64)(rdi);
    rax = F_1405A39D0_sub_1405A2000(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((*(u16*)(rbp + 0x20)) + 1); zf = ((u16)(*(u16*)(rbp + 0x20)) == 0);
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0x3dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1405A2079;
    rdx = (u64)(u32)(0x3dULL);
    rcx = (u64)(rdi);
    rax = F_1405A3AC0_sub_1405A2000(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x38));
    rdx = (u64)((u64)(&g_rip_1426E7B98));
    r8 = (u64)(rax);
    rax = F_14058DAC0_sub_1405A2000(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_1405A3AB0_sub_1405A2000(rcx, rdx, r8, r9);
    L_1405A2079:;
    rcx = (u64)(rdi);
    rax = F_1405A39D0_sub_1405A2000(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_1405A27EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rbp - 0x40);
    rcx = (u64)(rsi);
    rdx = (u64)(rbp - 0x28);
    rax = F_1405A6B50_sub_1405A27EC(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsi + 0x4a));
    rdx = (u64)(u32)(*(u16*)(rsi + rax*2 + 0xc2));
    rax = (u64)(*(u16*)(rsi));
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 0x38));
    rax = (u64)(u32)(*(u16*)(rsi + 0x30));
    *(u16*)(rcx + rdx*8 + 8) = (u16)((u32)(rax));
    return F_1405A298B_sub_1405A27EC(rcx, rdx, r8, r9);
    rax = F_1405A1640_sub_1405A27EC(rcx, rdx, r8, r9);
    return F_1405A298B_sub_1405A27EC(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbx + 0x30));
    rcx = (u64)(rbx);
    rax = F_1405A39D0_sub_1405A27EC(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) - (0x104ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x104ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x104ULL)); sf = ((u32)((((u32)(rcx)) - (0x104ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1405A2914;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1405A2914;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1405A2914;
    rcx = (u64)(u32)((((u32)(rcx)) - (0xeULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0xeULL)); cf = ((u32)((u32)(rcx)) < (u32)(0xeULL)); sf = ((u32)((((u32)(rcx)) - (0xeULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1405A2914;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xbULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1405A2914;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x3bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1405A2914;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp - 0x40);
    rcx = (u64)(rbx);
    rdi = (u64)(u32)(1ULL);
    rax = F_1405A2A00_sub_1405A27EC(rcx, rdx, r8, r9);
    L_1405A2885:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0x2cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1405A28B3;
    rcx = (u64)(rbx);
    rax = F_1405A39D0_sub_1405A27EC(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)(rbp - 0x40);
    rax = F_1405A5710_sub_1405A27EC(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp - 0x40);
    rcx = (u64)(rbx);
    rax = F_1405A2A00_sub_1405A27EC(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    goto L_1405A2885;
    L_1405A28B3:;
    rax = (u64)(u32)(*(u16*)(rbp - 0x40));
    rdx = (u64)(rbp - 0x40);
    rax = (u64)(u32)((((u32)(rax)) + ((u64)(long long)(-0xdLL))));
    zf = ((u32)((((u32)(rax)) + ((u64)(long long)(-0xdLL)))) == 0); sf = ((u32)((((u32)(rax)) + ((u64)(long long)(-0xdLL)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1405A28DC;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1405A28D1;
    rax = F_1405A56A0_sub_1405A27EC(rcx, rdx, r8, r9);
    return F_1405A2918_sub_1405A27EC(rcx, rdx, r8, r9);
    L_1405A28D1:;
    rax = F_1405A5710_sub_1405A27EC(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsi + 0x4a));
    return F_1405A2918_sub_1405A27EC(rcx, rdx, r8, r9);
    L_1405A28DC:;
    r8 = (u64)(u32)(0xffffffffULL);
    rax = F_1405A6A90_sub_1405A27EC(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x40)), _b = (u16)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1405A2909;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1405A2909;
    rax = (u64)(*(u16*)(rsi));
    rdx = (u64)((long long)(short)(*(u16*)(rbp - 0x38)));
    rcx = (u64)(*(u16*)(rax + 0x20));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffddULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffddULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffddULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x1dULL)));
    zf = ((u32)((((u32)(rax)) | (0x1dULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x1dULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rdx*4) = (u16)((u32)(rax));
    L_1405A2909:;
    rax = (u64)(u32)(*(u8*)(rsi + 0x4a));
    rdi = (u64)(u32)(0xffffffffULL);
    return F_1405A2918_sub_1405A27EC(rcx, rdx, r8, r9);
    L_1405A2914:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1405A3A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rdx + 0x50) = (u16)(r9);
    rbx = (u64)(rdx);
    *(u8*)(rdx + 0x58) = (u8)(0x2eULL);
    r9 = (u64)(u32)(0x20ULL);
    *(u16*)(rdx + 0x38) = (u16)(rcx);
    *(u16*)(rdx + 0x20) = (u16)(0x11fULL);
    *(u16*)(rdx + 0x40) = (u16)(r8);
    *(u16*)(rdx + 0x30) = (u16)(0ULL);
    *(u16*)(rdx + 4) = (u16)(1ULL);
    *(u16*)(rdx + 8) = (u16)(1ULL);
    rdx = (u64)(*(u16*)(rdx + 0x48));
    r8 = (u64)(*(u16*)(rdx + 0x10));
    rdx = (u64)(*(u16*)(rdx));
    rax = F_14059FB10_sub_1405A3A10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rax + 0x10) = (u16)(0x20ULL);
    rcx = (u64)(*(u16*)(rbx + 0x40));
    rdx = (u64)(*(u16*)(rcx));
    rax = (u64)(rdx - 1);
    *(u16*)(rcx) = (u16)(rax);
    r8 = (u64)(*(u16*)(rbx + 0x40));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405A3A9C;
    rax = (u64)(*(u16*)(r8 + 8));
    rcx = (u64)(u32)(*(u8*)(rax));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(r8 + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1405A3A9C:;
    rcx = (u64)(r8);
    rax = F_14059B350_sub_1405A3A10(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405A453A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rbx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rbx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rcx) = (u16)(((*(u16*)(rcx + rcx)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx + rcx)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx + rcx)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x6090909ULL)));
    zf = ((u32)((((u32)(rax)) + (0x6090909ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x6090909ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdi)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdi)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1405A4C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    if (zf) goto L_1405A4C74;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(u32)(*(u16*)(rcx + 0x3c));
    rcx = (u64)(*(u16*)(rcx));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rax = (u64)(u32)(*(u8*)(rcx + 0x7b));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1405A4C59;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0xfaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1405A4C55;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)((u64)(&g_rip_1426E8120));
    rax = F_1405A3AB0_sub_1405A4C10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    L_1405A4C55:;
    *(u8*)(rcx + 0x7b) = (u8)((u8)(rdi));
    L_1405A4C59:;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x3c));
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = (u64)(u32)(r8 + 1);
    *(u16*)(rbx + 0x3c) = (u16)((u32)(rax));
    rax = F_1405A4C80_sub_1405A4C10(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_1405A4C74:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405A5020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1405A5780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x3c) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1405A4E10_sub_1405A5780(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405A5A8C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1405A5A97;
    *(u16*)(rbx + 0x10) = (u16)((u32)(r8));
    return F_1405A5ACB_sub_1405A5A8C(rcx, rdx, r8, r9);
    L_1405A5A97:;
    rax = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_1405A6C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405A9043(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rdi))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1405A9137(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1405A93B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405A9943(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1405B61C0_sub_1405A9943(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0xb0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1405A9979;
    rcx = (u64)(*(u16*)(rdi + 0xa0));
    rdx = (u64)((u64)(&g_rip_142BEC150));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1405A9943(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0xa0) = (u16)(0ULL);
    L_1405A9979:;
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1405A9F00_sub_1405A9943(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1426E84C0));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x100ULL)));
    zf = ((u64)(((rcx) + (0x100ULL))) == 0); sf = ((u64)(((rcx) + (0x100ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1405B5FF0_sub_1405A9943(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    return rax;
}

u64 sub_1405A99B3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1405A9780_sub_1405A99B3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405A99E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbx + 8);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1405A9830_sub_1405A99E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405A9AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405A9B38;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1405A9B15;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_1405A9AD3:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    rdx = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405A9B05;
    L_1405A9AE0:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142BEBC70));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1405A9AB0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405A9AE0;
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rax);
    L_1405A9B05:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1405A9AD3;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdx);
    L_1405A9B15:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BEBCD0));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1405A9AB0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 8) = (u16)(0ULL);
    L_1405A9B38:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405A9E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1405A9E20:;
    rbx = (u64)(((rbx) - (0x10ULL)));
    zf = ((u64)(rbx) == (u64)(0x10ULL)); cf = ((u64)(rbx) < (u64)(0x10ULL)); sf = ((u64)(((rbx) - (0x10ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbx);
    rax = F_142167190_sub_1405A9E20(rcx, rdx, r8, r9);
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1405A9E20;
    return rax;
}

u64 sub_1405A9E32(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rdi + 0x10));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1405A9F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1405A9F40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405A9F57;
    rax = F_14020A000_sub_1405A9F40(rcx, rdx, r8, r9);
    L_1405A9F57:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405A9F65;
    rax = F_14020A000_sub_1405A9F40(rcx, rdx, r8, r9);
    L_1405A9F65:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    return rax;
}

u64 sub_1405AA0C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405B5FF0_sub_1405AA0C0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 8);
    rax = F_1405A9780_sub_1405AA0C0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AA0E0;
    rdx = (u64)(u32)(0x118ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1405AA0C0(rcx, rdx, r8, r9);
    L_1405AA0E0:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405AA420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405AA4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1405AA4AA;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1405AA4D2;
    goto L_1405AA4AF;
    L_1405AA4AA:;
    rcx = (u64)(rsp + 0x28);
    L_1405AA4AF:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AA4D2;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1405AA4A0(rcx, rdx, r8, r9);
    L_1405AA4D2:;
    rcx = (u64)((u64)(&g_rip_142CBCC30));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404DD1F0_sub_1405AA4A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405AA4F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(rdx);
    rcx = (u64)((u64)(&g_rip_142CBCCA0));
    rax = F_1404DD060_sub_1405AA4F0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rsp + 0x28);
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    rax = F_140215D70_sub_1405AA4F0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)((u64)(&g_rip_142CBCC88));
    rax = F_1405B6720_sub_1405AA4F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AA54A;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1405AA572;
    goto L_1405AA54F;
    L_1405AA54A:;
    rcx = (u64)(rsp + 0x28);
    L_1405AA54F:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AA572;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1405AA4F0(rcx, rdx, r8, r9);
    L_1405AA572:;
    rcx = (u64)((u64)(&g_rip_142CBCCA0));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404DD1F0_sub_1405AA4F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405AA540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1405AA54A;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1405AA572;
    goto L_1405AA54F;
    L_1405AA54A:;
    rcx = (u64)(rsp + 0x28);
    L_1405AA54F:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AA572;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1405AA540(rcx, rdx, r8, r9);
    L_1405AA572:;
    rcx = (u64)((u64)(&g_rip_142CBCCA0));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404DD1F0_sub_1405AA540(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405AA590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(rdx);
    rcx = (u64)((u64)(&g_rip_142CBCC68));
    rax = F_1404DD060_sub_1405AA590(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rsp + 0x28);
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    rax = F_140215D70_sub_1405AA590(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)((u64)(&g_rip_142CBCC50));
    rax = F_1405B6940_sub_1405AA590(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AA5EA;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1405AA612;
    goto L_1405AA5EF;
    L_1405AA5EA:;
    rcx = (u64)(rsp + 0x28);
    L_1405AA5EF:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AA612;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1405AA590(rcx, rdx, r8, r9);
    L_1405AA612:;
    rcx = (u64)((u64)(&g_rip_142CBCC68));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404DD1F0_sub_1405AA590(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405AA5E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1405AA5EA;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1405AA612;
    goto L_1405AA5EF;
    L_1405AA5EA:;
    rcx = (u64)(rsp + 0x28);
    L_1405AA5EF:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AA612;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1405AA5E0(rcx, rdx, r8, r9);
    L_1405AA612:;
    rcx = (u64)((u64)(&g_rip_142CBCC68));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404DD1F0_sub_1405AA5E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405AA850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405AA990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rbp = (u64)(rcx);
    rax = F_1405B6430_sub_1405AA990(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AA9F2;
    rcx = (u64)(*(u16*)(&g_rip_142CBCBD8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AA9F2;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rax);
    rax = F_1405BD4E0_sub_1405AA990(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AA9F2;
    rcx = (u64)(rax);
    rax = F_1401FF300_sub_1405AA990(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405AA9EE;
    rcx = (u64)(rbx);
    rax = F_1411CA150_sub_1405AA990(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AA9F2;
    L_1405AA9EE:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1405AAA49;
    L_1405AA9F2:;
    { u8 _a = (u8)(*(u8*)(&g_rip_142CBCBFA)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(0x238ULL);
    *(u16*)(rax + rdx) = (u16)(1ULL);
    if (zf) goto L_1405AAA26;
    rax = (u64)(u32)(0x23cULL);
    *(u16*)(rax + rdx) = (u16)(3ULL);
    L_1405AAA26:;
    rcx = (u64)(*(u16*)(&g_rip_142CBCCC8));
    rdi = (u64)(u32)((((u32)(rdi)) >> (5ULL)));
    zf = ((u32)((((u32)(rdi)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbp);
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) & (1ULL)));
    zf = ((u8)((((u8)(rdi)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdi)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    r9 = (u64)(u32)((u8)(rdi));
    rax = F_1405BD350_sub_1405AA990(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    L_1405AAA49:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405AB900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) ^ ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rax)) ^ ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rax)) ^ ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x1020ULL)));
    zf = ((u64)(((rsp) + (0x1020ULL))) == 0); sf = ((u64)(((rsp) + (0x1020ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405ABFC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    return rax;
}

u64 sub_1405AC4B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x40);
    rax = F_1405A95E0_sub_1405AC4B0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x190));
    rcx = (u64)(rsp + 0x40);
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rdx = (u64)(rbp);
    rax = F_1405B02C0_sub_1405AC4B0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405AC51E;
    rax = (u64)((u64)(&g_rip_1426E84D0));
    rcx = (u64)(rsp + 0x140);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_1405A9B40_sub_1405AC4B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    rax = F_1405A9830_sub_1405AC4B0(rcx, rdx, r8, r9);
    L_1405AC4FE:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1405AC500:;
    r11 = (u64)(rsp + 0x160);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    r14 = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1405AC51E:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x1c0));
    r8 = (u64)(rsp + 0x40);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x190));
    rdx = (u64)(r14);
    *(u8*)(rsp + 0x38) = (u8)((u8)(rax));
    rcx = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)(*(u8*)(rsp + 0x1b8));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x198));
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = F_1405AC600_sub_1405AC4B0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u8)(rax));
    rcx = (u64)(rsp + 0x140);
    rax = (u64)((u64)(&g_rip_1426E84D0));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_1405A9B40_sub_1405AC4B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    rax = F_1405A9830_sub_1405AC4B0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AC4FE;
    rcx = (u64)(*(u16*)(rsp + 0x1a8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AC5F1;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1405AC5F1;
    r8 = (u64)(u32)(0x104ULL);
    rdx = (u64)(rsp + 0x40);
    rax = F_1402000E0_sub_1405AC4B0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142CBCCE0));
    r8 = (u64)(u32)(0x103ULL);
    rdx = (u64)(rsp + 0x40);
    L_1405AC5C1:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AC5E0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1405AC5C1;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_1405AC5E0:;
    rcx = (u64)(*(u16*)(&g_rip_142CBCBD8));
    rdx = (u64)(rsp + 0x40);
    rax = F_1405BDDA0_sub_1405AC4B0(rcx, rdx, r8, r9);
    L_1405AC5F1:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1405AC500;
    return rax;
}

u64 sub_1405AC980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x160ULL)));
    zf = ((u64)(rsp) == (u64)(0x160ULL)); cf = ((u64)(rsp) < (u64)(0x160ULL)); sf = ((u64)(((rsp) - (0x160ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)((u32)(rcx));
    rbx = (u64)(r9);
    rcx = (u64)(rsp + 0x40);
    rdi = (u64)(r8);
    r14 = (u64)(rdx);
    rax = F_1405A95E0_sub_1405AC980(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x1a0));
    rcx = (u64)(rsp + 0x40);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x190));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rax = F_1405B02C0_sub_1405AC980(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405AC9E0;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1405ACA24_sub_1405AC980(rcx, rdx, r8, r9);
    L_1405AC9E0:;
    rax = (u64)(u32)(*(u8*)(rsp + 0x1b0));
    r8 = (u64)(rsp + 0x40);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x190));
    rdx = (u64)(r14);
    return rax;
}

u64 sub_1405ADE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) & ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) & ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) & ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1426E90E8));
    rcx = (u64)(rbx);
    rax = F_1411CBA00_sub_1405ADE50(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x1038);
    r8 = (u64)(u32)(0x2aULL);
    rdx = (u64)((u64)(&g_rip_1426E90B8));
    rcx = (u64)(rbx);
    rax = F_1411CBA00_sub_1405ADE50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1405AE7D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (*(u8*)(rcx + rcx*4 + 0x64))));
    zf = ((u8)((((u8)(rax)) | (*(u8*)(rcx + rcx*4 + 0x64)))) == 0); sf = ((u8)((((u8)(rax)) | (*(u8*)(rcx + rcx*4 + 0x64)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1405AE7DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rdx + 0x1e);
    *(u16*)(rsp + 0x20) = (u16)(0xb7fULL);
    r8 = (u64)((u64)(&g_rip_1426E85A0));
    rax = F_14020ACA0_sub_1405AE7DC(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(1ULL);
    return rax;
}

u64 sub_1405AE880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rax = F_1405B4040_sub_1405AE880(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AE8A6;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1405AE8A8;
    rax = (u64)(u32)(0x23cULL);
    *(u16*)(r14 + rdi) = (u16)(1ULL);
    *(u16*)(rax + rdi) = (u16)(2ULL);
    *(u16*)(rbx) = (u16)(r12);
    L_1405AE8A6:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1405AE8A8:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405AEA53(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(r14);
    rbx = (u64)(rax);
    rax = F_1405A9170_sub_1405AEA53(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x48);
    rdx = (u64)(rbp);
    r8 = (u64)(rsp + 0x60);
    return rax;
}

u64 sub_1405AECC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405AEFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(*(u16*)(rcx));
    rdi = (u64)(rdx);
    r9 = (u64)(u32)(0x238ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1405AF07B;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    if (zf) goto L_1405AF01A;
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(0x23cULL);
    *(u16*)(rdx + r9) = (u16)(1ULL);
    *(u16*)(rax + rdx) = (u16)(4ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1405AF01A:;
    rcx = (u64)(*(u16*)(rax + rcx*8));
    *(u16*)(r9 + rcx) = (u16)(0ULL);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AF068;
    r8 = (u64)(u32)((((u32)(r8)) - (1ULL)));
    zf = ((u32)((u32)(r8)) == (u32)(1ULL)); cf = ((u32)((u32)(r8)) < (u32)(1ULL)); sf = ((u32)((((u32)(r8)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1405AF055;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1405AF06C;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(rbx);
    rax = F_1405B2620_sub_1405AEFC0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1405AF055:;
    *(u16*)(rbx + 0x20) = (u16)(((*(u16*)(rbx + 0x20)) + (rdi)));
    zf = ((u16)(((*(u16*)(rbx + 0x20)) + (rdi))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x20)) + (rdi))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x20));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1405AF068:;
    *(u16*)(rbx + 0x20) = (u16)(rdi);
    L_1405AF06C:;
    rax = (u64)(*(u16*)(rbx + 0x20));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1405AF07B:;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rcx = (u64)(*(u16*)(rax + rcx*8));
    *(u16*)(r9 + rcx) = (u16)(2ULL);
    rcx = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411CB320_sub_1405AEFC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405AF880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x4d)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (u64)(rcx);
    rsi = (u64)((long long)(i32)((u32)(rdx)));
    if (!zf) goto L_1405AF8F1;
    { u8 _a = (u8)(*(u8*)(rcx + 0x4c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1405AF8F1;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AF8EC;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x90)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rbp = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x10)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AF8E7;
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi + 0x18);
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = F_1421674A0_sub_1405AF880(rcx, rdx, r8, r9);
    L_1405AF8E7:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    L_1405AF8EC:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_1405AF8F1:;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405B0AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x48) = (u16)((u32)(rbx));
    rcx = (u64)(rbp + 0x50);
    rax = (u64)(((rax) + (0x48ULL)));
    zf = ((u64)(((rax) + (0x48ULL))) == 0); sf = ((u64)(((rax) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x4c) = (u16)((u16)(rbx));
    *(u8*)(rsi + 0x4e) = (u8)((u8)(rbx));
    r14 = (u64)(r13 + 0xb8);
    *(u16*)(rsi + 0x50) = (u16)(rbx);
    rbx = (u64)(*(u16*)(r13 + 0x48));
    rdi = (u64)(*(u16*)(r13 + 8));
    *(u16*)(rbp - 0x60) = (u16)(rax);
    rax = F_1405A95E0_sub_1405B0AB0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(&g_rip_142B8BDB0));
    rcx = (u64)(rbp + 0x50);
    r8 = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    return rax;
}

u64 sub_1405B27B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    return F_1421CC860_sub_1405B27B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405B3E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xa60ULL)));
    zf = ((u64)(rsp) == (u64)(0xa60ULL)); cf = ((u64)(rsp) < (u64)(0xa60ULL)); sf = ((u64)(((rsp) - (0xa60ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    rcx = (u64)(rdx);
    r8 = (u64)(u32)(0x800ULL);
    rdx = (u64)(rsp + 0x260);
    r9 = (u64)(u32)(0x7fULL);
    rax = F_14212C970_sub_1405B3E20(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_1426E8560));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1426E85A0));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1426E85E8));
    *(u16*)(rsp + 0x48) = (u16)(2ULL);
    r8 = (u64)(u32)(0x178ULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_1405B3E20(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x260);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DD9A0_sub_1405B3E20(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(rax);
    rax = F_14212AE30_sub_1405B3E20(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_1403DD9A0_sub_1405B3E20(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_1405B3E20(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_1405B3E20(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0xa70));
    rsp = (u64)(((rsp) + (0xa60ULL)));
    zf = ((u64)(((rsp) + (0xa60ULL))) == 0); sf = ((u64)(((rsp) + (0xa60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405B3E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1426E8560));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1426E85A0));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1426E85E8));
    *(u16*)(rsp + 0x48) = (u16)(2ULL);
    r8 = (u64)(u32)(0x178ULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_1405B3E50(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x260);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DD9A0_sub_1405B3E50(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(rax);
    rax = F_14212AE30_sub_1405B3E50(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    return rax;
}

u64 sub_1405B3ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x8d48ffe2ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403DDBD0_sub_1405B3ED0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0xa70));
    rsp = (u64)(((rsp) + (0xa60ULL)));
    zf = ((u64)(((rsp) + (0xa60ULL))) == 0); sf = ((u64)(((rsp) + (0xa60ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1405B4604(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404F1370_sub_1405B4604(rcx, rdx, r8, r9);
    rax = F_14051B51C_sub_1405B4604(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405B4D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BEC010));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1405B4D50(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x278ULL)));
    zf = ((u64)(((rsp) + (0x278ULL))) == 0); sf = ((u64)(((rsp) + (0x278ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1405B6430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rsp + 0x20);
    *(u16*)(rbp + 0x10) = (u16)(rbx);
    r9 = (u64)(rcx);
    rdx = (u64)(0xffffffffffffffffULL);
    return rax;
}

u64 sub_1405B8830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx));
    r9 = (u64)(rbx + 8);
    *(u16*)(rsp + 0x28) = (u16)(r15);
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405B8937(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)(rbx + 1);
    rax = F_1405B7ED0_sub_1405B8937(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405B8A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(((r8) + (*(u16*)(rbx + 8))));
    zf = ((u64)(((r8) + (*(u16*)(rbx + 8)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rbx + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14 + rax*2);
    rax = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_1405B8BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(r8 + 0xff);
    rbx = (u64)(r9);
    r9 = (u64)(*(u16*)(rsp + 0x80));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) & (0xffffff00ULL)));
    zf = ((u32)((((u32)(r10)) & (0xffffff00ULL))) == 0); sf = ((u32)((((u32)(r10)) & (0xffffff00ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405B8BE3;
    r9 = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(u32)(0xfffffff9ULL);
    goto L_1405B8BEA;
    L_1405B8BE3:;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x88));
    L_1405B8BEA:;
    rax = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rax) = (u16)((u32)(r10));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405B8C01;
    r9 = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(u32)(0xfffffff9ULL);
    L_1405B8C01:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r10));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)(rax + 1);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_14020AF10_sub_1405B8BB0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405B8BD6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x4cULL)));
    zf = ((u8)((((u8)(rax)) | (0x4cULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x4cULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x48));
    rcx = (u64)(u32)(0xfffffff9ULL);
    goto L_1405B8BEA;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x88));
    L_1405B8BEA:;
    rax = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rax) = (u16)((u32)(r10));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405B8C01;
    r9 = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(u32)(0xfffffff9ULL);
    L_1405B8C01:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r10));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)(rax + 1);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_14020AF10_sub_1405B8BD6(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405B9560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) & (0xfffffff0ULL)));
    zf = ((u32)((((u32)(rdi)) & (0xfffffff0ULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0xfffffff0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 8)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdi);
    rdx = (u64)(r12);
    rax = F_1404FEE30_sub_1405B9560(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405B95AA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(rbx);
    return F_1405B9598_sub_1405B95AA(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405B9B08(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi));
    rax = (u64)(*(u16*)(rbx + 8));
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rdi)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_1405B9B24(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1405BA120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rsi + 0x20));
    rax = (u64)(r8 + 8);
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) - (rbx)));
    zf = ((u64)(rdx) == (u64)(rbx)); cf = ((u64)(rdx) < (u64)(rbx)); sf = ((u64)(((rdx) - (rbx))) >> (63)) & 1; of = 0;
    L_1405BA130:;
    rcx = (u64)(u32)(*(u8*)(rbx));
    *(u8*)(rdx + rbx) = (u8)((u8)(rcx));
    rbx = (u64)(rbx + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405BA130;
    return rax;
}

u64 sub_1405BA3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405BA180_sub_1405BA3D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x1048ULL);
    rcx = (u64)(rsi);
    rax = F_1404FF610_sub_1405BA3D0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBDF30) = (u16)(rsi);
    rcx = (u64)(rbx);
    rax = F_14020BBB0_sub_1405BA3D0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_1405BA580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x33ea75c0) = (u16)((*(u16*)(r13 + 0x33ea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x33ea75c0)) == 0);
    *(u16*)(rbp + rcx*4 + 5) = (u16)((*(u16*)(rbp + rcx*4 + 5)) - 1); zf = ((u16)(*(u16*)(rbp + rcx*4 + 5)) == 0);
    rbp = (u64)(u32)((((u32)(rbp)) - (0x7c890212ULL)));
    zf = ((u32)((u32)(rbp)) == (u32)(0x7c890212ULL)); cf = ((u32)((u32)(rbp)) < (u32)(0x7c890212ULL)); sf = ((u32)((((u32)(rbp)) - (0x7c890212ULL))) >> (31)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(u32)(0x1078ULL);
    return rax;
}

u64 sub_1405BBE00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)((u64)(&g_rip_142BEC450));
    r8 = (u64)(u32)(r9 - 6);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_1405BBE00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405BC090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u8*)(rcx + 0x1c));
    r13 = (u64)(u32)(0x110ULL);
    r8 = (u64)(*(u16*)(rcx + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r10 = (u64)(*(u16*)(rcx + 0x30));
    return rax;
}

u64 sub_1405BCD70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E162C));
    L_1405BCD80:;
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1405BCD90;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405BCD80;
    L_1405BCD90:;
    r8 = (u64)(rsp + 0x174);
    r8 = (u64)(((r8) - (rcx)));
    zf = ((u64)(r8) == (u64)(rcx)); cf = ((u64)(r8) < (u64)(rcx)); sf = ((u64)(((r8) - (rcx))) >> (63)) & 1; of = 0;
    if (zf) goto L_1405BCDBC;
    L_1405BCDA0:;
    { u64 _a = (u64)(r8), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1405BCDB1;
    rax = (u64)(u32)(*(u8*)(rdx));
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    L_1405BCDB1:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1405BCDA0;
    *(u8*)(rcx) = (u8)(0ULL);
    L_1405BCDBC:;
    rax = (u64)(*(u16*)(r10 + 8));
    r9 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    r8 = (u64)(rsp + 0x40);
    rax = (u64)(rsp + 0x70);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1425F5174));
    rax = (u64)((u64)(&g_rip_1405BC970));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = (u64)((u64)(&g_rip_1425E4350));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_1411CA310_sub_1405BCD70(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x188ULL)));
    zf = ((u64)(((rsp) + (0x188ULL))) == 0); sf = ((u64)(((rsp) + (0x188ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1405BD070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x90) = (u16)(r14);
    r10 = (u64)((u64)(&g_rip_1426E9361));
    rbx = (u64)(r9);
    *(u8*)(rcx + 0x10) = (u8)(0ULL);
    r14 = (u64)(rdx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rbp = (u64)(r8);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_1405BDDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    r14 = (u64)(rdx);
    rbp = (u64)(rcx);
    r8 = (u64)(rcx);
    r9 = (u64)(rdx);
    r10 = (u64)(u32)(0x103ULL);
    rax = (u64)(u32)(*(u8*)(r9));
    return rax;
}

u64 sub_1405BDED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1405BDED0:;
    rax = (u64)(*(u16*)(rbp + 0x110));
    rcx = (u64)(*(u16*)(rax + rdi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405BDF05;
    L_1405BDEE0:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142BEBC70));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1405BDED0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405BDEE0;
    rax = (u64)(*(u16*)(rbp + 0x110));
    L_1405BDF05:;
    *(u16*)(rax + rdi*8) = (u16)(r15);
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rbp + 0x108)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1405BDED0;
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rbp + 0x118) = (u16)(r15);
    rcx = (u64)(r14);
    rax = F_1405BCCB0_sub_1405BDED0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405BE752(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x60) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rdx);
    *(u16*)(rsp + 0x38) = (u16)(r8);
    *(u16*)(rsp + 0x40) = (u16)(r9);
    *(u16*)(rsp + 0x48) = (u16)(r10);
    *(u16*)(rsp + 0x50) = (u16)(r11);
    rdx = (u64)(*(u16*)(rsi));
    return rax;
}

u64 sub_1405BFC70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rdi) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405BFE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_1426E7360;
u64 F_1405935C0_sub_1405930A0(u64, u64, u64, u64);
u64 F_14059B170_sub_1405930A0(u64, u64, u64, u64);
u64 F_140594090_sub_140594B7B(u64, u64, u64, u64);
u64 F_1405942C0_sub_140594B7B(u64, u64, u64, u64);
u64 F_140595130_sub_140594B7B(u64, u64, u64, u64);
u64 F_1105C9A17_sub_1405951D0(u64, u64, u64, u64);
u64 F_140596EA0_sub_1405957B2(u64, u64, u64, u64);
u64 F_140598D00_sub_1405957B2(u64, u64, u64, u64);
u64 F_14059F940_sub_1405957B2(u64, u64, u64, u64);
u64 F_14059FB10_sub_14059B3D0(u64, u64, u64, u64);
u64 F_14059FB80_sub_14059B3D0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14059B490(u64, u64, u64, u64);
u64 F_14059FB10_sub_14059D130(u64, u64, u64, u64);
u64 F_14059D9F0_sub_14059E065(u64, u64, u64, u64);
extern u8 g_rip_1426E7648;
u64 F_14059D9F0_sub_14059E30A(u64, u64, u64, u64);
u64 F_14059FB10_sub_14059E30A(u64, u64, u64, u64);
extern u8 g_rip_1426E7698;
u64 F_14058DA90_sub_14059F5B0(u64, u64, u64, u64);
u64 F_140593380_sub_14059F5B0(u64, u64, u64, u64);
u64 F_14059FB10_sub_14059F5B0(u64, u64, u64, u64);
u64 F_14059FB80_sub_14059F5B0(u64, u64, u64, u64);
u64 F_14058DAC0_sub_1405A2ED0(u64, u64, u64, u64);
u64 F_1405A0380_sub_1405A2ED0(u64, u64, u64, u64);
u64 F_1405A15A0_sub_1405A2ED0(u64, u64, u64, u64);
u64 F_1405A2A00_sub_1405A2ED0(u64, u64, u64, u64);
u64 F_1405A39D0_sub_1405A2ED0(u64, u64, u64, u64);
u64 F_1405A3AB0_sub_1405A2ED0(u64, u64, u64, u64);
u64 F_1405A3AC0_sub_1405A2ED0(u64, u64, u64, u64);
u64 F_1405A57F0_sub_1405A2ED0(u64, u64, u64, u64);
extern u8 g_rip_1426E7FF0;
u64 F_14058DAC0_sub_1405A3D30(u64, u64, u64, u64);
extern u8 g_rip_1426E73C0;
extern u8 g_rip_1426E7FD0;
u64 F_14058D8D0_sub_1405A4570(u64, u64, u64, u64);
u64 F_14058DAC0_sub_1405A4570(u64, u64, u64, u64);
u64 F_140595450_sub_1405A4570(u64, u64, u64, u64);
u64 F_14059FB10_sub_1405A4570(u64, u64, u64, u64);
u64 F_14059FB80_sub_1405A4570(u64, u64, u64, u64);
u64 F_140211050_sub_1405A6F50(u64, u64, u64, u64);
u64 F_140211050_sub_1405A7050(u64, u64, u64, u64);
u64 F_14212D780_sub_1405A7B60(u64, u64, u64, u64);
u64 F_1405A82E0_sub_1405A8C50(u64, u64, u64, u64);
u64 F_1401FE710_sub_1405A9170(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1405A9170(u64, u64, u64, u64);
u64 F_1401FE710_sub_1405A9192(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1405A9192(u64, u64, u64, u64);
u64 F_140209E60_sub_1405AA300(u64, u64, u64, u64);
extern u8 g_rip_1426E8660;
extern u8 g_rip_142B8BE10;
u64 F_14020AD90_sub_1405AC870(u64, u64, u64, u64);
u64 F_1405AC74E_sub_1405AC870(u64, u64, u64, u64);
u64 F_1405B74E0_sub_1405AC870(u64, u64, u64, u64);
u64 F_1421CC860_sub_1405AC870(u64, u64, u64, u64);
extern u8 g_rip_142CBCBFB;
u64 F_1405AD7E4_sub_1405AD920(u64, u64, u64, u64);
u64 F_1405BDDA0_sub_1405AD920(u64, u64, u64, u64);
extern u8 g_rip_1425E22C0;
extern u8 g_rip_1425E22C4;
extern u8 g_rip_1426E90B4;
extern u8 g_rip_1426E9110;
extern u8 g_rip_1426E9130;
extern u8 g_rip_1426E9150;
extern u8 g_rip_142CBCBFC;
u64 F_1402212D0_sub_1405ADE90(u64, u64, u64, u64);
u64 F_1405AF6F0_sub_1405ADE90(u64, u64, u64, u64);
u64 F_1405BE380_sub_1405ADE90(u64, u64, u64, u64);
u64 F_1405BE600_sub_1405ADE90(u64, u64, u64, u64);
u64 F_1411CBA00_sub_1405ADE90(u64, u64, u64, u64);
extern u8 g_rip_1426E85A1;
extern u8 g_rip_142CBCCD0;
u64 F_14020ACA0_sub_1405AE505(u64, u64, u64, u64);
u64 F_1405B4040_sub_1405AE505(u64, u64, u64, u64);
u64 F_1405BD3C0_sub_1405AE505(u64, u64, u64, u64);
u64 F_1405BD410_sub_1405AE505(u64, u64, u64, u64);
u64 F_1405BD4E0_sub_1405AE505(u64, u64, u64, u64);
u64 F_1411C9960_sub_1405AE505(u64, u64, u64, u64);
u64 F_1405C07B0_sub_1405B6485(u64, u64, u64, u64);
extern u8 g_rip_142B8BE60;
extern u8 g_rip_142B8BE68;
extern u8 g_rip_142BE45A0;
u64 F_1401FE710_sub_1405BCE10(u64, u64, u64, u64);
u64 F_1401FEC30_sub_1405BCE10(u64, u64, u64, u64);
u64 F_1401FED80_sub_1405BCE10(u64, u64, u64, u64);
u64 F_14020AD90_sub_1405BCE10(u64, u64, u64, u64);
u64 F_1404E9310_sub_1405BCE10(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1405BCE10(u64, u64, u64, u64);
u64 F_1404FFC70_sub_1405BCE10(u64, u64, u64, u64);
u64 F_140529118_sub_1405BCE10(u64, u64, u64, u64);
u64 F_1405C2060_sub_1405BCE10(u64, u64, u64, u64);
extern u8 g_rip_142CBDF48;
u64 F_1404DD0D0_sub_1405BD8E0(u64, u64, u64, u64);
u64 F_1404DD220_sub_1405BD8E0(u64, u64, u64, u64);
u64 F_1405BFA60_sub_1405BF5F0(u64, u64, u64, u64);

u64 sub_1405930A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rcx = (u64)(rbx);
    rdx = (u64)(rsp + 0x20);
    rsi = (u64)(r8);
    rax = F_14059B170_sub_1405930A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r8 = (u64)((u64)(&g_rip_1426E7360));
    rcx = (u64)(rdi);
    if (zf) { rsi = (u64)(rbx); }
    rdx = (u64)(rsi);
    rax = F_1405935C0_sub_1405930A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140594B7B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_140594B86;
    rdx = (u64)(u32)(rax + rax);
    goto L_140594B88;
    L_140594B86:;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_140594B88:;
    rax = F_140595130_sub_140594B7B(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rbx + 0x58));
    r15 = (u64)(((r15) + (r14)));
    zf = ((u64)(((r15) + (r14))) == 0); sf = ((u64)(((r15) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi + 0x7a)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140594BB6;
    rax = (u64)(u32)(*(u8*)(rdi + 0x79));
    rsi = (u64)(r15 + 0x18);
    rcx = (u64)(rax + rax*2);
    rax = (u64)(rsi + rcx*8);
    { u16 _a = (u16)(*(u16*)(rbx + 0x28)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_140594BF0;
    *(u16*)(rbx + 0x28) = (u16)(rax);
    goto L_140594BF0;
    L_140594BB6:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    rcx = (u64)(((rcx) - (r15)));
    zf = ((u64)(rcx) == (u64)(r15)); cf = ((u64)(rcx) < (u64)(r15)); sf = ((u64)(((rcx) - (r15))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(((long long)(rdx) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx);
    r8 = (u64)(((r8) >> (0x3fULL)));
    zf = ((u64)(((r8) >> (0x3fULL))) == 0); sf = ((u64)(((r8) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    r8 = (u64)(u32)(((u32)(r8)) - 1); zf = ((u32)((u32)(r8)) == 0);
    rax = F_140594090_sub_140594B7B(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rbx + 0x58));
    rsi = (u64)(rax);
    r15 = (u64)(((r15) + (r14)));
    zf = ((u64)(((r15) + (r14))) == 0); sf = ((u64)(((r15) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    L_140594BF0:;
    rdx = (u64)(*(u16*)(rbx + 0x40));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rbx + 0x60)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140594C07;
    rcx = (u64)(rbx);
    rax = F_1405942C0_sub_140594B7B(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    goto L_140594C0F;
    L_140594C07:;
    rdx = (u64)(((rdx) + (0x28ULL)));
    zf = ((u64)(((rdx) + (0x28ULL))) == 0); sf = ((u64)(((rdx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x40) = (u16)(rdx);
    L_140594C0F:;
    *(u16*)(rdx + 8) = (u16)(r15);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rsi);
    return rax;
}

u64 sub_1405951D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = F_1105C9A17_sub_1405951D0(rcx, rdx, r8, r9);
    rax = (u64)(rdx + rdx*2);
    rcx = (u64)(r9 + rax*8);
    *(u16*)(rbx + 0x28) = (u16)(rcx);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140595227;
    L_1405951F0:;
    rcx = (u64)(*(u16*)(r8 + 0x18));
    rax = (u64)(r10);
    rcx = (u64)(((rcx) - (rdi)));
    zf = ((u64)(rcx) == (u64)(rdi)); cf = ((u64)(rcx) < (u64)(rdi)); sf = ((u64)(((rcx) - (rdi))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x58));
    rcx = (u64)(rdx + rdx*2);
    rcx = (u64)(rax + rcx*8);
    *(u16*)(r8 + 0x18) = (u16)(rcx);
    r8 = (u64)(*(u16*)(r8));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405951F0;
    r9 = (u64)(*(u16*)(rbx + 0x58));
    L_140595227:;
    r8 = (u64)(*(u16*)(rbx + 0x68));
    { u64 _a = (u64)(r8), _b = (u64)(*(u16*)(rbx + 0x40)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1405952D1;
    L_140595240:;
    rcx = (u64)(*(u16*)(r8 + 0x10));
    rax = (u64)(r10);
    rcx = (u64)(((rcx) - (rdi)));
    zf = ((u64)(rcx) == (u64)(rdi)); cf = ((u64)(rcx) < (u64)(rdi)); sf = ((u64)(((rcx) - (rdi))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x58));
    rcx = (u64)(rdx + rdx*2);
    rcx = (u64)(rax + rcx*8);
    rax = (u64)(r10);
    *(u16*)(r8 + 0x10) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r8));
    rcx = (u64)(((rcx) - (rdi)));
    zf = ((u64)(rcx) == (u64)(rdi)); cf = ((u64)(rcx) < (u64)(rdi)); sf = ((u64)(((rcx) - (rdi))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x58));
    rcx = (u64)(rdx + rdx*2);
    rcx = (u64)(rax + rcx*8);
    rax = (u64)(r10);
    *(u16*)(r8) = (u16)(rcx);
    rcx = (u64)(*(u16*)(r8 + 8));
    rcx = (u64)(((rcx) - (rdi)));
    zf = ((u64)(rcx) == (u64)(rdi)); cf = ((u64)(rcx) < (u64)(rdi)); sf = ((u64)(((rcx) - (rdi))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rcx = (u64)(*(u16*)(rbx + 0x58));
    rdx = (u64)(((long long)(rdx) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + rdx*2);
    rdx = (u64)(rcx + rdx*8);
    *(u16*)(r8 + 8) = (u16)(rdx);
    r8 = (u64)(((r8) + (0x28ULL)));
    zf = ((u64)(((r8) + (0x28ULL))) == 0); sf = ((u64)(((r8) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(*(u16*)(rbx + 0x40)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140595240;
    r9 = (u64)(*(u16*)(rbx + 0x58));
    L_1405952D1:;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rax = (u64)(r10);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(((rcx) - (rdi)));
    zf = ((u64)(rcx) == (u64)(rdi)); cf = ((u64)(rcx) < (u64)(rdi)); sf = ((u64)(((rcx) - (rdi))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx + rdx*2);
    rcx = (u64)(r9 + rax*8);
    *(u16*)(rbx + 0x30) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405957B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) - (*(u16*)(rbx + 0x68))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rbx + 0x68))); cf = ((u64)(rcx) < (u64)(*(u16*)(rbx + 0x68))); sf = ((u64)(((rcx) - (*(u16*)(rbx + 0x68)))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x38));
    { u8 _a = (u8)(*(u8*)(rax + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1405957E7;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140598D00_sub_1405957B2(rcx, rdx, r8, r9);
    L_1405957E7:;
    rax = F_140596EA0_sub_1405957B2(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(u32)((((u32)(rbp)) ^ (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rbp)) ^ (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rbp)) ^ (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(0x5340f4e9051f32a7) = (u16)((u32)(rax));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    r8 = (u64)(u32)(0x10ULL);
    *(u16*)(rsp + 0x50) = (u16)(r15);
    rbp = (u64)(rdx);
    rdi = (u64)(rcx);
    rax = F_14059F940_sub_1405957B2(rcx, rdx, r8, r9);
    r15 = (u64)(rbp);
    r14 = (u64)(rax);
    r15 = (u64)(((r15) - (*(u16*)(rdi + 0x58))));
    zf = ((u64)(r15) == (u64)(*(u16*)(rdi + 0x58))); cf = ((u64)(r15) < (u64)(*(u16*)(rdi + 0x58))); sf = ((u64)(((r15) - (*(u16*)(rdi + 0x58)))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14059B3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    if (!zf) goto L_14059B408;
    rdx = (u64)(*(u16*)(rcx + 0x18));
    r8 = (u64)(rsp + 0x30);
    rcx = (u64)(*(u16*)(rcx + 0x20));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14059B415;
    rax = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14059B415;
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(rcx);
    L_14059B408:;
    rax = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(u32)(*(u8*)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14059B415:;
    rax = (u64)(u32)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdx = (u64)(*(u16*)(rdx + 0x10));
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14059B484;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(u32)(0x20ULL);
    { u64 _a = (u64)(r8), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { rdi = (u64)(r8); }
    rax = (u64)(rdi + 1);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-3LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14059B46D;
    r8 = (u64)(rdx);
    r9 = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbx));
    rax = F_14059FB10_sub_14059B3D0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14059B46D:;
    rax = F_14059FB80_sub_14059B3D0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14059B484:;
    rax = (u64)(*(u16*)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14059B490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    rbp = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14059B510;
    rax = (u64)(*(u16*)(rcx));
    L_14059B4B5:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14059B4E5;
    rdx = (u64)(*(u16*)(rbx + 0x18));
    r8 = (u64)(rsp + 0x40);
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x10)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14059B527;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14059B527;
    *(u16*)(rbx) = (u16)(rcx);
    rdx = (u64)(rax);
    *(u16*)(rbx + 8) = (u16)(rax);
    goto L_14059B4E9;
    L_14059B4E5:;
    rdx = (u64)(*(u16*)(rbx + 8));
    L_14059B4E9:;
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rdi = (u64)(rsi);
    rcx = (u64)(rbp);
    if ((!cf && !zf)) { rdi = (u64)(*(u16*)(rbx)); }
    r8 = (u64)(rdi);
    rax = F_1404FEE30_sub_14059B490(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) - (rdi)));
    zf = ((u16)(*(u16*)(rbx)) == (u16)(rdi)); cf = ((u16)(*(u16*)(rbx)) < (u16)(rdi)); sf = ((u16)(((*(u16*)(rbx)) - (rdi))) >> (15)) & 1; of = 0;
    rbp = (u64)(((rbp) + (rdi)));
    zf = ((u64)(((rbp) + (rdi))) == 0); sf = ((u64)(((rbp) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) + (rdi)));
    zf = ((u16)(((*(u16*)(rbx + 8)) + (rdi))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) + (rdi))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    rsi = (u64)(((rsi) - (rdi)));
    zf = ((u64)(rsi) == (u64)(rdi)); cf = ((u64)(rsi) < (u64)(rdi)); sf = ((u64)(((rsi) - (rdi))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14059B4B5;
    L_14059B510:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14059B512:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14059B527:;
    rax = (u64)(rsi);
    goto L_14059B512;
    return rax;
}

u64 sub_14059D130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + rdx + 0x33) = (u8)(((*(u8*)(rbp + rdx + 0x33)) << (0xc9ULL)));
    zf = ((u8)(((*(u8*)(rbp + rdx + 0x33)) << (0xc9ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + rdx + 0x33)) << (0xc9ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_14059D140:;
    *(u16*)(rax + 8) = (u16)(rcx);
    rax = (u64)(*(u16*)(rax + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14059D140;
    rbx = (u64)(*(u16*)(rbx + 0x28));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14059D1E8;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    L_14059D170:;
    rdi = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14059D1D1;
    { u8 _a = (u8)(*(u8*)(rbx + 0x10)), _b = (u8)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14059D1D1;
    rax = (u64)(*(u16*)(rbx + 0x28));
    rbp = (u64)(*(u16*)(r14 + 0x38));
    rsi = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rbp + 0xa0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14059D1A5;
    L_14059D197:;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14059D1F4;
    rax = (u64)(*(u16*)(rax + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14059D197;
    L_14059D1A5:;
    r9 = (u64)(u32)(0x18ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r14);
    rax = F_14059FB10_sub_14059D130(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0xa0));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rbp + 0xa0) = (u16)(rax);
    L_14059D1D1:;
    rbx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14059D170;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    L_14059D1E8:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14059D1F4:;
    *(u16*)(rax + 8) = (u16)(((*(u16*)(rax + 8)) + (rsi)));
    zf = ((u16)(((*(u16*)(rax + 8)) + (rsi))) == 0); sf = ((u16)(((*(u16*)(rax + 8)) + (rsi))) >> (15)) & 1; cf = 0; of = 0;
    goto L_14059D1D1;
    return rax;
}

u64 sub_14059E065(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rdx + 0x98)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rdx);
    r9 = (u64)(rcx);
    if ((sf != of)) goto L_14059E08B;
    rdx = (u64)(*(u16*)(rdx + 0x90));
    { u8 _r = (u8)(*(u8*)(rdx + 0x11)) & (u8)(3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14059E08B;
    rax = F_14059D9F0_sub_14059E065(rcx, rdx, r8, r9);
    L_14059E08B:;
    r8 = (u64)(*(u16*)(rbx + 0x40));
    rcx = (u64)(*(u16*)(rbx + 0x68));
    rdx = (u64)(*(u16*)(rbx + 0x28));
    r10 = (u64)(rdx);
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14059E0B2;
    L_14059E0A0:;
    { u64 _a = (u64)(r10), _b = (u64)(*(u16*)(rcx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { r10 = (u64)(*(u16*)(rcx + 0x10)); }
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14059E0A0;
    L_14059E0B2:;
    r8 = (u64)(*(u16*)(rbx + 0x58));
    return rax;
}

u64 sub_14059E30A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u8*)(rdi + 0x13));
    rax = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14059E384;
    r10 = (u64)(((long long)(r9) * (long long)(0x38ULL)));
    L_14059E320:;
    r8 = (u64)(*(u16*)(rdi + 0x28));
    r10 = (u64)(((r10) - (0x38ULL)));
    zf = ((u64)(r10) == (u64)(0x38ULL)); cf = ((u64)(r10) < (u64)(0x38ULL)); sf = ((u64)(((r10) - (0x38ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(((r8) + (r10)));
    zf = ((u64)(((r8) + (r10))) == 0); sf = ((u64)(((r8) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)((r9) - 1); zf = ((u64)(r9) == 0);
    { u16 _a = (u16)(*(u16*)(r8 + 8)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14059E345;
    { u16 _a = (u16)(*(u16*)(r8 + 0x20)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14059E37F;
    *(u16*)(r8 + 0x20) = (u16)(0xbULL);
    goto L_14059E37F;
    L_14059E345:;
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14059E363;
    { u16 _a = (u16)(*(u16*)(r8 + 0x20)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14059E363;
    rdx = (u64)(*(u16*)(r8 + 0x18));
    { u8 _r = (u8)(*(u8*)(rdx + 0x11)) & (u8)(3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14059E363;
    rcx = (u64)(rsi);
    rax = F_14059D9F0_sub_14059E30A(rcx, rdx, r8, r9);
    L_14059E363:;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14059E37F;
    { u16 _a = (u16)(*(u16*)(r8 + 8)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14059E37F;
    rdx = (u64)(*(u16*)(r8));
    { u8 _r = (u8)(*(u8*)(rdx + 0x11)) & (u8)(3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14059E37F;
    rcx = (u64)(rsi);
    rax = F_14059D9F0_sub_14059E30A(rcx, rdx, r8, r9);
    L_14059E37F:;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14059E320;
    L_14059E384:;
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14059E38D;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14059E393;
    L_14059E38D:;
    r12 = (u64)(u32)(1ULL);
    L_14059E393:;
    rax = (u64)(u32)((u32)(r12));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rax = (u64)((u64)(&g_rip_1426E7648));
    rdx = (u64)(*(u16*)(rdx + 0x28));
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14059E3EC;
    rcx = (u64)(u32)(*(u8*)(rbx + 0x13));
    rax = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(rdi);
    r8 = (u64)(((long long)(rax) * (long long)(0x38ULL)));
    rax = F_14059FB10_sub_14059E30A(rcx, rdx, r8, r9);
    L_14059E3EC:;
    rax = (u64)((long long)(short)(*(u16*)(rbx + 0x40)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rdi);
    r8 = (u64)(rax + rax*2);
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14059FB10_sub_14059E30A(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 + 0x48);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14059F5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    rbx = (u64)(rdx);
    rbp = (u64)(rcx);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14059F5E8;
    rdx = (u64)((u64)(&g_rip_1426E7648));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x28) = (u16)(rdx);
    rsi = (u64)(u32)((u32)(r9));
    goto L_14059F697;
    L_14059F5E8:;
    rcx = (u64)(u32)(r8 - 1);
    rax = F_14058DA90_sub_14059F5B0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(rax + 1);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0x1aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14059F608;
    rdx = (u64)((u64)(&g_rip_1426E7698));
    rcx = (u64)(rbp);
    rax = F_140593380_sub_14059F5B0(rcx, rdx, r8, r9);
    L_14059F608:;
    rcx = (u64)(u32)((u32)(rsi));
    rdi = (u64)(u32)(1ULL);
    rdi = (u64)(u32)((((u32)(rdi)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdi + 1);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(0x492492492492492ULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rcx = (u64)(rbp);
    if ((!cf && !zf)) goto L_14059F63C;
    rax = (u64)((long long)(i32)((u32)(rdi)));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(((long long)(rax) * (long long)(0x38ULL)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14059FB10_sub_14059F5B0(rcx, rdx, r8, r9);
    goto L_14059F641;
    L_14059F63C:;
    rax = F_14059FB80_sub_14059F5B0(rcx, rdx, r8, r9);
    L_14059F641:;
    *(u16*)(rbx + 0x28) = (u16)(rax);
    rdx = (u64)(rax);
    r8 = (u64)((long long)(i32)((u32)(rdi)));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14059F697;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r9));
    L_14059F660:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (0x38ULL)));
    zf = ((u64)(((rdx) + (0x38ULL))) == 0); sf = ((u64)(((rdx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x30) = (u16)(r9);
    rax = (u64)(*(u16*)(&g_rip_142CBCB40));
    *(u16*)(rcx + 0x28) = (u16)(rax);
    *(u16*)(rcx + 0x20) = (u16)((u32)(r9));
    rax = (u64)(*(u16*)(&g_rip_142CBCB40));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)((u32)(r9));
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14059F660;
    rdx = (u64)(*(u16*)(rbx + 0x28));
    L_14059F697:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    *(u8*)(rbx + 0x13) = (u8)((u8)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)((long long)(i32)((u32)(rdi)));
    rcx = (u64)(((long long)(rax) * (long long)(0x38ULL)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x30) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405A2ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_1405A39D0_sub_1405A2ED0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_1405A2A00_sub_1405A2ED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsp + 0x30);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(u32)(3ULL);
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = F_1405A57F0_sub_1405A2ED0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0x112ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1405A2F47;
    rdx = (u64)(u32)(0x112ULL);
    rcx = (u64)(rdi);
    rax = F_1405A3AC0_sub_1405A2ED0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x38));
    rdx = (u64)((u64)(&g_rip_1426E7B98));
    r8 = (u64)(rax);
    rax = F_14058DAC0_sub_1405A2ED0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_1405A3AB0_sub_1405A2ED0(rcx, rdx, r8, r9);
    L_1405A2F47:;
    rcx = (u64)(rdi);
    rax = F_1405A39D0_sub_1405A2ED0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(0xffffffffULL);
    *(u8*)(rsp + 0x2e) = (u8)(0ULL);
    rax = (u64)(u32)(*(u8*)(rbx + 0x4a));
    *(u8*)(rsp + 0x2c) = (u8)((u8)(rax));
    *(u8*)(rsp + 0x2d) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(rsp + 0x20);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    rax = F_1405A0380_sub_1405A2ED0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1405A15A0_sub_1405A2ED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x44));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405A3D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1426E7FF0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r8 = (u64)(u32)(rsi + 0x5b);
    if (zf) { rdx = (u64)(r13); }
    rax = F_14058DAC0_sub_1405A3D30(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    r8 = (u64)(rdi);
    return rax;
}

u64 sub_1405A4570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x10) = (u16)(rbx);
    *(u16*)(r11 + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x48));
    rbp = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1405A4639;
    rax = (u64)(0x7ffffffffffffffeULL);
    *(u16*)(r11 + 8) = (u16)(rsi);
    { u64 _a = (u64)(r8), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1405A4601;
    rdx = (u64)(*(u16*)(rcx + 0x50));
    r8 = (u64)(u32)(0x50ULL);
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r11 - 0x58);
    rax = F_14058D8D0_sub_1405A4570(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rdi + 4));
    rax = (u64)((u64)(&g_rip_1426E7FD0));
    rcx = (u64)(*(u16*)(rdi + 0x38));
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)((u64)(&g_rip_1426E73C0));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_14058DAC0_sub_1405A4570(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x38));
    rdx = (u64)(u32)(3ULL);
    rax = F_140595450_sub_1405A4570(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x10));
    L_1405A4601:;
    rcx = (u64)(*(u16*)(rdi + 0x38));
    rsi = (u64)(r8 + r8);
    rax = (u64)(rsi + 1);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-3LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1405A4620;
    rdx = (u64)(*(u16*)(rbx));
    r9 = (u64)(rsi);
    rax = F_14059FB10_sub_1405A4570(rcx, rdx, r8, r9);
    goto L_1405A4625;
    L_1405A4620:;
    rax = F_14059FB80_sub_1405A4570(rcx, rdx, r8, r9);
    L_1405A4625:;
    *(u16*)(rbx + 0x10) = (u16)(rsi);
    rcx = (u64)(rax);
    rsi = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rbx) = (u16)(rax);
    goto L_1405A463C;
    L_1405A4639:;
    rcx = (u64)(*(u16*)(rbx));
    L_1405A463C:;
    rax = (u64)(*(u16*)(rbx + 8));
    r11 = (u64)(rsp + 0x80);
    *(u8*)(rcx + rax) = (u8)((u8)(rbp));
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405A6F49(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - ((1ULL) & 7)) & 7))));
    return rax;
}

u64 sub_1405A6F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (r10 & ~0xFFULL) | (u8)((((u8)(r10)) + (*(u8*)(rdx + rax)) + (cf ? 1 : 0)));
    rax = F_140211050_sub_1405A6F50(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1405A7050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (r10 & ~0xFFULL) | (u8)((((u8)(r10)) + (*(u8*)(rdx + rax)) + (cf ? 1 : 0)));
    return F_140211050_sub_1405A7050(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405A7B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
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
    rax = (u64)(rsp + 0x38);
    r15 = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rbx = (u64)(r9);
    *(u8*)(rsp + 0x38) = (u8)((u8)(r14));
    rdi = (u64)(r8);
    r12 = (u64)(rdx);
    rax = F_14212D780_sub_1405A7B60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405A8C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rax = (u64)(rdx);
    rsi = (u64)(rdx);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    r10 = (u64)(rcx);
    rax = (u64)(((rax) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_1405A8D37;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    L_1405A8C80:;
    rax = (u64)(*(u16*)(r10));
    rsi = (u64)(((rsi) - (8ULL)));
    zf = ((u64)(rsi) == (u64)(8ULL)); cf = ((u64)(rsi) < (u64)(8ULL)); sf = ((u64)(((rsi) - (8ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rsi);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (r10)));
    zf = ((u64)(rbx) == (u64)(r10)); cf = ((u64)(rbx) < (u64)(r10)); sf = ((u64)(((rbx) - (r10))) >> (63)) & 1; of = 0;
    r11 = (u64)(u32)(2ULL);
    rbx = (u64)(((long long)(rbx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsi));
    *(u16*)(rsi) = (u16)(rax);
    { u64 _a = (u64)(r11), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_1405A8CDF;
    L_1405A8CB0:;
    rax = (u64)(*(u16*)(r10 + r11*8));
    r8 = (u64)(r11 - 1);
    rcx = (u64)(*(u16*)(r10 + r11*8 - 8));
    rdx = (u64)(u32)(*(u16*)(rax + 0x34));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx + 0x34)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { r8 = (u64)(r11); }
    rax = (u64)(*(u16*)(r10 + r8*8));
    r11 = (u64)(r8*2 + 2);
    *(u16*)(r10 + r9*8) = (u16)(rax);
    r9 = (u64)(r8);
    { u64 _a = (u64)(r11), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1405A8CB0;
    L_1405A8CDF:;
    if (!zf) goto L_1405A8CEE;
    rax = (u64)(*(u16*)(r10 + r11*8 - 8));
    *(u16*)(r10 + r9*8) = (u16)(rax);
    r9 = (u64)(r11 - 1);
    L_1405A8CEE:;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1405A8D1F;
    L_1405A8D00:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x34));
    rax = (u64)(r9 - 1);
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(r10 + rax*8));
    { u16 _a = (u16)(*(u16*)(rdx + 0x34)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1405A8D1F;
    *(u16*)(r10 + r9*8) = (u16)(rdx);
    r9 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1405A8D00;
    L_1405A8D1F:;
    *(u16*)(r10 + r9*8) = (u16)(rdi);
    { u64 _a = (u64)(rbx), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_1405A8C80;
    rdi = (u64)(*(u16*)(rsp + 0x18));
    rbx = (u64)(*(u16*)(rsp + 0x10));
    L_1405A8D37:;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x79599b35ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(rdx);
    r9 = (u64)(u32)((u8)(r8));
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    return F_1405A82E0_sub_1405A8C50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405A9170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx + 0x18);
    *(u16*)(rcx + 8) = (u16)(rbx);
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(rdx);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    *(u8*)(rax) = (u8)((u8)(rbx));
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1405A91E7;
    rbx = (u64)(0xffffffffffffffffULL);
    L_1405A91B0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1405A91B0;
    rax = (u64)(0x8000000000000020ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = F_1401FE710_sub_1405A9170(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405A91FF;
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_1405A9170(rcx, rdx, r8, r9);
    goto L_1405A91FF;
    L_1405A91E7:;
    rax = (u64)(0x8000000000000020ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = F_1401FE710_sub_1405A9170(rcx, rdx, r8, r9);
    L_1405A91FF:;
    rax = (u64)(*(u16*)(rdi));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u8*)(rbx + rax) = (u8)(0ULL);
    rax = (u64)(rdi);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405A9192(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    *(u8*)(rax) = (u8)((u8)(rbx));
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1405A91E7;
    rbx = (u64)(0xffffffffffffffffULL);
    L_1405A91B0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1405A91B0;
    rax = (u64)(0x8000000000000020ULL);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = F_1401FE710_sub_1405A9192(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405A91FF;
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_1405A9192(rcx, rdx, r8, r9);
    goto L_1405A91FF;
    L_1405A91E7:;
    rax = (u64)(0x8000000000000020ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = F_1401FE710_sub_1405A9192(rcx, rdx, r8, r9);
    L_1405A91FF:;
    rax = (u64)(*(u16*)(rdi));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u8*)(rbx + rax) = (u8)(0ULL);
    rax = (u64)(rdi);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405AA300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + rcx - 0x46) = (u16)(((*(u16*)(rbp + rcx - 0x46)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + rcx - 0x46)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx - 0x46)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1405AA300(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405AC870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rdx)) + (cf ? 1 : 0)));
    r8 = (u64)(u32)(0xd7ULL);
    rax = F_14020AD90_sub_1405AC870(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rax = (u64)(*(u16*)(0x58));
    rdx = (u64)(u32)(0x240ULL);
    rax = (u64)(*(u16*)(rax + rcx*8));
    rcx = (u64)(u32)(*(u16*)(rdx + rax));
    rax = F_1421CC860_sub_1405AC870(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp - 0x51));
    rdx = (u64)(u32)(*(u8*)(rbp - 0x52));
    r8 = (u64)(u32)(*(u8*)(rbp - 0x53));
    r9 = (u64)(u32)(*(u8*)(rbp - 0x54));
    r10 = (u64)(u32)(*(u8*)(rbp - 0x55));
    r11 = (u64)(u32)(*(u8*)(rbp - 0x56));
    rbx = (u64)(u32)(*(u8*)(rbp - 0x57));
    rdi = (u64)(u32)(*(u8*)(rbp - 0x58));
    rsi = (u64)(u32)(*(u8*)(rbp - 0x59));
    r14 = (u64)(u32)(*(u8*)(rbp - 0x5a));
    r15 = (u64)(u32)(*(u8*)(rbp - 0x5b));
    r12 = (u64)(u32)(*(u8*)(rbp - 0x5c));
    r13 = (u64)(u32)(*(u8*)(rbp - 0x5d));
    *(u16*)(rsp + 0xa0) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rbp - 0x5e));
    *(u16*)(rsp + 0x98) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rbp + 0x18));
    *(u16*)(rsp + 0x90) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x88) = (u16)((u32)(r8));
    r8 = (u64)((u64)(&g_rip_1426E8660));
    *(u16*)(rsp + 0x80) = (u16)((u32)(r9));
    r9 = (u64)(u32)(*(u16*)(rbp - 0x10));
    *(u16*)(rsp + 0x78) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x70) = (u16)((u32)(r11));
    *(u16*)(rsp + 0x68) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x50) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x48) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x40) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r13));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbp - 0x5f));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbp - 0x60));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1405B74E0_sub_1405AC870(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x100));
    *(u16*)(&g_rip_142B8BE10) = (u16)(0ULL);
    return F_1405AC74E_sub_1405AC870(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405AD920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x73))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x73)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x73)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x270f3b8ULL) + (cf ? 1 : 0)));
    rax = F_1405BDDA0_sub_1405AD920(rcx, rdx, r8, r9);
    *(u8*)(&g_rip_142CBCBFA) = (u8)((u8)(rbp));
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(&g_rip_142CBCBFB) = (u8)(1ULL);
    return F_1405AD7E4_sub_1405AD920(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405ADBF6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0xa) = (u8)(((*(u8*)(rcx - 0xa)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0xa)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0xa)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)((((u8)(*(u8*)(rcx)) << ((0x4cULL) & 7)) | ((u8)(*(u8*)(rcx)) >> ((8 - ((0x4cULL) & 7)) & 7))));
    rax = (u64)(u32)(rsp + 0x98);
    if (!zf) { rcx = (u64)(rdx); }
    rdx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rsi));
    r11 = (u64)(rsp + 0x50);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    return rax;
}

u64 sub_1405ADE90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(rsp + 0x1038);
    r8 = (u64)(u32)(0x2aULL);
    rdx = (u64)((u64)(&g_rip_1426E90B8));
    rcx = (u64)(rbx);
    rax = F_1411CBA00_sub_1405ADE90(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x1038);
    r8 = (u64)(u32)(2ULL);
    rdx = (u64)((u64)(&g_rip_1426E90B4));
    rcx = (u64)(rbx);
    rax = F_1411CBA00_sub_1405ADE90(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142CBCBFC));
    rdx = (u64)((u64)(&g_rip_1426E9130));
    rcx = (u64)(rsp + 0x20);
    rax = F_1402212D0_sub_1405ADE90(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x1038);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_1411CBA00_sub_1405ADE90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCBFC));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)((u64)(&g_rip_1425E22C0));
    r8 = (u64)((u64)(&g_rip_1425E22C4));
    if ((!zf && (sf == of))) { r8 = (u64)(rcx); }
    rdx = (u64)((u64)(&g_rip_1426E9150));
    rcx = (u64)(rsp + 0x20);
    rax = F_1402212D0_sub_1405ADE90(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x1038);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_1411CBA00_sub_1405ADE90(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x1038);
    r8 = (u64)(u32)(2ULL);
    rdx = (u64)((u64)(&g_rip_1426E90B4));
    rcx = (u64)(rbx);
    rax = F_1411CBA00_sub_1405ADE90(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x1038);
    r8 = (u64)(u32)(0x2aULL);
    rdx = (u64)((u64)(&g_rip_1426E90B8));
    rcx = (u64)(rbx);
    rax = F_1411CBA00_sub_1405ADE90(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x1038);
    r8 = (u64)(u32)(0x1fULL);
    rdx = (u64)((u64)(&g_rip_1426E9110));
    rcx = (u64)(rbx);
    rax = F_1411CBA00_sub_1405ADE90(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x1038);
    r8 = (u64)(u32)(0x2aULL);
    rdx = (u64)((u64)(&g_rip_1426E90B8));
    rcx = (u64)(rbx);
    rax = F_1411CBA00_sub_1405ADE90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_1405AF6F0_sub_1405ADE90(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x1038);
    r8 = (u64)(u32)(0x2aULL);
    rdx = (u64)((u64)(&g_rip_1426E90B8));
    rcx = (u64)(rbx);
    rax = F_1411CBA00_sub_1405ADE90(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x1038);
    r8 = (u64)(u32)(2ULL);
    rdx = (u64)((u64)(&g_rip_1426E90B4));
    rcx = (u64)(rbx);
    rax = F_1411CBA00_sub_1405ADE90(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CBCCC8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AE013;
    rcx = (u64)(*(u16*)(&g_rip_142CBCCC8));
    rdx = (u64)(rbx);
    rax = F_1405BE380_sub_1405ADE90(rcx, rdx, r8, r9);
    L_1405AE013:;
    rcx = (u64)(*(u16*)(&g_rip_142CBCBD8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AE027;
    rdx = (u64)(rbx);
    rax = F_1405BE600_sub_1405ADE90(rcx, rdx, r8, r9);
    L_1405AE027:;
    r9 = (u64)(rsp + 0x1038);
    r8 = (u64)(u32)(0x2aULL);
    return rax;
}

u64 sub_1405AE505(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rdi = (u64)(u32)(0x23cULL);
    rbp = (u64)(u32)((u32)(rcx));
    *(u16*)(rdx) = (u16)(r12);
    rsi = (u64)(((rsi) + (*(u16*)(rax + r9*8))));
    zf = ((u64)(((rsi) + (*(u16*)(rax + r9*8)))) == 0); sf = ((u64)(((rsi) + (*(u16*)(rax + r9*8)))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (*(u16*)(rax + r9*8))));
    zf = ((u64)(((rdi) + (*(u16*)(rax + r9*8)))) == 0); sf = ((u64)(((rdi) + (*(u16*)(rax + r9*8)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(1ULL);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405AE530;
    *(u16*)(rdi) = (u16)(2ULL);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1405AE653;
    L_1405AE530:;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rcx = (u64)(*(u16*)(&g_rip_142CBCCC8));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_1405BD3C0_sub_1405AE505(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(rsi) = (u16)(1ULL);
    rcx = (u64)(u32)(2ULL);
    rbx = (u64)(rax);
    if (!zf) { rcx = (u64)(u32)((u32)(r12)); }
    *(u16*)(rdi) = (u16)((u32)(rcx));
    { u8 _r = (u8)((u8)(r15)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AE62D;
    rcx = (u64)(*(u16*)(&g_rip_142CBCBD8));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_1405BD410_sub_1405AE505(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AE57C;
    rbx = (u64)(r12);
    goto L_1405AE5A0;
    L_1405AE57C:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AE64C;
    rdx = (u64)(*(u16*)(rbx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142CBCBD8));
    rax = F_1405BD4E0_sub_1405AE505(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AE632;
    L_1405AE5A0:;
    r9 = (u64)(u32)(3ULL);
    *(u16*)(rsi) = (u16)(2ULL);
    rdx = (u64)(u32)(0x80000000ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r12));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_1411C9960_sub_1405AE505(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1405AE626;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rdx = (u64)((u64)(&g_rip_1426E85A1));
    rcx = (u64)(u32)(0x44ULL);
    L_1405AE5E0:;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1000193ULL)));
    rcx = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405AE5E0;
    rdx = (u64)(u32)(rcx + 0xa);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    rcx = (u64)(u32)(rdx + 0x1e);
    *(u16*)(rsp + 0x20) = (u16)(0xc11ULL);
    r8 = (u64)((u64)(&g_rip_1426E85A0));
    rax = F_14020ACA0_sub_1405AE505(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(1ULL);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(r14) = (u16)(rax);
    L_1405AE622:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1405AE64E;
    L_1405AE626:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405AE632;
    goto L_1405AE64C;
    L_1405AE62D:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AE64C;
    L_1405AE632:;
    *(u16*)(rsi) = (u16)((u32)(r12));
    rcx = (u64)(*(u16*)(&g_rip_142CBCCD0));
    rdx = (u64)(rbx + 0x10);
    r8 = (u64)(r14);
    rax = F_1405B4040_sub_1405AE505(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405AE622;
    L_1405AE64C:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1405AE64E:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    L_1405AE653:;
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405AF9A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbp + 0x2a0));
    rbx = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405AF9E1;
    rsi = (u64)(0xffffffffffffffffULL);
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1405AF9E1;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405AF9E1;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1405AF9E1:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x338ULL)));
    zf = ((u64)(((rsp) + (0x338ULL))) == 0); sf = ((u64)(((rsp) + (0x338ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405B2882(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    rax = (u64)(u32)((long long)(short)(*(u16*)(rdx)));
    r9 = (u64)(u32)((u32)(r14));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405B28A6;
    L_1405B2890:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405B2890;
    L_1405B28A6:;
    rax = (u64)(rsi + rsi*2);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rbx = (u64)(rax*8);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    return rax;
}

u64 sub_1405B6485(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405B64C8;
    r8 = (u64)(r11);
    r9 = (u64)(((r9) - (r11)));
    zf = ((u64)(r9) == (u64)(r11)); cf = ((u64)(r9) < (u64)(r11)); sf = ((u64)(((r9) - (r11))) >> (63)) & 1; of = 0;
    r10 = (u64)(rdx);
    rbx = (u64)(u32)(0x5cULL);
    L_1405B64A0:;
    rcx = (u64)(u32)(*(u8*)(r9 + r8));
    rax = (u64)(u32)(rcx - 0x61);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1405B64B1;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (0xdfULL)));
    zf = ((u8)((((u8)(rcx)) & (0xdfULL))) == 0); sf = ((u8)((((u8)(rcx)) & (0xdfULL))) >> (7)) & 1; cf = 0; of = 0;
    goto L_1405B64BC;
    L_1405B64B1:;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((u32)(rcx));
    if (zf) { rax = (u64)(u32)((u32)(rbx)); }
    rcx = (u64)(u32)((u8)(rax));
    L_1405B64BC:;
    *(u8*)(r8) = (u8)((u8)(rcx));
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    r10 = (u64)(((r10) - (1ULL)));
    zf = ((u64)(r10) == (u64)(1ULL)); cf = ((u64)(r10) < (u64)(1ULL)); sf = ((u64)(((r10) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1405B64A0;
    L_1405B64C8:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(r11 + rdx) = (u8)(0ULL);
    r9 = (u64)(rbp + 0x20);
    *(u16*)(rbp + 0x18) = (u16)((u32)(rax));
    r8 = (u64)(rbp + 0x18);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(r11);
    rax = F_1405C07B0_sub_1405B6485(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x18));
    rcx = (u64)(u32)(*(u16*)(rbp + 0x20));
    rbx = (u64)(*(u16*)(rbp + 0x10));
    rax = (u64)(((rax) << (0x20ULL)));
    zf = ((u64)(((rax) << (0x20ULL))) == 0); sf = ((u64)(((rax) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(rbp);
    return rax;
}

u64 sub_1405B7860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(0x7d560619c1c17a0c));
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_1405B7A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(((i32)(*(u16*)(rsi - 0xec55b28)) * (i32)(0x45b6109bULL)));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(u32)((u32)(rdx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405B7A62;
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1405B7A62;
    rax = (u64)(0xffffffffffffffffULL);
    L_1405B7A57:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(r8 + rax)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1405B7A57;
    goto L_1405B7A65;
    L_1405B7A62:;
    rax = (u64)(u32)((u32)(r9));
    L_1405B7A65:;
    r8 = (u64)(rcx + 8);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1405B7A89;
    L_1405B7A72:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x38)), _b = (u16)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1405B7A80;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x18));
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r9)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r9)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    L_1405B7A80:;
    rcx = (u64)(*(u16*)(rcx + 8));
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1405B7A72;
    L_1405B7A89:;
    rax = (u64)(u32)((u32)(r9));
    return rax;
    return rax;
}

u64 sub_1405BCE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x20) = (u16)(r9);
    *(u16*)(rax + 0x18) = (u16)(r8);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rax - 0x1b8);
    rsp = (u64)(((rsp) - (0x290ULL)));
    zf = ((u64)(rsp) == (u64)(0x290ULL)); cf = ((u64)(rsp) < (u64)(0x290ULL)); sf = ((u64)(((rsp) - (0x290ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(r8);
    *(u16*)(rax + 8) = (u16)(rbx);
    rcx = (u64)(rdx);
    r8 = (u64)(u32)(0x104ULL);
    rdx = (u64)(rbp + 0x70);
    rsi = (u64)(r9);
    rax = F_1401FEC30_sub_1405BCE10(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x70);
    rax = F_1401FED80_sub_1405BCE10(rcx, rdx, r8, r9);
    r13 = (u64)(rax);
    rdx = (u64)(rsp + 0x60);
    r10 = (u64)(rax);
    r9 = (u64)(u32)(0x103ULL);
    L_1405BCE70:;
    rcx = (u64)(u32)(*(u8*)(r10));
    r10 = (u64)(r10 + 1);
    *(u8*)(rdx) = (u8)((u8)(rcx));
    rdx = (u64)(rdx + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405BCE90;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1405BCE70;
    *(u8*)(rdx) = (u8)((u8)(r9));
    L_1405BCE90:;
    rcx = (u64)(rsp + 0x60);
    rax = F_140529118_sub_1405BCE10(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x60)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1405BCF04;
    rax = (u64)(rsp + 0x60);
    rbx = (u64)(0xffffffffffffffffULL);
    L_1405BCEB0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1405BCEB0;
    rax = (u64)(rsp + 0x38);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u8*)(rsp + 0x38) = (u8)((u8)(rdi));
    rax = F_1401FE710_sub_1405BCE10(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405BCF36;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(rsp + 0x60);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_1405BCE10(rcx, rdx, r8, r9);
    goto L_1405BCF36;
    L_1405BCF04:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    rbx = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x38) = (u8)((u8)(rbx));
    rax = F_1401FE710_sub_1405BCE10(rcx, rdx, r8, r9);
    L_1405BCF36:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x288) = (u16)(r12);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    { u16 _a = (u16)(*(u16*)(&g_rip_142B8BE68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    if (!zf) goto L_1405BCF60;
    r12 = (u64)(*(u16*)(rsp + 0x20));
    goto L_1405BCFFC;
    L_1405BCF60:;
    rdx = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rsp + 0x48);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rax = F_1404E9310_sub_1405BCE10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142B8BE60));
    rax = (u64)(*(u16*)(&g_rip_142B8BE68));
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    rcx = (u64)(((rcx) & (*(u16*)(rsp + 0x48))));
    zf = ((u64)(((rcx) & (*(u16*)(rsp + 0x48)))) == 0); sf = ((u64)(((rcx) & (*(u16*)(rsp + 0x48)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rcx*8));
    rsi = (u64)(rax + rcx*8);
    r12 = (u64)(*(u16*)(rsp + 0x20));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405BCFF2;
    r14 = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rsp + 0x280) = (u16)(r15);
    r15 = (u64)(u32)((u32)(r14));
    L_1405BCFB0:;
    rdi = (u64)(*(u16*)(rbx + 0x10));
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r8 = (u64)(rdi);
    if (!cf) { r8 = (u64)(r14); }
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405BCFD3;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(r12);
    rax = F_1404FFC70_sub_1405BCE10(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405BCFD8;
    L_1405BCFD3:;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1405BCFE3;
    L_1405BCFD8:;
    rsi = (u64)(rbx);
    rbx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405BCFB0;
    L_1405BCFE3:;
    r14 = (u64)(*(u16*)(rbp + 0x1d0));
    r15 = (u64)(*(u16*)(rsp + 0x280));
    L_1405BCFF2:;
    rdi = (u64)(*(u16*)(rsi));
    rsi = (u64)(*(u16*)(rbp + 0x1d8));
    L_1405BCFFC:;
    rbx = (u64)(*(u16*)(rsp + 0x2c0));
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405BD02B;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    rcx = (u64)(r12);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1405BCE10(rcx, rdx, r8, r9);
    L_1405BD02B:;
    r12 = (u64)(*(u16*)(rsp + 0x288));
    r9 = (u64)(rsi);
    rdx = (u64)(rbp + 0x70);
    r8 = (u64)(r14);
    rcx = (u64)(r13);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405BD05A;
    rax = (u64)(*(u16*)(rdi + 0x30));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x290ULL)));
    zf = ((u64)(((rsp) + (0x290ULL))) == 0); sf = ((u64)(((rsp) + (0x290ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1405BD05A:;
    rax = F_1405C2060_sub_1405BCE10(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x290ULL)));
    zf = ((u64)(((rsp) + (0x290ULL))) == 0); sf = ((u64)(((rsp) + (0x290ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405BD8E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x140));
    rcx = (u64)((u64)(&g_rip_142CBDF48));
    rbx = (u64)(u32)(*(u16*)(rbp + 0x130));
    rbx = (u64)(((rbx) << (0x20ULL)));
    zf = ((u64)(((rbx) << (0x20ULL))) == 0); sf = ((u64)(((rbx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) | (rax)));
    zf = ((u64)(((rbx) | (rax))) == 0); sf = ((u64)(((rbx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404DD0D0_sub_1405BD8E0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsi + 0x110));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405BD97F;
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(rsi + 0x108));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405BD971;
    L_1405BD960:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1405BD971;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405BD960;
    L_1405BD971:;
    rax = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405BD97F;
    rdi = (u64)(u32)(*(u16*)(rax + 0x114));
    L_1405BD97F:;
    rcx = (u64)((u64)(&g_rip_142CBDF48));
    rax = F_1404DD220_sub_1405BD8E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0x138));
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(rbp + 0x110);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405BDBA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rax)) - (cf ? 1 : 0)));
    rbx = (u64)(*(u16*)(rsp + 8));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x18));
    return rax;
    return rax;
}

u64 sub_1405BF0F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    r9 = (u64)(u32)(*(u8*)(r8 + 8));
    r14 = (u64)(rcx);
    rcx = (u64)(0x100000001b3ULL);
    rax = (u64)(0xcbf29ce484222325ULL);
    r9 = (u64)(((r9) ^ (rax)));
    zf = ((u64)(((r9) ^ (rax))) == 0); sf = ((u64)(((r9) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(r8);
    rax = (u64)(u32)(*(u8*)(r8 + 9));
    r11 = (u64)(rdx);
    r9 = (u64)(((long long)(r9) * (long long)(rcx)));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(((r9) ^ (rax)));
    zf = ((u64)(((r9) ^ (rax))) == 0); sf = ((u64)(((r9) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r8 + 0xa));
    r9 = (u64)(((long long)(r9) * (long long)(rcx)));
    r9 = (u64)(((r9) ^ (rax)));
    zf = ((u64)(((r9) ^ (rax))) == 0); sf = ((u64)(((r9) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r8 + 0xb));
    r8 = (u64)(*(u16*)(r14));
    r9 = (u64)(((long long)(r9) * (long long)(rcx)));
    rsi = (u64)(r8 - 1);
    r9 = (u64)(((r9) ^ (rax)));
    zf = ((u64)(((r9) ^ (rax))) == 0); sf = ((u64)(((r9) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((long long)(r9) * (long long)(rcx)));
    rcx = (u64)(rsi);
    rcx = (u64)(((rcx) & (r9)));
    zf = ((u64)(((rcx) & (r9))) == 0); sf = ((u64)(((rcx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(rcx);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + 8));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405BF1A9;
    rbx = (u64)(*(u16*)(r14 + 0x18));
    L_1405BF180:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405BF18A;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1405BF18F;
    L_1405BF18A:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1405BF1D4;
    L_1405BF18F:;
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    rcx = (u64)(((rcx) + (r10)));
    zf = ((u64)(((rcx) + (r10))) == 0); sf = ((u64)(((rcx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rsi)));
    zf = ((u64)(((rcx) & (rsi))) == 0); sf = ((u64)(((rcx) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + 8));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405BF180;
    L_1405BF1A9:;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8 + r9);
    *(u16*)(r11 + 0x10) = (u16)(rax);
    L_1405BF1B5:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rsi = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x18));
    *(u16*)(r11 + 8) = (u16)(rax);
    rax = (u64)(r11);
    *(u16*)(r11) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x20));
    return rax;
    L_1405BF1D4:;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (r9)));
    zf = ((u64)(((r8) + (r9))) == 0); sf = ((u64)(((r8) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + 0x10) = (u16)(r8);
    goto L_1405BF1B5;
    return rax;
}

u64 sub_1405BF5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rdi) = (u16)((((u16)(*(u16*)(rdi)) >> ((0x2fULL) & 15)) | ((u16)(*(u16*)(rdi)) << ((16 - ((0x2fULL) & 15)) & 15))));
    *(u8*)(r14 + 0x1f) = (u8)(((*(u8*)(r14 + 0x1f)) - ((u8)(r14)) - (cf ? 1 : 0)));
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1405BFA60_sub_1405BF5F0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(rdx - 1);
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(rcx + rax*8);
    goto L_1405BF61B;
    rcx = (u64)(*(u16*)(rdi + 8));
    L_1405BF61B:;
    *(u16*)(rsi) = (u16)(r15);
    rax = (u64)(rcx + rdx*8);
    *(u16*)(rsi + 8) = (u16)(rbp);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    r15 = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(rsi + 0x18) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_1425F55F0;
extern u8 g_rip_1426E6D20;
extern u8 g_rip_1426E6E40;
extern u8 g_rip_1426E6E48;
extern u8 g_rip_1426E6E50;
extern u8 g_rip_1426E6E54;
extern u8 g_rip_1426E6E56;
u64 F_140539D30_sub_14058D8D0(u64, u64, u64, u64);
u64 F_14053EF40_sub_14058D8D0(u64, u64, u64, u64);
u64 F_1423495B0_sub_14058D8D0(u64, u64, u64, u64);
extern u8 g_rip_142CBCB48;
extern u8 g_rip_142CBCB4C;
extern u8 g_rip_142CBCB68;
extern u8 g_rip_142CBCB70;
u64 F_14058E010_sub_14058F570(u64, u64, u64, u64);
u64 F_140592900_sub_14058F570(u64, u64, u64, u64);
u64 F_14059C0E0_sub_14058F570(u64, u64, u64, u64);
u64 F_14059CEA0_sub_14058F570(u64, u64, u64, u64);
u64 F_14234D200_sub_14058F570(u64, u64, u64, u64);
u64 F_14058E010_sub_14058F5F0(u64, u64, u64, u64);
u64 F_140592900_sub_14058F5F0(u64, u64, u64, u64);
u64 F_14234D200_sub_14058F5F0(u64, u64, u64, u64);
extern u8 g_rip_1426E73D0;
u64 F_140593380_sub_140593360(u64, u64, u64, u64);
u64 F_14058E010_sub_14059632F(u64, u64, u64, u64);
u64 F_14059C810_sub_14059EE40(u64, u64, u64, u64);
u64 F_14059EDE8_sub_14059EE40(u64, u64, u64, u64);
u64 F_14058E010_sub_1405A4886(u64, u64, u64, u64);
u64 F_140592900_sub_1405A4886(u64, u64, u64, u64);
u64 F_14059FA20_sub_1405A4886(u64, u64, u64, u64);
extern u8 g_rip_1426E9170;
extern u8 g_rip_1426E9200;
extern u8 g_rip_1426E9218;
u64 F_14020AD90_sub_1405A7F60(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1405A7F60(u64, u64, u64, u64);
u64 F_1403DF430_sub_1405A7F60(u64, u64, u64, u64);
u64 F_1403DF700_sub_1405A7F60(u64, u64, u64, u64);
u64 F_1405A8FB0_sub_1405A7F60(u64, u64, u64, u64);
u64 F_1405A93C0_sub_1405A7F60(u64, u64, u64, u64);
u64 F_1405B4150_sub_1405A7F60(u64, u64, u64, u64);
u64 F_1405B5F80_sub_1405A7F60(u64, u64, u64, u64);
u64 F_14212D780_sub_1405A7F60(u64, u64, u64, u64);
u64 F_14212E670_sub_1405A7F60(u64, u64, u64, u64);
u64 F_14212EA00_sub_1405A7F60(u64, u64, u64, u64);
u64 F_14212EA40_sub_1405A7F60(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1405AA7D0(u64, u64, u64, u64);
u64 F_142166C00_sub_1405AA7D0(u64, u64, u64, u64);
extern u8 g_rip_1426E8AF8;
extern u8 g_rip_1426E8B00;
extern u8 g_rip_1426E8B04;
u64 F_1404FEE30_sub_1405B2400(u64, u64, u64, u64);
u64 F_142166D50_sub_1405B2400(u64, u64, u64, u64);

u64 sub_14058D8D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    rsi = (u64)(r8);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x3dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14058D90C;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = F_140539D30_sub_14058D8D0(rcx, rdx, r8, r9);
    *(u8*)(rbx + rsi - 1) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14058D90C:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14058D980;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rax = (u64)(0xffffffffffffffffULL);
    rsi = (u64)(((rsi) - (8ULL)));
    zf = ((u64)(rsi) == (u64)(8ULL)); cf = ((u64)(rsi) < (u64)(8ULL)); sf = ((u64)(((rsi) - (8ULL))) >> (63)) & 1; of = 0;
    L_14058D920:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14058D920;
    *(u8*)(rcx) = (u8)(0ULL);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14058D952;
    rax = (u64)(((rax) - (rsi)));
    zf = ((u64)(rax) == (u64)(rsi)); cf = ((u64)(rax) < (u64)(rsi)); sf = ((u64)(((rax) - (rsi))) >> (63)) & 1; of = 0;
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    L_14058D940:;
    { u8 _a = (u8)(*(u8*)(rcx + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rcx + 1);
    if (!zf) goto L_14058D940;
    rax = (u64)(u32)(*(u16*)(&g_rip_1425F55F0));
    *(u16*)(rcx) = (u16)((u32)(rax));
    L_14058D952:;
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    L_14058D955:;
    { u8 _a = (u8)(*(u8*)(rbx + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(rbx + 1);
    if (!zf) goto L_14058D955;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14058D961:;
    rax = (u64)(u32)(*(u8*)(rdi + rcx));
    *(u8*)(rbx + rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14058D961;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14058D980:;
    rdx = (u64)((u64)(&g_rip_1426E6E40));
    rcx = (u64)(rdi);
    rax = F_14053EF40_sub_14058D8D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426E6E48));
    rsi = (u64)(((rsi) - (0x11ULL)));
    zf = ((u64)(rsi) == (u64)(0x11ULL)); cf = ((u64)(rsi) < (u64)(0x11ULL)); sf = ((u64)(((rsi) - (0x11ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u16*)(rbx) = (u16)(xmm[0]);
    r8 = (u64)(rax);
    rax = (u64)(u32)(*(u16*)(&g_rip_1426E6E50));
    if ((!cf && !zf)) { r8 = (u64)(rsi); }
    *(u16*)(rbx + 8) = (u16)((u16)(rax));
    { u8 _a = (u8)(*(u8*)(r8 + rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14058D9E4;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_1423495B0_sub_14058D8D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx - 1);
    L_14058D9D0:;
    { u8 _a = (u8)(*(u8*)(rcx + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rcx + 1);
    if (!zf) goto L_14058D9D0;
    rax = (u64)(u32)(*(u16*)(&g_rip_1425F55F0));
    *(u16*)(rcx) = (u16)((u32)(rax));
    goto L_14058DA0F;
    L_14058D9E4:;
    rcx = (u64)(rbx - 1);
    L_14058D9F0:;
    { u8 _a = (u8)(*(u8*)(rcx + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rcx + 1);
    if (!zf) goto L_14058D9F0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14058DA00:;
    rax = (u64)(u32)(*(u8*)(rdi + rdx));
    *(u8*)(rcx + rdx) = (u8)((u8)(rax));
    rdx = (u64)(rdx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14058DA00;
    L_14058DA0F:;
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    L_14058DA12:;
    { u8 _a = (u8)(*(u8*)(rbx + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(rbx + 1);
    if (!zf) goto L_14058DA12;
    rax = (u64)(u32)(*(u16*)(&g_rip_1426E6E54));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_1426E6E56));
    *(u8*)(rbx + 2) = (u8)((u8)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0x1fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x1fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_14058DA54;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (8ULL)));
    zf = ((u32)((((u32)(rax)) + (8ULL))) == 0); sf = ((u32)((((u32)(rax)) + (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    L_14058DA54:;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (*(u8*)(rbx))));
    zf = ((u8)((((u8)(rax)) | (*(u8*)(rbx)))) == 0); sf = ((u8)((((u8)(rax)) | (*(u8*)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    *(u16*)(rdi) = (u16)((((u16)(*(u16*)(rdi)) >> ((0xb3ULL) & 15)) | ((u16)(*(u16*)(rdi)) << ((16 - ((0xb3ULL) & 15)) & 15))));
    rbp = (u64)(u32)((((u32)(rbp)) ^ (0x33ULL)));
    zf = ((u32)((((u32)(rbp)) ^ (0x33ULL))) == 0); sf = ((u32)((((u32)(rbp)) ^ (0x33ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x147210f9) = (u8)((((u8)(*(u8*)(rbx + 0x147210f9)) << ((0x66ULL) & 7)) | ((u8)(*(u8*)(rbx + 0x147210f9)) >> ((8 - ((0x66ULL) & 7)) & 7))));
    L_14058DA70:;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14058DA70;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14058DA83;
    rax = (u64)(u32)((u32)(rcx));
    return rax;
    L_14058DA83:;
    rax = (u64)(u32)(rax*8 + 8);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u64)(long long)(-8LL))));
    zf = ((u32)((((u32)(rcx)) + ((u64)(long long)(-8LL)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u64)(long long)(-8LL)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (u64)(u32)(0xffffffffULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14058DAAE;
    L_14058DAA0:;
    rdx = (u64)(u32)((((u32)(rdx)) + (8ULL)));
    zf = ((u32)((((u32)(rdx)) + (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (8ULL)));
    zf = ((u32)((((u32)(rcx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14058DAA0;
    L_14058DAAE:;
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)((u64)(&g_rip_1426E6D20));
    rax = (u64)(u32)(*(u8*)(rax + rcx));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14058DF00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx + 8));
    r9 = (u64)(rcx);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rdx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14058DF10;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_14058DF10:;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14058DF56;
    r8 = (u64)(u32)((((u32)(r8)) - (1ULL)));
    zf = ((u32)((u32)(r8)) == (u32)(1ULL)); cf = ((u32)((u32)(r8)) < (u32)(1ULL)); sf = ((u32)((((u32)(r8)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14058DF49;
    r8 = (u64)(u32)((((u32)(r8)) - (1ULL)));
    zf = ((u32)((u32)(r8)) == (u32)(1ULL)); cf = ((u32)((u32)(r8)) < (u32)(1ULL)); sf = ((u32)((((u32)(r8)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14058DF3B;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14058DF3B;
    xmm[0] = (u64)(*(u16*)(rdx));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(r9)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (u64)(u32)((u32)(r8));
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((u32)(rcx));
    return rax;
    L_14058DF3B:;
    rax = (u64)(*(u16*)(rdx));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r9)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = (u64)(u32)((u32)(rcx));
    return rax;
    L_14058DF49:;
    rax = (u64)(u32)(*(u16*)(rdx));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r9)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = (u64)(u32)((u32)(rcx));
    return rax;
    L_14058DF56:;
    rax = (u64)(u32)(1ULL);
    return rax;
    return rax;
}

u64 sub_14058F570(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    r9 = (u64)(*(u16*)(rcx + 0x38));
    rdi = (u64)(rdx);
    rsi = (u64)((long long)(i32)((u32)(r8)));
    rbx = (u64)(rcx);
    rax = (u64)(*(u16*)(r9 + 0x70));
    { u16 _a = (u16)(*(u16*)(r9 + 0x78)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_14058F5A6;
    rax = F_14059CEA0_sub_14058F570(rcx, rdx, r8, r9);
    L_14058F5A6:;
    rax = (u64)(*(u16*)(rbx + 0x40));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x68)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14058F5B9;
    r8 = (u64)(*(u16*)(rbx + 0x90));
    goto L_14058F5C4;
    L_14058F5B9:;
    rax = (u64)(*(u16*)(rax + 8));
    rcx = (u64)(*(u16*)(rax));
    r8 = (u64)(*(u16*)(rcx + 0x20));
    L_14058F5C4:;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_14059C0E0_sub_14058F570(rcx, rdx, r8, r9);
    r14 = (u64)(rsi + rsi*2);
    rbp = (u64)(rax);
    r14 = (u64)(((r14) << (3ULL)));
    zf = ((u64)(((r14) << (3ULL))) == 0); sf = ((u64)(((r14) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x30) = (u16)(rdi);
    *(u16*)(rbx + 0x28) = (u16)(((*(u16*)(rbx + 0x28)) - (r14)));
    zf = ((u16)(*(u16*)(rbx + 0x28)) == (u16)(r14)); cf = ((u16)(*(u16*)(rbx + 0x28)) < (u16)(r14)); sf = ((u16)(((*(u16*)(rbx + 0x28)) - (r14))) >> (15)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14058F66F;
    L_14058F5F0:;
    rdi = (u64)(*(u16*)(rbx + 0x28));
    r14 = (u64)(((r14) - (0x18ULL)));
    zf = ((u64)(r14) == (u64)(0x18ULL)); cf = ((u64)(r14) < (u64)(0x18ULL)); sf = ((u64)(((r14) - (0x18ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(((rdi) + (r14)));
    zf = ((u64)(((rdi) + (r14))) == 0); sf = ((u64)(((rdi) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(((u32)(rsi)) - 1); zf = ((u32)((u32)(rsi)) == 0);
    xmm[0] = (u64)(*(u16*)(rdi));
    *(u16*)(r14 + rbp + 0x38) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(r14 + rbp + 0x48) = (u16)(xmm[1]);
    rdx = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14058F667;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14058F667;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14058F667;
    rcx = (u64)(rbx);
    rax = F_140592900_sub_14058F570(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14058F667;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14058F667;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_14058F667;
    rcx = (u64)(rbx);
    rax = F_14058E010_sub_14058F570(rcx, rdx, r8, r9);
    L_14058F667:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14058F5F0;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    L_14058F66F:;
    rax = (u64)(*(u16*)(&g_rip_142CBCB40));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx) = (u16)(rbp);
    *(u16*)(rcx + 8) = (u16)(6ULL);
    *(u16*)(rbx + 0x28) = (u16)(((*(u16*)(rbx + 0x28)) + (0x18ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x28)) + (0x18ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x28)) + (0x18ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_14234D200_sub_14058F570(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14058F5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14058F5F0:;
    rdi = (u64)(*(u16*)(rbx + 0x28));
    r14 = (u64)(((r14) - (0x18ULL)));
    zf = ((u64)(r14) == (u64)(0x18ULL)); cf = ((u64)(r14) < (u64)(0x18ULL)); sf = ((u64)(((r14) - (0x18ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(((rdi) + (r14)));
    zf = ((u64)(((rdi) + (r14))) == 0); sf = ((u64)(((rdi) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(((u32)(rsi)) - 1); zf = ((u32)((u32)(rsi)) == 0);
    xmm[0] = (u64)(*(u16*)(rdi));
    *(u16*)(r14 + rbp + 0x38) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(r14 + rbp + 0x48) = (u16)(xmm[1]);
    rdx = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14058F667;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14058F667;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14058F667;
    rcx = (u64)(rbx);
    rax = F_140592900_sub_14058F5F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14058F667;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14058F667;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_14058F667;
    rcx = (u64)(rbx);
    rax = F_14058E010_sub_14058F5F0(rcx, rdx, r8, r9);
    L_14058F667:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14058F5F0;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rax = (u64)(*(u16*)(&g_rip_142CBCB40));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx) = (u16)(rbp);
    *(u16*)(rcx + 8) = (u16)(6ULL);
    *(u16*)(rbx + 0x28) = (u16)(((*(u16*)(rbx + 0x28)) + (0x18ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x28)) + (0x18ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x28)) + (0x18ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_14234D200_sub_14058F5F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14058F7F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x28));
    rax = (u64)(*(u16*)(&g_rip_142CBCB40));
    *(u16*)(rdx) = (u16)(xmm[1]);
    *(u16*)(rdx + 0x10) = (u16)(rax);
    *(u16*)(rdx + 8) = (u16)(3ULL);
    *(u16*)(rcx + 0x28) = (u16)(((*(u16*)(rcx + 0x28)) + (0x18ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x28)) + (0x18ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x28)) + (0x18ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140593360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(xmm[1]);
    rdx = (u64)((u64)(&g_rip_1426E73D0));
    r8 = (u64)(xmm[1]);
    return F_140593380_sub_140593360(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14059632F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + (0x2726809ULL)));
    zf = ((u32)((((u32)(rax)) + (0x2726809ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x2726809ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14059636B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14059636B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_14059636B;
    rcx = (u64)(rbx);
    rax = F_14058E010_sub_14059632F(rcx, rdx, r8, r9);
    goto L_14059636B;
    rax = (u64)(*(u16*)(&g_rip_142CBCB40));
    *(u16*)(rcx + 0x40) = (u16)(rax);
    L_14059636B:;
    rdi = (u64)(*(u16*)(rbp + 0x30));
    rcx = (u64)(*(u16*)(rbx + 0x28));
    xmm[0] = (u64)(*(u16*)(rdi));
    *(u16*)(rcx + 0x48) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rcx + 0x58) = (u16)(xmm[1]);
    rdx = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14059EE40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r15) = (u8)(((*(u8*)(r15)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rbx + 0x20) = (u8)(((*(u8*)(rbx + 0x20)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(r11 + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(r11 + 0x30) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x30) = (u16)(rcx);
    rax = (u64)(*(u16*)(&g_rip_142CBCB40));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)((u32)(rcx));
    goto L_14059EE79;
    rax = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(r11 + 0x30) = (u16)(rax);
    *(u16*)(rbx + 0x30) = (u16)(r11);
    rbx = (u64)(r11);
    L_14059EE79:;
    rax = (u64)(*(u16*)(rsi));
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rsi + 8)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14059EEA6;
    rax = (u64)(*(u16*)(rsi));
    { u8 _r = (u8)(*(u8*)(rax + 0x11)) & (u8)(3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14059EEA6;
    { u8 _r = (u8)(*(u8*)(rdi + 0x11)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14059EEA6;
    rdx = (u64)(rdi);
    rcx = (u64)(rbp);
    rax = F_14059C810_sub_14059EE40(rcx, rdx, r8, r9);
    L_14059EEA6:;
    rax = (u64)(rbx);
    return F_14059EDE8_sub_14059EE40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405A4886(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) ^ ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) ^ ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) ^ ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + (0x21433feULL)));
    zf = ((u32)((((u32)(rax)) + (0x21433feULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x21433feULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(rdi + 0x54);
    r9 = (u64)(u32)(0x18ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x3ffffULL);
    rcx = (u64)(rbp);
    rax = F_14059FA20_sub_1405A4886(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x54));
    *(u16*)(rdi + 0x18) = (u16)(rax);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1405A48F1;
    rdx = (u64)(rbx + rbx*2);
    rdx = (u64)(((rdx) << (3ULL)));
    zf = ((u64)(((rdx) << (3ULL))) == 0); sf = ((u64)(((rdx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1405A48D0:;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = (u64)(*(u16*)(&g_rip_142CBCB40));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (0x18ULL)));
    zf = ((u64)(((rdx) + (0x18ULL))) == 0); sf = ((u64)(((rdx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)((u32)(r8));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0x54)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1405A48D0;
    L_1405A48F1:;
    rax = (u64)((long long)(short)(*(u16*)(r15 + 0x40)));
    xmm[0] = (u64)(*(u16*)(rsi));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rax + rcx*8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rax + rcx*8 + 0x10) = (u16)(xmm[1]);
    rdx = (u64)(*(u16*)(rsi + 0x10));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405A4964;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1405A4964;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1405A4964;
    rcx = (u64)(rbp);
    rax = F_140592900_sub_1405A4886(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405A4964;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1405A4964;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_1405A4964;
    rcx = (u64)(rbp);
    rax = F_14058E010_sub_1405A4886(rcx, rdx, r8, r9);
    L_1405A4964:;
    { u16 _a = (u16)(*(u16*)(rsi + 8)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1405A5D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142CBCB40));
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1405A7F60(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rax = (u64)(rsp + 0x38);
    r15 = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rbx = (u64)(r9);
    *(u8*)(rsp + 0x38) = (u8)((u8)(r14));
    rdi = (u64)(r8);
    r12 = (u64)(rdx);
    rax = F_14212D780_sub_1405A7F60(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r12));
    rsi = (u64)(0x8000000000000000ULL);
    rdx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(rdx + r12 + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405A81D9;
    L_1405A7FE3:;
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x58) = (u16)(r14);
    rcx = (u64)(0x800000000000000fULL);
    *(u8*)(rsp + 0x68) = (u8)(0ULL);
    rax = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x60) = (u16)(rcx);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    *(u16*)(rbp - 0x77) = (u16)(rax);
    r8 = (r8 & ~0xFFULL) | (u8)(0xaULL);
    *(u16*)(rbp - 0x5f) = (u16)(rax);
    rcx = (u64)(r12);
    *(u16*)(rbp - 0x47) = (u16)(rax);
    *(u16*)(rbp - 0x2f) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x2b) = (u16)((u16)(rax));
    *(u8*)(rbp - 0x29) = (u8)((u8)(rax));
    rax = (u64)(rbp - 8);
    *(u16*)(rbp - 0x20) = (u16)(rax);
    *(u8*)(rsp + 0x78) = (u8)(0ULL);
    *(u16*)(rsp + 0x79) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x28) = (u16)((u32)(r14));
    *(u16*)(rbp - 0x6f) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x18) = (u16)(r14);
    *(u16*)(rbp - 0x57) = (u16)(xmm[0]);
    *(u8*)(rbp - 8) = (u8)(0ULL);
    *(u16*)(rbp - 0x3f) = (u16)(xmm[0]);
    rax = F_1405A8FB0_sub_1405A7F60(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(*(u8*)(rcx));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405A8186;
    L_1405A8070:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1405A807A;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (9ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(9ULL)); cf = ((u8)((u8)(rax)) < (u8)(9ULL)); sf = ((u8)((((u8)(rax)) - (9ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1405A808A;
    L_1405A807A:;
    rax = (u64)(u32)(*(u8*)(rcx + 1));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405A8070;
    goto L_1405A8186;
    L_1405A808A:;
    rdx = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(r15);
    rax = F_14212E670_sub_1405A7F60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405A8123;
    rax = (u64)(u32)((((u32)(rax)) - (2ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(2ULL)); cf = ((u32)((u32)(rax)) < (u32)(2ULL)); sf = ((u32)((((u32)(rax)) - (2ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1405A810F;
    rax = (u64)(u32)((((u32)(rax)) - (1ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(1ULL)); cf = ((u32)((u32)(rax)) < (u32)(1ULL)); sf = ((u32)((((u32)(rax)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1405A80FB;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1405A8186;
    L_1405A80B2:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1405A80D0;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1405A7F60(rcx, rdx, r8, r9);
    L_1405A80D0:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x60)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1405A82CE;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1405A7F60(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1405A8225;
    L_1405A80FB:;
    rdx = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(r15);
    rax = F_14212EA00_sub_1405A7F60(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1405A80B2;
    goto L_1405A8186;
    L_1405A810F:;
    rdx = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rbx);
    rax = F_14212EA40_sub_1405A7F60(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1405A80B2;
    goto L_1405A8186;
    L_1405A8123:;
    rdx = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rsp + 0x50);
    rcx = (u64)(r15);
    rax = F_1405B4150_sub_1405A7F60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405A80B2;
    r14 = (u64)(rdi + 0x100);
    rcx = (u64)(r14);
    rax = F_1405B5F80_sub_1405A7F60(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405A8161;
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rax);
    rax = F_1405A93C0_sub_1405A7F60(rcx, rdx, r8, r9);
    L_1405A8161:;
    rcx = (u64)(*(u16*)(r14));
    *(u16*)(rsi) = (u16)(rcx);
    *(u16*)(rsi + 8) = (u16)(r14);
    *(u16*)(r14) = (u16)(rsi);
    rcx = (u64)(*(u16*)(rsi));
    *(u16*)(rcx + 8) = (u16)(rsi);
    rsi = (u64)(0x8000000000000000ULL);
    *(u16*)(r14 + 0x10) = (u16)((*(u16*)(r14 + 0x10)) + 1); zf = ((u16)(*(u16*)(r14 + 0x10)) == 0);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1405A8186:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x10)) & (u16)(rsi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405A81A3;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1405A7F60(rcx, rdx, r8, r9);
    L_1405A81A3:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x60)) & (u16)(rsi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405A81C2;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1405A7F60(rcx, rdx, r8, r9);
    L_1405A81C2:;
    rax = (u64)(*(u16*)(r12));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(u32)(*(u16*)(rcx + r12 + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405A7FE3;
    L_1405A81D9:;
    { u8 _a = (u8)(*(u8*)(r15 + 0xe8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1405A8223;
    rdi = (u64)(r15 + 0xb8);
    rbx = (u64)(*(u16*)(rdi + 8));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1405A821B;
    L_1405A81F3:;
    { u8 _r = (u8)(*(u8*)(rbx + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rbx + 0x10);
    if (zf) goto L_1405A8204;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1405A8204:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405A8268;
    rbx = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1405A81F3;
    L_1405A821B:;
    *(u8*)(r15 + 0xe8) = (u8)(1ULL);
    L_1405A8223:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_1405A8225:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rsi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405A8244;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1405A7F60(rcx, rdx, r8, r9);
    L_1405A8244:;
    r11 = (u64)(rsp + 0x290);
    rax = (u64)(u32)((u8)(rbx));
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
    L_1405A8268:;
    rax = (u64)((u64)(&g_rip_1426E9200));
    *(u16*)(rsp + 0x50) = (u16)(r14);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1426E9170));
    rax = (u64)(rbp - 0x78);
    *(u16*)(rsp + 0x68) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rcx = (u64)(rsp + 0x50);
    rax = (u64)((u64)(&g_rip_1426E9218));
    *(u16*)(rsp + 0x70) = (u16)(r14);
    r8 = (u64)(u32)(0x355ULL);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    *(u16*)(rsp + 0x78) = (u16)(4ULL);
    rax = F_1403DF430_sub_1405A7F60(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DF700_sub_1405A7F60(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DDBD0_sub_1405A7F60(rcx, rdx, r8, r9);
    L_1405A82CE:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1405A8225;
    return rax;
}

u64 sub_1405AA150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x75))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x75)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x75)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 1;
    return rax;
}

u64 sub_1405AA7D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1405AA7D0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405AA7D0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_1426E85A0));
    rdx = (u64)(u32)(rax + 9);
    *(u16*)(rsp + 0x20) = (u16)(0x12c0ULL);
    rcx = (u64)(u32)(rax + 0x40);
    rax = F_14020ACA0_sub_1405AA7D0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_142166C00_sub_1405AA7D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x30) = (u16)(xmm[0]);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405AF660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x270aa7bULL) + (cf ? 1 : 0)));
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(0x58));
    rax = (u64)(u32)(0x230ULL);
    *(u16*)(rbx + 0x30) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rcx + rdx*8));
    *(u16*)(rax + rcx) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1405B03DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(&g_rip_1426E8AF8) = (u8)(((*(u8*)(&g_rip_1426E8AF8)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1426E8B00));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(&g_rip_1426E8B04));
    *(u16*)(rcx + 0xc) = (u16)((u16)(rax));
    return rax;
}

u64 sub_1405B2400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x10) = (u16)(rbx);
    *(u16*)(r11 + 0x18) = (u16)(rbp);
    *(u16*)(r11 + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)(0x230ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rcx);
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    *(u16*)(rsp + 0x55) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x59) = (u16)((u16)(rax));
    *(u8*)(rsp + 0x5b) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(0x58));
    *(u16*)(r11 - 0x48) = (u16)(rbx);
    *(u16*)(r11 - 0x40) = (u16)(rbx);
    *(u16*)(r11 - 0x38) = (u16)(rbx);
    rbp = (u64)(*(u16*)(rax + rcx*8));
    *(u16*)(r11 - 0x30) = (u16)(rbx);
    *(u16*)(r11 - 0x28) = (u16)(rbx);
    *(u16*)(r11 - 0x20) = (u16)((u32)(rbx));
    rdi = (u64)(*(u16*)(rdi + rbp));
    *(u16*)(r11 - 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(8ULL);
    *(u8*)(rsp + 0x44) = (u8)(0x10ULL);
    *(u16*)(rsp + 0x45) = (u16)(xmm[0]);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405B24C2;
    rax = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(r11 + 8) = (u16)(rsi);
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(r11 - 0x63)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1405B2496;
    rax = (u64)(*(u16*)(rdi + 0x38));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(r11 - 0x5b)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1405B24B2;
    L_1405B2496:;
    rcx = (u64)(rdi);
    rax = F_142166D50_sub_1405B2400(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x44));
    rdx = (u64)(rsp + 0x45);
    rcx = (u64)(rdi + 0x30);
    rax = F_1404FEE30_sub_1405B2400(rcx, rdx, r8, r9);
    L_1405B24B2:;
    rsi = (u64)(*(u16*)(rsp + 0xb0));
    *(u16*)(rsp + 0x90) = (u16)(rdi);
    L_1405B24C2:;
    rcx = (u64)(*(u16*)(r14));
    r8 = (u64)(rsp + 0x40);
    rdx = (u64)(rsp + 0x20);
    r9 = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x20));
    r11 = (u64)(rsp + 0xa0);
    rdi = (u64)(*(u16*)(r11 + 0x28));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(0x238ULL);
    *(u16*)(rax + rbp) = (u16)((u32)(rbx));
    if (zf) { rbx = (u64)(*(u16*)(rsp + 0x30)); }
    rax = (u64)(u32)(0x240ULL);
    *(u16*)(rax + rbp) = (u16)((u32)(rcx));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405B4CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1405B4CF0:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + 0x10);
    *(u16*)(rax - 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1405B4CF0;
    return rax;
}

u64 sub_1405B7D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(r8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 8));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + 8) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + 4) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0xc));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + 0xc) = (u16)(xmm[1]);
    return rax;
    return rax;
}

u64 sub_1405B7DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 8));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + 8) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 4));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + 4) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0xc));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(r8 + 0xc) = (u16)(xmm[1]);
    return rax;
    return rax;
}

u64 sub_1405B9B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(xmm[2]);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405B9B69;
    r8 = (u64)(*(u16*)(rsp + 0x48));
    L_1405B9B69:;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x10));
    rsi = (u64)(rcx + 0x10);
    r10 = (u64)(rcx + 0x14);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1405B9B84;
    rcx = (u64)(u32)(*(u16*)(r10));
    rax = (u64)(u32)(rdi + 4);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1405B9BB2;
    L_1405B9B84:;
    rax = (u64)(*(u16*)(rbx));
    r9 = (u64)(rbx + 8);
    *(u16*)(rsp + 0x38) = (u16)(0xfffffff9ULL);
    rdx = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(r8);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(r10);
    r8 = (u64)(u32)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi));
    L_1405B9BB2:;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rdi)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rdi + rcx) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1405BA940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x7cd08b37) = (u8)(((*(u8*)(rbp - 0x7cd08b37)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x7cd08b37)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x7cd08b37)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 1;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rbp + 0xc));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(r8); }
    r8 = (u64)(rax);
    return rax;
}

} // namespace wow
