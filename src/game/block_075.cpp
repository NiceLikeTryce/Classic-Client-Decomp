#include "wow/types.h"

namespace wow {

extern void T_sub_1412CD4D0();
void sub_1412CD4D0() { T_sub_1412CD4D0(); }
extern void T_sub_1412CDEA0(void*);
void sub_1412CDEA0(u8* p) { T_sub_1412CDEA0(p + (5600)); }
extern void T_sub_1412E20B0(void*);
void sub_1412E20B0(u8* p) { T_sub_1412E20B0(p + (5600)); }
extern void T_sub_1412E3C80(void*);
void sub_1412E3C80(u8* p) { T_sub_1412E3C80(p + (5600)); }

u8 sub_1412D3150(u8* p) { return (p[0xe7ba] >> 5) & 1; }

extern u32 A_sub_1412CDBF0(void*); extern void T_sub_1412CDBF0(u32, u32);
void sub_1412CDBF0(void* a, u32 b) { u32 x = A_sub_1412CDBF0(a); T_sub_1412CDBF0(b, x); }

extern u32 A_sub_1412CE6C0(u32); extern void T_sub_1412CE6C0(u32, u32);
void sub_1412CE6C0(u32 a) { u32 x = A_sub_1412CE6C0(a); T_sub_1412CE6C0(a, x); }

extern u32 A_sub_1423739D0(u32); extern void T_sub_1423739D0(u32, u32);
void sub_1423739D0(u32 a) { u32 x = A_sub_1423739D0(a); T_sub_1423739D0(a, x); }
extern u32 A_sub_142373A00(u32); extern void T_sub_142373A00(u32, u32);
void sub_142373A00(u32 a) { u32 x = A_sub_142373A00(a); T_sub_142373A00(a, x); }

extern void T_sub_1412C8660(u32, u32, void*, u32);
void sub_1412C8660(u8* p) { T_sub_1412C8660(*reinterpret_cast<u32*>(p + 0x88), *reinterpret_cast<u32*>(p + 0x8c), p + 0x68, 0); }

u8 sub_1412D35E0(u8* p) { return (p[0xe7a7] >> 4) & 1; }

extern u8* A_sub_1412D35F0(void*, u32, void*, u32); extern u8 g_sub_1412D35F0;
u32 sub_1412D35F0(void* p) { u8* a = A_sub_1412D35F0(p, 8, &g_sub_1412D35F0, 0x775); if (a) *reinterpret_cast<u32*>(a + 0x16ac) = *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(a + 0x188) + 0x2f4); return 1; }

void sub_1412D3A30(u8* a, signed char* b) { *reinterpret_cast<i32*>(a + 0xe870) = b ? (i32)b[0xcc] : 0; }

extern u32 g_sub_1412CA350[256]; extern void T_sub_1412CA350(void*, u32, u32, u32);

extern void* A_sub_1412D3160(u32); extern u8 B_sub_1412D3160(void*, u32, u32); extern u8 T_sub_1412D3160(void*, u32, u32);

extern u8 g_sub_1412C1820; extern u8* A_sub_1412C1820(u8*, u32, void*, u32); extern void T_sub_1412C1820(void*, u32, i32, u32); void sub_1412C1820(u8* p) { u8* r = A_sub_1412C1820(p + 0x20, 8, &g_sub_1412C1820, 0x9b1); if (r) { u8* a = *reinterpret_cast<u8**>(r + 8); T_sub_1412C1820(*reinterpret_cast<void**>(a + 0x1b8), *reinterpret_cast<u16*>(p + 0x30), -1, 0); } }

extern u8 g_sub_1412C2690; extern u8* A_sub_1412C2690(u8*, u32, void*, u32); void sub_1412C2690(u8* p) { u8* r = A_sub_1412C2690(p + 0x20, 8, &g_sub_1412C2690, 0x9cf); if (r) *reinterpret_cast<u16*>(*reinterpret_cast<u8**>(r + 8) + 0x2c0) = *reinterpret_cast<u16*>(p + 0x30); }

u8 sub_1412C88D0(u8* p) { return *(*reinterpret_cast<u8**>(p + 0x188) + 0x1ac); }






extern void T_sub_1412E3AD0(u8*, u64, u8); void sub_1412E3AD0(u8* p, u64 a2, u32 a3) { T_sub_1412E3AD0(p + 0x15e0, a2, a3 != 0); }

extern void T_sub_1412E3B90(void*, u64, u32); void sub_1412E3B90(u8* p, u64 a2) { T_sub_1412E3B90(*reinterpret_cast<void**>(p + 8), a2, *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x188) + 0x310)); }

extern u8 A_sub_1412E88A0(u32*); extern void B_sub_1412E88A0(void*, u32*); extern void T_sub_1412E88A0(u32*); void sub_1412E88A0(u8* p, signed char i) { u32* q = reinterpret_cast<u32*>(p + 0x1850) + i; if (A_sub_1412E88A0(q)) B_sub_1412E88A0(*reinterpret_cast<void**>(p + 8), q); T_sub_1412E88A0(q); }

extern void T1_sub_1412EB770(u8*); extern void T2_sub_1412EB770(u8*); void sub_1412EB770(u8* p, u8 d) { if (d) T1_sub_1412EB770(p + 0x15e0); else T2_sub_1412EB770(p + 0x15e0); }

extern void A_sub_1412F6F00(void*); u32 sub_1412F6F00(u8* p) { if (p) A_sub_1412F6F00(*reinterpret_cast<void**>(p + 8)); return 1; }

u32 sub_1412F9580(u8* p) { return (p[0xe7b8] >> 6) & 1; }

extern void A_sub_1412F9590(u32, void*); void sub_1412F9590(u8* p) { void* q = *reinterpret_cast<void**>(p + 0xe990); if (q) { A_sub_1412F9590(0, q); *reinterpret_cast<void**>(p + 0xe990) = nullptr; } }

extern u8 g_sub_1412C17C0; extern u8* A_sub_1412C17C0(u8*, u32, void*, u32); extern void T_sub_1412C17C0(u8*, u32); extern void U_sub_1412C17C0(u64, u8); void sub_1412C17C0(u8* p) { u8* a = A_sub_1412C17C0(p + 0x20, 8, &g_sub_1412C17C0, 0xa0b); if (a && p[0x30]) T_sub_1412C17C0(a, *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(a + 0x188) + 0x124)); else U_sub_1412C17C0(*reinterpret_cast<u64*>(a + 8), 1); }

extern u32 g_sub_1412CA350[]; extern void T_sub_1412CA350(void*, u32, u32, u32); void sub_1412CA350(u8* p, void* b, u32 c) { u8 v = (g_sub_1412CA350[p[0x20]] & 0x20) ? (*reinterpret_cast<u8**>(p + 0xe9a0))[0x46] : (*reinterpret_cast<u8**>(p + 0x188))[0xb7]; T_sub_1412CA350(b, c, v == 1 ? 3 : 2, 0); }







extern u8 A_sub_1412D0FE0(u8*, u32, u32); extern void B_sub_1412D0FE0(u8*, u32); extern void C_sub_1412D0FE0(u8*, u32); void sub_1412D0FE0(u8* p, u8* q) { if (A_sub_1412D0FE0(q, 2, 0x20)) { u32 f = *reinterpret_cast<u32*>(p + 0x1970); if (!(f & 0x20)) { *reinterpret_cast<u32*>(p + 0x1970) = f | 0x20; B_sub_1412D0FE0(p, 0); C_sub_1412D0FE0(p, 0); } } }

extern u8* X_sub_1412D3160(u32); extern u8 B_sub_1412D3160(u8*, u32, u32); extern void C_sub_1412D3160(u8*, u32, u32); u8 sub_1412D3160(u8* p, u32 d) { if (p[0xe7bb] & 2) { if (!B_sub_1412D3160(X_sub_1412D3160(d), 0xd, 0x8000000)) return 1; } C_sub_1412D3160(p, 0x14a, d); return 0; }

extern void A_sub_1412E01E0(u8*); extern u32 g_sub_1412E01E0[]; extern void B_sub_1412E01E0(u8*, u32); extern void C_sub_1412E01E0(u8*, u8); void sub_1412E01E0(u8* p, u32 d) { u8* q = *reinterpret_cast<u8**>(p + 8); A_sub_1412E01E0(q); if ((g_sub_1412E01E0[p[0x20]] >> 5) & 1) B_sub_1412E01E0(p, d); else C_sub_1412E01E0(q, 1); }

extern void A_sub_1412E3900(u8*); extern u32 B_sub_1412E3900(); extern u8 g_sub_1412E3900; extern void C_sub_1412E3900(u8*, u32, u32, u32); extern u32 h_sub_1412E3900[]; extern void D_sub_1412E3900(u32); extern void E_sub_1412E3900(u8*); void sub_1412E3900(u8* p) { A_sub_1412E3900(p + 0x15e0); C_sub_1412E3900(&g_sub_1412E3900, B_sub_1412E3900(), 1, 1); if ((h_sub_1412E3900[p[0x20]] >> 5) & 1) D_sub_1412E3900(0); E_sub_1412E3900(p); }

extern void A_sub_1412F3890(u8*, u8); extern void B_sub_1412F3890(u8*, u8); void sub_1412F3890(u8* p) { u8* a = *reinterpret_cast<u8**>(p + 0x188); A_sub_1412F3890(*reinterpret_cast<u8**>(p + 8), *reinterpret_cast<long long*>(a + 0xc0) <= 0); a = *reinterpret_cast<u8**>(p + 0x188); if (*reinterpret_cast<long long*>(a + 0xc0) <= 0 || (a[0x168] & 1) || (*reinterpret_cast<i32 (*const**)(u8*)>(p))[0x3a0 / 8](p) == 7) B_sub_1412F3890(*reinterpret_cast<u8**>(p + 8), 1); }

extern u8* A_sub_1412F6EA0(i32); extern u8 B_sub_1412F6EA0(u8*); extern u32 C_sub_1412F6EA0(); u8 sub_1412F6EA0(u8* p, signed char d) { u8* a = A_sub_1412F6EA0(d); if (a && (B_sub_1412F6EA0(a + 8) & 2)) { u32 t = *reinterpret_cast<u32*>(p + 0xe8c8); if (t) { if ((i32)(C_sub_1412F6EA0() - t) < 0) return 1; *reinterpret_cast<u32*>(p + 0xe8c8) = 0; } } return 0; }

extern void A_sub_1412DAF00(u8*, u8, u32, u32); extern void B_sub_1412DAF00(u8*, u32); void sub_1412DAF00(u8* p) { if (!((*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x198) + 0x58) >> 0x14) & 1)) { A_sub_1412DAF00(*reinterpret_cast<u8**>(p + 8), 0xc, 1, 0); B_sub_1412DAF00(p, 0); } }

u64 F_141199B80_sub_1412C0030(u64, u64, u64, u64);
u64 F_14119CDA0_sub_1412C0030(u64, u64, u64, u64);
u64 F_1411A5AF0_sub_1412C0030(u64, u64, u64, u64);
u64 F_1412DAF40_sub_1412C0030(u64, u64, u64, u64);
u64 F_141199B80_sub_1412C02A0(u64, u64, u64, u64);
u64 F_14119CDA0_sub_1412C02A0(u64, u64, u64, u64);
u64 F_1411A5AF0_sub_1412C02A0(u64, u64, u64, u64);
u64 F_1412DAF40_sub_1412C02A0(u64, u64, u64, u64);
u64 F_141199B80_sub_1412C0330(u64, u64, u64, u64);
u64 F_14119CDA0_sub_1412C0330(u64, u64, u64, u64);
u64 F_1411A6E50_sub_1412C0330(u64, u64, u64, u64);
u64 F_1412DAF40_sub_1412C0330(u64, u64, u64, u64);
u64 F_141199B80_sub_1412C05B0(u64, u64, u64, u64);
u64 F_14119CDA0_sub_1412C05B0(u64, u64, u64, u64);
u64 F_1411A5A10_sub_1412C05B0(u64, u64, u64, u64);
u64 F_1412DAF40_sub_1412C05B0(u64, u64, u64, u64);
u64 F_1411A3EB0_sub_1412C096A(u64, u64, u64, u64);
u64 F_1411A3A50_sub_1412C0A90(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1412C1AA0(u64, u64, u64, u64);
u64 F_140843FE0_sub_1412C1AA0(u64, u64, u64, u64);
u64 F_140863340_sub_1412C1AA0(u64, u64, u64, u64);
u64 F_1412C1BBF_sub_1412C1AA0(u64, u64, u64, u64);
extern u8 g_rip_1427C42D0;
u64 F_141403C50_sub_1412C2600(u64, u64, u64, u64);
u64 F_141404780_sub_1412C2600(u64, u64, u64, u64);
u64 F_141484370_sub_1412C2600(u64, u64, u64, u64);
u64 F_1413BE350_sub_1412C26D0(u64, u64, u64, u64);
u64 F_141403C90_sub_1412C26D0(u64, u64, u64, u64);
u64 F_141484370_sub_1412C26D0(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1412C2A40(u64, u64, u64, u64);
u64 F_1412C2ABB_sub_1412C2A40(u64, u64, u64, u64);
u64 F_1412C2C33_sub_1412C2B10(u64, u64, u64, u64);
extern u8 g_rip_142F8FC18;
u64 F_140212FE0_sub_1412C58C0(u64, u64, u64, u64);
u64 F_1411E9E90_sub_1412C58C0(u64, u64, u64, u64);
u64 F_141294530_sub_1412C58C0(u64, u64, u64, u64);
u64 F_1412A3010_sub_1412C58C0(u64, u64, u64, u64);
u64 F_141399BF0_sub_1412C58C0(u64, u64, u64, u64);
u64 F_141399E50_sub_1412C58C0(u64, u64, u64, u64);
u64 F_14139C640_sub_1412C58C0(u64, u64, u64, u64);
u64 F_141A57230_sub_1412C58C0(u64, u64, u64, u64);
u64 F_141A573C0_sub_1412C58C0(u64, u64, u64, u64);
u64 F_142362720_sub_1412C58C0(u64, u64, u64, u64);
u64 F_140212FE0_sub_1412C5910(u64, u64, u64, u64);
u64 F_1411E9E90_sub_1412C5910(u64, u64, u64, u64);
u64 F_141294530_sub_1412C5910(u64, u64, u64, u64);
u64 F_1412A3010_sub_1412C5910(u64, u64, u64, u64);
u64 F_1412C58F0_sub_1412C5910(u64, u64, u64, u64);
u64 F_14139C640_sub_1412C5910(u64, u64, u64, u64);
u64 F_141A57230_sub_1412C5910(u64, u64, u64, u64);
u64 F_141A573C0_sub_1412C5910(u64, u64, u64, u64);
u64 F_142362720_sub_1412C5910(u64, u64, u64, u64);
u64 F_1405C4B10_sub_1412C5E00(u64, u64, u64, u64);
u64 F_1412CF760_sub_1412C74D4(u64, u64, u64, u64);
extern u8 g_rip_142BEC8E0;
u64 F_14020AD90_sub_1412C8A80(u64, u64, u64, u64);
u64 F_1405DBEB0_sub_1412C8A80(u64, u64, u64, u64);
u64 F_1412C8E20_sub_1412C8E07(u64, u64, u64, u64);
u64 F_1412CABD0_sub_1412C8E07(u64, u64, u64, u64);
extern u8 g_rip_142CC91A0;
u64 F_1408634B0_sub_1412C9810(u64, u64, u64, u64);
u64 F_140869700_sub_1412C9810(u64, u64, u64, u64);
u64 F_1407743A0_sub_1412CD4C0(u64, u64, u64, u64);
u64 F_1412CB8F0_sub_1412D01E3(u64, u64, u64, u64);
u64 F_1405DF960_sub_1412D0320(u64, u64, u64, u64);
u64 F_1405DFBA0_sub_1412D0320(u64, u64, u64, u64);
u64 F_1412E7740_sub_1412D3910(u64, u64, u64, u64);
u64 F_1411A39B0_sub_1412D39F0(u64, u64, u64, u64);
u64 F_1411A4760_sub_1412D39F0(u64, u64, u64, u64);
u64 F_1413CA510_sub_1412D39F0(u64, u64, u64, u64);
u64 F_1413CA6D0_sub_1412D39F0(u64, u64, u64, u64);
u64 F_141268370_sub_1412D5800(u64, u64, u64, u64);
extern u8 g_rip_1427BCFC0;
extern u8 g_rip_1412D32F0;
u64 F_1412D79A0_sub_1412D62B0(u64, u64, u64, u64);
extern u8 g_rip_142CD75F0;
u64 F_1408634B0_sub_1412D6DC0(u64, u64, u64, u64);
u64 F_1409E47F0_sub_1412D6DC0(u64, u64, u64, u64);
u64 F_14142DFC0_sub_1412D7DE3(u64, u64, u64, u64);
u64 F_1413C2620_sub_1412DAE60(u64, u64, u64, u64);
u64 F_1413E7330_sub_1412DAE60(u64, u64, u64, u64);
u64 F_1413E7980_sub_1412DAE60(u64, u64, u64, u64);
u64 F_1413FBB00_sub_1412DAE60(u64, u64, u64, u64);
u64 F_141400BE0_sub_1412DAE60(u64, u64, u64, u64);
u64 F_141403AF0_sub_1412DAE60(u64, u64, u64, u64);
u64 F_1414045A0_sub_1412DAE60(u64, u64, u64, u64);
u64 F_141405860_sub_1412DAE60(u64, u64, u64, u64);
extern u8 g_rip_142B8DA90;
extern u8 g_rip_142D16140;
extern u8 g_rip_14317121C;
u64 F_1408634B0_sub_1412DBD30(u64, u64, u64, u64);
u64 F_14099D270_sub_1412DBD30(u64, u64, u64, u64);
u64 F_1409BBFA0_sub_1412DBD30(u64, u64, u64, u64);
u64 F_1409BC090_sub_1412DBD30(u64, u64, u64, u64);
u64 F_14109B4F0_sub_1412DBD30(u64, u64, u64, u64);
u64 F_1412CF760_sub_1412DBD30(u64, u64, u64, u64);
u64 F_1415DD8D0_sub_1412DBD30(u64, u64, u64, u64);
u64 F_14166AB00_sub_1412DBD30(u64, u64, u64, u64);
u64 F_142388340_sub_1412DBD30(u64, u64, u64, u64);
u64 F_140212FE0_sub_1412DBF60(u64, u64, u64, u64);
u64 F_1410E6F70_sub_1412DBF60(u64, u64, u64, u64);
u64 F_1411DC3D0_sub_1412DBF60(u64, u64, u64, u64);
u64 F_141295140_sub_1412DBF60(u64, u64, u64, u64);
u64 F_141A563E0_sub_1412DBF60(u64, u64, u64, u64);
u64 F_141A53120_sub_1412DC067(u64, u64, u64, u64);
u64 F_1412DF7C9_sub_1412DF750(u64, u64, u64, u64);
u64 F_1412DFD00_sub_1412DF750(u64, u64, u64, u64);
u64 F_14140A840_sub_1412E0250(u64, u64, u64, u64);
extern u8 g_rip_142D24320;
u64 F_1409C5250_sub_1412E2EC0(u64, u64, u64, u64);
u64 F_1412D61D0_sub_1412E2EC0(u64, u64, u64, u64);
u64 F_1412EBE50_sub_1412E2EC0(u64, u64, u64, u64);
u64 F_142375580_sub_1412E2EC0(u64, u64, u64, u64);
u64 F_1423755E0_sub_1412E2EC0(u64, u64, u64, u64);
u64 F_141404E00_sub_1412E3B48(u64, u64, u64, u64);
extern u8 g_rip_142F41C10;
extern u8 g_rip_142F41C18;
extern u8 g_rip_142F8FC7C;
u64 F_1411A6000_sub_1412E3BB0(u64, u64, u64, u64);
u64 F_141249AE0_sub_1412E3BB0(u64, u64, u64, u64);
u64 F_1412686F0_sub_1412E3BB0(u64, u64, u64, u64);
u64 F_1412BD8F0_sub_1412E3BB0(u64, u64, u64, u64);
u64 F_1412D59F0_sub_1412E3BB0(u64, u64, u64, u64);
u64 F_1415D7D60_sub_1412E3BB0(u64, u64, u64, u64);
u64 F_141BA06D0_sub_1412E3BB0(u64, u64, u64, u64);
u64 F_1411A6E90_sub_1412E456B(u64, u64, u64, u64);
u64 F_141273180_sub_1412E7AC0(u64, u64, u64, u64);
u64 F_141273210_sub_1412E7AC0(u64, u64, u64, u64);
u64 F_1412A53A0_sub_1412E7AC0(u64, u64, u64, u64);
u64 F_1412F2150_sub_1412E7AC0(u64, u64, u64, u64);
extern u8 g_rip_1427C4A30;
extern u8 g_rip_1427C4A60;
extern u8 g_rip_1427C4A90;
u64 F_14020AD90_sub_1412EAF10(u64, u64, u64, u64);
u64 F_1411A8760_sub_1412EAF10(u64, u64, u64, u64);
u64 F_1411A88A0_sub_1412EAF10(u64, u64, u64, u64);
u64 F_1411A8EB0_sub_1412EAF10(u64, u64, u64, u64);
u64 F_14020AD90_sub_1412EB022(u64, u64, u64, u64);
u64 F_141296970_sub_1412EC680(u64, u64, u64, u64);
u64 F_1412AB490_sub_1412EC680(u64, u64, u64, u64);
u64 F_1413BDB00_sub_1412EC680(u64, u64, u64, u64);
u64 F_1413BDB60_sub_1412EC680(u64, u64, u64, u64);
u64 F_141484370_sub_1412EC680(u64, u64, u64, u64);
u64 F_14028F120_sub_1412ED090(u64, u64, u64, u64);
u64 F_141288B80_sub_1412ED090(u64, u64, u64, u64);
u64 F_141288F40_sub_1412ED090(u64, u64, u64, u64);
u64 F_14129A700_sub_1412ED090(u64, u64, u64, u64);
u64 F_14129D410_sub_1412ED090(u64, u64, u64, u64);
u64 F_141406920_sub_1412ED090(u64, u64, u64, u64);
u64 F_1418514A0_sub_1412ED090(u64, u64, u64, u64);
extern u8 g_rip_1412E4560;
extern u8 g_rip_142F8FB98;
extern u8 g_rip_142F8FBA0;
u64 F_1401FE120_sub_1412EE750(u64, u64, u64, u64);
u64 F_1406CCE40_sub_1412EE750(u64, u64, u64, u64);
extern u8 g_rip_142F2E688;
extern u8 g_rip_142F2E8E8;
extern u8 g_rip_142F2E930;
extern u8 g_rip_142F2E988;
extern u8 g_rip_142F2E9E8;
extern u8 g_rip_142F2EA30;
extern u8 g_rip_142F2F410;
extern u8 g_rip_142F8FBF0;
extern u8 g_rip_142F8FC40;
extern u8 g_rip_142F8FC48;
u64 F_14142B250_sub_1412EE820(u64, u64, u64, u64);
u64 F_142362720_sub_1412EE820(u64, u64, u64, u64);
extern u8 g_rip_14337D4E8;
extern u8 g_rip_14337D4F8;
extern u8 g_rip_14337D508;
extern u8 g_rip_14337D518;
extern u8 g_rip_14337D528;
extern u8 g_rip_14337D538;
extern u8 g_rip_1412DEA00;
extern u8 g_rip_1412DEA70;
extern u8 g_rip_1413BE4A0;
extern u8 g_rip_142CCB480;
extern u8 g_rip_142CCBA50;
extern u8 g_rip_142CCE880;
u64 F_1408624E0_sub_1412EEB90(u64, u64, u64, u64);
u64 F_1412DA110_sub_1412EEB90(u64, u64, u64, u64);
u64 F_1413FBF60_sub_1412EEB90(u64, u64, u64, u64);
u64 F_14110DF70_sub_1412F4720(u64, u64, u64, u64);
u64 F_1412686F0_sub_1412F5F10(u64, u64, u64, u64);
u64 F_141294D80_sub_1412F5F10(u64, u64, u64, u64);
u64 F_1412A44B0_sub_1412F5F10(u64, u64, u64, u64);
u64 F_141A564E0_sub_1412F5F10(u64, u64, u64, u64);
u64 F_1412F9B40_sub_1412FA510(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1412FA6EB(u64, u64, u64, u64);
u64 F_14081FF90_sub_1412FA6EB(u64, u64, u64, u64);
u64 F_140863340_sub_1412FA6EB(u64, u64, u64, u64);

u64 sub_1412C0030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rax + 0x15e0);
    *(u16*)(rsp + 0x80) = (u16)(rbx);
    rcx = (u64)(rsp + 0x20);
    rax = F_141199B80_sub_1412C0030(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x15e0);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14119CDA0_sub_1412C0030(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rdi + 0x15e0);
    rax = F_1411A5AF0_sub_1412C0030(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x18));
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(rdi);
    rax = F_1412DAF40_sub_1412C0030(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rsi = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412C02A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rax + 0x15e0);
    *(u16*)(rsp + 0x80) = (u16)(rbx);
    rcx = (u64)(rsp + 0x20);
    rax = F_141199B80_sub_1412C02A0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x15e0);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14119CDA0_sub_1412C02A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x15e0);
    rax = F_1411A5AF0_sub_1412C02A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x18));
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(rdi);
    rax = F_1412DAF40_sub_1412C02A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rsi = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412C0330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rax + 0x15e0);
    *(u16*)(rsp + 0x80) = (u16)(rbx);
    rcx = (u64)(rsp + 0x20);
    rax = F_141199B80_sub_1412C0330(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x15e0);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14119CDA0_sub_1412C0330(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rdi + 0x15e0);
    rax = F_1411A6E50_sub_1412C0330(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x18));
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(rdi);
    rax = F_1412DAF40_sub_1412C0330(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rsi = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412C05B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rax + 0x15e0);
    *(u16*)(rsp + 0x80) = (u16)(rbx);
    rcx = (u64)(rsp + 0x20);
    rax = F_141199B80_sub_1412C05B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x15e0);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14119CDA0_sub_1412C05B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x15e0);
    rax = F_1411A5A10_sub_1412C05B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x18));
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(rdi);
    rax = F_1412DAF40_sub_1412C05B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rsi = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412C096A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411A3EB0_sub_1412C096A(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1412C0A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rdx);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x18));
    *(u16*)(rsp + 0x20) = (u16)(r10);
    rax = F_1411A3A50_sub_1412C0A90(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412C0C2E(u64 a1, u64 a2, u64 a3, u64 a4) {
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
}

u64 sub_1412C1AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r9 = (u64)(u32)((((u32)(r9)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rsi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rbx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    return F_1412C1BBF_sub_1412C1AA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0xc));
    r8 = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(r14 + 0x10))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(r14 + 0x10))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(r14 + 0x10))); sf = ((u32)((((u32)(r8)) - (*(u16*)(r14 + 0x10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rsi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140843FE0_sub_1412C1AA0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax));
    rbx = (u64)(u32)(*(u16*)(rcx + rdx*4));
    return F_1412C1BBF_sub_1412C1AA0(rcx, rdx, r8, r9);
    rax = F_140843FE0_sub_1412C1AA0(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1412C1AA0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140843FE0_sub_1412C1AA0(rcx, rdx, r8, r9);
    r8 = (u64)(rbp + 0x6318);
    *(u16*)(rbp + 0x6318) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x70);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi);
    rax = F_14022D4A0_sub_1412C1AA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    rdi = (u64)(r15 + 0x30);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rdx = (u64)(rax + rcx*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1412C1B71;
    rbx = (u64)(u32)(*(u16*)(r14 + 0xc));
    r14 = (u64)(*(u16*)(rsp + 0x40));
    return F_1412C1BBF_sub_1412C1AA0(rcx, rdx, r8, r9);
    L_1412C1B71:;
    rbx = (u64)(u32)(*(u16*)(rbx + 4));
    r14 = (u64)(*(u16*)(rsp + 0x40));
    return F_1412C1BBF_sub_1412C1AA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0xc));
    r8 = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(r14 + 0x10))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(r14 + 0x10))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(r14 + 0x10))); sf = ((u32)((((u32)(r8)) - (*(u16*)(r14 + 0x10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rsi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_1412C1BBF_sub_1412C1AA0(rcx, rdx, r8, r9);
    rax = F_140843FE0_sub_1412C1AA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax));
    return rax;
}

u64 sub_1412C2600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    r8 = (u64)((u64)(&g_rip_1427C42D0));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x9a7ULL);
    rdx = (u64)(u32)(8ULL);
    rax = F_141484370_sub_1412C2600(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C263A;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rcx = (u64)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141403C50_sub_1412C2600(rcx, rdx, r8, r9);
    L_1412C263A:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    r8 = (u64)((u64)(&g_rip_1427C42D0));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x9d9ULL);
    rdx = (u64)(u32)(8ULL);
    rax = F_141484370_sub_1412C2600(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C2687;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rax + 0x1b34)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1412C2687;
    *(u16*)(rax + 0x1b34) = (u16)((u32)(rcx));
    rcx = (u64)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141404780_sub_1412C2600(rcx, rdx, r8, r9);
    L_1412C2687:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412C26D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    r8 = (u64)((u64)(&g_rip_1427C42D0));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x9c5ULL);
    rdx = (u64)(u32)(8ULL);
    rax = F_141484370_sub_1412C26D0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C270A;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rcx = (u64)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141403C90_sub_1412C26D0(rcx, rdx, r8, r9);
    L_1412C270A:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    r8 = (u64)((u64)(&g_rip_1427C42D0));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x992ULL);
    rdx = (u64)(u32)(8ULL);
    rax = F_141484370_sub_1412C26D0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C2749;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rcx = (u64)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1413BE350_sub_1412C26D0(rcx, rdx, r8, r9);
    L_1412C2749:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412C29D5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(u32)((((u32)(r15)) - ((u32)(r9))));
    zf = ((u32)((u32)(r15)) == (u32)((u32)(r9))); cf = ((u32)((u32)(r15)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(r15)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1412C2A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x7cULL)));
    zf = ((u8)((((u8)(rax)) & (0x7cULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x7cULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp - 0x60);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x50);
    rax = F_14022D4A0_sub_1412C2A40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x50));
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + 0x58));
    r15 = (u64)(*(u16*)(rbp - 0x58));
    rdx = (u64)(rax + rcx*8);
    { u64 _a = (u64)(r15), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1412C2A71;
    r15 = (u64)(u32)(*(u16*)(r14 + 0x3c));
    return F_1412C2ABB_sub_1412C2A40(rcx, rdx, r8, r9);
    L_1412C2A71:;
    r15 = (u64)(u32)(*(u16*)(r15 + 4));
    return F_1412C2ABB_sub_1412C2A40(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x3c));
    r8 = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(r14 + 0x40))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(r14 + 0x40))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(r14 + 0x40))); sf = ((u32)((((u32)(r8)) - (*(u16*)(r14 + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_1412C2B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(u32)((u32)(r13));
    return F_1412C2C33_sub_1412C2B10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14 + 0x28));
    r8 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(r14 + 0x24));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r9 = (u64)(u32)((((u32)(r9)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u16*)(rax + rsi));
    r12 = (u64)(((r12) << ((u8)(rcx))));
    zf = ((u64)(((r12) << ((u8)(rcx)))) == 0); sf = ((u64)(((r12) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_1412C35AA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1412C58C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_141399BF0_sub_1412C58C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x188));
    rcx = (u64)(u32)(*(u16*)(rax + 0x16c));
    rcx = (u64)(u32)((((u32)(rcx)) >> (5ULL)));
    zf = ((u32)((((u32)(rcx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C58F0;
    rcx = (u64)(rbx);
    rax = F_141399E50_sub_1412C58C0(rcx, rdx, r8, r9);
    L_1412C58F0:;
    r10 = (u64)(*(u16*)(rbx + 0x15d8));
    { u8 _r = (u8)((u8)(r10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412C595F;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C595F;
    r9 = (u64)(*(u16*)(r10 + 0x30));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C5948;
    r8 = (u64)(*(u16*)(r10 + 0x38));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412C592A;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C592A;
    rax = (u64)(u32)(r10 + 0x30);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1412C5931;
    L_1412C592A:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1412C5931:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(r10 + 0x30));
    rax = (u64)(*(u16*)(r10 + 0x38));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(r10 + 0x30) = (u16)(rbp);
    *(u16*)(r10 + 0x38) = (u16)(rbp);
    L_1412C5948:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142F8FC18));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(r10);
    rax = F_142362720_sub_1412C58C0(rcx, rdx, r8, r9);
    goto L_1412C58F0;
    L_1412C595F:;
    rcx = (u64)(rbx);
    rax = F_14139C640_sub_1412C58C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141294530_sub_1412C58C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0xe998)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbp = (u64)(*(u16*)(rsp + 0x40));
    if (zf) goto L_1412C59A8;
    rax = F_140212FE0_sub_1412C58C0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141A573C0_sub_1412C58C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C599E;
    rdx = (u64)(rbx + 0xe998);
    rcx = (u64)(rax);
    rax = F_141A57230_sub_1412C58C0(rcx, rdx, r8, r9);
    L_1412C599E:;
    *(u16*)(rbx + 0xe998) = (u16)(0xffffffffULL);
    L_1412C59A8:;
    rdx = (rdx & ~0xFFULL) | (u8)(3ULL);
    rcx = (u64)(rbx + 0x10);
    rax = F_1411E9E90_sub_1412C58C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1412A3010_sub_1412C58C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412C5910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412C592A;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C592A;
    rax = (u64)(u32)(r10 + 0x30);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1412C5931;
    L_1412C592A:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1412C5931:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(r10 + 0x30));
    rax = (u64)(*(u16*)(r10 + 0x38));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(r10 + 0x30) = (u16)(rbp);
    *(u16*)(r10 + 0x38) = (u16)(rbp);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142F8FC18));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(r10);
    rax = F_142362720_sub_1412C5910(rcx, rdx, r8, r9);
    return F_1412C58F0_sub_1412C5910(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14139C640_sub_1412C5910(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141294530_sub_1412C5910(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0xe998)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbp = (u64)(*(u16*)(rsp + 0x40));
    if (zf) goto L_1412C59A8;
    rax = F_140212FE0_sub_1412C5910(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141A573C0_sub_1412C5910(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C599E;
    rdx = (u64)(rbx + 0xe998);
    rcx = (u64)(rax);
    rax = F_141A57230_sub_1412C5910(rcx, rdx, r8, r9);
    L_1412C599E:;
    *(u16*)(rbx + 0xe998) = (u16)(0xffffffffULL);
    L_1412C59A8:;
    rdx = (rdx & ~0xFFULL) | (u8)(3ULL);
    rcx = (u64)(rbx + 0x10);
    rax = F_1411E9E90_sub_1412C5910(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1412A3010_sub_1412C5910(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412C5E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1405C4B10_sub_1412C5E00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412C740F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x39) = (u8)(((*(u8*)(rax + 0x39)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x39)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x39)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1c7a801ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1c7a801ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1c7a801ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1412C7430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rdx)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rdx)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rdx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412C74D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 + 1);
    rax = F_1412CF760_sub_1412C74D4(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x80ULL);
    r8 = (u64)(u32)(*(u8*)(rax));
    rax = (u64)(rax + 1);
    *(u8*)(rbx) = (u8)((u8)(r8));
    rbx = (u64)(rbx + 1);
    return rax;
}

u64 sub_1412C8A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_1405DBEB0_sub_1412C8A80(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x58)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1412C8AA7;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)((u64)(&g_rip_142BEC8E0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1412C8A80(rcx, rdx, r8, r9);
    L_1412C8AA7:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412C8BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412C8BB8;
    rax = (u64)(rdi);
    L_1412C8BB8:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412C8E07(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rax = F_1412CABD0_sub_1412C8E07(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1412C8E20_sub_1412C8E07(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412C90C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r9);
    return rax;
}

u64 sub_1412C9810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140869700_sub_1412C9810(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C984D;
    r9 = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)((u64)(&g_rip_142CC91A0));
    rax = F_1408634B0_sub_1412C9810(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C984D;
    { u8 _a = (u8)((u8)(rbx)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1412C984B;
    rcx = (u64)(rax + 0xc);
    rax = (u64)((long long)(short)(*(u16*)(rax + 0xc)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C984B;
    { u8 _a = (u8)(*(u8*)(rax + rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1412C984D;
    L_1412C984B:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1412C984D:;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412CBB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x14ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x14ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x14ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (1ULL)));
    zf = ((u8)((((u8)(rcx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (4ULL)));
    zf = ((u8)((((u8)(rcx)) | (4ULL))) == 0); sf = ((u8)((((u8)(rcx)) | (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) << (3ULL)));
    zf = ((u8)((((u8)(rcx)) << (3ULL))) == 0); sf = ((u8)((((u8)(rcx)) << (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(rdx))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x11) = (u8)((u8)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412CC08D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x78));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)((u32)(rbp));
    return rax;
}

u64 sub_1412CD4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (1ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (1ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + rcx + 0x48) = (u16)(((*(u16*)(rdi + rcx + 0x48)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rdi + rcx + 0x48)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rdi + rcx + 0x48)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x18ULL)));
    zf = ((u32)((((u32)(rax)) + (0x18ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_1412CD4B7;
    { u8 _r = (u8)(*(u8*)(rax + 0xe8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412CD4B9;
    L_1412CD4B7:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1412CD4B9:;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412CD4C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    return F_1407743A0_sub_1412CD4C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412CE49C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x70));
    return rax;
}

u64 sub_1412D01E3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1412CB8F0_sub_1412D01E3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412D0320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(rcx);
    rsi = (u64)(u32)((u32)(rdx));
    { u8 _a = (u8)(*(u8*)(rax + 0xca)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1412D03B0;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rsp + 0x48);
    rax = F_1405DFBA0_sub_1412D0320(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(*(u16*)(rax + 0xb0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412D03B0;
    L_1412D0360:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x64));
    rax = (u64)(u32)((((u32)(rax)) >> (0x12ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x12ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x12ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412D03A4;
    rdx = (u64)(u32)(*(u8*)(rbx + 0x9c));
    rcx = (u64)(rsp + 0x30);
    rax = F_1405DF960_sub_1412D0320(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rsp + 0x4c));
    rax = (u64)(u32)(*(u8*)(rsp + 0x34));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412D0397;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412D0397;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u16 _a = (u16)(*(u16*)(rsp + 0x48)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    goto L_1412D0399;
    L_1412D0397:;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    L_1412D0399:;
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412D03C7;
    *(u8*)(rsp + 0x34) = (u8)((u8)(rcx));
    L_1412D03A4:;
    rbx = (u64)(*(u16*)(rbx + 0x200));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412D0360;
    L_1412D03B0:;
    rax = (u64)(u32)(*(u16*)(rdi + rsi*4 + 0x18c4));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1412D03C7:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x98));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412D0870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x78ULL)));
    zf = ((u64)(rsp) == (u64)(0x78ULL)); cf = ((u64)(rsp) < (u64)(0x78ULL)); sf = ((u64)(((rsp) - (0x78ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1412D166A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rax + 0x190));
    rdx = (u64)(u32)((u32)(rdi));
    return rax;
}

u64 sub_1412D3910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1412E7740_sub_1412D3910(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412D39F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x190)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1411A39B0_sub_1412D39F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x15e0);
    rax = F_1411A4760_sub_1412D39F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1413CA6D0_sub_1412D39F0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1413CA510_sub_1412D39F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412D5080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx);
    rdx = (u64)(((rdx) >> (0x3aULL)));
    zf = ((u64)(((rdx) >> (0x3aULL))) == 0); sf = ((u64)(((rdx) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1412D5800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141268370_sub_1412D5800(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412D5827;
    r8 = (u64)(*(u16*)(rbx + 8));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412D5827;
    *(u8*)(rdi) = (u8)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1412D5827:;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    return rax;
}

u64 sub_1412D5D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)((u64)(&g_rip_1427BCFC0));
    rcx = (u64)(u32)(*(u16*)(r9 + rax*4));
    rcx = (u64)(u32)((((u32)(rcx)) >> (4ULL)));
    zf = ((u32)((((u32)(rcx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412D5D9B;
    rax = (u64)(*(u16*)(r8 + 0x38));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412D5D9B;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412D5D9B;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1412D5D9B:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412D62B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdx));
    r9 = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(7ULL);
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    r8 = (u64)((u64)(&g_rip_1412D32F0));
    rax = F_1412D79A0_sub_1412D62B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x28));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412D6DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1412D6E92;
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1412D6DD8;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1412D6DD8:;
    rax = (u64)(*(u16*)(rcx + 0x188));
    r9 = (u64)(rsp + 0x38);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CC91A0));
    rdx = (u64)(u32)(*(u8*)(rax + 0xb4));
    rax = F_1408634B0_sub_1412D6DC0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x188));
    r9 = (u64)(rsp + 0x40);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CC91A0));
    rdi = (u64)(rax);
    rdx = (u64)(u32)(*(u8*)(rdx + 0xb4));
    rax = F_1408634B0_sub_1412D6DC0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412D6E92;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412D6E92;
    rdx = (u64)(u32)((long long)(short)(*(u16*)(rdi + 0xc4)));
    r9 = (u64)(rsp + 0x38);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CD75F0));
    rax = F_1408634B0_sub_1412D6DC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((long long)(short)(*(u16*)(rbx + 0xc4)));
    r9 = (u64)(rsp + 0x40);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CD75F0));
    rdi = (u64)(rax);
    rax = F_1408634B0_sub_1412D6DC0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412D6E92;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412D6E92;
    rcx = (u64)(rax);
    rax = F_1409E47F0_sub_1412D6DC0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(u32)((u8)(rax));
    rax = F_1409E47F0_sub_1412D6DC0(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1412D6E92:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412D742D(u64 a1, u64 a2, u64 a3, u64 a4) {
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
}

u64 sub_1412D7DE3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14142DFC0_sub_1412D7DE3(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1412DAA2E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1412DAE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1414045A0_sub_1412DAE60(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 8));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rdi);
    rax = F_1413E7330_sub_1412DAE60(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1412DAEEB;
    rcx = (u64)(rdi);
    rax = F_1413E7980_sub_1412DAE60(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1412DAEEB;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0xbULL);
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 + 1);
    rax = F_1413FBB00_sub_1412DAE60(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xe810));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412DAEB8;
    rax = F_1413C2620_sub_1412DAE60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412DAEEB;
    L_1412DAEB8:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_141403AF0_sub_1412DAE60(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0xffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(*(u16*)(rax + 0x3c));
    rdx = (u64)(u32)(r9 + 7);
    rax = F_141400BE0_sub_1412DAE60(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1412DAEEB:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141405860_sub_1412DAE60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412DBD30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_1415DD8D0_sub_1412DBD30(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412DBD5C;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 + 1);
    rax = F_1412CF760_sub_1412DBD30(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    rax = F_14109B4F0_sub_1412DBD30(rcx, rdx, r8, r9);
    L_1412DBD5C:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142B8DA90));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1409BC090_sub_1412DBD30(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x170));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412DBDA5;
    r9 = (u64)(u32)(1ULL);
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x132ULL);
    rcx = (u64)(rax);
    rax = F_1409BBFA0_sub_1412DBD30(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_14166AB00_sub_1412DBD30(rcx, rdx, r8, r9);
    L_1412DBDA5:;
    rax = (u64)(u32)(*(u8*)(rdi + 0x20));
    rcx = (u64)((u64)(&g_rip_1427BCFC0));
    rcx = (u64)(u32)(*(u16*)(rcx + rax*4));
    rcx = (u64)(u32)((((u32)(rcx)) >> (5ULL)));
    zf = ((u32)((((u32)(rcx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412DBDEE;
    rdx = (u64)(u32)(*(u16*)(&g_rip_14317121C));
    r9 = (u64)(rsp + 0x188);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142D16140));
    rax = F_1408634B0_sub_1412DBD30(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412DBDEE;
    rcx = (u64)(rax);
    rax = F_142388340_sub_1412DBD30(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412DBDEE;
    rax = F_14099D270_sub_1412DBD30(rcx, rdx, r8, r9);
    L_1412DBDEE:;
    rdi = (u64)(*(u16*)(rsp + 0x178));
    rsp = (u64)(((rsp) + (0x160ULL)));
    zf = ((u64)(((rsp) + (0x160ULL))) == 0); sf = ((u64)(((rsp) + (0x160ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412DBF60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x2f8)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412DBF78;
    rcx = (u64)(rax);
    rax = F_141A563E0_sub_1412DBF60(rcx, rdx, r8, r9);
    L_1412DBF78:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412DBFB3;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rax = F_1410E6F70_sub_1412DBF60(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412DBFB3;
    rax = F_141295140_sub_1412DBF60(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412DBFB3;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412DBFA9;
    rax = F_141295140_sub_1412DBF60(rcx, rdx, r8, r9);
    goto L_1412DBFAB;
    L_1412DBFA9:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1412DBFAB:;
    rcx = (u64)(rax);
    rax = F_1411DC3D0_sub_1412DBF60(rcx, rdx, r8, r9);
    L_1412DBFB3:;
    rax = F_140212FE0_sub_1412DBF60(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    return rax;
}

u64 sub_1412DC067(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141A53120_sub_1412DC067(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r15));
    return rax;
}

u64 sub_1412DF750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rbp);
    r13 = (u64)((u64)(&g_rip_1427BCFC0));
    *(u16*)(rsp + 0x70) = (u16)(rsi);
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x188));
    *(u16*)(rsp + 0x40) = (u16)(r12);
    r12 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(r15);
    rax = (u64)(u32)(*(u8*)(rdi + 0x20));
    r15 = (u64)(u32)(*(u16*)(rcx + 0x164));
    rsi = (u64)(u32)((u32)(r15));
    rsi = (u64)(u32)((((u32)(rsi)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rsi)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rsi)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(r13 + rax*4));
    r8 = (u64)(u32)((((u32)(r8)) >> (5ULL)));
    zf = ((u32)((((u32)(r8)) >> (5ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412DF7AF;
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(rdi);
    rax = F_1412DFD00_sub_1412DF750(rcx, rdx, r8, r9);
    return F_1412DF7C9_sub_1412DF750(rcx, rdx, r8, r9);
    L_1412DF7AF:;
    { u16 _a = (u16)(*(u16*)(rcx + 0xc0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1412E0250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u8)(rdx));
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14140A840_sub_1412E0250(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rdi + 0x1af4) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rbx + 0x180));
    return rax;
}

u64 sub_1412E2EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1412D61D0_sub_1412E2EC0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412E2ED3;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    goto L_1412E2F04;
    L_1412E2ED3:;
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1412E2F04;
    rax = (u64)(*(u16*)(rbx + 0x188));
    { u16 _a = (u16)(*(u16*)(rax + 0xa8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1412E2F04;
    rax = F_1423755E0_sub_1412E2EC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    r8 = (u64)(u32)(0x4000ULL);
    rcx = (u64)(rax);
    rax = F_142375580_sub_1412E2EC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u8)(rax));
    L_1412E2F04:;
    rdx = (u64)(u32)(*(u8*)(rbx + 0x20));
    rax = (u64)((u64)(&g_rip_1427BCFC0));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    r9 = (u64)(u32)(*(u16*)(rax + rdx*4));
    r9 = (u64)(u32)((((u32)(r9)) >> (5ULL)));
    zf = ((u32)((((u32)(r9)) >> (5ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412E2F49;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412E2F49;
    rcx = (u64)((u64)(&g_rip_142D24320));
    rax = F_1409C5250_sub_1412E2EC0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1412EBE50_sub_1412E2EC0(rcx, rdx, r8, r9);
    L_1412E2F49:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412E3B48(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141404E00_sub_1412E3B48(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412E3BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    rsi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    rax = F_1412D59F0_sub_1412E3BB0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412E3BE6;
    { u8 _r = (u8)(*(u8*)(&g_rip_142F8FC7C)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412E3BE6;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1412BD8F0_sub_1412E3BB0(rcx, rdx, r8, r9);
    L_1412E3BE6:;
    rcx = (u64)(*(u16*)(rbx + 0x1618));
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142F41C10)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412E3C06;
    rax = (u64)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(&g_rip_142F41C18)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1412E3C2D;
    L_1412E3C06:;
    rax = F_141BA06D0_sub_1412E3BB0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412E3C54;
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(*(u16*)(rdx));
    { u16 _a = (u16)(*(u16*)(rax + 0x98)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412E3C54;
    rcx = (u64)(*(u16*)(rdx + 8));
    { u16 _a = (u16)(*(u16*)(rax + 0xa0)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412E3C54;
    L_1412E3C2D:;
    rax = F_1412686F0_sub_1412E3BB0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412E3C54;
    rcx = (u64)(rax + 0x180);
    rax = F_141249AE0_sub_1412E3BB0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412E3C54;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rdx));
    rax = F_1415D7D60_sub_1412E3BB0(rcx, rdx, r8, r9);
    L_1412E3C54:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(rbx + 0x15e0);
    rdx = (u64)(u32)((u32)(rsi));
    r8 = (r8 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411A6000_sub_1412E3BB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412E456B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(rcx))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (*(u8*)(rbp + rax*4 - 0x2e))));
    zf = ((u8)((((u8)(rdx)) & (*(u8*)(rbp + rax*4 - 0x2e)))) == 0); sf = ((u8)((((u8)(rdx)) & (*(u8*)(rbp + rax*4 - 0x2e)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rcx = (u64)(((rcx) + (0x15e0ULL)));
    zf = ((u64)(((rcx) + (0x15e0ULL))) == 0); sf = ((u64)(((rcx) + (0x15e0ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1411A6E90_sub_1412E456B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412E4A39(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x318)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412E5B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp - 0x59);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(rbp - 0x69);
    return rax;
}

u64 sub_1412E72D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_1412E7AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1412A53A0_sub_1412E7AC0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x228)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412E7AED;
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_141273180_sub_1412E7AC0(rcx, rdx, r8, r9);
    goto L_1412E7AF7;
    L_1412E7AED:;
    *(u16*)(rbx + 0x140) = (u16)(0ULL);
    L_1412E7AF7:;
    rax = (u64)(*(u16*)(rbx + 0x188));
    rcx = (u64)(u32)(*(u16*)(rax + 0x1dc));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0xdULL)));
    zf = ((u32)((((u32)(rcx)) >> (0xdULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412E7B29;
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_1412F2150_sub_1412E7AC0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1412E7B29;
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_141273210_sub_1412E7AC0(rcx, rdx, r8, r9);
    goto L_1412E7B33;
    L_1412E7B29:;
    *(u16*)(rbx + 0x144) = (u16)(0ULL);
    L_1412E7B33:;
    rax = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_1412E986C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x14daa5fULL)));
    zf = ((u32)((((u32)(rax)) + (0x14daa5fULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x14daa5fULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1412E9C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412E9C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142F41C10));
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_1412EA67D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1412EA6BA;
    rdx = (u64)(*(u16*)(rbx + 0x10));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412EA69C;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412EA69C;
    rax = (u64)(u32)(rbx + 8);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1412EA6A3;
    L_1412EA69C:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1412EA6A3:;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(r14);
    *(u16*)(rbx + 0x10) = (u16)(r14);
    L_1412EA6BA:;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1412EADD4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi) = (u8)(((*(u8*)(rsi)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rsi)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rsi)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rax));
    return rax;
}

u64 sub_1412EAF10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412EAF2B;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1412EAF10(rcx, rdx, r8, r9);
    L_1412EAF2B:;
    rax = (u64)((u64)(&g_rip_1427C4A30));
    *(u16*)(rbp - 0x28) = (u16)(rbx);
    rdx = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rcx = (u64)(rbx + 0x15e0);
    rax = F_1411A8EB0_sub_1412EAF10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412EAF5B;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1412EAF81;
    goto L_1412EAF5F;
    L_1412EAF5B:;
    rcx = (u64)(rbp - 0x30);
    L_1412EAF5F:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412EAF81;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1412EAF10(rcx, rdx, r8, r9);
    L_1412EAF81:;
    rax = (u64)((u64)(&g_rip_1427C4A60));
    *(u16*)(rbp - 0x28) = (u16)(rbx);
    rdx = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rcx = (u64)(rbx + 0x15e0);
    rax = F_1411A88A0_sub_1412EAF10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412EAFB1;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1412EAFD7;
    goto L_1412EAFB5;
    L_1412EAFB1:;
    rcx = (u64)(rbp - 0x30);
    L_1412EAFB5:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412EAFD7;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1412EAF10(rcx, rdx, r8, r9);
    L_1412EAFD7:;
    rax = (u64)((u64)(&g_rip_1427C4A90));
    *(u16*)(rbp - 0x28) = (u16)(rbx);
    rdx = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rcx = (u64)(rbx + 0x15e0);
    rax = F_1411A8760_sub_1412EAF10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412EB007;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1412EB02D;
    goto L_1412EB00B;
    L_1412EB007:;
    rcx = (u64)(rbp - 0x30);
    L_1412EB00B:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412EB02D;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1412EAF10(rcx, rdx, r8, r9);
    L_1412EB02D:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412EB022(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1412EB022(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412EBBC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (0xd1173325ULL)));
    zf = ((u32)((((u32)(rcx)) + (0xd1173325ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0xd1173325ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x58c48348ULL);
    return rax;
    return rax;
}

u64 sub_1412EC680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x188));
    rax = (u64)(u32)(*(u16*)(rcx + 0x168));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412EC741;
    rax = (u64)(u32)(*(u16*)(rcx + 0x164));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412EC741;
    rcx = (u64)(rbx);
    rax = F_1413BDB60_sub_1412EC680(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412EC731;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x210)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x343ULL);
    r8 = (u64)((u64)(&g_rip_1427C42D0));
    rcx = (u64)(rax);
    rdx = (u64)(u32)(8ULL);
    rax = F_141484370_sub_1412EC680(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412EC741;
    rdx = (u64)(u32)(*(u8*)(rbx + 0x16d8));
    rcx = (u64)(rax);
    rax = F_1413BDB00_sub_1412EC680(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412EC710;
    rcx = (u64)(rax + 0x18);
    rax = F_1412AB490_sub_1412EC680(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (sf) goto L_1412EC731;
    L_1412EC710:;
    rcx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(((rcx) + (0x40ULL)));
    zf = ((u64)(((rcx) + (0x40ULL))) == 0); sf = ((u64)(((rcx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141296970_sub_1412EC680(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = (u64)(u32)((u32)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1412EC731:;
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1412EC741:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412ED090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x160ULL)));
    zf = ((u64)(rsp) == (u64)(0x160ULL)); cf = ((u64)(rsp) < (u64)(0x160ULL)); sf = ((u64)(((rsp) - (0x160ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412ED0AE;
    rax = (u64)(*(u16*)(rcx + 0x10));
    { u8 _r = (u8)(*(u8*)(rax + 0x14)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412ED147;
    L_1412ED0AE:;
    *(u16*)(rsp + 0x170) = (u16)(rdi);
    rdi = (u64)((long long)(signed char)((u8)(rdx)));
    rcx = (u64)(rdi + 0x614);
    rcx = (u64)(rbx + rcx*4);
    rax = F_14028F120_sub_1412ED090(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412ED13F;
    rdx = (u64)(u32)(9ULL);
    rcx = (u64)(rsp + 0x178);
    rax = F_141406920_sub_1412ED090(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0xd9c7ULL);
    *(u16*)(rsp + 0x20) = (u16)(2ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rbx + rdi*4 + 0x1850) = (u16)((u32)(rax));
    rax = F_141288B80_sub_1412ED090(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + rdi*4 + 0x1850));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rsp + 0xd4) = (u16)(((*(u16*)(rsp + 0xd4)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0xd4)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0xd4)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xd8) = (u16)(((*(u16*)(rsp + 0xd8)) | (0x8000ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0xd8)) | (0x8000ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0xd8)) | (0x8000ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xc0) = (u16)((u32)(rax));
    rax = F_14129A700_sub_1412ED090(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_141288F40_sub_1412ED090(rcx, rdx, r8, r9);
    L_1412ED13F:;
    rdi = (u64)(*(u16*)(rsp + 0x170));
    L_1412ED147:;
    rsp = (u64)(((rsp) + (0x160ULL)));
    zf = ((u64)(((rsp) + (0x160ULL))) == 0); sf = ((u64)(((rsp) + (0x160ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x188));
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + 0x1dc));
    rax = F_1418514A0_sub_1412ED090(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412ED192;
    rax = (u64)(*(u16*)(rbx + 0x188));
    rcx = (u64)(u32)(1ULL);
    rdx = (u64)(u32)(*(u16*)(rax + 0x1e0));
    rax = F_1418514A0_sub_1412ED090(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412ED192;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1412ED192:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(u32)(0x4682e898ULL);
    rcx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_14129D410_sub_1412ED090(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412EE620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(r9));
    return rax;
    return rax;
}

u64 sub_1412EE750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rcx - 0x48)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rcx - 0x48)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rcx - 0x48)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u8*)(rax + rax) = (u8)(((*(u8*)(rax + rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142F8FB98) = (u16)(rax);
    rax = F_1406CCE40_sub_1412EE750(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1412E4560));
    *(u16*)(&g_rip_142F8FBA0) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_142F8FC18));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1401FE120_sub_1412EE750(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412EE820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((cf || zf)) goto L_1412EE85A;
    rax = (u64)(u32)((u32)(rdi));
    L_1412EE830:;
    rdx = (u64)(*(u16*)(&g_rip_142F8FC40));
    rcx = (u64)((u64)(&g_rip_142F8FBF0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdx + rax*8));
    rax = F_142362720_sub_1412EE820(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = (u64)(u32)((u32)(rbx));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(&g_rip_142F8FC48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1412EE830;
    L_1412EE85A:;
    *(u16*)(&g_rip_142F8FC48) = (u16)(rdi);
    rax = F_14142B250_sub_1412EE820(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142F2E688) = (u16)(rdi);
    *(u16*)(&g_rip_142F2F410) = (u16)(rdi);
    *(u16*)(&g_rip_142F2E8E8) = (u16)(rdi);
    *(u16*)(&g_rip_142F2E930) = (u16)(rdi);
    *(u16*)(&g_rip_142F2E988) = (u16)(rdi);
    *(u16*)(&g_rip_142F2E9E8) = (u16)(rdi);
    *(u16*)(&g_rip_142F2EA30) = (u16)(rdi);
    return rax;
}

u64 sub_1412EE8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_14337D4E8) = (u16)(rdi);
    *(u16*)(&g_rip_14337D4F8) = (u16)(rdi);
    *(u16*)(&g_rip_14337D508) = (u16)(rdi);
    *(u16*)(&g_rip_14337D518) = (u16)(rdi);
    *(u16*)(&g_rip_14337D528) = (u16)(rdi);
    *(u16*)(&g_rip_14337D538) = (u16)(rdi);
    return rax;
}

u64 sub_1412EEB90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_1412DEA00));
    rcx = (u64)((u64)(&g_rip_142CCE880));
    rax = F_1408624E0_sub_1412EEB90(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1412DEA70));
    rcx = (u64)((u64)(&g_rip_142CCB480));
    rax = F_1408624E0_sub_1412EEB90(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1413BE4A0));
    rcx = (u64)((u64)(&g_rip_142CCBA50));
    rax = F_1408624E0_sub_1412EEB90(rcx, rdx, r8, r9);
    rax = F_1413FBF60_sub_1412EEB90(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1412DA110_sub_1412EEB90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412F0EF5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x4d0ULL)));
    zf = ((u64)(rsp) == (u64)(0x4d0ULL)); cf = ((u64)(rsp) < (u64)(0x4d0ULL)); sf = ((u64)(((rsp) - (0x4d0ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)((u32)(r8));
    rdi = (u64)(u32)((u32)(rdx));
    rsi = (u64)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1412F1280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + ((u64)(long long)(-0x1a0LL))));
    zf = ((u64)(((rcx) + ((u64)(long long)(-0x1a0LL)))) == 0); sf = ((u64)(((rcx) + ((u64)(long long)(-0x1a0LL)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x3a8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412F12A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_1412F1AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) | ((u8)(r13))));
    zf = ((u8)((((u8)(r8)) | ((u8)(r13)))) == 0); sf = ((u8)((((u8)(r8)) | ((u8)(r13)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(*(u8*)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1412F3C87(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0xe978) = (u16)((u32)(rbp));
    return rax;
}

u64 sub_1412F4720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rax - 0x7a770000) = (u16)(((*(u16*)(rax + rax - 0x7a770000)) - (0x61e8ULL)));
    zf = ((u16)(*(u16*)(rax + rax - 0x7a770000)) == (u16)(0x61e8ULL)); cf = ((u16)(*(u16*)(rax + rax - 0x7a770000)) < (u16)(0x61e8ULL)); sf = ((u16)(((*(u16*)(rax + rax - 0x7a770000)) - (0x61e8ULL))) >> (15)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0xac));
    rcx = (u64)(u32)(*(u16*)(rcx + 0xa8));
    rax = F_14110DF70_sub_1412F4720(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x1b24));
    *(u16*)(rbp + 0x61e0) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1412F4A52(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x45000001) = (u16)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((u32)(rsi));
    return rax;
}

u64 sub_1412F4C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(r9));
    rdi = (u64)(u32)((u32)(r8));
    r14 = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_1412F5F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412F5F1D;
    rdx = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 8)))(rcx, rdx, r8, r9);
    L_1412F5F1D:;
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x2f8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rdi = (u64)(rax);
    rax = F_141294D80_sub_1412F5F10(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412F5F3D;
    { u64 _a = (u64)(rsi), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1412F5F56;
    L_1412F5F3D:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412F5F56;
    rcx = (u64)(rdi);
    rax = F_141A564E0_sub_1412F5F10(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412F5F56;
    rcx = (u64)(rbx);
    rax = F_1412A44B0_sub_1412F5F10(rcx, rdx, r8, r9);
    L_1412F5F56:;
    rax = F_1412686F0_sub_1412F5F10(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1412FA510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(*(u8*)(rsp + 8));
    r8 = (u64)(rdx);
    r8 = (u64)(((r8) - (rcx)));
    zf = ((u64)(r8) == (u64)(rcx)); cf = ((u64)(r8) < (u64)(rcx)); sf = ((u64)(((r8) - (rcx))) >> (63)) & 1; of = 0;
    r8 = (u64)(((long long)(r8) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    return F_1412F9B40_sub_1412FA510(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412FA6EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14081FF90_sub_1412FA6EB(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0xc0));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_14081FF90_sub_1412FA6EB(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1412FA6EB(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14081FF90_sub_1412FA6EB(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x140);
    rax = F_14022D4A0_sub_1412FA6EB(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x148));
    rcx = (u64)(*(u16*)(rdi + 0x140));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1412FA77F;
    rax = (u64)(u32)(*(u16*)(rsi + 0xcc));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1412FA77F:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xcc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xd0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xd0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xd0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xd0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14081FF90_sub_1412FA6EB(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x20));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412FAB7F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x748b48c2) = (u8)(((*(u8*)(rbx + 0x748b48c2)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x748b48c2)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x748b48c2)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_1412FAF4E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1412FB8B3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rsi + 0x70))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rsi + 0x70))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rsi + 0x70))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rsi + 0x70)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_1412FCC9E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_1426F6EA0;
u64 F_1412C384A_sub_1412C3860(u64, u64, u64, u64);
u64 F_1412C3887_sub_1412C3860(u64, u64, u64, u64);
u64 F_1404B83E0_sub_1412C59D0(u64, u64, u64, u64);
u64 F_141295140_sub_1412C59D0(u64, u64, u64, u64);
u64 F_141296930_sub_1412C59D0(u64, u64, u64, u64);
u64 F_14129CF70_sub_1412C59D0(u64, u64, u64, u64);
u64 F_14129F080_sub_1412C59D0(u64, u64, u64, u64);
u64 F_1412EAD40_sub_1412C59D0(u64, u64, u64, u64);
u64 F_1412F57C0_sub_1412C59D0(u64, u64, u64, u64);
u64 F_1412F7600_sub_1412C59D0(u64, u64, u64, u64);
u64 F_1413E3660_sub_1412C59D0(u64, u64, u64, u64);
u64 F_1413E6CE0_sub_1412C59D0(u64, u64, u64, u64);
u64 F_1413E84C0_sub_1412C59D0(u64, u64, u64, u64);
u64 F_1413E9B40_sub_1412C59D0(u64, u64, u64, u64);
u64 F_14140C130_sub_1412C59D0(u64, u64, u64, u64);
u64 F_141A55370_sub_1412C59D0(u64, u64, u64, u64);
u64 F_141A55510_sub_1412C59D0(u64, u64, u64, u64);
u64 F_141A55B10_sub_1412C59D0(u64, u64, u64, u64);
u64 F_141A55FB0_sub_1412C59D0(u64, u64, u64, u64);
u64 F_141A564B0_sub_1412C59D0(u64, u64, u64, u64);
u64 F_141A564C0_sub_1412C59D0(u64, u64, u64, u64);
u64 F_141A564E0_sub_1412C59D0(u64, u64, u64, u64);
u64 F_141A56A50_sub_1412C59D0(u64, u64, u64, u64);
u64 F_141A56DB0_sub_1412C59D0(u64, u64, u64, u64);
u64 F_141A56DD0_sub_1412C59D0(u64, u64, u64, u64);
u64 F_141BA06D0_sub_1412C59D0(u64, u64, u64, u64);
u64 F_141484370_sub_1412C8AC0(u64, u64, u64, u64);
extern u8 g_rip_142D12338;
u64 F_1407094F0_sub_1412CB350(u64, u64, u64, u64);
u64 F_1412C8E20_sub_1412CB350(u64, u64, u64, u64);
u64 F_14142B450_sub_1412CB350(u64, u64, u64, u64);
extern u8 g_rip_1412DBE00;
extern u8 g_rip_142B8DB20;
u64 F_14027C020_sub_1412CFB80(u64, u64, u64, u64);
u64 F_14027DB70_sub_1412CFB80(u64, u64, u64, u64);
u64 F_1406F0440_sub_1412CFB80(u64, u64, u64, u64);
u64 F_1411067E0_sub_1412CFB80(u64, u64, u64, u64);
u64 F_141277280_sub_1412CFB80(u64, u64, u64, u64);
u64 F_1412CF760_sub_1412CFB80(u64, u64, u64, u64);
u64 F_141484370_sub_1412CFB80(u64, u64, u64, u64);
u64 F_142375580_sub_1412CFB80(u64, u64, u64, u64);
u64 F_1423755E0_sub_1412CFB80(u64, u64, u64, u64);
u64 F_1412B01A0_sub_1412D0170(u64, u64, u64, u64);
u64 F_1412CB8F0_sub_1412D0170(u64, u64, u64, u64);
u64 F_1413CA0C0_sub_1412D0170(u64, u64, u64, u64);
u64 F_1413CA110_sub_1412D0170(u64, u64, u64, u64);
u64 F_14027C020_sub_1412D2C50(u64, u64, u64, u64);
u64 F_14027DB70_sub_1412D2C50(u64, u64, u64, u64);
u64 F_1411067E0_sub_1412D2C50(u64, u64, u64, u64);
u64 F_141268370_sub_1412D58C1(u64, u64, u64, u64);
extern u8 g_rip_142CFA590;
u64 F_1408634B0_sub_1412D6EE0(u64, u64, u64, u64);
u64 F_1410B3F70_sub_1412D6EE0(u64, u64, u64, u64);
extern u8 g_rip_142C8F62E;
extern u8 g_rip_142F8FBC0;
u64 F_141BA06D0_sub_1412D7600(u64, u64, u64, u64);
extern u8 g_rip_14270F6B0;
u64 F_140766170_sub_1412D7EC0(u64, u64, u64, u64);
u64 F_1410C0390_sub_1412D7EC0(u64, u64, u64, u64);
u64 F_141110C50_sub_1412D7EC0(u64, u64, u64, u64);
u64 F_141110FC0_sub_1412D7EC0(u64, u64, u64, u64);
u64 F_141111420_sub_1412D7EC0(u64, u64, u64, u64);
u64 F_1412D7E78_sub_1412D7EC0(u64, u64, u64, u64);
u64 F_1407EF390_sub_1412DAC30(u64, u64, u64, u64);
u64 F_141262F50_sub_1412DAC30(u64, u64, u64, u64);
u64 F_1412CB110_sub_1412DAC30(u64, u64, u64, u64);
u64 F_1412CCA20_sub_1412DAC30(u64, u64, u64, u64);
u64 F_1412E1D50_sub_1412DAC30(u64, u64, u64, u64);
u64 F_1412EB3D0_sub_1412DAC30(u64, u64, u64, u64);
u64 F_141484370_sub_1412DAC30(u64, u64, u64, u64);
u64 F_1413BEB60_sub_1412DB110(u64, u64, u64, u64);
u64 F_14020AD90_sub_1412E310A(u64, u64, u64, u64);
u64 F_1413EA7F0_sub_1412E310A(u64, u64, u64, u64);
u64 F_1415F26C0_sub_1412E310A(u64, u64, u64, u64);
u64 F_141403D70_sub_1412E3B60(u64, u64, u64, u64);
extern u8 g_rip_142CD0970;
u64 F_14070DC50_sub_1412E43F0(u64, u64, u64, u64);
u64 F_1408634B0_sub_1412E43F0(u64, u64, u64, u64);
u64 F_1413E05A0_sub_1412E43F0(u64, u64, u64, u64);
u64 F_1413E7170_sub_1412E43F0(u64, u64, u64, u64);
u64 F_1413E8110_sub_1412E43F0(u64, u64, u64, u64);
u64 F_1413E82F0_sub_1412E43F0(u64, u64, u64, u64);
u64 F_1413EFEA0_sub_1412E43F0(u64, u64, u64, u64);
extern u8 g_rip_142D0AAD0;
u64 F_1408634B0_sub_1412E6FB0(u64, u64, u64, u64);
u64 F_1412A8640_sub_1412E6FB0(u64, u64, u64, u64);
u64 F_1412ACF10_sub_1412E6FB0(u64, u64, u64, u64);
u64 F_1412B1D10_sub_1412E6FB0(u64, u64, u64, u64);
u64 F_140236D40_sub_1412E9AC0(u64, u64, u64, u64);
u64 F_141404E00_sub_1412E9FE0(u64, u64, u64, u64);
u64 F_141405860_sub_1412E9FE0(u64, u64, u64, u64);
u64 F_141268370_sub_1412EE350(u64, u64, u64, u64);
u64 F_1412A6E90_sub_1412EE350(u64, u64, u64, u64);
u64 F_1412F4C40_sub_1412EE350(u64, u64, u64, u64);
u64 F_141484370_sub_1412EE350(u64, u64, u64, u64);
extern u8 g_rip_142F8FBB0;
u64 F_1412A6E90_sub_1412F3818(u64, u64, u64, u64);
u64 F_1412CABD0_sub_1412F3818(u64, u64, u64, u64);
extern u8 g_rip_1412A4660;
u64 F_1412F50A0_sub_1412F5040(u64, u64, u64, u64);
u64 F_141A56630_sub_1412F5040(u64, u64, u64, u64);
u64 F_141A56E60_sub_1412F5040(u64, u64, u64, u64);
u64 F_1413851F0_sub_1412F61F0(u64, u64, u64, u64);
extern u8 g_rip_142F901B0;
extern u8 g_rip_142F901B8;
extern u8 g_rip_142F901C0;
u64 F_1411F6C40_sub_1412FED20(u64, u64, u64, u64);
extern u8 g_rip_142F901A0;
extern u8 g_rip_142F901A8;
extern u8 g_rip_142F901AC;

u64 sub_1412C0394(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) + ((u8)(rdx)) + (cf ? 1 : 0)));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x70ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x70ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x70ULL)); sf = ((u32)((((u32)(rsp)) - (0x70ULL))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1412C3860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1412C384A_sub_1412C3860(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - (*(u8*)(rbx + 0x148dff45)) - (cf ? 1 : 0)));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rax - 0x75)) - (cf ? 1 : 0)));
    rcx = (u64)(*(u16*)(rax + 0xc0));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    return F_1412C3887_sub_1412C3860(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1426F6EA0));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 0x60)));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    return rax;
}

u64 sub_1412C48F2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(0x110fd6d018f5bd41) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1412C59D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x70) = (u16)(rbx);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(r15);
    r15 = (u64)(u32)((u32)(rdx));
    rax = F_1413E84C0_sub_1412C59D0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C5AF2;
    rcx = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x78) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(r14);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C5A1B;
    rax = F_141295140_sub_1412C59D0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    goto L_1412C5A1E;
    L_1412C5A1B:;
    rbx = (u64)(rbp);
    L_1412C5A1E:;
    rcx = (u64)(rbx);
    rax = F_1404B83E0_sub_1412C59D0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C5AA9;
    *(u16*)(rsp + 0x80) = (u16)(r12);
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x50) = (u16)(r13);
    rax = F_1404B83E0_sub_1412C59D0(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    r12 = (u64)(rax);
    rax = F_141A55FB0_sub_1412C59D0(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    r13 = (u64)(u32)((u32)(rax));
    rax = F_141A564C0_sub_1412C59D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rax));
    rcx = (u64)(rbx);
    rax = F_141A56DD0_sub_1412C59D0(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rax = F_141A564B0_sub_1412C59D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rax));
    rcx = (u64)(rbx);
    rax = F_141A56DB0_sub_1412C59D0(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rbx);
    rax = F_141A55510_sub_1412C59D0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C5A9C;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)((u8)(rbp));
    r8 = (u64)(u32)((u32)(r13));
    rdx = (u64)(r12);
    rcx = (u64)(rbx);
    rax = F_141A55370_sub_1412C59D0(rcx, rdx, r8, r9);
    L_1412C5A9C:;
    r12 = (u64)(*(u16*)(rsp + 0x80));
    r13 = (u64)(*(u16*)(rsp + 0x50));
    L_1412C5AA9:;
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = F_1413E84C0_sub_1412C59D0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_141A55B10_sub_1412C59D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(rax);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C5AD8;
    rax = F_141295140_sub_1412C59D0(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    L_1412C5AD8:;
    rdx = (u64)(rbx);
    rcx = (u64)(rbp);
    rax = F_141A56A50_sub_1412C59D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1412EAD40_sub_1412C59D0(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x78));
    L_1412C5AF2:;
    rcx = (u64)(rdi);
    rax = F_1412F7600_sub_1412C59D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_1413E3660_sub_1412C59D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = F_14129F080_sub_1412C59D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r15 = (u64)(*(u16*)(rsp + 0x40));
    if (zf) goto L_1412C5B26;
    rax = (u64)(*(u16*)(rdi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x340)))(rcx, rdx, r8, r9);
    L_1412C5B26:;
    rbx = (u64)(*(u16*)(rdi + 0x10));
    rax = F_141BA06D0_sub_1412C59D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(rax + 0x98)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412C5B70;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u16 _a = (u16)(*(u16*)(rax + 0xa0)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412C5B70;
    rcx = (u64)(rsi);
    rax = F_141296930_sub_1412C59D0(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsi);
    rdx = (u64)(u32)((u8)(r8));
    rbx = (u64)(u32)((u8)(rax));
    rax = F_14129CF70_sub_1412C59D0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u8)(rbx));
    rcx = (u64)(rsi);
    rax = F_14129CF70_sub_1412C59D0(rcx, rdx, r8, r9);
    L_1412C5B70:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x2f8)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C5BA8;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x2f8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141A564E0_sub_1412C59D0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C5BA8;
    rcx = (u64)(rsi);
    rax = F_1413E9B40_sub_1412C59D0(rcx, rdx, r8, r9);
    goto L_1412C5BB0;
    L_1412C5BA8:;
    rcx = (u64)(rsi);
    rax = F_1413E6CE0_sub_1412C59D0(rcx, rdx, r8, r9);
    L_1412C5BB0:;
    rcx = (u64)(rdi);
    rax = F_1412F57C0_sub_1412C59D0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_14140C130_sub_1412C59D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x108)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x1968) = (u16)(((*(u16*)(rdi + 0x1968)) & (0xffdfffffULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x1968)) & (0xffdfffffULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x1968)) & (0xffdfffffULL))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412C85F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(*(u16*)(rcx + 0x1b78));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C8618;
    r8 = (u64)(rcx + 0x1c08);
    L_1412C8605:;
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1412C861B;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    r8 = (u64)(((r8) + (0xb0ULL)));
    zf = ((u64)(((r8) + (0xb0ULL))) == 0); sf = ((u64)(((r8) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1412C8605;
    L_1412C8618:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1412C861B:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1412C8618;
    rax = (u64)(((rax) + (0x28ULL)));
    zf = ((u64)(((rax) + (0x28ULL))) == 0); sf = ((u64)(((rax) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412C8AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x188));
    r9 = (u64)(rcx);
    rcx = (u64)(u32)(0x58ULL);
    rax = (u64)(u32)(0x38ULL);
    rbx = (u64)(u32)(0x30ULL);
    rdx = (u64)(*(u16*)(r8 + 0x38));
    rdx = (u64)(((rdx) >> (0x3aULL)));
    zf = ((u64)(((rdx) >> (0x3aULL))) == 0); sf = ((u64)(((rdx) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbp = (u64)(u32)(rbx + 0x20);
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(*(u16*)(rax + r8));
    rcx = (u64)(((rcx) >> (0x3aULL)));
    zf = ((u64)(((rcx) >> (0x3aULL))) == 0); sf = ((u64)(((rcx) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C8B2B;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)((u32)(rbx));
    r9 = (u64)(u32)(0x2fe9ULL);
    rdx = (u64)(u32)(rbx - 0x28);
    if (zf) { rcx = (u64)(u32)((u32)(rbp)); }
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_1427C42D0));
    rax = F_141484370_sub_1412C8AC0(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    L_1412C8B2B:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(r9 + 0x10);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rsi = (u64)((u64)(&g_rip_1427BCFC0));
    if (zf) { rdx = (u64)(rdi); }
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C8B57;
    rax = (u64)(u32)(*(u8*)(rdx + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + rax*4));
    rax = (u64)(rdx - 0x10);
    rcx = (u64)(u32)((((u32)(rcx)) >> (4ULL)));
    zf = ((u32)((((u32)(rcx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412C8B5A;
    L_1412C8B57:;
    rax = (u64)(rdi);
    L_1412C8B5A:;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C8BB8;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412C8BB8;
    r9 = (u64)(*(u16*)(r9 + 0x188));
    r8 = (u64)((u64)(&g_rip_1427C42D0));
    rdx = (u64)(u32)(8ULL);
    rax = (u64)(*(u16*)(r9 + 0x38));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) { rbx = (u64)(rbp); }
    rcx = (u64)(r9 + rbx);
    r9 = (u64)(u32)(0x2fecULL);
    rax = F_141484370_sub_1412C8AC0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C8BB5;
    rdx = (u64)(rax + 0x10);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C8BB5;
    rax = (u64)(u32)(*(u8*)(rdx + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + rax*4));
    rax = (u64)(rdx - 0x10);
    rcx = (u64)(u32)((((u32)(rcx)) >> (4ULL)));
    zf = ((u32)((((u32)(rcx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412C8BB8;
    L_1412C8BB5:;
    rax = (u64)(rdi);
    L_1412C8BB8:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412C9080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0xe870));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C9093;
    { u8 _r = (u8)(*(u8*)(rcx + 0xe7b8)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412C90A1;
    L_1412C9093:;
    rax = (u64)(*(u16*)(rcx + 0x188));
    rax = (u64)(u32)(*(u8*)(rax + 0xb4));
    L_1412C90A1:;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x8523a8cf614c6188));
    *(u8*)(rax + rbx*2) = (u8)(((*(u8*)(rax + rbx*2)) + ((u8)(rdx)) + (cf ? 1 : 0)));
    rax = (u64)(*(u16*)(rcx + 0x188));
    rax = (u64)(u32)(*(u8*)(rax + 0xb7));
    return rax;
    return rax;
}

u64 sub_1412C9DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 7) = (u8)(((*(u8*)(rbx + rcx*4 - 7)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 7)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 7)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142D12338));
    rcx = (u64)(rbp + 0x3fa0);
    *(u16*)(rbp + 0x5fc8) = (u16)((u32)(rdx));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(0x8000000000000400ULL);
    *(u16*)(rbp + 0x5fc0) = (u16)(rax);
    rdx = (u64)(rbp + 0x1f70);
    return rax;
}

u64 sub_1412CB350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1412C8E20_sub_1412CB350(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412CB366;
    rcx = (u64)(rax);
    rax = F_1407094F0_sub_1412CB350(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412CB390;
    L_1412CB366:;
    rax = (u64)(u32)(0x2889eULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rcx + 0x188));
    rdx = (u64)(u32)((long long)(signed char)(*(u8*)(rax + 0xb7)));
    rcx = (u64)(u32)(*(u8*)(rax + 0xb4));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14142B450_sub_1412CB350(rcx, rdx, r8, r9);
    L_1412CB390:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    *(u8*)(rbx - 0x11e6d514) = (u8)(((*(u8*)(rbx - 0x11e6d514)) >> (0xf4ULL)));
    zf = ((u8)(((*(u8*)(rbx - 0x11e6d514)) >> (0xf4ULL))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x11e6d514)) >> (0xf4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) - (*(u16*)(rbx + 0x48))));
    zf = ((u32)((u32)(rbp)) == (u32)(*(u16*)(rbx + 0x48))); cf = ((u32)((u32)(rbp)) < (u32)(*(u16*)(rbx + 0x48))); sf = ((u32)((((u32)(rbp)) - (*(u16*)(rbx + 0x48)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_1412CBE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(rdx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0xe918));
    r11 = (u64)(rcx);
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412CBE7F;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412CBE7F;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1412CBE85;
    L_1412CBE7F:;
    r10 = (u64)(u32)(1ULL);
    L_1412CBE85:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    L_1412CBE8A:;
    if (zf) { rax = (u64)(rdx); }
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412CBEDC;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412CBEDC;
    rcx = (u64)(*(u16*)(rax + 0x30));
    { u16 _a = (u16)(*(u16*)(r9)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412CBEAA;
    rcx = (u64)(*(u16*)(rax + 0x38));
    { u16 _a = (u16)(*(u16*)(r9 + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1412CBEB3;
    L_1412CBEAA:;
    { u16 _a = (u16)(*(u16*)(rax + 0x48)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) { r8 = (u64)(*(u16*)(rax + 0x48)); }
    L_1412CBEB3:;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + 0xe908)));
    rdx = (u64)(*(u16*)(rcx + rax + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412CBED1;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412CBED1;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    goto L_1412CBE8A;
    L_1412CBED1:;
    rcx = (u64)(u32)(1ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    goto L_1412CBE8A;
    L_1412CBEDC:;
    rax = (u64)(r8);
    return rax;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412CBEFB;
    rax = (u64)(*(u16*)(rcx + 0x188));
    { u8 _r = (u8)(*(u8*)(rax + 0x286)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412CBEFB;
    rax = (u64)(u32)(2ULL);
    return rax;
    L_1412CBEFB:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412CFB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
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
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x1b78));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (u64)(rcx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412CFD0B;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1412CFBE2;
    L_1412CFBB0:;
    rax = (u64)(u32)((u32)(r15));
    rbx = (u64)(r13 + 0x1be8);
    rcx = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    r14 = (u64)(r13 + 0x1c20);
    rbx = (u64)(((rbx) + (rcx)));
    zf = ((u64)(((rbx) + (rcx))) == 0); sf = ((u64)(((rbx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(r13 + 0x1c08);
    r14 = (u64)(((r14) + (rcx)));
    zf = ((u64)(((r14) + (rcx))) == 0); sf = ((u64)(((r14) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xa8) = (u16)(rbx);
    r12 = (u64)(((r12) + (rcx)));
    zf = ((u64)(((r12) + (rcx))) == 0); sf = ((u64)(((r12) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1412CFBFA;
    L_1412CFBE2:;
    *(u16*)(rsp + 0xa8) = (u16)(0x68ULL);
    r14 = (u64)(u32)(0xa0ULL);
    r12 = (u64)(u32)(0x88ULL);
    L_1412CFBFA:;
    rcx = (u64)(u32)(*(u16*)(r12));
    rdx = (u64)(rsp + 0x90);
    rax = F_1411067E0_sub_1412CFB80(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x90)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1412CFCF8;
    L_1412CFC20:;
    rax = (u64)(*(u16*)(rax + 8));
    rsi = (u64)(*(u16*)(rax + rdi*8));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412CFCE4;
    rcx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)((((u32)(rbx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_14027C020_sub_1412CFB80(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x117ULL);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412CFC55;
    { u16 _r = (u16)(*(u16*)(r14)) & (u16)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412CFD1F;
    L_1412CFC55:;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412CFCE4;
    rcx = (u64)(rsi);
    rax = F_14027C020_sub_1412CFB80(rcx, rdx, r8, r9);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0x38ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412CFCE4;
    { u16 _r = (u16)(*(u16*)(r14)) & (u16)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412CFCE4;
    rcx = (u64)(u32)(*(u16*)(r12));
    rax = F_1423755E0_sub_1412CFB80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rbp + 8);
    r8 = (u64)(u32)(0x400ULL);
    rcx = (u64)(rax);
    rax = F_142375580_sub_1412CFB80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412CFCE4;
    rbx = (u64)(*(u16*)(r13 + 0x10));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_14027DB70_sub_1412CFB80(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_1412DBE00));
    *(u16*)(rsp + 0x28) = (u16)(rbp);
    r8 = (u64)(rbx);
    *(u16*)(rsp + 0xa0) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0xa0);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rcx = (u64)((u64)(&g_rip_142B8DB20));
    rax = F_1406F0440_sub_1412CFB80(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412CFCE4;
    { u16 _a = (u16)(*(u16*)(rax + 0x100)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1412CFCE2;
    rbp = (u64)(*(u16*)(rax + 0xf8));
    goto L_1412CFCE4;
    L_1412CFCE2:;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1412CFCE4:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rsp + 0x90)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1412CFC20;
    L_1412CFCF8:;
    rax = (u64)(u32)(*(u16*)(r13 + 0x1b78));
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1412CFBB0;
    L_1412CFD0B:;
    rax = (u64)(rbp);
    L_1412CFD0E:;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1412CFD1F:;
    rbx = (u64)(*(u16*)(rsp + 0xa8));
    r8 = (u64)((u64)(&g_rip_1427C42D0));
    rcx = (u64)(rbx);
    r9 = (u64)(u32)(0x3713ULL);
    rdx = (u64)(u32)(8ULL);
    rax = F_141484370_sub_1412CFB80(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412CFD5E;
    rdx = (u64)(*(u16*)(rsp + 0x98));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1412CF760_sub_1412CFB80(rcx, rdx, r8, r9);
    goto L_1412CFD0E;
    L_1412CFD5E:;
    rcx = (u64)(rbx);
    rax = F_141277280_sub_1412CFB80(rcx, rdx, r8, r9);
    goto L_1412CFD0E;
    return rax;
}

u64 sub_1412D0170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0xe818));
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412D01D8;
    rcx = (u64)(rbx);
    rax = F_1413CA0C0_sub_1412D0170(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412D01D8;
    L_1412D01A0:;
    rcx = (u64)(rax + 0x18);
    rax = F_1412B01A0_sub_1412D0170(rcx, rdx, r8, r9);
    cf = ((u32)((u32)(rax)) >> ((0x1aULL) & 31)) & 1;
    if (!cf) goto L_1412D01D8;
    rcx = (u64)(rbx);
    rax = F_1413CA110_sub_1412D0170(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412D01D8;
    rbx = (u64)(*(u16*)(rax + 0xe818));
    rdi = (u64)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412D01D8;
    rcx = (u64)(rbx);
    rax = F_1413CA0C0_sub_1412D0170(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412D01A0;
    L_1412D01D8:;
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1412CB8F0_sub_1412D0170(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412D2C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0xe7c8)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r12 = (u64)(u32)((u32)(rdx));
    r15 = (u64)(rcx);
    if (zf) goto L_1412D2D2C;
    rax = (u64)(u32)(*(u16*)(rcx + 0x1b78));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412D2D2C;
    r13 = (u64)(u32)(0x1e4ULL);
    { u32 _a = (u32)((u32)(r14)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1412D2D19;
    L_1412D2C9F:;
    rax = (u64)(u32)((u32)(r14));
    rax = (u64)(((rax) + (0x28ULL)));
    zf = ((u64)(((rax) + (0x28ULL))) == 0); sf = ((u64)(((rax) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((long long)(rax) * (long long)(0xb0ULL)));
    rsi = (u64)(((rsi) + (r15)));
    zf = ((u64)(((rsi) + (r15))) == 0); sf = ((u64)(((rsi) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1412D2D19;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x88));
    rdx = (u64)(rsp + 0x50);
    rax = F_1411067E0_sub_1412D2C50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rax);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412D2D19;
    L_1412D2CD0:;
    rcx = (u64)(*(u16*)(rbp + 8));
    rdi = (u64)(rbx*8);
    rcx = (u64)(*(u16*)(rdi + rcx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412D2D13;
    rax = F_14027C020_sub_1412D2C50(rcx, rdx, r8, r9);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412D2D0F;
    rax = (u64)(u32)(*(u16*)(rsi + 0xa0));
    cf = ((u32)((u32)(rax)) >> (((u32)(rbx)) & 31)) & 1;
    if (!cf) goto L_1412D2D0F;
    rax = (u64)(*(u16*)(rbp + 8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + rax));
    rax = F_14027DB70_sub_1412D2C50(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1412D2D4B;
    L_1412D2D0F:;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x50));
    L_1412D2D13:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1412D2CD0;
    L_1412D2D19:;
    rax = (u64)(u32)(*(u16*)(r15 + 0x1b78));
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    { u32 _a = (u32)((u32)(r14)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1412D2C9F;
    L_1412D2D2C:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1412D2D2E:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1412D2D4B:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1412D2D2E;
    return rax;
}

u64 sub_1412D58C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rbx));
    rcx = (u64)(*(u16*)(rdx + 0x38));
    rcx = (u64)(((rcx) >> (0x3aULL)));
    zf = ((u64)(((rcx) >> (0x3aULL))) == 0); sf = ((u64)(((rcx) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) { rsi = (u64)(u32)((u32)(r14)); }
    rsi = (u64)(((rsi) + (rdx)));
    zf = ((u64)(((rsi) + (rdx))) == 0); sf = ((u64)(((rsi) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141268370_sub_1412D58C1(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412D58EB;
    rcx = (u64)(*(u16*)(rsi + 8));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1412D591F;
    L_1412D58EB:;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412D5926;
    rcx = (u64)(*(u16*)(rbp + 0x188));
    rax = (u64)(*(u16*)(rcx + 0x38));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) { rbx = (u64)(r14); }
    rbx = (u64)(((rbx) + (rcx)));
    zf = ((u64)(((rbx) + (rcx))) == 0); sf = ((u64)(((rbx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141268370_sub_1412D58C1(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412D5926;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412D5926;
    L_1412D591F:;
    *(u8*)(rdi) = (u8)(0ULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_1412D5928;
    L_1412D5926:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1412D5928:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412D6990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(0x487ad507c874ad1b) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142F41C10)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412D69BC;
    rax = (u64)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(&g_rip_142F41C18)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412D69BC;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_1412D69BC:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412D6EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x191c)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412D6F25;
    rax = (u64)(*(u16*)(rcx + 0x188));
    rdx = (u64)(u32)(*(u8*)(rax + 0x287));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412D6F25;
    r9 = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CFA590));
    rax = F_1408634B0_sub_1412D6EE0(rcx, rdx, r8, r9);
    rcx = (u64)(rax + 4);
    rax = F_1410B3F70_sub_1412D6EE0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((~((u8)(rax))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1412D6F25:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412D7600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(0x63313c4ec9eb757eULL);
    rdi = (u64)(u32)((u32)(rdx));
    rax = (u64)(rbx);
    rsi = (u64)(rcx);
    rax = (u64)(((rax) - (*(u16*)(&g_rip_142C8F62E))));
    zf = ((u64)(rax) == (u64)(*(u16*)(&g_rip_142C8F62E))); cf = ((u64)(rax) < (u64)(*(u16*)(&g_rip_142C8F62E))); sf = ((u64)(((rax) - (*(u16*)(&g_rip_142C8F62E)))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(&g_rip_142F8FBC0))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(&g_rip_142F8FBC0)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(&g_rip_142F8FBC0)))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_1412D767D;
    rax = F_141BA06D0_sub_1412D7600(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412D767D;
    rdx = (u64)(*(u16*)(rsi + 0x10));
    rcx = (u64)(*(u16*)(rdx));
    { u16 _a = (u16)(*(u16*)(rax + 0x98)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412D767D;
    rcx = (u64)(*(u16*)(rdx + 8));
    { u16 _a = (u16)(*(u16*)(rax + 0xa0)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412D767D;
    rbx = (u64)(((rbx) - (*(u16*)(&g_rip_142C8F62E))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(&g_rip_142C8F62E))); cf = ((u64)(rbx) < (u64)(*(u16*)(&g_rip_142C8F62E))); sf = ((u64)(((rbx) - (*(u16*)(&g_rip_142C8F62E)))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) ^ (*(u16*)(&g_rip_142F8FBC0))));
    zf = ((u32)((((u32)(rbx)) ^ (*(u16*)(&g_rip_142F8FBC0)))) == 0); sf = ((u32)((((u32)(rbx)) ^ (*(u16*)(&g_rip_142F8FBC0)))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_1412D767D;
    cf = ((u32)((u32)(rdi)) >> (((u32)(rbx)) & 31)) & 1;
    if (!cf) goto L_1412D767D;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1412D767D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412D7EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412D7F47;
    rcx = (u64)(u32)(*(u16*)(rdx + 0x40));
    rax = (u64)(rbx);
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rdx + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(rdx + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rdx + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(rdx + 8))); sf = ((u64)(((rax) - (*(u16*)(rdx + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1412D7F47;
    rax = F_140766170_sub_1412D7EC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 0x10));
    { u16 _a = (u16)(*(u16*)(rcx + 0xc8)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1412D7EFA;
    rax = (u64)(u32)((u16)(r13));
    rcx = (u64)(u32)((long long)(short)((u16)(rax)));
    goto L_1412D7F61;
    L_1412D7EFA:;
    rdx = (u64)(u32)(*(u16*)(rcx + 0xcc));
    r8 = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rcx + 0xd0))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rcx + 0xd0))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rcx + 0xd0))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rcx + 0xd0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + r12 + 4));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140766170_sub_1412D7EC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rbx + rbx);
    rdx = (u64)(((rdx) + (rdi)));
    zf = ((u64)(((rdx) + (rdi))) == 0); sf = ((u64)(((rdx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + 0x40));
    rcx = (u64)(*(u16*)(rax + 0x40));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rcx = (u64)(u32)((long long)(short)((u16)(rax)));
    goto L_1412D7F61;
    L_1412D7F47:;
    rax = (u64)(*(u16*)(&g_rip_14270F6B0));
    rax = (u64)((long long)(short)(*(u16*)(rax + 0x20)));
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + rdi*2));
    rcx = (u64)(u32)((long long)(short)((u16)(rax)));
    goto L_1412D7F61;
    rcx = (u64)(u32)((u32)(r13));
    L_1412D7F61:;
    rdx = (u64)(u32)((u32)(r15));
    rax = F_141111420_sub_1412D7EC0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412D7F7B;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    return F_1412D7E78_sub_1412D7EC0(rcx, rdx, r8, r9);
    L_1412D7F7B:;
    rax = (u64)(u32)(*(u16*)(r14 + 0x100));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1412D7F94;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1412D7FDD;
    rcx = (u64)(r14);
    rax = F_141110C50_sub_1412D7EC0(rcx, rdx, r8, r9);
    L_1412D7F94:;
    r8 = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(r14);
    rax = F_1410C0390_sub_1412D7EC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(rax + rdx*8);
    rax = (u64)(u32)(rdx + 1);
    *(u16*)(r14) = (u16)((u32)(rax));
    *(u16*)(rcx) = (u16)(rbx);
    L_1412D7FBA:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    r13 = (u64)(*(u16*)(rsp + 0x20));
    r12 = (u64)(*(u16*)(rsp + 0x28));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1412D7FDD:;
    *(u16*)(r14 + rax*8) = (u16)(rbx);
    *(u16*)(r14 + 0x100) = (u16)((*(u16*)(r14 + 0x100)) + 1); zf = ((u16)(*(u16*)(r14 + 0x100)) == 0);
    goto L_1412D7FBA;
    rax = (u64)(*(u16*)(rcx + 0x188));
    r9 = (u64)(r14);
    r8 = (u64)(u32)((u32)(r15));
    rdx = (u64)(u32)(*(u8*)(rax + 0xb5));
    rcx = (u64)(u32)(*(u8*)(rax + 0xb4));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_141110FC0_sub_1412D7EC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412DAC30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((long long)(signed char)((u8)(rdx)));
    rbx = (u64)(u32)((u32)(r8));
    rdi = (u64)(rcx);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1412DAC69;
    rax = (u64)(*(u16*)(rcx + 0x188));
    r9 = (u64)(u32)(*(u16*)(rax + 0x168));
    r9 = (u64)(u32)((((u32)(r9)) >> (8ULL)));
    zf = ((u32)((((u32)(r9)) >> (8ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412DAD00;
    L_1412DAC69:;
    rdx = (u64)(u32)((u8)(rsi));
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rax = F_1412CCA20_sub_1412DAC30(rcx, rdx, r8, r9);
    rbp = (u64)((long long)(i32)((u32)(rax)));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1412DACFB;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1407EF390_sub_1412DAC30(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412DAC98;
    rcx = (u64)(rax + 8);
    rax = F_141262F50_sub_1412DAC30(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412DACFB;
    L_1412DAC98:;
    *(u16*)(rsp + 0x48) = (u16)(r14);
    rdx = (u64)(u32)((u8)(rsi));
    r14 = (u64)(u32)(*(u16*)(rdi + rbp*4 + 0xe888));
    rcx = (u64)(rdi);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1412CB110_sub_1412DAC30(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1412DACBD;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1412DACC6;
    L_1412DACBD:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1412DACD2;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1412DACCA;
    L_1412DACC6:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1412DACDB;
    L_1412DACCA:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1412DACDB;
    rbx = (u64)(u32)((u32)(rax));
    goto L_1412DACDB;
    L_1412DACD2:;
    if (!sf) goto L_1412DACDB;
    rax = (u64)(u32)((0 - ((u32)(rax))));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) { rbx = (u64)(u32)((u32)(rax)); }
    L_1412DACDB:;
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)((u8)(rsi));
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rdi);
    rax = F_1412EB3D0_sub_1412DAC30(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    L_1412DACFB:;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    L_1412DAD00:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x464ULL);
    r8 = (u64)((u64)(&g_rip_1427C42D0));
    rdx = (u64)(u32)(8ULL);
    rax = F_141484370_sub_1412DAC30(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412DAD45;
    rcx = (u64)(*(u16*)(rax + 0x188));
    rdx = (u64)(u32)(*(u16*)(rcx + 0x198));
    rcx = (u64)(rax);
    rax = F_1412E1D50_sub_1412DAC30(rcx, rdx, r8, r9);
    L_1412DAD45:;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412DB110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x1968));
    rax = (u64)(u32)((u32)(rcx));
    cf = ((u32)((u32)(rcx)) >> ((0x16ULL) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL << ((0x16ULL) & 31))));
    cf = ((u32)((u32)(rax)) >> ((0x16ULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) & ~(1ULL << ((0x16ULL) & 31))));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)(rsi);
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x1968) = (u16)((u32)(rcx));
    rcx = (u64)(rdi);
    r9 = (u64)(u32)(*(u8*)(rsi + 0x40));
    rax = F_1413BEB60_sub_1412DB110(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x1968) = (u16)(((*(u16*)(rdi + 0x1968)) & (0xffbfffffULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x1968)) & (0xffbfffffULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x1968)) & (0xffbfffffULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_1412E310A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)(((*(u16*)(rsp + 0x60)) + ((u32)(rax)) + (cf ? 1 : 0)));
    L_1412E3110:;
    rcx = (u64)(u32)((u32)(rax));
    { u64 _a = (u64)(rcx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1412E312F;
    rcx = (u64)(*(u16*)(rbx + 0x60));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rdx = (u64)(u32)(*(u16*)(r8 + rcx));
    *(u16*)(rsp + r8 + 0x70) = (u16)((u32)(rdx));
    r8 = (u64)(((r8) + (4ULL)));
    zf = ((u64)(((r8) + (4ULL))) == 0); sf = ((u64)(((r8) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1412E3110;
    L_1412E312F:;
    rcx = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)(rsp + 0x70);
    r8 = (u64)(rsp + 0x60);
    rdx = (u64)(rsp + 0x20);
    rax = F_1413EA7F0_sub_1412E310A(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(u32)(3ULL);
    rax = F_1415F26C0_sub_1412E310A(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x50)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412E3184;
    rcx = (u64)(*(u16*)(rbp - 0x60));
    rdx = (u64)((u64)(&g_rip_142BEC8E0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1412E310A(rcx, rdx, r8, r9);
    *(u16*)(rbp - 0x60) = (u16)(0ULL);
    L_1412E3184:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x58)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1412E31A4;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)((u64)(&g_rip_142BEC8E0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1412E310A(rcx, rdx, r8, r9);
    L_1412E31A4:;
    r11 = (u64)(rsp + 0x1d0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rdi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    return rax;
}

u64 sub_1412E3B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x188));
    rax = (u64)(u32)(*(u16*)(rdx + 0x318));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412E3B86;
    { u16 _a = (u16)(*(u16*)(rdx + 0x314)), _b = (u16)(0x688ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r8 = (u64)(u32)(0x13f0ULL);
    if (!zf) { rax = (rax & ~0xFFFFULL) | (u16)((u16)(r8)); }
    L_1412E3B86:;
    rdx = (u64)(u32)((u16)(rax));
    return F_141403D70_sub_1412E3B60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412E3D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_1412E43F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x8bULL) + (cf ? 1 : 0)));
    *(u8*)(r15 + rcx - 0x49) = (u8)(((*(u8*)(r15 + rcx - 0x49)) + ((u8)(r8))));
    zf = ((u8)(((*(u8*)(r15 + rcx - 0x49)) + ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(r15 + rcx - 0x49)) + ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x99ULL)));
    zf = ((u8)((((u8)(rax)) + (0x99ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x99ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rax = F_14070DC50_sub_1412E43F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_1413E7170_sub_1412E43F0(rcx, rdx, r8, r9);
    rdx = (u64)(r15);
    rcx = (u64)(u32)((u32)(r14));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1413E8110_sub_1412E43F0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rdi);
    rbp = (u64)(u32)((u32)(rax));
    rax = F_1413EFEA0_sub_1412E43F0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1412E443F;
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)((u32)(r13));
    rcx = (u64)(rdi);
    rax = F_1413EFEA0_sub_1412E43F0(rcx, rdx, r8, r9);
    L_1412E443F:;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412E44B4;
    rax = (u64)(*(u16*)(rsi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x390)))(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x78);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142CD0970));
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1408634B0_sub_1412E43F0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412E44B4;
    { u16 _a = (u16)(*(u16*)(rdi + 0x23c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(r15);
    rcx = (u64)(rdi);
    rbx = (rbx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = F_1413E82F0_sub_1412E43F0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(r15 + 4)), _b = (u8)(0xeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rdx = (u64)(u32)((u32)(rsi));
    if (zf) { rbp = (u64)(u32)((u32)(r13)); }
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbx));
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_1413E05A0_sub_1412E43F0(rcx, rdx, r8, r9);
    L_1412E44B4:;
    r11 = (u64)(rsp + 0x40);
    rbx = (u64)(*(u16*)(r11 + 0x40));
    rbp = (u64)(*(u16*)(r11 + 0x48));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412E6FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0xc0) = (u16)((u32)(rax));
    rax = F_1412B1D10_sub_1412E6FB0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + rsi*8 + 0x1930));
    r12 = (u64)(u32)((u32)(rax));
    r12 = (u64)(u32)((((u32)(r12)) >> (0x18ULL)));
    zf = ((u32)((((u32)(r12)) >> (0x18ULL))) == 0); sf = ((u32)((((u32)(r12)) >> (0x18ULL))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)((~((u32)(r12))));
    r12 = (u64)(u32)((((u32)(r12)) & (1ULL)));
    zf = ((u32)((((u32)(r12)) & (1ULL))) == 0); sf = ((u32)((((u32)(r12)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412E7005;
    r9 = (u64)(rsp + 0xb8);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142D0AAD0));
    rax = F_1408634B0_sub_1412E6FB0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412E7005;
    rcx = (u64)(rax + 0xc);
    rax = F_1412ACF10_sub_1412E6FB0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbp = (u64)(u32)((u32)(r15));
    rbp = (rbp & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    goto L_1412E700A;
    L_1412E7005:;
    rbp = (u64)(u32)(1ULL);
    L_1412E700A:;
    rcx = (u64)(r13);
    rax = F_1412A8640_sub_1412E6FB0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rsp + 0xc0));
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_1412E74DD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    *(u16*)(rax - 0x14fd06fc) = (u16)(((*(u16*)(rax - 0x14fd06fc)) ^ ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rax - 0x14fd06fc)) ^ ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x14fd06fc)) ^ ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL) + (cf ? 1 : 0)));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1412E9AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rbx = (u64)(r9);
    rbp = (u64)((long long)(i32)((u32)(r8)));
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1412E9BB5;
    r8 = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = F_140236D40_sub_1412E9AC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1412E9B17;
    L_1412E9B00:;
    rax = (u64)(u32)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (rbp)));
    zf = ((u64)(((rbx) + (rbp))) == 0); sf = ((u64)(((rbx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u16*)(rcx + rdx*4) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1412E9B00;
    L_1412E9B17:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1412E9C22;
    rax = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1412E9B87;
    rax = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (4ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(4ULL)); cf = ((u32)((u32)(rax)) < (u32)(4ULL)); sf = ((u32)((((u32)(rax)) - (4ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    r10 = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)(r8 + rax*4);
    L_1412E9B41:;
    rax = (u64)(u32)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (rbp)));
    zf = ((u64)(((rbx) + (rbp))) == 0); sf = ((u64)(((rbx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rcx + rdx*4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (rbp)));
    zf = ((u64)(((rbx) + (rbp))) == 0); sf = ((u64)(((rbx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rcx + rdx*4 + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (rbp)));
    zf = ((u64)(((rbx) + (rbp))) == 0); sf = ((u64)(((rbx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rcx + rdx*4 + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (rbp)));
    zf = ((u64)(((rbx) + (rbp))) == 0); sf = ((u64)(((rbx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rcx + rdx*4 + 0xc) = (u16)((u32)(rax));
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) - (1ULL)));
    zf = ((u64)(r10) == (u64)(1ULL)); cf = ((u64)(r10) < (u64)(1ULL)); sf = ((u64)(((r10) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1412E9B41;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1412E9C22;
    L_1412E9B87:;
    rax = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rdx*4);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(rax));
    L_1412E9B97:;
    rax = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(rdx + 4);
    rcx = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(((rbx) + (rbp)));
    zf = ((u64)(((rbx) + (rbp))) == 0); sf = ((u64)(((rbx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + rcx - 4) = (u16)((u32)(rax));
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1412E9B97;
    *(u16*)(rdi) = (u16)((u32)(rsi));
    goto L_1412E9C5A;
    L_1412E9BB5:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1412E9C26;
    rax = (u64)(u32)(rsi - 4);
    rdx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    r10 = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)(rax*4);
    L_1412E9BE0:;
    rax = (u64)(u32)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (rbp)));
    zf = ((u64)(((rbx) + (rbp))) == 0); sf = ((u64)(((rbx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rcx + rdx*4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (rbp)));
    zf = ((u64)(((rbx) + (rbp))) == 0); sf = ((u64)(((rbx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rcx + rdx*4 + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (rbp)));
    zf = ((u64)(((rbx) + (rbp))) == 0); sf = ((u64)(((rbx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rcx + rdx*4 + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (rbp)));
    zf = ((u64)(((rbx) + (rbp))) == 0); sf = ((u64)(((rbx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rcx + rdx*4 + 0xc) = (u16)((u32)(rax));
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) - (1ULL)));
    zf = ((u64)(r10) == (u64)(1ULL)); cf = ((u64)(r10) < (u64)(1ULL)); sf = ((u64)(((r10) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1412E9BE0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1412E9C2D;
    L_1412E9C22:;
    *(u16*)(rdi) = (u16)((u32)(rsi));
    goto L_1412E9C5A;
    L_1412E9C26:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412E9C58;
    rdx = (u64)(r8);
    L_1412E9C2D:;
    rax = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rdx*4);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(rax));
    L_1412E9C3D:;
    rax = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(rdx + 4);
    rcx = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(((rbx) + (rbp)));
    zf = ((u64)(((rbx) + (rbp))) == 0); sf = ((u64)(((rbx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + rcx - 4) = (u16)((u32)(rax));
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1412E9C3D;
    *(u16*)(rdi) = (u16)((u32)(rsi));
    goto L_1412E9C5A;
    L_1412E9C58:;
    *(u16*)(rcx) = (u16)((u32)(rsi));
    L_1412E9C5A:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412E9FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(*(u16*)(rcx + 0x1970));
    rbx = (u64)(rcx);
    r8 = (u64)(u32)((u32)(r9));
    rax = (u64)(u32)((u8)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) >> (5ULL)));
    zf = ((u32)((((u32)(r8)) >> (5ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (1ULL)));
    zf = ((u32)((((u32)(rax)) ^ (1ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((~((u32)(r8))));
    r8 = (u64)(u32)((((u32)(r8)) & (1ULL)));
    zf = ((u32)((((u32)(r8)) & (1ULL))) == 0); sf = ((u32)((((u32)(r8)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1412EA036;
    rax = (u64)(u32)((u32)(r9));
    r9 = (u64)(u32)((((u32)(r9)) | (0x20ULL)));
    zf = ((u32)((((u32)(r9)) | (0x20ULL))) == 0); sf = ((u32)((((u32)(r9)) | (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xffffffdfULL)));
    zf = ((u32)((((u32)(rax)) & (0xffffffdfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xffffffdfULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) { r9 = (u64)(u32)((u32)(rax)); }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x1970) = (u16)((u32)(r9));
    rax = F_141405860_sub_1412E9FE0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141404E00_sub_1412E9FE0(rcx, rdx, r8, r9);
    L_1412EA036:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412ED080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((~((u8)(rax))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_1412EE350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r9);
    rbx = (u64)(rcx);
    rax = F_141268370_sub_1412EE350(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412EE377;
    rdx = (u64)(*(u16*)(rbx + 8));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1412EE3B8;
    L_1412EE377:;
    r9 = (u64)(u32)(0x669ULL);
    r8 = (u64)((u64)(&g_rip_1427C42D0));
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(rbx);
    rax = F_141484370_sub_1412EE350(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412EE3B8;
    rcx = (u64)(*(u16*)(rax + 0x188));
    rdx = (u64)(u32)(*(u8*)(rdi));
    r8 = (u64)(u32)(*(u8*)(rcx + 0x1ac));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1412EE3B8;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1412F4C40_sub_1412EE350(rcx, rdx, r8, r9);
    L_1412EE3B8:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _a = (u16)(*(u16*)(rcx - 0x57)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x8245c89485c3683));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(rdx);
    rcx = (u64)(*(u16*)(rcx + 0xe878));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412EE402;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xe878) = (u16)(0ULL);
    L_1412EE402:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_1412A6E90_sub_1412EE350(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xe878) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412EE7D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) - (0x1ca13ceULL) - (cf ? 1 : 0)));
    rcx = (u64)(*(u16*)(&g_rip_142F8FBB0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412EE7F7;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142F8FBB0) = (u16)(rbx);
    L_1412EE7F7:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412EFCE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdi);
    rax = (u64)(((rax) >> (0x34ULL)));
    zf = ((u64)(((rax) >> (0x34ULL))) == 0); sf = ((u64)(((rax) >> (0x34ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + r13));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) >> ((3ULL) & 31)) | ((u32)((u32)(rcx)) << ((32 - ((3ULL) & 31)) & 31))));
    r8 = (u64)(u32)(rcx + rcx);
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(r9))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(r9))); cf = ((u32)((u32)(r8)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(r8)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    r9 = (u64)(((r9) & (r12)));
    zf = ((u64)(((r9) & (r12))) == 0); sf = ((u64)(((r9) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (0x20ULL)));
    zf = ((u64)(((r8) << (0x20ULL))) == 0); sf = ((u64)(((r8) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) ^ (r9)));
    zf = ((u64)(((r8) ^ (r9))) == 0); sf = ((u64)(((r8) ^ (r9))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) | (rdx)));
    zf = ((u64)(((r8) | (rdx))) == 0); sf = ((u64)(((r8) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r8 + r8);
    rdx = (u64)(u32)((u32)(r8));
    rdi = (u64)(u32)((((u32)(rdi)) & (0xfffULL)));
    zf = ((u32)((((u32)(rdi)) & (0xfffULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0xfffULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) & (r12)));
    zf = ((u64)(((r8) & (r12))) == 0); sf = ((u64)(((r8) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + r13));
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((9ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((9ULL) & 31)) & 31))));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(0xe7e16b1b8e46232ULL);
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (r8)));
    zf = ((u64)(((rcx) ^ (r8))) == 0); sf = ((u64)(((rcx) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rcx = (u64)(((rcx) | (rdx)));
    zf = ((u64)(((rcx) | (rdx))) == 0); sf = ((u64)(((rcx) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1412F3818(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1412F3826;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x1a8)))(rcx, rdx, r8, r9);
    L_1412F3826:;
    rcx = (u64)(rbx);
    rax = F_1412CABD0_sub_1412F3818(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xe878));
    rdx = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412F3841;
    rdx = (u64)(u32)(*(u16*)(rcx + 0xc));
    goto L_1412F384C;
    L_1412F3841:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x1860));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { rdx = (u64)(u32)((u32)(rax)); }
    L_1412F384C:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1412F387D;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412F3869;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xe878) = (u16)(rsi);
    L_1412F3869:;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_1412A6E90_sub_1412F3818(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xe878) = (u16)(rax);
    L_1412F387D:;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412F5040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x48d38b48ULL) + (cf ? 1 : 0)));
    rcx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1412F50A0_sub_1412F5040(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18b8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412F5078;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141A56E60_sub_1412F5040(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18b8));
    rax = F_141A56630_sub_1412F5040(rcx, rdx, r8, r9);
    L_1412F5078:;
    r8 = (u64)(rdi);
    *(u16*)(rdi + 0x18b8) = (u16)(rbx);
    rdx = (u64)((u64)(&g_rip_1412A4660));
    rcx = (u64)(rbx);
    rax = F_141A56E60_sub_1412F5040(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412F61F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_1412F61FF;
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x16ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x16ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x16ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412F620D;
    rdx = (u64)(u32)(7ULL);
    L_1412F61FF:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rdi);
    rax = F_1413851F0_sub_1412F61F0(rcx, rdx, r8, r9);
    L_1412F620D:;
    rax = (u64)(*(u16*)(rsi + 0x198));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(u32)(*(u16*)(rax + 0x58));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (0x30ULL)));
    zf = ((u8)((((u8)(rcx)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((0 - ((u8)(rcx))));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rdx)) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_1412FED20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142F901B8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rdx = (u64)(rcx);
    if (!zf) goto L_1412FED4C;
    rax = (u64)(*(u16*)(rcx + 0xc0));
    *(u16*)(&g_rip_142F901B8) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412FED98;
    *(u16*)(rax + 0xb8) = (u16)(0ULL);
    goto L_1412FED98;
    L_1412FED4C:;
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(&g_rip_142F901C0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rcx = (u64)(*(u16*)(rcx + 0xb8));
    if (!zf) goto L_1412FED75;
    *(u16*)(&g_rip_142F901C0) = (u16)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412FED98;
    *(u16*)(rcx + 0xc0) = (u16)(0ULL);
    goto L_1412FED98;
    L_1412FED75:;
    rax = (u64)(*(u16*)(rdx + 0xc0));
    *(u16*)(rcx + 0xc0) = (u16)(rax);
    rcx = (u64)(*(u16*)(rdx + 0xc0));
    rax = (u64)(*(u16*)(rdx + 0xb8));
    *(u16*)(rcx + 0xb8) = (u16)(rax);
    L_1412FED98:;
    rcx = (u64)(*(u16*)(&g_rip_142F901B0));
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xffffffffffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 0x10)); *(u16*)(rcx + 0x10) = (u16)((_xt + (rax))); rax = (u64)(_xt); }
    rdx = (u64)(u32)(*(u16*)(rdx - 4));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x28));
    return F_1411F6C40_sub_1412FED20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412FF672(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x14) = (u16)(7ULL);
    rax = (u64)(*(u16*)(rsp + 0x10));
    *(u16*)(rsp + 0x10) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x10) = (u16)(3ULL);
    *(u8*)(rsp + 0x12) = (u8)(0xfULL);
    *(u16*)(&g_rip_142F901A0) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x10));
    *(u16*)(rsp + 0x10) = (u16)((u32)(rcx));
    *(u8*)(rsp + 0x12) = (u8)(1ULL);
    *(u16*)(&g_rip_142F901A8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x10));
    *(u16*)(&g_rip_142F901AC) = (u16)((u32)(rax));
    return rax;
    return rax;
}

} // namespace wow
