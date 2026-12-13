#include "wow/types.h"

namespace wow {

extern void T_sub_141914440();
void sub_141914440() { T_sub_141914440(); }
extern void T_sub_14191A070();
void sub_14191A070() { T_sub_14191A070(); }
extern void T_sub_1419248C0();
void sub_1419248C0() { T_sub_1419248C0(); }
extern void T_sub_14192C1D0();
void sub_14192C1D0() { T_sub_14192C1D0(); }
extern void T_sub_141938B70();
void sub_141938B70() { T_sub_141938B70(); }
extern void T_sub_141938B80();
void sub_141938B80() { T_sub_141938B80(); }

extern void T_sub_141937DE0(u32);
void sub_141937DE0(void* a, u8 b) { T_sub_141937DE0(b); }

extern void T_sub_141937E00(u32);
void sub_141937E00(void* a, u8 b) { T_sub_141937E00(b); }

extern void T_sub_1418DF770(u32);
void sub_1418DF770(void* a, u8 b) { T_sub_1418DF770(b); }
extern void T_sub_141937DF0(u32);
void sub_141937DF0(void* a, u8 b) { T_sub_141937DF0(b); }
extern void T_sub_141937E10(u32);
void sub_141937E10(void* a, u8 b) { T_sub_141937E10(b); }

extern u64 g_sub_141936530; extern void A_sub_141936530(void*); extern void B_sub_141936530(void*); extern void C_sub_141936530(void*); extern void D_sub_141936530(void*);
void sub_141936530(u8* p) { g_sub_141936530 = 0; A_sub_141936530(p + 0x68); B_sub_141936530(p + 0x40); C_sub_141936530(p + 0x20); D_sub_141936530(p); }

extern u8* A_sub_141919B60(); extern u8 g_sub_141919B60; extern u8* B_sub_141919B60(void*);
bool sub_141919B60() { u8* a = A_sub_141919B60(); if (a && *reinterpret_cast<u32*>(a + 0x374) == 4) return true; u8* b = B_sub_141919B60(&g_sub_141919B60); return b && *reinterpret_cast<u32*>(b + 0x5c) == 0; }

extern u8 g1_sub_141900D30, g2_sub_141900D30; extern void T_sub_141900D30(void*, void*, void*, void*);

extern void* A_sub_1419199F0(); extern void T_sub_1419199F0(void*);
void sub_1419199F0() { void* p = A_sub_1419199F0(); if (p) T_sub_1419199F0(p); }

extern void* A_sub_141524E40(); extern void T_sub_141524E40(void*);
void sub_141524E40() { void* p = A_sub_141524E40(); if (p) T_sub_141524E40(p); }

extern u8 g1_sub_14190BC10, g2_sub_14190BC10; extern void A_sub_14190BC10(void*, void*, i32, u32); extern void B_sub_14190BC10(void*); extern void T_sub_14190BC10(void*, void*, i32, u32);
void sub_14190BC10(void* a, u8* b) { void* o = *reinterpret_cast<void**>(b + 0x40); if (o) A_sub_14190BC10(o, &g1_sub_14190BC10, -2, 0); *reinterpret_cast<u32*>(b + 0x48) = 0; *reinterpret_cast<u32*>(b + 0x38) = 0; *reinterpret_cast<u64*>(b + 0x40) = 0; B_sub_14190BC10(b); T_sub_14190BC10(b, &g2_sub_14190BC10, -2, 0); }

extern void A_sub_141933B60(u8); extern void T_sub_141933B60();
void sub_141933B60() { A_sub_141933B60(1); T_sub_141933B60(); }

extern void A_sub_1419389D0(u32*);
u8 sub_1419389D0(u32* p) { if (!*p) return 0; u32 x; A_sub_1419389D0(&x); return x == *p; }

extern i32 g1_sub_141917B80, g2_sub_141917B80;
void sub_141917B80(i32 c) { if (c >= 0 && c < g1_sub_141917B80) { g2_sub_141917B80 = c; return; } g2_sub_141917B80 = -1; }


extern void A_sub_14191D8F0(void*); extern void B_sub_14191D8F0(void*); extern u8 g1_sub_14191D8F0, g2_sub_14191D8F0; extern void C_sub_14191D8F0(void*, void*, i32, u32); extern void T_sub_14191D8F0(void*);
void sub_14191D8F0(u8* p) { A_sub_14191D8F0(p + 0xb8); B_sub_14191D8F0(p + 0x80); if (*reinterpret_cast<long long*>(p + 0x68) >= 0) C_sub_14191D8F0(*reinterpret_cast<void**>(p + 0x58), &g1_sub_14191D8F0, -6, 0); if (*reinterpret_cast<long long*>(p + 0x40) >= 0) C_sub_14191D8F0(*reinterpret_cast<void**>(p + 0x30), &g2_sub_14191D8F0, -6, 0); T_sub_14191D8F0(p + 8); }


extern u8 g_sub_1419038A0; extern void A_sub_1419038A0(u8*); extern void B_sub_1419038A0(u8*); void sub_1419038A0() { if (!g_sub_1419038A0) { u8 buf[0x28]; A_sub_1419038A0(buf); B_sub_1419038A0(buf); g_sub_1419038A0 = 1; } }

extern u8 g_sub_1419105A0; extern void* A_sub_1419105A0(void*, i32, u32, u32); extern void T_sub_1419105A0(void*, u32, u32); void sub_1419105A0() { T_sub_1419105A0(A_sub_1419105A0(&g_sub_1419105A0, -1, 0, 0), 0, 0); }

extern void T_sub_14191A290(u32); void sub_14191A290(u8 c) { if (c) T_sub_14191A290(0); }

extern void T_sub_14191F400(u8*, u64, u32); void sub_14191F400(u8* a, u64 b, u8* c) { T_sub_14191F400(a + 8, b, *c); }

extern void T_sub_14191F410(u8*, u64, u32); void sub_14191F410(u8* a, u64 b) { T_sub_14191F410(a + 8, b, a[0x10]); }

extern void T_sub_14191F420(u8*, u64, u32); void sub_14191F420(u8* a, u64 b) { T_sub_14191F420(a + 8, b, a[0x10]); }




extern void T_sub_14193B620(u32*, u32*); void sub_14193B620(u32* a, u32* b) { if (a) { a[0] = b[0]; a[1] = b[1]; T_sub_14193B620(a + 2, b + 2); } }

extern void A_sub_141918B00(); extern u32 g_sub_141918B00; extern u32 B_sub_141918B00(u32); extern void C_sub_141918B00(u32, u32); void sub_141918B00() { A_sub_141918B00(); u32 d = g_sub_141918B00; for (u32 i = 0; i < B_sub_141918B00(1); ++i) C_sub_141918B00(i, d); }








extern u8* g_sub_1419072E0; extern u8 A_sub_1419072E0(); extern u8 B_sub_1419072E0(); extern u8 C_sub_1419072E0(u8*, u32, u32); u8 sub_1419072E0(u32 a, u32 b) { u8* p = g_sub_1419072E0; if (!p) return 0; if (((*reinterpret_cast<u32*>(p + 0x500) >> 6) & 1) && A_sub_1419072E0() && B_sub_1419072E0()) return C_sub_1419072E0(g_sub_1419072E0, a, b); return 0; }

extern u8* A_sub_141919C70(); extern void B_sub_141919C70(u8*, u64*); extern u64* C_sub_141919C70(); u8 sub_141919C70(u64* p) { if (!p[0] && !p[1]) return 0; u64 buf[2]; u64* a; if ((p[1] >> 0x3a) == 0x1e) { B_sub_141919C70(A_sub_141919C70(), buf); a = buf; } else a = C_sub_141919C70(); return a[0] == p[0] && a[1] == p[1]; }

extern u8* g_sub_1419262E0[]; extern u8* A_sub_1419262E0(u8*); u8* sub_1419262E0(u64, u8* p, i32 idx) { if (!idx) { p[8] = 0; return p; } u8* a = A_sub_1419262E0(g_sub_1419262E0[idx]); p[8] = 1; *reinterpret_cast<u8**>(p) = a; return p; }

extern void A_sub_141928810(u8*, u8**, u8*); u8 sub_141928810(u8* p, u8* q) { u8* a; A_sub_141928810(p + 8, &a, q); if (!a || !(a[0xe8] & 1)) return 0; u8* b = a + 0x20; return b && (b[0xc8] & 1); }

extern u8 a_sub_141900D30, b_sub_141900D30; extern void A_sub_141900D30(u8*, u64, u64, u64); void sub_141900D30(u64 a, u64 b, u64 c, u8* d) { if (d) A_sub_141900D30(&b_sub_141900D30, reinterpret_cast<u64>(d), reinterpret_cast<u64>(d + 4), reinterpret_cast<u64>(d + 8)); else A_sub_141900D30(&a_sub_141900D30, a, b, c); }

void sub_141930610(u64** p, i32 a, i32 b) { u64* arr = *p; u64* pa = arr + a; u64* pb = arr + b; u64 t = *pa; *pa = *pb; *pb = t; }

extern u8* A_sub_141930630(); extern void B_sub_141930630(u8*, u8); void sub_141930630(u64, u8 b) { B_sub_141930630(A_sub_141930630(), b); }

void F1_sub_1419244E0(u32);
void sub_1419244E0() {
    F1_sub_1419244E0(4);
}

void F1_sub_14192CC10(u64, u64);
void sub_14192CC10(u64 c, u64 d, u64 r8) {
    F1_sub_14192CC10(d, r8);
}

void F1_sub_14192CC20(u64, u64);
void sub_14192CC20(u64 c, u64 d, u64 r8) {
    F1_sub_14192CC20(d, r8);
}

void F1_sub_142145410(u64, u64);
void sub_142145410(u64 c, u64 d, u64 r8) {
    F1_sub_142145410(d, r8);
}
void F1_sub_1421B6FA0(u64, u64);
void sub_1421B6FA0(u64 c, u64 d, u64 r8) {
    F1_sub_1421B6FA0(d, r8);
}
void F1_sub_1421B6FB0(u64, u64);
void sub_1421B6FB0(u64 c, u64 d, u64 r8) {
    F1_sub_1421B6FB0(d, r8);
}
void F1_sub_1421B6FC0(u64, u64);
void sub_1421B6FC0(u64 c, u64 d, u64 r8) {
    F1_sub_1421B6FC0(d, r8);
}

u64 F_141948ED0_sub_141900460(u64, u64, u64, u64);
extern u8 g_rip_1431F0650;
u64 F_1419490F0_sub_1419005C0(u64, u64, u64, u64);
u64 F_141949150_sub_141900610(u64, u64, u64, u64);
u64 F_14099B710_sub_141901B80(u64, u64, u64, u64);
u64 F_141934410_sub_141901B80(u64, u64, u64, u64);
u64 F_141C455E0_sub_141901B80(u64, u64, u64, u64);
u64 F_1424943B0_sub_141901B80(u64, u64, u64, u64);
u64 F_141C45A80_sub_141901C53(u64, u64, u64, u64);
u64 F_141C463E0_sub_141901C53(u64, u64, u64, u64);
extern u8 g_rip_142CF0A90;
u64 F_1408624E0_sub_1419036B8(u64, u64, u64, u64);
u64 F_1419044BE_sub_1419047A0(u64, u64, u64, u64);
u64 F_1419076F0_sub_1419047A0(u64, u64, u64, u64);
extern u8 g_rip_1425E1615;
extern u8 g_rip_142CC9D40;
u64 F_14020B4F0_sub_141906400(u64, u64, u64, u64);
u64 F_1408634B0_sub_141906400(u64, u64, u64, u64);
u64 F_141780D30_sub_141906400(u64, u64, u64, u64);
u64 F_1418F9800_sub_141906400(u64, u64, u64, u64);
u64 F_141949230_sub_1419076E0(u64, u64, u64, u64);
extern u8 g_rip_1431F1594;
u64 F_14058F540_sub_141908550(u64, u64, u64, u64);
u64 F_14058F130_sub_1419085B8(u64, u64, u64, u64);
u64 F_140590520_sub_1419085B8(u64, u64, u64, u64);
u64 F_1409BBED0_sub_1419085B8(u64, u64, u64, u64);
u64 F_1424C8370_sub_1419085B8(u64, u64, u64, u64);
extern u8 g_rip_1431F1610;
u64 F_14058F540_sub_141909850(u64, u64, u64, u64);
extern u8 g_rip_14281D0C0;
extern u8 g_rip_14281D168;
u64 F_140591120_sub_14190AE5D(u64, u64, u64, u64);
u64 F_1409BBED0_sub_14190AE5D(u64, u64, u64, u64);
u64 F_1424C8B00_sub_14190AE5D(u64, u64, u64, u64);
u64 F_14058F540_sub_14190AF26(u64, u64, u64, u64);
u64 F_14190AF61_sub_14190AF26(u64, u64, u64, u64);
extern u8 g_rip_14281D410;
u64 F_14058F100_sub_14190B690(u64, u64, u64, u64);
u64 F_14058F540_sub_14190B690(u64, u64, u64, u64);
u64 F_1405904A0_sub_14190B690(u64, u64, u64, u64);
u64 F_140591120_sub_14190B690(u64, u64, u64, u64);
u64 F_1419122A0_sub_14190B690(u64, u64, u64, u64);
u64 F_14058F540_sub_14190B6F0(u64, u64, u64, u64);
u64 F_141912F00_sub_14190B6F0(u64, u64, u64, u64);
u64 F_1407E4A60_sub_14190EC47(u64, u64, u64, u64);
u64 F_1407E4A60_sub_14190EDFF(u64, u64, u64, u64);
extern u8 g_rip_14125A8B4;
extern u8 g_rip_1431C26B0;
extern u8 g_rip_1431F1604;
u64 F_1404FF610_sub_14190F6EE(u64, u64, u64, u64);
u64 F_141099EE0_sub_14190F6EE(u64, u64, u64, u64);
u64 F_1414803B0_sub_14190F6EE(u64, u64, u64, u64);
u64 F_1415D8A00_sub_14190F6EE(u64, u64, u64, u64);
u64 F_141752420_sub_14190F6EE(u64, u64, u64, u64);
u64 F_141847190_sub_14190F6EE(u64, u64, u64, u64);
u64 F_14190F140_sub_14190F6EE(u64, u64, u64, u64);
extern u8 g_rip_1419155C0;
extern u8 g_rip_1431F1584;
extern u8 g_rip_1431F1588;
extern u8 g_rip_1431F158C;
extern u8 g_rip_1431F1600;
extern u8 g_rip_1431F4438;
u64 F_14051CFD0_sub_14190FE10(u64, u64, u64, u64);
u64 F_141099EE0_sub_14190FE10(u64, u64, u64, u64);
u64 F_14126A9E0_sub_14190FE10(u64, u64, u64, u64);
u64 F_14190F3A0_sub_14190FE10(u64, u64, u64, u64);
u64 F_1419119F0_sub_14190FE10(u64, u64, u64, u64);
u64 F_141099EE0_sub_14190FE90(u64, u64, u64, u64);
u64 F_14126A9E0_sub_14190FE90(u64, u64, u64, u64);
u64 F_141914BA0_sub_14190FE90(u64, u64, u64, u64);
extern u8 g_rip_1431D14C8;
extern u8 g_rip_1431D1510;
u64 F_1409BBED0_sub_14190FED0(u64, u64, u64, u64);
u64 F_141249780_sub_14190FED0(u64, u64, u64, u64);
u64 F_141846AB0_sub_14190FED0(u64, u64, u64, u64);
u64 F_141915F90_sub_14190FED0(u64, u64, u64, u64);
u64 F_1424C81C0_sub_14190FED0(u64, u64, u64, u64);
u64 F_1424C8760_sub_14190FED0(u64, u64, u64, u64);
u64 F_140962600_sub_141910585(u64, u64, u64, u64);
u64 F_1416064E0_sub_141910585(u64, u64, u64, u64);
extern u8 g_rip_141918A90;
u64 F_1414803B0_sub_1419109A0(u64, u64, u64, u64);
u64 F_14020B4F0_sub_141912DE0(u64, u64, u64, u64);
u64 F_14126A9E0_sub_141912DE0(u64, u64, u64, u64);
u64 F_141913C40_sub_141913D98(u64, u64, u64, u64);
u64 F_1404FF610_sub_1419153AD(u64, u64, u64, u64);
u64 F_1414803B0_sub_1419153AD(u64, u64, u64, u64);
u64 F_141752420_sub_1419153AD(u64, u64, u64, u64);
u64 F_141847190_sub_1419153AD(u64, u64, u64, u64);
u64 F_14190F140_sub_1419153AD(u64, u64, u64, u64);
extern u8 g_rip_142C37FB0;
u64 F_14020AD90_sub_141917FA0(u64, u64, u64, u64);
u64 F_141917F40_sub_141917FA0(u64, u64, u64, u64);
u64 F_1407CB190_sub_141918CF9(u64, u64, u64, u64);
u64 F_1407C6C20_sub_141918E90(u64, u64, u64, u64);
u64 F_1407C6C20_sub_141919251(u64, u64, u64, u64);
u64 F_1402BA7B0_sub_141919A10(u64, u64, u64, u64);
u64 F_1411CDFC0_sub_141919A10(u64, u64, u64, u64);
u64 F_141C370B0_sub_141919A10(u64, u64, u64, u64);
u64 F_141C37CE0_sub_141919A10(u64, u64, u64, u64);
u64 F_14191A760_sub_14191ABE0(u64, u64, u64, u64);
u64 F_141BB2330_sub_14191ABE0(u64, u64, u64, u64);
u64 F_141BC4A00_sub_14191ABE0(u64, u64, u64, u64);
u64 F_141BD87C0_sub_14191ABE0(u64, u64, u64, u64);
u64 F_141BE4030_sub_14191ABE0(u64, u64, u64, u64);
u64 F_141D8FA00_sub_14191ABE0(u64, u64, u64, u64);
u64 F_141DD8320_sub_14191ABE0(u64, u64, u64, u64);
u64 F_14191B490_sub_14191B072(u64, u64, u64, u64);
extern u8 g_rip_142C21310;
extern u8 g_rip_142C38510;
extern u8 g_rip_142C38560;
u64 F_14020AD90_sub_14191D610(u64, u64, u64, u64);
extern u8 g_rip_142C38380;
extern u8 g_rip_142C385B0;
u64 F_14020AD90_sub_14191D6B0(u64, u64, u64, u64);
u64 F_14191D750_sub_14191D6B0(u64, u64, u64, u64);
u64 F_1401FFE10_sub_14191E0D8(u64, u64, u64, u64);
u64 F_1402931E0_sub_14191E0D8(u64, u64, u64, u64);
u64 F_1403D0C20_sub_14191EE40(u64, u64, u64, u64);
u64 F_141D8FA00_sub_14191EE40(u64, u64, u64, u64);
u64 F_141098780_sub_14191F397(u64, u64, u64, u64);
u64 F_14191E890_sub_14191F397(u64, u64, u64, u64);
u64 F_141BC5B00_sub_14191F397(u64, u64, u64, u64);
u64 F_141BDF1E0_sub_14191F397(u64, u64, u64, u64);
u64 F_141BE3130_sub_14191F500(u64, u64, u64, u64);
u64 F_141D8FA00_sub_14191F500(u64, u64, u64, u64);
u64 F_141BDE580_sub_14191F620(u64, u64, u64, u64);
u64 F_141098780_sub_141921B30(u64, u64, u64, u64);
u64 F_141929600_sub_141921B30(u64, u64, u64, u64);
u64 F_14020AD90_sub_141921F20(u64, u64, u64, u64);
u64 F_141098780_sub_141921F20(u64, u64, u64, u64);
u64 F_14097A7B0_sub_141922360(u64, u64, u64, u64);
u64 F_141925D20_sub_141922360(u64, u64, u64, u64);
u64 F_141BB2330_sub_141922360(u64, u64, u64, u64);
u64 F_141BDE570_sub_141922360(u64, u64, u64, u64);
u64 F_141BDE580_sub_141922360(u64, u64, u64, u64);
u64 F_141930D50_sub_1419226EF(u64, u64, u64, u64);
u64 F_141925D20_sub_141922730(u64, u64, u64, u64);
extern u8 g_rip_1425F38EC;
extern u8 g_rip_1428BB93C;
u64 F_1404FFC70_sub_141922C60(u64, u64, u64, u64);
u64 F_141098780_sub_141922C60(u64, u64, u64, u64);
u64 F_141925D20_sub_141922C60(u64, u64, u64, u64);
u64 F_141929FD0_sub_141922C60(u64, u64, u64, u64);
u64 F_141924C82_sub_141924CA0(u64, u64, u64, u64);
u64 F_1419254B1_sub_141925587(u64, u64, u64, u64);
u64 F_14192611A_sub_141926120(u64, u64, u64, u64);
extern u8 g_rip_1432997A0;
u64 F_140227F80_sub_141927BD0(u64, u64, u64, u64);
u64 F_141924030_sub_141927BD0(u64, u64, u64, u64);
u64 F_141927980_sub_141927BD0(u64, u64, u64, u64);
u64 F_14192B680_sub_141927BD0(u64, u64, u64, u64);
u64 F_141933BB0_sub_141927BD0(u64, u64, u64, u64);
u64 F_141937360_sub_141927BD0(u64, u64, u64, u64);
u64 F_141BB30F0_sub_141927BD0(u64, u64, u64, u64);
u64 F_141BC5B00_sub_141927BD0(u64, u64, u64, u64);
extern u8 g_rip_142BBEE88;
u64 F_1404FFC70_sub_14192BB00(u64, u64, u64, u64);
u64 F_1409936F0_sub_14192BB00(u64, u64, u64, u64);
u64 F_141098780_sub_14192BB00(u64, u64, u64, u64);
u64 F_141925D20_sub_14192BB00(u64, u64, u64, u64);
u64 F_141BB2330_sub_14192BB00(u64, u64, u64, u64);
u64 F_141BC5B00_sub_14192BB00(u64, u64, u64, u64);
u64 F_141BD87C0_sub_14192BB00(u64, u64, u64, u64);
u64 F_141BE2AC0_sub_14192BB00(u64, u64, u64, u64);
u64 F_14191F480_sub_14192CBF1(u64, u64, u64, u64);
u64 F_141BB2330_sub_14192CBF1(u64, u64, u64, u64);
u64 F_141BDD6C0_sub_14192CBF1(u64, u64, u64, u64);
u64 F_14192CD6E_sub_14192CD64(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14192D50C(u64, u64, u64, u64);
u64 F_14192DEEB_sub_14192DD60(u64, u64, u64, u64);
u64 F_141BB2330_sub_14192DF16(u64, u64, u64, u64);
u64 F_141BC5B00_sub_14192DF16(u64, u64, u64, u64);
u64 F_141BE1B20_sub_14192DF16(u64, u64, u64, u64);
u64 F_141DC3D40_sub_14192DF16(u64, u64, u64, u64);
extern u8 g_rip_142BBEE38;
extern u8 g_rip_142BBEE58;
u64 F_14191F5E0_sub_1419305B0(u64, u64, u64, u64);
u64 F_141922570_sub_1419305B0(u64, u64, u64, u64);
u64 F_1419244F0_sub_1419305B0(u64, u64, u64, u64);
u64 F_141930D50_sub_1419305B0(u64, u64, u64, u64);
u64 F_141BB2330_sub_1419305B0(u64, u64, u64, u64);
u64 F_141BE4A80_sub_1419305B0(u64, u64, u64, u64);
extern u8 g_rip_14281E260;
u64 F_14020AD90_sub_141933995(u64, u64, u64, u64);
extern u8 g_rip_1431F4F88;
extern u8 g_rip_1431F4FA8;
u64 F_14193EB80_sub_141933B80(u64, u64, u64, u64);
extern u8 g_rip_142C392A0;
u64 F_14020AD90_sub_141936360(u64, u64, u64, u64);
u64 F_14020AD90_sub_141936646(u64, u64, u64, u64);
u64 F_14027CD60_sub_141936D7D(u64, u64, u64, u64);
extern u8 g_rip_142BE45A0;
u64 F_141041E00_sub_141937C90(u64, u64, u64, u64);
extern u8 g_rip_1425C83B0;
extern u8 g_rip_142BBEF10;
extern u8 g_rip_1431F500C;
u64 F_1404FD934_sub_141938960(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_141938960(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141938960(u64, u64, u64, u64);
u64 F_14193AF40_sub_141938F45(u64, u64, u64, u64);
u64 F_14193CDD0_sub_14193B410(u64, u64, u64, u64);
u64 F_141041D60_sub_14193DB20(u64, u64, u64, u64);
u64 F_141041D70_sub_14193DB20(u64, u64, u64, u64);
u64 F_1416064E0_sub_14193DB20(u64, u64, u64, u64);
u64 F_141BB3E80_sub_14193DF00(u64, u64, u64, u64);
extern u8 g_rip_14281EA84;
extern u8 g_rip_14281EA88;
extern u8 g_rip_142CBA0E0;
extern u8 g_rip_1431F5540;
extern u8 g_rip_1431F5544;
extern u8 g_rip_1431F5548;
extern u8 g_rip_1431F554C;
u64 F_1404FDBDC_sub_14193E360(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14193E360(u64, u64, u64, u64);
u64 F_141BB3460_sub_14193E360(u64, u64, u64, u64);
u64 F_141041DB0_sub_14193EF80(u64, u64, u64, u64);
u64 F_14193F5D0_sub_14193EF80(u64, u64, u64, u64);
u64 F_14020AD90_sub_14193FFDA(u64, u64, u64, u64);

u64 sub_141900460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x70fe0cc3) = (u16)(((*(u16*)(rax - 0x70fe0cc3)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax - 0x70fe0cc3)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x70fe0cc3)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141900479;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)((u32)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141948ED0_sub_141900460(rcx, rdx, r8, r9);
    L_141900479:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1419005C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1419005D6;
    rcx = (u64)(*(u16*)(&g_rip_1431F0650));
    rdx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1419490F0_sub_1419005C0(rcx, rdx, r8, r9);
    L_1419005D6:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141900610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141900626;
    rcx = (u64)(*(u16*)(&g_rip_1431F0650));
    rdx = (u64)(u32)((u8)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141949150_sub_141900610(rcx, rdx, r8, r9);
    L_141900626:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141900910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141900910:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141900929;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141900929;
    rcx = (u64)((long long)(short)(*(u16*)(r9)));
    { u16 _a = (u16)(*(u16*)(rax + 0x28)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14190092B;
    rax = (u64)(*(u16*)(rcx + rax + 8));
    goto L_141900910;
    L_141900929:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14190092B:;
    return rax;
    return rax;
}

u64 sub_141900B6C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)(*(u16*)(rdi + 0x60));
    *(u16*)(rbx + 0x60) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x68));
    *(u16*)(rbx + 0x68) = (u16)(rax);
    return rax;
}

u64 sub_1419017B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141901B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_141C455E0_sub_141901B80(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_14099B710_sub_141901B80(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = F_1424943B0_sub_141901B80(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_141934410_sub_141901B80(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141901C53(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141C45A80_sub_141901C53(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C463E0_sub_141901C53(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141901EC9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1419036B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_142CF0A90));
    return F_1408624E0_sub_1419036B8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141903870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14190387B;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_14190387B:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1419047A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1419076F0_sub_1419047A0(rcx, rdx, r8, r9);
    return F_1419044BE_sub_1419047A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141906400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)(short)(*(u16*)(r14)));
    rcx = (u64)((u64)(&g_rip_1425E1615));
    rdx = (u64)(rcx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141906415;
    rdx = (u64)(r14 + rax);
    L_141906415:;
    rax = (u64)((long long)(short)(*(u16*)(r15)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141906420;
    rcx = (u64)(r15 + rax);
    L_141906420:;
    r8 = (u64)(u32)(0x7fffffffULL);
    rax = F_14020B4F0_sub_141906400(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1419064A9;
    rcx = (u64)(r15 + 8);
    rax = F_141780D30_sub_141906400(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rax));
    r9 = (u64)(rsp + 0x40);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CC9D40));
    rax = F_1408634B0_sub_141906400(rcx, rdx, r8, r9);
    rcx = (u64)(r14 + 8);
    rdi = (u64)(rax);
    rax = F_141780D30_sub_141906400(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rax));
    r9 = (u64)(rsp + 0x48);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CC9D40));
    rax = F_1408634B0_sub_141906400(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419064A9;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419064A9;
    rcx = (u64)(rax + 4);
    rax = F_1418F9800_sub_141906400(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 4);
    rbx = (u64)(u32)((u8)(rax));
    rax = F_1418F9800_sub_141906400(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rax)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    goto L_1419064AB;
    rax = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)((((u32)(rax)) ^ (1ULL)));
    zf = ((u32)((((u32)(rax)) ^ (1ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rax*2 - 1);
    goto L_1419064AB;
    L_1419064A9:;
    rax = (u64)(u32)((u32)(rbx));
    L_1419064AB:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14190765A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1419076E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u8)(rdx));
    rdx = (u64)(u32)((u8)(rax));
    return F_141949230_sub_1419076E0(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_141908550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(&g_rip_1431F1594));
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058F540_sub_141908550(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141908579(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rcx);
    rcx = (u64)(u32)(0x2eULL);
    return rax;
}

u64 sub_1419085B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_14058F130_sub_1419085B8(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141908622;
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0xc0) = (u16)(rbx);
    rax = F_1424C8370_sub_1419085B8(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(r8 + 1);
    rax = F_140590520_sub_1419085B8(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x60ULL);
    L_1419085F1:;
    rcx = (u64)(u32)(*(u8*)(rax));
    rax = (u64)(rax + 1);
    *(u8*)(rbx) = (u8)((u8)(rcx));
    rbx = (u64)(rbx + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141908610;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1419085F1;
    *(u8*)(rbx) = (u8)((u8)(rdx));
    L_141908610:;
    rcx = (u64)(rsp + 0x20);
    rax = F_1409BBED0_sub_1419085B8(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    L_141908622:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141909850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_1431F1610));
    r8 = (u64)(u32)(*(u16*)(rcx + rax));
    r8 = (u64)(u32)((((u32)(r8)) & (0x100ULL)));
    zf = ((u32)((((u32)(r8)) & (0x100ULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x100ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((u32)(r8));
    rax = F_14058F540_sub_141909850(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_14058F540_sub_141909850(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14190AE5D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0x97315e0ULL);
    rdx = (u64)((u64)(&g_rip_14281D168));
    goto L_14190AE98;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_1424C8B00_sub_14190AE5D(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1409BBED0_sub_14190AE5D(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_14281D0C0));
    L_14190AE98:;
    rcx = (u64)(rdi);
    rax = F_140591120_sub_14190AE5D(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14190AF26(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0xc7315e0ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_14058F540_sub_14190AF26(rcx, rdx, r8, r9);
    return F_14190AF61_sub_14190AF26(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058F540_sub_14190AF26(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14190B690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rsi = (u64)(rcx);
    rax = F_14058F100_sub_14190B690(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14190B6BE;
    rdx = (u64)((u64)(&g_rip_14281D410));
    rax = F_140591120_sub_14190B690(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14190B6BE:;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rax = F_1405904A0_sub_14190B690(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)(rdi - 1);
    rax = F_1419122A0_sub_14190B690(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsi);
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14058F540_sub_14190B690(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_14190B6F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (2ULL)));
    zf = ((u32)((((u32)(rdx)) & (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058F540_sub_14190B6F0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) & (4ULL)));
    zf = ((u32)((((u32)(rbx)) & (4ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_14058F540_sub_14190B6F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(rdi - 1);
    rax = F_141912F00_sub_14190B6F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14190BC00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14190D953(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(r13);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14190EC47(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14190EC51;
    rcx = (u64)(rbx);
    rax = F_1407E4A60_sub_14190EC47(rcx, rdx, r8, r9);
    L_14190EC51:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14190ECAC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) ^ ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx)) ^ ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(r14);
    *(u16*)(rsp + 0x630) = (u16)(r15);
    L_14190ECC0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14190ECE0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14190ECC0;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_14190ECE0:;
    r9 = (u64)(u32)(*(u16*)(r14 + 0x48));
    rcx = (u64)(rbp - 0x10);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r14);
    return rax;
}

u64 sub_14190EDFF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rax + rcx + 0x48));
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1407E4A60_sub_14190EDFF(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x638ULL)));
    zf = ((u64)(((rsp) + (0x638ULL))) == 0); sf = ((u64)(((rsp) + (0x638ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14190F410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14190F6EE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141847190_sub_14190F6EE(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431C26B0));
    r8 = (u64)(u32)(0xc7b0ULL);
    rax = F_1404FF610_sub_14190F6EE(rcx, rdx, r8, r9);
    rax = F_14190F140_sub_14190F6EE(rcx, rdx, r8, r9);
    rax = F_141752420_sub_14190F6EE(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14125A8B4));
    rax = F_1414803B0_sub_14190F6EE(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x82ULL);
    rax = F_1415D8A00_sub_14190F6EE(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(&g_rip_1431F1604) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141099EE0_sub_14190F6EE(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14190FE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14190FE46;
    L_14190FE12:;
    rdx = (u64)(*(u16*)(rcx));
    { u8 _r = (u8)(*(u8*)(rdx + 0x2a4)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14190FE2B;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u16*)(&g_rip_1431F1588) = (u16)((u32)(r8));
    rdx = (u64)(*(u16*)(rcx));
    L_14190FE2B:;
    { u8 _r = (u8)(*(u8*)(rdx + 0x2a4)) & (u8)(0x11ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14190FE3C;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_1431F158C) = (u16)((u32)(rax));
    L_14190FE3C:;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14190FE12;
    L_14190FE46:;
    rax = F_1419119F0_sub_14190FE10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(&g_rip_1431F1584));
    r9 = (u64)((u64)(&g_rip_1419155C0));
    rcx = (u64)(*(u16*)(&g_rip_1431F4438));
    r8 = (u64)(u32)(8ULL);
    rax = F_14051CFD0_sub_14190FE10(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141099EE0_sub_14190FE10(rcx, rdx, r8, r9);
    rax = F_14190F3A0_sub_14190FE10(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u16*)(&g_rip_1431F1600));
    rcx = (u64)(u32)(1ULL);
    rax = F_14126A9E0_sub_14190FE10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14190FE90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14190FE90:;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_141914BA0_sub_14190FE90(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = F_14126A9E0_sub_14190FE90(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14190FE90;
    rsi = (u64)(*(u16*)(rsp + 0x2c8));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141099EE0_sub_14190FE90(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x2b0);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14190FED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_141915F90_sub_14190FED0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14190FF47;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    r8 = (u64)(*(u16*)(rax + 0xe9a0));
    rdx = (u64)(u32)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(r8 + 0x38)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14190FF05;
    rcx = (u64)(rax);
    rax = F_141249780_sub_14190FED0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14190FF47;
    L_14190FF05:;
    rcx = (u64)(rsp + 0x20);
    rax = F_1424C8760_sub_14190FED0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1409BBED0_sub_14190FED0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1424C81C0_sub_14190FED0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1409BBED0_sub_14190FED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1431D1510));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14190FF47;
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431D14C8));
    rax = F_141846AB0_sub_14190FED0(rcx, rdx, r8, r9);
    L_14190FF47:;
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return F_141915F90_sub_14190FED0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141910585(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140962600_sub_141910585(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1416064E0_sub_141910585(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1419109A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsi);
    rcx = (u64)((u64)(&g_rip_141918A90));
    rsp = (u64)(((rsp) + (0x118ULL)));
    zf = ((u64)(((rsp) + (0x118ULL))) == 0); sf = ((u64)(((rsp) + (0x118ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_1414803B0_sub_1419109A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141912DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141912E46;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(rbx + 1);
    rax = F_14126A9E0_sub_141912DE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141912E46;
    L_141912E05:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_1431F1584)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141912E36;
    rax = (u64)(*(u16*)(&g_rip_1431F4438));
    rdi = (u64)(*(u16*)(rax + rbx*8));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141912E36;
    rcx = (u64)(rdi + 0x142);
    r8 = (u64)(u32)(0x7fffffffULL);
    rdx = (u64)(rsi);
    rax = F_14020B4F0_sub_141912DE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141912E58;
    L_141912E36:;
    rcx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = F_14126A9E0_sub_141912DE0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141912E05;
    L_141912E46:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141912E58:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141912E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    L_141912E85:;
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141912E9D;
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    r8 = (u64)(((r8) + (0xcULL)));
    zf = ((u64)(((r8) + (0xcULL))) == 0); sf = ((u64)(((r8) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_141912E85;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_141912E9D:;
    rax = (u64)(u32)((u32)(r9));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(u32)(*(u16*)(r10 + rcx*4 + 0x284));
    return rax;
    return rax;
}

u64 sub_141913A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(u32)(*(u16*)(rcx + 0x48));
    rax = (u64)(rbp - 0x28);
    return rax;
}

u64 sub_141913D98(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(r11);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r12);
    *(u16*)(rdx + 8) = (u16)(r12);
    rcx = (u64)(*(u16*)(r10 + 8));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(r10 + 8) = (u16)(rdx);
    return F_141913C40_sub_141913D98(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_141913E44(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141913E5A;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141913E5A;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141913E61;
    L_141913E5A:;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141913E61:;
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(*(u16*)(rbp - 0x20));
    *(u16*)(rcx + 8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141913E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141914F99(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_1419153AD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141847190_sub_1419153AD(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431C26B0));
    r8 = (u64)(u32)(0xc7b0ULL);
    rax = F_1404FF610_sub_1419153AD(rcx, rdx, r8, r9);
    rax = F_14190F140_sub_1419153AD(rcx, rdx, r8, r9);
    rax = F_141752420_sub_1419153AD(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14125A8B4));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1414803B0_sub_1419153AD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1419160B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(*(u16*)(rcx + 8));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(r9);
    rsi = (u64)(u32)((u32)(rdx));
    rbp = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(r13);
    return rax;
}

u64 sub_1419168A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x26024ULL);
    *(u8*)(rbx + rcx*4 - 0x4c) = (u8)(((*(u8*)(rbx + rcx*4 - 0x4c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x4c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x4c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141916E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rcx) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141917FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(rsi);
    *(u16*)(rbx + 8) = (u16)(rsi);
    r8 = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141917FF5;
    rdx = (u64)(*(u16*)(rbx + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141917FD9;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141917FD9;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141917FE0;
    L_141917FD9:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141917FE0:;
    *(u16*)(rcx) = (u16)(r8);
    rdx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(rsi);
    *(u16*)(rbx + 8) = (u16)(rsi);
    L_141917FF5:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C37FB0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141917FA0(rcx, rdx, r8, r9);
    return F_141917F40_sub_141917FA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14191813E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x18dc34dULL)));
    zf = ((u32)((((u32)(rax)) | (0x18dc34dULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x18dc34dULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141918CF9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rbp + 0x4e) = (u8)(((*(u8*)(rbx + rbp + 0x4e)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rbp + 0x4e)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rbp + 0x4e)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x748b48c2) = (u8)(((*(u8*)(rbx + 0x748b48c2)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rbx + 0x748b48c2)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rbx + 0x748b48c2)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rbx + 0x748b48c2)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1407CB190_sub_141918CF9(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 4));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141918E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141918EB1;
    rax = (u64)(u32)(*(u16*)(rsi + 0x24));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141918EB1:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x28))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x28))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28)))) >> (31)) & 1; of = 0;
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
    rax = F_1407C6C20_sub_141918E90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 4));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1419190E1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x48fc3944) = (u8)(((*(u8*)(rbx + 0x48fc3944)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x48fc3944)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x48fc3944)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x40ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141919187(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rcx));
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
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x10))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x10))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x10))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_141919251(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x10))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x10))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x10))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x10)))) >> (31)) & 1; of = 0;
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
    rax = F_1407C6C20_sub_141919251(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    return rax;
}

u64 sub_141919691(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    *(u8*)(rbp - 0x2c) = (u8)((u8)(rbx));
    *(u16*)(rbp + 0x58) = (u16)((u32)(rax));
    rdx = (u64)(*(u16*)(rcx));
    r8 = (u64)(*(u16*)(rdx + 0x58));
    rdx = (u64)(rbp - 0x28);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141919A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_1402BA7B0_sub_141919A10(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141919A71;
    rcx = (u64)(rax);
    rax = F_141C37CE0_sub_141919A10(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141919A71;
    *(u8*)(rbx) = (u8)(1ULL);
    rax = F_1411CDFC0_sub_141919A10(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbx = (u64)(rax);
    rax = F_141C370B0_sub_141919A10(rcx, rdx, r8, r9);
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    *(u16*)(rdi) = (u16)(rax);
    { u8 _a = (u8)(*(u8*)(rdi + 8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141919A7E;
    *(u8*)(rdi + 8) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141919A71:;
    *(u8*)(rbx) = (u8)(0ULL);
    { u8 _a = (u8)(*(u8*)(rdi + 8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141919A7E;
    *(u8*)(rdi + 8) = (u8)(0ULL);
    L_141919A7E:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14191A950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((long long)(short)(*(u16*)(rcx + 8)));
    rax = (u64)(u32)(rdx - 1);
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx));
    rcx = (u64)(*(u16*)(rax + rdx*8 - 8));
    rax = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14191ABE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbp);
    rax = F_14191A760_sub_14191ABE0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)(((*(u16*)(rsp + 0x60)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x60)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x60)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x88) = (u16)(2ULL);
    rax = F_141BB2330_sub_14191ABE0(rcx, rdx, r8, r9);
    r8 = (u64)(r15);
    rdx = (u64)(rsp + 0x34);
    rcx = (u64)(rax);
    rax = F_141BD87C0_sub_14191ABE0(rcx, rdx, r8, r9);
    rax = F_141BB2330_sub_14191ABE0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x90);
    rbx = (u64)(rax);
    rcx = (u64)(rsp + 0x34);
    rax = F_141BC4A00_sub_14191ABE0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    r9 = (u64)(u32)((u8)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r8 = (u64)(r15);
    rcx = (u64)(rbx);
    rdx = (u64)(rax);
    rax = F_141BE4030_sub_14191ABE0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x90);
    rax = F_141D8FA00_sub_14191ABE0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_141DD8320_sub_14191ABE0(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x108));
    rbp = (u64)(*(u16*)(rsp + 0xf0));
    rsi = (u64)(*(u16*)(rsp + 0x100));
    rsp = (u64)(((rsp) + (0xc8ULL)));
    zf = ((u64)(((rsp) + (0xc8ULL))) == 0); sf = ((u64)(((rsp) + (0xc8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14191B072(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsp));
    rax = F_14191B490_sub_14191B072(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r14));
    r15 = (u64)(*(u16*)(rbp + 0x40));
    return rax;
}

u64 sub_14191B349(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    return rax;
}

u64 sub_14191BF2B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C21310));
    return rax;
}

u64 sub_14191C77A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx));
    rax = (u64)(rbx);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14191C821(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14191CB90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14191CBA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14191D610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14191D698;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14191D675;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_14191D633:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    rdx = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14191D665;
    L_14191D640:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C38560));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14191D610(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14191D640;
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rax);
    L_14191D665:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14191D633;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdx);
    L_14191D675:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C38510));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14191D610(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 8) = (u16)(0ULL);
    L_14191D698:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14191D6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14191D747;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14191D727;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    L_14191D6D0:;
    rbx = (u64)(*(u16*)(rcx + rsi*8));
    rax = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14191D711;
    L_14191D6E0:;
    rdi = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx + 0x10);
    rax = F_14191D750_sub_14191D6B0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C38380));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14191D6B0(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14191D6E0;
    rcx = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(rcx);
    L_14191D711:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14191D6D0;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_14191D727:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C385B0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14191D6B0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbp + 8) = (u16)(0ULL);
    L_14191D747:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14191E0D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x3f7b07bb) = (u8)(((*(u8*)(rax - 0x3f7b07bb)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x3f7b07bb)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x3f7b07bb)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_14191E0F9;
    r8 = (u64)(*(u16*)(rdi + 0x128));
    rcx = (u64)(rbp - 0x30);
    rdx = (u64)(*(u16*)(rdi + 0x120));
    rax = F_1401FFE10_sub_14191E0D8(rcx, rdx, r8, r9);
    L_14191E0F9:;
    rdx = (u64)(rbx + 0x120);
    rcx = (u64)(rbp - 0x30);
    rax = F_1402931E0_sub_14191E0D8(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp - 8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14191ED26(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    return rax;
}

u64 sub_14191EE40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rax = F_141D8FA00_sub_14191EE40(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x80);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    rbx = (u64)(rdx + 0x18);
    rdx = (u64)(u32)(*(u16*)(rdx + 0x24));
    rdi = (u64)(u32)((u8)(rcx));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14191EE88;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(rbx);
    rax = F_1403D0C20_sub_14191EE40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    L_14191EE88:;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + rcx*4) = (u16)(1ULL);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14191EEAF;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(rbx);
    rax = F_1403D0C20_sub_14191EE40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    L_14191EEAF:;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + rcx*4) = (u16)(2ULL);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14191EED6;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(rbx);
    rax = F_1403D0C20_sub_14191EE40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    L_14191EED6:;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + rcx*4) = (u16)(3ULL);
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14191EF14;
    rdx = (u64)(u32)(*(u16*)(rbx + 0xc));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14191EF04;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(rbx);
    rax = F_1403D0C20_sub_14191EE40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    L_14191EF04:;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rax + rcx*4) = (u16)(4ULL);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    L_14191EF14:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14191F397(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax);
    rax = F_141BC5B00_sub_14191F397(rcx, rdx, r8, r9);
    r9 = (u64)(rbx);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rsi));
    r8 = (u64)(r15);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r12));
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_141BDF1E0_sub_14191F397(rcx, rdx, r8, r9);
    goto L_14191F3D1;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u8)(rbx));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (rcx & ~0xFFULL) | (u8)(0x13ULL);
    rax = F_141098780_sub_14191F397(rcx, rdx, r8, r9);
    L_14191F3D1:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(u32)(*(u8*)(r8));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14191E890_sub_14191F397(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14191F500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    r8 = (u64)(rdi);
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = F_141BE3130_sub_14191F500(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_141D8FA00_sub_14191F500(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x88));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rbx = (u64)(*(u16*)(rsp + 0x78));
    *(u8*)(rbp + 0x30) = (u8)(0ULL);
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rbp + 0x30) = (u8)(0ULL);
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rcx + 0x40) = (u8)(0ULL);
    *(u8*)(rcx + 0x30) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14191F620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rax)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rax)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rax)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    rcx = (u64)(rax);
    rax = F_141BDE580_sub_14191F620(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x10)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14191F634;
    *(u8*)(rbx + 0x10) = (u8)(0ULL);
    L_14191F634:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141921B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)((u8)(rbx));
    rax = F_141929600_sub_141921B30(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141921B53;
    r8 = (u64)(u32)((u8)(rbx));
    rdx = (u64)(u32)((u8)(rax));
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141098780_sub_141921B30(rcx, rdx, r8, r9);
    L_141921B53:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141921F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020AD90_sub_141921F20(rcx, rdx, r8, r9);
    goto L_141921F37;
    r15 = (r15 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u8)(r15));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (rcx & ~0xFFULL) | (u8)(0xfULL);
    rax = F_141098780_sub_141921F20(rcx, rdx, r8, r9);
    L_141921F37:;
    r11 = (u64)(rsp + 0x8d0);
    rbx = (u64)(*(u16*)(r11 + 0x40));
    rsi = (u64)(*(u16*)(r11 + 0x48));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((long long)(short)(*(u16*)(rdx + 0x1f406537)));
    return rax;
}

u64 sub_141922360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(rcx);
    if (zf) goto L_1419223CB;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rcx + 0x18));
    rdx = (u64)(rdi);
    rax = F_141925D20_sub_141922360(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419223A3;
    rax = F_141BB2330_sub_141922360(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    rax = F_141BDE570_sub_141922360(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rdi);
    { u8 _a = (u8)(*(u8*)(rbx + 0x10)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1419223A3;
    *(u8*)(rbx + 0x10) = (u8)(1ULL);
    L_1419223A3:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419223BB;
    rax = F_14097A7B0_sub_141922360(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x70) = (u16)(0ULL);
    L_1419223BB:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141922416;
    *(u8*)(rbx + 0x20) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1419223CB:;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x70));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419223DE;
    rax = F_14097A7B0_sub_141922360(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x70) = (u16)(0ULL);
    L_1419223DE:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1419223E8;
    *(u8*)(rbx + 0x20) = (u8)(0ULL);
    L_1419223E8:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x10)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141922416;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx);
    rax = F_141925D20_sub_141922360(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14192240C;
    rax = F_141BB2330_sub_141922360(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141BDE580_sub_141922360(rcx, rdx, r8, r9);
    L_14192240C:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x10)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141922416;
    *(u8*)(rbx + 0x10) = (u8)(0ULL);
    L_141922416:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1419226EF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rbp + 0x88);
    rax = F_141930D50_sub_1419226EF(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0xa8);
    rax = F_141930D50_sub_1419226EF(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0xc8);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_141930D50_sub_1419226EF(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141922730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(r9);
    r14 = (u64)(r8);
    rsi = (u64)(rdx);
    rbp = (u64)(rcx);
    rax = F_141925D20_sub_141922730(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141922C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(r9);
    r15 = (u64)(r8);
    rsi = (u64)(rdx);
    rbp = (u64)(rcx);
    rax = F_141925D20_sub_141922C60(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141922D23;
    r10 = (u64)(u32)(*(u16*)(&g_rip_1428BB93C));
    rax = (u64)(*(u16*)(rax + 0x20));
    { u16 _a = (u16)(*(u16*)(rdi + 0x28)), _b = (u16)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141922CDE;
    rbx = (u64)(*(u16*)(rax + 8));
    r8 = (u64)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141922CBB;
    r8 = (u64)(u32)(5ULL);
    goto L_141922CC0;
    L_141922CBB:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141922CD3;
    L_141922CC0:;
    rcx = (u64)(*(u16*)(rax));
    rdx = (u64)((u64)(&g_rip_1425F38EC));
    rax = F_1404FFC70_sub_141922C60(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141922CDE;
    L_141922CD3:;
    rax = (u64)(u32)(rbx - 5);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141922CDE;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141922CE0;
    L_141922CDE:;
    rbx = (rbx & ~0xFFULL) | (u8)(3ULL);
    L_141922CE0:;
    rax = (u64)(*(u16*)(rsp + 0x90));
    r9 = (u64)(r15);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    r8 = (u64)(rsi);
    rax = (u64)(*(u16*)(rsp + 0x88));
    rdx = (u64)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rbp);
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_141929FD0_sub_141922C60(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141922D35;
    goto L_141922D27;
    L_141922D23:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_141922D27:;
    r8 = (u64)(u32)((u8)(rbx));
    rdx = (u64)(u32)((u8)(rax));
    rcx = (rcx & ~0xFFULL) | (u8)(2ULL);
    rax = F_141098780_sub_141922C60(rcx, rdx, r8, r9);
    L_141922D35:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1419244F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x2f);
    rsp = (u64)(((rsp) - (0xa8ULL)));
    zf = ((u64)(rsp) == (u64)(0xa8ULL)); cf = ((u64)(rsp) < (u64)(0xa8ULL)); sf = ((u64)(((rsp) - (0xa8ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx + 0x50));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1419248D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141924BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    return rax;
}

u64 sub_141924CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(r15);
    return F_141924C82_sub_141924CA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141925587(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rax - 0x75))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rax - 0x75)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rax - 0x75)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x19747a1ULL)));
    zf = ((u32)((((u32)(rax)) + (0x19747a1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x19747a1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + 0x20));
    { u16 _a = (u16)(*(u16*)(rax + 0x20)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1419255A2;
    rcx = (u64)(u32)(*(u8*)(rax + 0x18));
    return F_1419254B1_sub_141925587(rcx, rdx, r8, r9);
    L_1419255A2:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1419254B1_sub_141925587(rcx, rdx, r8, r9);
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc0ULL)));
    zf = ((u8)((((u8)(rax)) + (0xc0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xc0ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x11add9eaULL);
    return rax;
}

u64 sub_141926120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0xe0));
    L_14192612A:;
    r15 = (u64)(*(u16*)(rsp + 0xa0));
    rsp = (u64)(((rsp) + (0xb8ULL)));
    zf = ((u64)(((rsp) + (0xb8ULL))) == 0); sf = ((u64)(((rsp) + (0xb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(r14);
    return F_14192611A_sub_141926120(rcx, rdx, r8, r9);
    rax = (u64)(r14);
    goto L_14192612A;
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0xb8ULL)));
    zf = ((u64)(((rsp) + (0xb8ULL))) == 0); sf = ((u64)(((rsp) + (0xb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141926546(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(rax + 5);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1419266BA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x40) = (u16)(rdx);
    return rax;
}

u64 sub_141927BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(r8));
    rbp = (u64)(rdx);
    rax = F_141924030_sub_141927BD0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141927C90;
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rax = F_141BC5B00_sub_141927BD0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_141933BB0_sub_141927BD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    r8 = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141927C22;
    rax = (u64)(*(u16*)(&g_rip_1432997A0));
    rcx = (u64)(*(u16*)(rax + 0x18));
    L_141927C22:;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x18));
    rcx = (u64)(r8);
    rax = F_14192B680_sub_141927BD0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141927C63;
    rax = F_141933BB0_sub_141927BD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    r8 = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141927C4D;
    rax = (u64)(*(u16*)(&g_rip_1432997A0));
    rcx = (u64)(*(u16*)(rax + 0x18));
    L_141927C4D:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x18));
    rdx = (u64)(rsp + 0x58);
    rcx = (u64)(r8);
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rax = F_141937360_sub_141927BD0(rcx, rdx, r8, r9);
    goto L_141927C65;
    L_141927C63:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141927C65:;
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rbp);
    rcx = (u64)(rax);
    rax = F_141927980_sub_141927BD0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141927C90:;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_141BB30F0_sub_141927BD0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_140227F80_sub_141927BD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141928D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x118ULL)));
    zf = ((u64)(rsp) == (u64)(0x118ULL)); cf = ((u64)(rsp) < (u64)(0x118ULL)); sf = ((u64)(((rsp) - (0x118ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rdx);
    *(u16*)(rdx) = (u16)(rax);
    r15 = (u64)(rcx);
    return rax;
}

u64 sub_141928F9A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x148));
    rbx = (u64)(*(u16*)(rsp + 0x140));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x118ULL)));
    zf = ((u64)(((rsp) + (0x118ULL))) == 0); sf = ((u64)(((rsp) + (0x118ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14192BB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rax = F_141925D20_sub_14192BB00(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14192BBB4;
    rcx = (u64)(u32)(*(u16*)(&g_rip_1428BB93C));
    r8 = (u64)(*(u16*)(rax + 0x20));
    { u16 _a = (u16)(*(u16*)(rax + 0x28)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14192BB58;
    rbx = (u64)(*(u16*)(r8 + 8));
    rcx = (u64)(*(u16*)(r8));
    r8 = (u64)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14192BB37;
    r8 = (u64)(u32)(5ULL);
    goto L_14192BB3C;
    L_14192BB37:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14192BB4C;
    L_14192BB3C:;
    rdx = (u64)((u64)(&g_rip_1425F38EC));
    rax = F_1404FFC70_sub_14192BB00(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14192BB58;
    L_14192BB4C:;
    rax = (u64)(u32)(rbx - 5);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14192BB58;
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14192BB5B;
    L_14192BB58:;
    rdi = (rdi & ~0xFFULL) | (u8)(3ULL);
    L_14192BB5B:;
    rcx = (u64)((u64)(&g_rip_142BBEE88));
    rax = F_1409936F0_sub_14192BB00(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14192BBB7;
    rax = F_141BB2330_sub_14192BB00(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rax);
    rax = F_141BD87C0_sub_14192BB00(rcx, rdx, r8, r9);
    rax = F_141BB2330_sub_14192BB00(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rbx = (u64)(rax);
    rax = F_141BC5B00_sub_14192BB00(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u8)(rdi));
    r8 = (u64)(rsi);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_141BE2AC0_sub_14192BB00(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14192BBB4:;
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14192BBB7:;
    r8 = (u64)(u32)((u8)(rdi));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (rcx & ~0xFFULL) | (u8)(4ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141098780_sub_14192BB00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14192CBF1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x28ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x28ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x28ULL)); sf = ((u32)((((u32)(rsp)) - (0x28ULL))) >> (31)) & 1; of = 0;
    rax = F_14191F480_sub_14192CBF1(rcx, rdx, r8, r9);
    rax = F_141BB2330_sub_14192CBF1(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141BDD6C0_sub_14192CBF1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14192CD64(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_14192CD6E_sub_14192CD64(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14192CD69(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    return rax;
}

u64 sub_14192D50C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_14192D536;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14192D536;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_14192D536;
    rax = (u64)(rbx);
    goto L_14192D560;
    L_14192D536:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_14192D50C(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14192D560;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_14192D560:;
    r8 = (u64)(*(u16*)(r15));
    rdx = (u64)(rax);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14192D5E5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14192D78D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14192D7A2;
    L_14192D792:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14192D7A2;
    rbx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14192D792;
    L_14192D7A2:;
    rbx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14192DB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_14192DD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(0xffffffffffffffffULL);
    return F_14192DEEB_sub_14192DD60(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14192DD71(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(r15));
    rdx = (u64)(*(u16*)(r15 + 8));
    return rax;
}

u64 sub_14192DF16(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(r11 + 0x660244c) = (u8)(((*(u8*)(r11 + 0x660244c)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(r11 + 0x660244c)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(r11 + 0x660244c)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    *(u16*)(rsp + 0x78) = (u16)((u32)(rbx));
    rax = F_141BB2330_sub_14192DF16(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x70);
    rbx = (u64)(rax);
    rax = F_141BC5B00_sub_14192DF16(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    r9 = (u64)(r12);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r8 = (u64)(r13);
    rcx = (u64)(rbx);
    rdx = (u64)(rax);
    rax = F_141BE1B20_sub_14192DF16(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_141DC3D40_sub_14192DF16(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u8*)(r15 + 0x10) = (u8)(0ULL);
    *(u8*)(rax) = (u8)(0ULL);
    return rax;
}

u64 sub_14192E522(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    return rax;
}

u64 sub_1419305B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(rcx);
    if (zf) goto L_141930604;
    rax = F_1419244F0_sub_1419305B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14191F5E0_sub_1419305B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141922570_sub_1419305B0(rcx, rdx, r8, r9);
    rax = F_141BB2330_sub_1419305B0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141BE4A80_sub_1419305B0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BBEE38));
    rax = F_141930D50_sub_1419305B0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BBEE58));
    rax = F_141930D50_sub_1419305B0(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141930604:;
    *(u8*)(rcx) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141930650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141930B11(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    r11 = (u64)(r8);
    r9 = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1419311D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_14281E260));
    *(u16*)(rsp + 0x20) = (u16)(0xa80ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    return rax;
}

u64 sub_141932A84(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1419330A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141933995(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141933995(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141933B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1431F4F88));
    rax = F_14193EB80_sub_141933B80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431F4FA8));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141936360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C392A0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141936360(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbp + 8) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141936646(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_141936646(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141936928(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x30));
    return rax;
}

u64 sub_141936D76(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x90) = (u16)((u32)(r14));
    return rax;
}

u64 sub_141936D7D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14027CD60_sub_141936D7D(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 8);
    return rax;
}

u64 sub_141937067(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x180));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    return rax;
}

u64 sub_1419370A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 8) = (u16)(rbx);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 0x18) = (u16)(rsi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1419370C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x20) = (u16)(rdi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax - 0x20) = (u16)(r12);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_141937C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141937CAD;
    rax = (u64)(u32)(*(u16*)(rsp + 0x2c));
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141937CAD;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141937CAD;
    rax = F_141041E00_sub_141937C90(rcx, rdx, r8, r9);
    L_141937CAD:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141938960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x3817760d) = (u8)(((*(u8*)(rbx + 0x3817760d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x3817760d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x3817760d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 0x110) = (u16)(((*(u16*)(rdx + 0x110)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rdx + 0x110)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x110)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_1431F500C)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14193899A;
    L_14193897E:;
    rax = (u64)((u64)(&g_rip_142BBEF10));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14193899A:;
    rcx = (u64)((u64)(&g_rip_1431F500C));
    rax = F_1404FDC3C_sub_141938960(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_1431F500C)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14193897E;
    rcx = (u64)((u64)(&g_rip_1425C83B0));
    rax = F_1404FD934_sub_141938960(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431F500C));
    rax = F_1404FDBDC_sub_141938960(rcx, rdx, r8, r9);
    goto L_14193897E;
    return rax;
}

u64 sub_141938F45(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (3ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(rax + rax*2);
    rsi = (u64)(rax + rax*2);
    r15 = (u64)(((r15) << (5ULL)));
    zf = ((u64)(((r15) << (5ULL))) == 0); sf = ((u64)(((r15) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r15 + r10);
    rdx = (u64)(rsi + r10);
    rax = F_14193AF40_sub_141938F45(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    r8 = (u64)(rsi + rdi);
    return rax;
}

u64 sub_14193B410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    goto L_14193B428;
    rbp = (u64)(*(u16*)(rsp + 0x80));
    L_14193B428:;
    rcx = (u64)(rdi + rdi*2);
    rdx = (u64)(r14);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_14193CDD0_sub_14193B410(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14193CAAF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rdx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(r11))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14193DB20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x44) = (u8)(0ULL);
    rax = F_141041D60_sub_14193DB20(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(r8 + 0x37);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1416064E0_sub_14193DB20(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141041D70_sub_14193DB20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14193DF00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rax = F_141BB3E80_sub_14193DF00(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14193DF1C;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14193DF1C:;
    rbx = (u64)(((rbx) << (6ULL)));
    zf = ((u64)(((rbx) << (6ULL))) == 0); sf = ((u64)(((rbx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (*(u16*)(rax))));
    zf = ((u64)(((rbx) + (*(u16*)(rax)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(rax)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14193E360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rcx = (u64)(u32)(0x110ULL);
    rbx = (u64)(*(u16*)(rax + rdx*8));
    rbx = (u64)(((rbx) + (rcx)));
    zf = ((u64)(((rbx) + (rcx))) == 0); sf = ((u64)(((rbx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(&g_rip_1431F5544)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14193E3C9;
    L_14193E392:;
    rax = (u64)(u32)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(&g_rip_1431F554C)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14193E3FE;
    L_14193E39C:;
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(&g_rip_1431F5540)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14193E3BC;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(&g_rip_1431F5548)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14193E3BC;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14193E3BC:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14193E3C9:;
    rcx = (u64)((u64)(&g_rip_1431F5544));
    rax = F_1404FDC3C_sub_14193E360(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_1431F5544)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14193E392;
    rcx = (u64)((u64)(&g_rip_14281EA84));
    rax = F_141BB3460_sub_14193E360(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431F5544));
    *(u16*)(&g_rip_1431F5540) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_14193E360(rcx, rdx, r8, r9);
    goto L_14193E392;
    L_14193E3FE:;
    rcx = (u64)((u64)(&g_rip_1431F554C));
    rax = F_1404FDC3C_sub_14193E360(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_1431F554C)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14193E39C;
    rcx = (u64)((u64)(&g_rip_14281EA88));
    rax = F_141BB3460_sub_14193E360(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431F554C));
    *(u16*)(&g_rip_1431F5548) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_14193E360(rcx, rdx, r8, r9);
    goto L_14193E39C;
    return rax;
}

u64 sub_14193EF80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rax + rcx*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14193EFB5;
    L_14193EF90:;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14193EFA0;
    rcx = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14193EF90;
    goto L_14193EFB5;
    L_14193EFA0:;
    r8 = (u64)(rsi);
    rdx = (u64)(rsp + 0x68);
    rcx = (u64)(rbx);
    rax = F_14193F5D0_sub_14193EF80(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x68));
    L_14193EFB5:;
    rdx = (u64)(*(u16*)(rbx + 0x18));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14193EFD5;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    L_14193EFC4:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14193EFF4;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14193EFC4;
    L_14193EFD5:;
    *(u8*)(rsp + 0x24) = (u8)(0ULL);
    L_14193EFDA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_141041DB0_sub_14193EF80(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14193EFF4:;
    *(u8*)(rsp + 0x24) = (u8)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    goto L_14193EFDA;
    return rax;
}

u64 sub_14193FE9E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x1674b3e8LL));
    return rax;
}

u64 sub_14193FFDA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020AD90_sub_14193FFDA(rcx, rdx, r8, r9);
    return rax;
}

extern u8 g_rip_1431F065B;
u64 F_141948730_sub_141900150(u64, u64, u64, u64);
u64 F_1418FC610_sub_141900990(u64, u64, u64, u64);
extern u8 g_rip_142CFB320;
u64 F_1401FE710_sub_141901468(u64, u64, u64, u64);
u64 F_1401FFF20_sub_141901468(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141901468(u64, u64, u64, u64);
u64 F_1408634B0_sub_141901468(u64, u64, u64, u64);
u64 F_14099E430_sub_141901468(u64, u64, u64, u64);
u64 F_1415D1820_sub_141901468(u64, u64, u64, u64);
u64 F_141900A10_sub_141901468(u64, u64, u64, u64);
u64 F_141C455E0_sub_141901468(u64, u64, u64, u64);
u64 F_141C466B0_sub_141901468(u64, u64, u64, u64);
extern u8 g_rip_1431F066C;
u64 F_1418FA740_sub_1419066E0(u64, u64, u64, u64);
u64 F_141C45A80_sub_1419066E0(u64, u64, u64, u64);
extern u8 g_rip_142BBE770;
extern u8 g_rip_1431F0668;
u64 F_14099B710_sub_141906750(u64, u64, u64, u64);
u64 F_1418FA740_sub_141906750(u64, u64, u64, u64);
u64 F_141C455E0_sub_141906750(u64, u64, u64, u64);
u64 F_141C45A80_sub_141906750(u64, u64, u64, u64);
u64 F_141906962_sub_141906940(u64, u64, u64, u64);
extern u8 g_rip_1431F1590;
extern u8 g_rip_1431F1614;
u64 F_14058F540_sub_14190970E(u64, u64, u64, u64);
u64 F_14058F540_sub_141909B00(u64, u64, u64, u64);
u64 F_1412686F0_sub_141909B00(u64, u64, u64, u64);
u64 F_14058F540_sub_141909BD0(u64, u64, u64, u64);
u64 F_1412686F0_sub_141909BD0(u64, u64, u64, u64);
u64 F_140591120_sub_14190B675(u64, u64, u64, u64);
extern u8 g_rip_1431F1618;
extern u8 g_rip_1431F1638;
u64 F_1402BC910_sub_14190B944(u64, u64, u64, u64);
u64 F_1419122A0_sub_14190B944(u64, u64, u64, u64);
u64 F_141912F00_sub_14190B944(u64, u64, u64, u64);
u64 F_141913160_sub_14190B944(u64, u64, u64, u64);
u64 F_141913250_sub_14190B944(u64, u64, u64, u64);
u64 F_141913340_sub_14190B944(u64, u64, u64, u64);
u64 F_141913620_sub_14190B944(u64, u64, u64, u64);
u64 F_1424C8AA0_sub_14190B944(u64, u64, u64, u64);
extern u8 g_rip_1431D14C4;
extern u8 g_rip_1427F2CE8;
extern u8 g_rip_142BBE8F8;
extern u8 g_rip_1431F159C;
extern u8 g_rip_1431F159D;
extern u8 g_rip_1431F159E;
extern u8 g_rip_1431F1B38;
extern u8 g_rip_1431F2734;
extern u8 g_rip_1431F2738;
extern u8 g_rip_1431F4490;
extern u8 g_rip_1431F4498;
extern u8 g_rip_1431F44A0;
u64 F_1406CCB60_sub_141911D60(u64, u64, u64, u64);
u64 F_1409BBED0_sub_141911D60(u64, u64, u64, u64);
u64 F_14190E1E0_sub_141911D60(u64, u64, u64, u64);
u64 F_1424C8760_sub_141911D60(u64, u64, u64, u64);
extern u8 g_rip_14281DA00;
extern u8 g_rip_14281DA78;
extern u8 g_rip_14281DA98;
extern u8 g_rip_14281DAB8;
extern u8 g_rip_14281DAD8;
u64 F_140962600_sub_141912710(u64, u64, u64, u64);
u64 F_141484370_sub_141912710(u64, u64, u64, u64);
extern u8 g_rip_14276C410;
extern u8 g_rip_1431714A8;
extern u8 g_rip_1431F4470;
extern u8 g_rip_1431F4478;
u64 F_1412686F0_sub_141912970(u64, u64, u64, u64);
u64 F_141912860_sub_141912970(u64, u64, u64, u64);
extern u8 g_rip_142D16140;
extern u8 g_rip_1431F15A0;
extern u8 g_rip_1431F3E78;
u64 F_14020B4F0_sub_141915AA0(u64, u64, u64, u64);
u64 F_14020C150_sub_141915AA0(u64, u64, u64, u64);
u64 F_1408634B0_sub_141915AA0(u64, u64, u64, u64);
extern u8 g_rip_141915520;
u64 F_14051CFD0_sub_141918143(u64, u64, u64, u64);
u64 F_141918210_sub_141918143(u64, u64, u64, u64);
u64 F_1401FFE10_sub_141919F20(u64, u64, u64, u64);
u64 F_14020AD90_sub_141919F20(u64, u64, u64, u64);
u64 F_140294BA0_sub_141919F20(u64, u64, u64, u64);
u64 F_1406CCBB0_sub_141919F20(u64, u64, u64, u64);
u64 F_14020AD90_sub_14191A4F0(u64, u64, u64, u64);
extern u8 g_rip_1426A52A0;
extern u8 g_rip_1426A52A1;
u64 F_140209CE0_sub_14191A6B0(u64, u64, u64, u64);
u64 F_1403CDBB0_sub_14191A6B0(u64, u64, u64, u64);
u64 F_141DD7BB0_sub_14191A6B0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14191CFA0(u64, u64, u64, u64);
extern u8 g_rip_1419222A0;
u64 F_14097A7B0_sub_14191F560(u64, u64, u64, u64);
u64 F_14097A8C0_sub_14191F560(u64, u64, u64, u64);
u64 F_141BC0380_sub_14191F560(u64, u64, u64, u64);
u64 F_14020AD90_sub_14191F960(u64, u64, u64, u64);
u64 F_14020B4F0_sub_14191F960(u64, u64, u64, u64);
u64 F_140D41760_sub_14191F960(u64, u64, u64, u64);
u64 F_140D42220_sub_14191F960(u64, u64, u64, u64);
u64 F_140D422E0_sub_14191F960(u64, u64, u64, u64);
u64 F_141920F60_sub_14191F960(u64, u64, u64, u64);
u64 F_141924030_sub_14191F960(u64, u64, u64, u64);
extern u8 g_rip_142BE6D00;
u64 F_14020AD90_sub_1419226AF(u64, u64, u64, u64);
u64 F_1402286D0_sub_1419226AF(u64, u64, u64, u64);
u64 F_14020AD90_sub_14192340B(u64, u64, u64, u64);
u64 F_1402931E0_sub_14192340B(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14192340B(u64, u64, u64, u64);
u64 F_140227F80_sub_141925140(u64, u64, u64, u64);
u64 F_140D41670_sub_141925140(u64, u64, u64, u64);
u64 F_140D42220_sub_141925140(u64, u64, u64, u64);
u64 F_141925220_sub_141925140(u64, u64, u64, u64);
u64 F_141BB30E0_sub_141925140(u64, u64, u64, u64);
u64 F_141BB30F0_sub_141925140(u64, u64, u64, u64);
u64 F_141BEC000_sub_141925140(u64, u64, u64, u64);
u64 F_140227F80_sub_141925D20(u64, u64, u64, u64);
u64 F_141BB30E0_sub_141925D20(u64, u64, u64, u64);
u64 F_141BB30F0_sub_141925D20(u64, u64, u64, u64);
u64 F_141BEC000_sub_141925D20(u64, u64, u64, u64);
u64 F_14020AD90_sub_141927AD0(u64, u64, u64, u64);
u64 F_141BB3850_sub_141927AD0(u64, u64, u64, u64);
extern u8 g_rip_14281E1F0;
u64 F_140209CE0_sub_14192AB60(u64, u64, u64, u64);
u64 F_14020AD90_sub_14192AB60(u64, u64, u64, u64);
u64 F_14191EE60_sub_14192AB60(u64, u64, u64, u64);
u64 F_14192A9B2_sub_14192AB60(u64, u64, u64, u64);
u64 F_141BB2330_sub_14192AB60(u64, u64, u64, u64);
u64 F_141BC5B00_sub_14192AB60(u64, u64, u64, u64);
u64 F_141BD87C0_sub_14192AB60(u64, u64, u64, u64);
u64 F_141BE45F0_sub_14192AB60(u64, u64, u64, u64);
u64 F_141DC63F0_sub_14192AB60(u64, u64, u64, u64);
u64 F_141DC7350_sub_14192AB60(u64, u64, u64, u64);
extern u8 g_rip_1425F3904;
extern u8 g_rip_1425F3908;
extern u8 g_rip_1428BB930;
extern u8 g_rip_142CB0008;
u64 F_1401FE710_sub_14192B0C0(u64, u64, u64, u64);
u64 F_140209CE0_sub_14192B0C0(u64, u64, u64, u64);
u64 F_1402BA9B0_sub_14192B0C0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14192B0C0(u64, u64, u64, u64);
u64 F_141930C00_sub_14192B0C0(u64, u64, u64, u64);
u64 F_141931070_sub_14192B0C0(u64, u64, u64, u64);
u64 F_141931220_sub_14192B0C0(u64, u64, u64, u64);
u64 F_141D8FBA0_sub_14192B0C0(u64, u64, u64, u64);
u64 F_141DDB390_sub_14192B0C0(u64, u64, u64, u64);
u64 F_141DF0620_sub_14192B0C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14192D691(u64, u64, u64, u64);
u64 F_14192D1D0_sub_14192D691(u64, u64, u64, u64);
u64 F_1419317F0_sub_14192D691(u64, u64, u64, u64);
u64 F_14192E480_sub_14192E4A7(u64, u64, u64, u64);
u64 F_1401FE710_sub_14192E7B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14192E7B0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14192E7B0(u64, u64, u64, u64);
u64 F_141924030_sub_14192E7B0(u64, u64, u64, u64);
u64 F_141933B30_sub_14192E7B0(u64, u64, u64, u64);
u64 F_141941030_sub_14192E7B0(u64, u64, u64, u64);
u64 F_14097A7B0_sub_141930260(u64, u64, u64, u64);
u64 F_14097A8C0_sub_141930260(u64, u64, u64, u64);
u64 F_141BC0370_sub_141930260(u64, u64, u64, u64);
u64 F_141BC0380_sub_141930260(u64, u64, u64, u64);
u64 F_140D41F10_sub_141931590(u64, u64, u64, u64);
u64 F_141932EB0_sub_141931590(u64, u64, u64, u64);
extern u8 g_rip_142C212C8;
extern u8 g_rip_142C212C9;
u64 F_14020ACA0_sub_1419332F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1419332F0(u64, u64, u64, u64);
u64 F_14027CD60_sub_1419332F0(u64, u64, u64, u64);
u64 F_140D41760_sub_1419332F0(u64, u64, u64, u64);
u64 F_140D422E0_sub_1419332F0(u64, u64, u64, u64);
extern u8 g_rip_1426B5070;
u64 F_140209CE0_sub_141933E00(u64, u64, u64, u64);
u64 F_140209E60_sub_141933E00(u64, u64, u64, u64);
u64 F_14191D000_sub_141933E00(u64, u64, u64, u64);
u64 F_14191D870_sub_141933E00(u64, u64, u64, u64);
extern u8 g_rip_142BE4680;
u64 F_14020AD90_sub_1419372AF(u64, u64, u64, u64);
u64 F_14020AD90_sub_141938CA0(u64, u64, u64, u64);
u64 F_14166AB90_sub_141938CA0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14193DDB0(u64, u64, u64, u64);

u64 sub_141900150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(&g_rip_1431F065B)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(u32)((u32)(rcx));
    if (!zf) goto L_141900197;
    rcx = (u64)(*(u16*)(&g_rip_1431F0650));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141900197;
    rax = F_141948730_sub_141900150(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141900197;
    rcx = (u64)(u32)(*(u8*)(&g_rip_1431F065B));
    rdx = (u64)(u32)(1ULL);
    rax = (u64)(*(u16*)(&g_rip_1431F0650));
    { u8 _a = (u8)(*(u8*)(rax + 0x504)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) { rcx = (u64)(u32)((u32)(rdx)); }
    *(u8*)(&g_rip_1431F065B) = (u8)((u8)(rcx));
    L_141900197:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141900990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(*(u16*)(rsp + 0x78));
    rax = (u64)(u32)(0x2aaaaaabULL);
    r8 = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)((i32)rax * (i32)((u32)(rsi))); rdx = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rdx*2);
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rax))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rsi)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rsi));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    *(u16*)(r14) = (u16)((u32)(rax));
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(*(u16*)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1418FC610_sub_141900990(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141901468(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x18efdd5ULL)));
    zf = ((u32)((((u32)(rax)) + (0x18efdd5ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x18efdd5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rcx));
    rbp = (u64)(*(u16*)(rax + rcx*8));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14190165F;
    *(u16*)(r11 + 0x10) = (u16)(rbx);
    rcx = (u64)(rsp + 0x40);
    *(u16*)(r11 + 0x18) = (u16)(rsi);
    r8 = (u64)(rbp + 8);
    *(u16*)(r11 - 0x18) = (u16)(rdi);
    r9 = (u64)(u32)(0x80ULL);
    *(u16*)(r11 - 0x20) = (u16)(r14);
    L_1419014B0:;
    rax = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(r8 + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419014D0;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1419014B0;
    *(u8*)(rcx) = (u8)((u8)(r9));
    L_1419014D0:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xd0) = (u16)(r15);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x40);
    rax = F_14099E430_sub_141901468(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_141C455E0_sub_141901468(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbp + 0x8c));
    rdx = (u64)(rsp + 0x20);
    rax = F_141C466B0_sub_141901468(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)(1ULL);
    *(u16*)(r12) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x2c));
    *(u16*)(r12 + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    rdi = (u64)(rcx - 2);
    *(u16*)(r12 + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x24));
    *(u16*)(r12 + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    *(u16*)(r12 + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbp + 0xe0));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(r12 + 0x14) = (u8)((u8)(rax));
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1419015AB;
    rax = (u64)(rsp + 0x40);
    rbx = (u64)(rdi);
    L_141901560:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rbx)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141901560;
    r15 = (u64)(rsp + 0x40);
    rdx = (u64)(rbx);
    r15 = (u64)(((r15) - (*(u16*)(r12 + 0x18))));
    zf = ((u64)(r15) == (u64)(*(u16*)(r12 + 0x18))); cf = ((u64)(r15) < (u64)(*(u16*)(r12 + 0x18))); sf = ((u64)(((r15) - (*(u16*)(r12 + 0x18)))) >> (63)) & 1; of = 0;
    rcx = (u64)(r12 + 0x18);
    rax = F_1401FE710_sub_141901468(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r12 + 0x18));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419015BB;
    r8 = (u64)(rbx);
    { u64 _a = (u64)(r15), _b = (u64)(*(u16*)(r12 + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14190159F;
    rdx = (u64)(rcx + r15);
    rax = F_1404FEE30_sub_141901468(rcx, rdx, r8, r9);
    goto L_1419015BB;
    L_14190159F:;
    rdx = (u64)(rsp + 0x40);
    rax = F_1404FEE30_sub_141901468(rcx, rdx, r8, r9);
    goto L_1419015BB;
    L_1419015AB:;
    rdx = (u64)(r14);
    rcx = (u64)(r12 + 0x18);
    rbx = (u64)(r14);
    rax = F_1401FE710_sub_141901468(rcx, rdx, r8, r9);
    L_1419015BB:;
    rax = (u64)(*(u16*)(r12 + 0x18));
    *(u8*)(rbx + rax) = (u8)((u8)(r14));
    *(u16*)(r12 + 0x20) = (u16)(rbx);
    rcx = (u64)(u32)(*(u16*)(rbp + 0xa0));
    rax = F_141900A10_sub_141901468(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0xd0));
    rcx = (u64)(r12 + 0x40);
    rsi = (u64)(*(u16*)(rsp + 0x110));
    rbx = (u64)(*(u16*)(rsp + 0x108));
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141901601;
    L_1419015F6:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rdi)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1419015F6;
    goto L_141901604;
    L_141901601:;
    rdi = (u64)(r14);
    L_141901604:;
    r8 = (u64)(rdi);
    rdx = (u64)(rax);
    rax = F_1401FFF20_sub_141901468(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0xa8));
    r9 = (u64)(rsp + 0x100);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CFB320));
    rax = F_1408634B0_sub_141901468(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0xe0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141901645;
    rcx = (u64)(rax + 8);
    rax = F_1415D1820_sub_141901468(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u32)(rax));
    L_141901645:;
    *(u16*)(r12 + 0x68) = (u16)((u32)(r14));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    r14 = (u64)(*(u16*)(rsp + 0xd8));
    rsp = (u64)(((rsp) + (0xe8ULL)));
    zf = ((u64)(((rsp) + (0xe8ULL))) == 0); sf = ((u64)(((rsp) + (0xe8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14190165F:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0xe8ULL)));
    zf = ((u64)(((rsp) + (0xe8ULL))) == 0); sf = ((u64)(((rsp) + (0xe8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141901A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rsi)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rsi)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)((u8)(rbx)) << ((0x48ULL) & 7)) | ((u8)((u8)(rbx)) >> ((8 - ((0x48ULL) & 7)) & 7))));
    rax = (u64)(u32)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)((u32)(rcx));
    rax = (u64)(*(u16*)(rax + rcx*8));
    return rax;
    return rax;
}

u64 sub_1419066E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x33ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x33ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x33ULL)); sf = ((u8)((((u8)(rax)) - (0x33ULL))) >> (7)) & 1; of = 0;
    *(u8*)(rcx + 0x4834247c) = (u8)((((u8)(*(u8*)(rcx + 0x4834247c)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rcx + 0x4834247c)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    rcx = (u64)(u32)(rsp + 0x20);
    rax = F_141C45A80_sub_1419066E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(rbx + 1);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14190670A;
    rax = (u64)(u32)(rdi + 1);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x34) = (u16)((u32)(rax));
    goto L_14190670E;
    L_14190670A:;
    *(u16*)(rsp + 0x34) = (u16)((u32)(rdi));
    L_14190670E:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(r8 - 1);
    rax = F_141C45A80_sub_1419066E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x2c));
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_1431F066C) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1418FA740_sub_1419066E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141906750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(rcx));
    rbx = (u64)(u32)(rdx - 0x7d0);
    rcx = (u64)(rsp + 0x20);
    rax = F_14099B710_sub_141906750(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u16*)(rax + 0x14));
    rdi = (u64)(u32)((((u32)(rdi)) - (5ULL)));
    zf = ((u32)((u32)(rdi)) == (u32)(5ULL)); cf = ((u32)((u32)(rdi)) < (u32)(5ULL)); sf = ((u32)((((u32)(rdi)) - (5ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(rdi + 0xa);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141906785;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdi = (u64)(u32)((u32)(rbx));
    if ((!zf && (sf == of))) { rdi = (u64)(u32)((u32)(rax)); }
    L_141906785:;
    *(u16*)(&g_rip_142BBE770) = (u16)((u32)(rdi));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x1eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141906797;
    rdi = (u64)(u32)(0x1eULL);
    goto L_1419067A1;
    L_141906797:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1419067A7;
    rdi = (u64)(u32)(4ULL);
    L_1419067A1:;
    *(u16*)(&g_rip_142BBE770) = (u16)((u32)(rdi));
    L_1419067A7:;
    rax = (u64)(u32)(0x2aaaaaabULL);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((i32)rax * (i32)((u32)(rsi))); rdx = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rdx*2);
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rax))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rsi)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rsi));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rbx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rbx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    *(u16*)(&g_rip_1431F0668) = (u16)((u32)(rbx));
    rax = F_141C455E0_sub_141906750(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x2c) = (u16)((u32)(rsi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x34) = (u16)((u32)(rdi));
    rcx = (u64)(rsp + 0x20);
    rax = F_141C45A80_sub_141906750(rcx, rdx, r8, r9);
    rax = (u64)(u32)(rbx + 1);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14190680E;
    rax = (u64)(u32)(rdi + 1);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x34) = (u16)((u32)(rax));
    goto L_141906812;
    L_14190680E:;
    *(u16*)(rsp + 0x34) = (u16)((u32)(rdi));
    L_141906812:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(r8 - 1);
    rax = F_141C45A80_sub_141906750(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x2c));
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_1431F066C) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1418FA740_sub_141906750(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141906940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141906940:;
    r8 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) & ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_141906940;
    rax = (u64)(u32)(1ULL);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { r8 = (u64)(u32)((u32)(rax)); }
    return F_141906962_sub_141906940(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xaULL);
    return rax;
}

u64 sub_14190970E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rdx + 0x344));
    r8 = (u64)(((r8) >> (0x3aULL)));
    zf = ((u64)(((r8) >> (0x3aULL))) == 0); sf = ((u64)(((r8) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419097A8;
    rax = (u64)(*(u16*)(rax + 0xe9a0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(&g_rip_1431F1590));
    r9 = (u64)(u32)(*(u16*)(rax + 0x38));
    rax = (u64)(u32)((u32)(r8));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14190978B;
    rcx = (u64)((u64)(&g_rip_1431F1614));
    L_141909744:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141909773;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(((rcx) + (0x84ULL)));
    zf = ((u64)(((rcx) + (0x84ULL))) == 0); sf = ((u64)(((rcx) + (0x84ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141909744;
    r8 = (u64)(u32)((((u32)(r8)) & (0x80ULL)));
    zf = ((u32)((((u32)(r8)) & (0x80ULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x80ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((u32)(r8));
    rax = F_14058F540_sub_14190970E(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141909773:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14190978B;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((long long)(rax) * (long long)(0x84ULL)));
    rax = (u64)((u64)(&g_rip_1431F1610));
    r8 = (u64)(u32)(*(u16*)(rcx + rax));
    L_14190978B:;
    r8 = (u64)(u32)((((u32)(r8)) & (0x80ULL)));
    zf = ((u32)((((u32)(r8)) & (0x80ULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x80ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((u32)(r8));
    rax = F_14058F540_sub_14190970E(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1419097A8:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_14058F540_sub_14190970E(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141909B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1412686F0_sub_141909B00(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141909BB8;
    rdx = (u64)(*(u16*)(rax + 0x188));
    r8 = (u64)(*(u16*)(rdx + 0x344));
    r8 = (u64)(((r8) >> (0x3aULL)));
    zf = ((u64)(((r8) >> (0x3aULL))) == 0); sf = ((u64)(((r8) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141909BB8;
    rax = (u64)(*(u16*)(rax + 0xe9a0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(&g_rip_1431F1590));
    r9 = (u64)(u32)(*(u16*)(rax + 0x38));
    rax = (u64)(u32)((u32)(r8));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141909B9B;
    rcx = (u64)((u64)(&g_rip_1431F1614));
    L_141909B54:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141909B83;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(((rcx) + (0x84ULL)));
    zf = ((u64)(((rcx) + (0x84ULL))) == 0); sf = ((u64)(((rcx) + (0x84ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141909B54;
    r8 = (u64)(u32)((((u32)(r8)) & (0x2000ULL)));
    zf = ((u32)((((u32)(r8)) & (0x2000ULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((u32)(r8));
    rax = F_14058F540_sub_141909B00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141909B83:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141909B9B;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((long long)(rax) * (long long)(0x84ULL)));
    rax = (u64)((u64)(&g_rip_1431F1610));
    r8 = (u64)(u32)(*(u16*)(rcx + rax));
    L_141909B9B:;
    r8 = (u64)(u32)((((u32)(r8)) & (0x2000ULL)));
    zf = ((u32)((((u32)(r8)) & (0x2000ULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x2000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((u32)(r8));
    rax = F_14058F540_sub_141909B00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141909BB8:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_141909BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1412686F0_sub_141909BD0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141909C88;
    rdx = (u64)(*(u16*)(rax + 0x188));
    r8 = (u64)(*(u16*)(rdx + 0x344));
    r8 = (u64)(((r8) >> (0x3aULL)));
    zf = ((u64)(((r8) >> (0x3aULL))) == 0); sf = ((u64)(((r8) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141909C88;
    rax = (u64)(*(u16*)(rax + 0xe9a0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(&g_rip_1431F1590));
    r9 = (u64)(u32)(*(u16*)(rax + 0x38));
    rax = (u64)(u32)((u32)(r8));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141909C6B;
    rcx = (u64)((u64)(&g_rip_1431F1614));
    L_141909C24:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141909C53;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(((rcx) + (0x84ULL)));
    zf = ((u64)(((rcx) + (0x84ULL))) == 0); sf = ((u64)(((rcx) + (0x84ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141909C24;
    r8 = (u64)(u32)((((u32)(r8)) & (0x10000ULL)));
    zf = ((u32)((((u32)(r8)) & (0x10000ULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x10000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((u32)(r8));
    rax = F_14058F540_sub_141909BD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141909C53:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141909C6B;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((long long)(rax) * (long long)(0x84ULL)));
    rax = (u64)((u64)(&g_rip_1431F1610));
    r8 = (u64)(u32)(*(u16*)(rcx + rax));
    L_141909C6B:;
    r8 = (u64)(u32)((((u32)(r8)) & (0x10000ULL)));
    zf = ((u32)((((u32)(r8)) & (0x10000ULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x10000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((u32)(r8));
    rax = F_14058F540_sub_141909BD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141909C88:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_14190B675(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xf11d5eULL) + (cf ? 1 : 0)));
    rcx = (u64)(rbx);
    rax = F_140591120_sub_14190B675(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0xd0ULL)));
    zf = ((u64)(((rsp) + (0xd0ULL))) == 0); sf = ((u64)(((rsp) + (0xd0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14190B944(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsi));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14190B98A;
    rcx = (u64)((u64)(&g_rip_1431F1618));
    L_14190B952:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14190B966;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(((rcx) + (0x84ULL)));
    zf = ((u64)(((rcx) + (0x84ULL))) == 0); sf = ((u64)(((rcx) + (0x84ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14190B952;
    goto L_14190B98A;
    L_14190B966:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14190B98A;
    rcx = (u64)(u32)(0x186a0ULL);
    rax = (u64)(long long)(i32)rax;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) { rbx = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(((long long)(rax) * (long long)(0x21ULL)));
    rax = (u64)((long long)(i32)((u32)(rbp)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1431F1638));
    *(u16*)(rax + rcx*4) = (u16)((u32)(rbx));
    L_14190B98A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_1424C8AA0_sub_14190B944(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_141913250_sub_14190B944(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x44) = (u16)((u32)(rdi));
    rbx = (u64)(rsp + 0x48);
    rax = F_141913340_sub_14190B944(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x40ULL);
    L_14190B9C0:;
    rcx = (u64)(u32)(*(u8*)(rax));
    rax = (u64)(rax + 1);
    *(u8*)(rbx) = (u8)((u8)(rcx));
    rbx = (u64)(rbx + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14190B9E0;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14190B9C0;
    *(u8*)(rbx) = (u8)((u8)(rsi));
    L_14190B9E0:;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x40));
    rax = F_141913160_sub_14190B944(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x8c) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x94) = (u16)((u32)(rax));
    rax = F_141913620_sub_14190B944(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x90) = (u16)((u32)(rax));
    rdi = (u64)(rsp + 0xb0);
    L_14190BA10:;
    rbx = (u64)(u32)((u8)(rsi));
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1419122A0_sub_14190B944(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(rdi - 0x18) = (u16)((u32)(rax));
    rax = F_141912F00_sub_14190B944(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    *(u16*)(rdi) = (u16)((u32)(rax));
    rdi = (u64)(rdi + 4);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14190BA10;
    rcx = (u64)(rsp + 0x20);
    rax = F_1402BC910_sub_14190B944(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0xe8));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0xe0));
    rdi = (u64)(*(u16*)(rsp + 0xf0));
    return rax;
}

u64 sub_14190BA6F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7f) = (u8)((((u8)(*(u8*)(rax - 0x7f)) >> ((0xc4ULL) & 7)) | ((u8)(*(u8*)(rax - 0x7f)) << ((8 - ((0xc4ULL) & 7)) & 7))));
    return rax;
}

u64 sub_14190FF60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_1431D14C4) = (u16)((*(u16*)(&g_rip_1431D14C4)) + 1); zf = ((u16)(*(u16*)(&g_rip_1431D14C4)) == 0);
    return rax;
    rax = (u64)(u32)((((u32)((u32)(rax)) << ((1ULL) & 31)) | ((u32)((u32)(rax)) >> ((32 - ((1ULL) & 31)) & 31))));
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_141911D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1424C8760_sub_141911D60(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1409BBED0_sub_141911D60(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431F4490));
    rax = F_14190E1E0_sub_141911D60(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1427F2CE8));
    *(u16*)(&g_rip_1431F44A0) = (u16)((u32)(rdi));
    *(u16*)(&g_rip_1431F4490) = (u16)((u32)(rdi));
    *(u16*)(&g_rip_1431F4498) = (u16)(rdi);
    rax = F_1406CCB60_sub_141911D60(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141911DA6;
    rax = (u64)(u32)(*(u16*)(rax + 0x5c));
    rax = (u64)(u32)((~((u32)(rax))));
    goto L_141911DAB;
    L_141911DA6:;
    rax = (u64)(u32)(0xffffffffULL);
    L_141911DAB:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(&g_rip_142BBE8F8) = (u16)((u32)(rax));
    *(u16*)(&g_rip_1431F2734) = (u16)((u32)(rdi));
    *(u16*)(&g_rip_1431F2738) = (u16)((u32)(rdi));
    *(u16*)(&g_rip_1431F1B38) = (u16)(rdi);
    *(u8*)(&g_rip_1431F159D) = (u8)((u8)(rdi));
    *(u8*)(&g_rip_1431F159E) = (u8)((u8)(rdi));
    *(u8*)(&g_rip_1431F159C) = (u8)((u8)(rdi));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141912710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(*(u16*)(&g_rip_1431F1584));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(rcx);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141912762;
    r10 = (u64)(*(u16*)(rcx));
    r11 = (u64)(*(u16*)(&g_rip_1431F4438));
    L_141912740:;
    rdi = (u64)(rdx*8);
    rcx = (u64)(*(u16*)(rdi + r11));
    { u64 _a = (u64)(r10), _b = (u64)(*(u16*)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14191275B;
    rax = (u64)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(r9 + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14191276F;
    L_14191275B:;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141912740;
    L_141912762:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14191276F:;
    rbx = (u64)(u32)(2ULL);
    r8 = (u64)((u64)(&g_rip_14281DA00));
    r9 = (u64)(u32)(0x3f3ULL);
    rdx = (u64)(u32)(rbx + 0xe);
    rax = F_141484370_sub_141912710(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419127A4;
    rax = (u64)(*(u16*)(rax + 0x188));
    rcx = (u64)(u32)(3ULL);
    { u8 _a = (u8)(*(u8*)(rax + 0xb7)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) { rbx = (u64)(u32)((u32)(rcx)); }
    L_1419127A4:;
    rax = (u64)(*(u16*)(&g_rip_1431F4438));
    rcx = (u64)(*(u16*)(rdi + rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x3b4));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xa410ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1419127DC;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14281DA78));
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(r9 - 1);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140962600_sub_141912710(rcx, rdx, r8, r9);
    L_1419127DC:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x5208ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141912803;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14281DA98));
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(r9 - 1);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140962600_sub_141912710(rcx, rdx, r8, r9);
    L_141912803:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x2328ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14191282A;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14281DAB8));
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(r9 - 1);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140962600_sub_141912710(rcx, rdx, r8, r9);
    L_14191282A:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xbb8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141912762;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14281DAD8));
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(r9 - 1);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140962600_sub_141912710(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141912970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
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
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(&g_rip_1431F4470)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rbp = (u64)(u32)((u32)(rcx));
    if (!cf) goto L_141912A4B;
    rax = (u64)(*(u16*)(&g_rip_1431714A8));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419129AE;
    { u16 _a = (u16)(*(u16*)(rax + 0x5c)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1419129AE;
    r14 = (r14 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1419129B1;
    L_1419129AE:;
    r14 = (r14 & ~0xFFULL) | (u8)(1ULL);
    L_1419129B1:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431F4470)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141912A4B;
    r15 = (u64)((u64)(&g_rip_14276C410));
    L_1419129D0:;
    rax = (u64)(u32)((u32)(rdi));
    rbx = (u64)(((long long)(rax) * (long long)(0x38ULL)));
    rbx = (u64)(((rbx) + (*(u16*)(&g_rip_1431F4478))));
    zf = ((u64)(((rbx) + (*(u16*)(&g_rip_1431F4478)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(&g_rip_1431F4478)))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(r14)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1419129EE;
    rcx = (u64)(rbx);
    rax = F_141912860_sub_141912970(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141912A41;
    L_1419129EE:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141912A41;
    rax = F_1412686F0_sub_141912970(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141912A41;
    rdx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141912A3B;
    rax = (u64)(*(u16*)(rax + 0x188));
    rcx = (u64)(u32)(*(u8*)(rax + 0xb4));
    { u64 _a = (u64)(rdx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141912A3B;
    rax = (u64)(u32)(rcx - 1);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x24ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_141912A34;
    rcx = (u64)(u32)(*(u16*)(r15 + rcx*4));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141912A34;
    rax = (u64)(u32)(1ULL);
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141912A36;
    L_141912A34:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141912A36:;
    { u64 _r = (u64)(rax) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141912A41;
    L_141912A3B:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141912A66;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    L_141912A41:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(&g_rip_1431F4470)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1419129D0;
    L_141912A4B:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141912A4D:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141912A66:;
    rax = (u64)(rbx);
    goto L_141912A4D;
    return rax;
}

u64 sub_141915AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141915C66;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141915C66;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431F1584));
    r8 = (u64)(*(u16*)(&g_rip_1431F4438));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141915AE1;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141915AE5;
    L_141915AE1:;
    r14 = (u64)(*(u16*)(r8 + rax*8));
    L_141915AE5:;
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141915AF0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141915AF4;
    L_141915AF0:;
    rbp = (u64)(*(u16*)(r8 + rax*8));
    L_141915AF4:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141915C66;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141915C66;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)((u64)(&g_rip_1431F15A0));
    r12 = (u64)(u32)(rdi - 1);
    L_141915B13:;
    rsi = (u64)(r15 + rdi*8);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141915C5B;
    rcx = (u64)(u32)(*(u16*)(rsi));
    rcx = (u64)(u32)((((u32)(rcx)) - (2ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(2ULL)); cf = ((u32)((u32)(rcx)) < (u32)(2ULL)); sf = ((u32)((((u32)(rcx)) - (2ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141915C42;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141915BB9;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141915C5B;
    r8 = (u64)(u32)(*(u16*)(&g_rip_1431F3E78));
    rax = (u64)(r14 + 0x280);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141915B50:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141915B68;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141915B50;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141915B74;
    L_141915B68:;
    rax = (u64)(rdx + rdx*2);
    r9 = (u64)(u32)(*(u16*)(r14 + rax*4 + 0x284));
    L_141915B74:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rbp + 0x280);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141915B80:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141915B97;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141915B80;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141915BA2;
    L_141915B97:;
    rax = (u64)(rdx + rdx*2);
    rax = (u64)(u32)(*(u16*)(rbp + rax*4 + 0x284));
    L_141915BA2:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141915C5B;
    rcx = (u64)(u32)(1ULL);
    if ((!zf && (sf == of))) { rcx = (u64)(u32)((u32)(r12)); }
    goto L_141915C57;
    L_141915BB9:;
    rdx = (u64)(u32)(*(u16*)(r14 + 0x298));
    r9 = (u64)(rsp + 0x50);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142D16140));
    rax = F_1408634B0_sub_141915AA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x298));
    r9 = (u64)(rsp + 0x58);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142D16140));
    rbx = (u64)(rax);
    rax = F_1408634B0_sub_141915AA0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141915C5B;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141915C5B;
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rdx = (u64)((u64)(&g_rip_1425E1615));
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141915C12;
    rdx = (u64)(rax + rcx);
    L_141915C12:;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 4)));
    rax = (u64)(rbx + 4);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141915C32;
    rcx = (u64)((u64)(&g_rip_1425E1615));
    r8 = (u64)(u32)(0x7fffffffULL);
    rax = F_14020C150_sub_141915AA0(rcx, rdx, r8, r9);
    goto L_141915C55;
    L_141915C32:;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x7fffffffULL);
    rax = F_14020C150_sub_141915AA0(rcx, rdx, r8, r9);
    goto L_141915C55;
    L_141915C42:;
    rdx = (u64)(rbp + 0x10);
    r8 = (u64)(u32)(0x7fffffffULL);
    rcx = (u64)(r14 + 0x10);
    rax = F_14020B4F0_sub_141915AA0(rcx, rdx, r8, r9);
    L_141915C55:;
    rcx = (u64)(u32)((u32)(rax));
    L_141915C57:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141915C7F;
    L_141915C5B:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141915B13;
    L_141915C66:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141915C68:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141915C7F:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    { u16 _a = (u16)(*(u16*)(rsi + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    goto L_141915C68;
    return rax;
}

u64 sub_14191765C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x12a7297ULL) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_141918143(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_1431F2734) = (u16)((u32)(r8));
    rax = (u64)(u32)((u32)(r8));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141918193;
    r10 = (u64)(*(u16*)(&g_rip_1431F4498));
    L_141918160:;
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(((long long)(rcx) * (long long)(0xe0ULL)));
    { u8 _a = (u8)(*(u8*)(rdx + r10 + 0xd8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141918193;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_1431F2734) = (u16)((u32)(r8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141918160;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141918210_sub_141918143(rcx, rdx, r8, r9);
    L_141918193:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u8*)(0x48d46a8be3175265) = (u8)((u8)(rax));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x28ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x28ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x28ULL)); sf = ((u32)((((u32)(rsp)) - (0x28ULL))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(&g_rip_1431F4490));
    r9 = (u64)((u64)(&g_rip_141915520));
    rcx = (u64)(*(u16*)(&g_rip_1431F4498));
    r8 = (u64)(u32)(0xe0ULL);
    rax = F_14051CFD0_sub_141918143(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(&g_rip_1431F4490));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_1431F2734) = (u16)((u32)(r8));
    rax = (u64)(u32)((u32)(r8));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141918208;
    r10 = (u64)(*(u16*)(&g_rip_1431F4498));
    L_1419181E3:;
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(((long long)(rcx) * (long long)(0xe0ULL)));
    { u8 _a = (u8)(*(u8*)(rdx + r10 + 0xd8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141918208;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_1431F2734) = (u16)((u32)(r8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1419181E3;
    L_141918208:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141919F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x57);
    rsp = (u64)(((rsp) - (0xb0ULL)));
    zf = ((u64)(rsp) == (u64)(0xb0ULL)); cf = ((u64)(rsp) < (u64)(0xb0ULL)); sf = ((u64)(((rsp) - (0xb0ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(rdx);
    rax = F_1406CCBB0_sub_141919F20(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rax + 0x80));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14191A025;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141919F6C;
    r8 = (u64)(0xffffffffffffffffULL);
    L_141919F60:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141919F60;
    goto L_141919F6F;
    L_141919F6C:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141919F6F:;
    rcx = (u64)(rbp - 0x39);
    rax = F_1401FFE10_sub_141919F20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x29));
    *(u8*)(rbp + 0x17) = (u8)(1ULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141919FCA;
    rax = (u64)(*(u16*)(rbp - 0x39));
    *(u16*)(rbp - 0x11) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp - 0x31));
    *(u16*)(rbp - 9) = (u16)(rax);
    rax = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x31) = (u16)(0ULL);
    rax = (u64)(rbp - 0x21);
    *(u16*)(rbp - 1) = (u16)(rcx);
    *(u16*)(rbp - 0x39) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x29) = (u16)(rax);
    *(u8*)(rbp - 0x21) = (u8)(0ULL);
    goto L_141919FDB;
    L_141919FCA:;
    r8 = (u64)(*(u16*)(rbp - 0x31));
    rcx = (u64)(rbp - 0x11);
    rdx = (u64)(*(u16*)(rbp - 0x39));
    rax = F_1401FFE10_sub_141919F20(rcx, rdx, r8, r9);
    L_141919FDB:;
    rdx = (u64)(rbp - 0x11);
    rcx = (u64)(rbx);
    rax = F_140294BA0_sub_141919F20(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp + 0x17)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14191A00B;
    { u16 _a = (u16)(*(u16*)(rbp - 1)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14191A00B;
    rcx = (u64)(*(u16*)(rbp - 0x11));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141919F20(rcx, rdx, r8, r9);
    L_14191A00B:;
    rax = (u64)(0x8000000000000000ULL);
    *(u8*)(rbp + 0x17) = (u8)(0ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x29)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14191A059;
    rcx = (u64)(*(u16*)(rbp - 0x39));
    goto L_14191A046;
    L_14191A025:;
    rdx = (u64)(rbp + 0x1f);
    *(u8*)(rbp + 0x47) = (u8)(0ULL);
    rcx = (u64)(rbx);
    rax = F_140294BA0_sub_141919F20(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp + 0x47)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14191A059;
    { u16 _a = (u16)(*(u16*)(rbp + 0x2f)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14191A059;
    rcx = (u64)(*(u16*)(rbp + 0x1f));
    L_14191A046:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141919F20(rcx, rdx, r8, r9);
    L_14191A059:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14191A4F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (*(u8*)(rax - 0x75)) - (cf ? 1 : 0)));
    rax = (u64)(u32)(rax + 3);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14191A4F0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x860);
    rax = (u64)(rdi);
    return rax;
}

u64 sub_14191A5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc8ULL) + (cf ? 1 : 0)));
    rax = (u64)(rdx);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14191A6A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc8ULL) + (cf ? 1 : 0)));
    rax = (u64)(rdx);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14191A6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0xc));
    rbx = (u64)(rcx);
    rcx = (u64)((long long)(short)(*(u16*)(rcx + 8)));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14191A6D7;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(rcx + 1);
    rax = (u64)(*(u16*)(rax + rcx*8));
    *(u16*)(rbx + 8) = (u16)((u32)(rdx));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14191A6D7:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14191A6E8;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(rbx);
    rax = F_1403CDBB0_sub_14191A6B0(rcx, rdx, r8, r9);
    L_14191A6E8:;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1426A52A1));
    rax = (u64)(u32)(0x44ULL);
    L_14191A700:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14191A700;
    r8 = (u64)((u64)(&g_rip_1426A52A0));
    *(u16*)(rsp + 0x20) = (u16)(0x16cULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_14191A6B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14191A742;
    rcx = (u64)(rax);
    rax = F_141DD7BB0_sub_14191A6B0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    goto L_14191A744;
    L_14191A742:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14191A744:;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 8)));
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rbx + 0xc) = (u16)((*(u16*)(rbx + 0xc)) + 1); zf = ((u16)(*(u16*)(rbx + 0xc)) == 0);
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    rax = (u64)(rdx);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14191CFA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r14);
    rax = F_14020ACA0_sub_14191CFA0(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    *(u16*)(rsi) = (u16)(rax);
    r8 = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (r8)));
    zf = ((u64)(((rcx) & (r8))) == 0); sf = ((u64)(((rcx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14191CFE1;
    L_14191CFD0:;
    rcx = (u64)(u32)(*(u8*)(rbx));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14191CFD0;
    L_14191CFE1:;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsi + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14191DA98(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 0x4c7b39fe) = (u8)((((u8)(*(u8*)(rsi + 0x4c7b39fe)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rsi + 0x4c7b39fe)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    return rax;
}

u64 sub_14191F560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x70));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14191F576;
    { u8 _a = (u8)(*(u8*)(rbx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14191F5D6;
    L_14191F576:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x10)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14191F59C;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14191F58C;
    rax = F_14097A7B0_sub_14191F560(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x70) = (u16)(0ULL);
    L_14191F58C:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14191F5D6;
    *(u8*)(rbx + 0x20) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14191F59C:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14191F5AC;
    rax = F_14097A7B0_sub_14191F560(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x70) = (u16)(0ULL);
    L_14191F5AC:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14191F5B6;
    *(u8*)(rbx + 0x20) = (u8)(0ULL);
    L_14191F5B6:;
    rax = F_141BC0380_sub_14191F560(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1419222A0));
    rcx = (u64)(((long long)(rcx) * (long long)(0xf4240ULL)));
    r8 = (u64)(rbx);
    rax = F_14097A8C0_sub_14191F560(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    L_14191F5D6:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14191F960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbp - 0x80));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14191F960(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x7d8));
    goto L_14191FAF2;
    r14 = (u64)(*(u16*)(rsp + 0x7d8));
    rbx = (u64)(u32)(0xffffffffULL);
    goto L_14191FAF2;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14191F9AD;
    r14 = (u64)(*(u16*)(rsp + 0x7d8));
    rbx = (u64)(u32)(1ULL);
    goto L_14191FAF2;
    L_14191F9AD:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x7d8));
    goto L_14191FAF2;
    rax = F_141924030_sub_14191F960(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14191F9FF;
    r9 = (u64)(rax);
    rdx = (u64)(rbp + 0x4c0);
    r8 = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_141920F60_sub_14191F960(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    *(u8*)(rbp + 0x4b0) = (u8)(1ULL);
    rcx = (u64)(rbp + 0x2c0);
    rax = F_140D41760_sub_14191F960(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x4c0);
    rax = F_140D422E0_sub_14191F960(rcx, rdx, r8, r9);
    goto L_14191FA06;
    L_14191F9FF:;
    *(u8*)(rbp + 0x4b0) = (u8)(0ULL);
    L_14191FA06:;
    r8 = (u64)(u32)((u32)(r15));
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_141924030_sub_14191F960(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14191FA59;
    r9 = (u64)(rax);
    rdx = (u64)(rbp + 0x4c0);
    r8 = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_141920F60_sub_14191F960(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    *(u8*)(rbp + 0x2b0) = (u8)(1ULL);
    rcx = (u64)(rbp + 0xc0);
    rax = F_140D41760_sub_14191F960(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x4c0);
    rax = F_140D422E0_sub_14191F960(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x2b0));
    goto L_14191FA5F;
    L_14191FA59:;
    *(u8*)(rbp + 0x2b0) = (u8)((u8)(rax));
    L_14191FA5F:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x4b0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14191FAA9;
    { u8 _a = (u8)(*(u8*)(rbp + 0x2f0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14191FAA9;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14191FAA2;
    { u8 _a = (u8)(*(u8*)(rbp + 0xf0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14191FAA2;
    rdx = (u64)(*(u16*)(rbp + 0xc8));
    r8 = (u64)(u32)(0x7fffffffULL);
    rcx = (u64)(*(u16*)(rbp + 0x2c8));
    rax = F_14020B4F0_sub_14191F960(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rbp + 0x2b0));
    goto L_14191FABF;
    L_14191FAA2:;
    rbx = (u64)(u32)(0xffffffffULL);
    goto L_14191FABF;
    L_14191FAA9:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14191FABD;
    { u8 _a = (u8)(*(u8*)(rbp + 0xf0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14191FABD;
    rbx = (u64)(u32)(1ULL);
    goto L_14191FABF;
    L_14191FABD:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14191FABF:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14191FACF;
    rcx = (u64)(rbp + 0xc0);
    rax = F_140D422E0_sub_14191F960(rcx, rdx, r8, r9);
    L_14191FACF:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x4b0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbp + 0x2b0) = (u8)(0ULL);
    if (zf) goto L_14191FAEB;
    rcx = (u64)(rbp + 0x2c0);
    rax = F_140D422E0_sub_14191F960(rcx, rdx, r8, r9);
    L_14191FAEB:;
    *(u8*)(rbp + 0x4b0) = (u8)(0ULL);
    L_14191FAF2:;
    { u8 _a = (u8)(*(u8*)(rbp + 0xb8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14191FB04;
    rcx = (u64)(rbp - 0x30);
    rax = F_140D42220_sub_14191F960(rcx, rdx, r8, r9);
    L_14191FB04:;
    r11 = (u64)(rsp + 0x7b0);
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1419226AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x11) = (u8)(((*(u8*)(rbp - 0x11)) << (0x4cULL)));
    zf = ((u8)(((*(u8*)(rbp - 0x11)) << (0x4cULL))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x11)) << (0x4cULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(*(u16*)(rsi));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419226EA;
    rbx = (u64)(*(u16*)(r14));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r14);
    rax = F_1402286D0_sub_1419226AF(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6D00));
    rcx = (u64)(r14);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1419226AF(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbx);
    *(u16*)(rdi + 0xf628) = (u16)((*(u16*)(rdi + 0xf628)) - 1); zf = ((u16)(*(u16*)(rdi + 0xf628)) == 0);
    L_1419226EA:;
    r14 = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_14192340B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rdi);
    rdx = (u64)(rbx);
    rax = F_1404FEE30_sub_14192340B(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u8*)(rax + rdi) = (u8)(0ULL);
    rdx = (u64)(rsi + 0xd8);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    rcx = (u64)(rsp + 0x48);
    rax = F_1402931E0_sub_14192340B(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x70)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14192345C;
    { u16 _a = (u16)(*(u16*)(rsp + 0x58)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14192345C;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14192340B(rcx, rdx, r8, r9);
    L_14192345C:;
    rax = (u64)(0x8000000000000000ULL);
    *(u8*)(rsp + 0x70) = (u8)(0ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14192348A;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14192340B(rcx, rdx, r8, r9);
    L_14192348A:;
    { u8 _a = (u8)(*(u8*)(rbp - 8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1419234AE;
    { u16 _a = (u16)(*(u16*)(rbp - 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1419234AE;
    rcx = (u64)(*(u16*)(rbp - 0x40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14192340B(rcx, rdx, r8, r9);
    L_1419234AE:;
    r14 = (u64)(*(u16*)(rsp + 0x280));
    rdi = (u64)(*(u16*)(rsp + 0x278));
    rbx = (u64)(*(u16*)(rsp + 0x270));
    r15 = (u64)(*(u16*)(rsp + 0x240));
    rsp = (u64)(((rsp) + (0x248ULL)));
    zf = ((u64)(((rsp) + (0x248ULL))) == 0); sf = ((u64)(((rsp) + (0x248ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141924430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x38) = (u8)((((u8)(*(u8*)(rbx + rcx*4 - 0x38)) >> ((0x48ULL) & 7)) | ((u8)(*(u8*)(rbx + rcx*4 - 0x38)) << ((8 - ((0x48ULL) & 7)) & 7))));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419244D6;
    r10 = (u64)(*(u16*)(rax + 0x2a8));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14192445D;
    rcx = (u64)(u32)((u32)(r8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (u64)(rcx + 0x10);
    if (zf) { rax = (u64)(r8); }
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14192445D:;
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
    rax = (u64)(*(u16*)(r9 + 0x2a0));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r10 + rcx*8));
    rdx = (u64)(r10 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419244C2;
    L_1419244B1:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1419244C2;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1419244B1;
    L_1419244C2:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (u64)(rcx + 0x10);
    if (zf) { rax = (u64)(r8); }
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1419244D6:;
    rax = (u64)(r8);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141925140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | ((u8)(rbx))));
    zf = ((u8)((((u8)(rax)) | ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rax)) | ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rax - 0x3d) = (u8)(((*(u8*)(rbx + rax - 0x3d)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    { u64 _a = (u64)(rbx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141925163;
    L_141925151:;
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141925187;
    rbx = (u64)(((rbx) + (0xd8ULL)));
    zf = ((u64)(((rbx) + (0xd8ULL))) == 0); sf = ((u64)(((rbx) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141925151;
    L_141925163:;
    *(u8*)(rbp + 0xe8) = (u8)(0ULL);
    L_14192516A:;
    r11 = (u64)(rsp + 0x110);
    rax = (u64)(rbp);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141925187:;
    *(u16*)(rsp + 0x120) = (u16)(rdi);
    rax = F_141BB30F0_sub_141925140(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141925140(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    rax = F_141BB30E0_sub_141925140(rcx, rdx, r8, r9);
    rdx = (u64)(((i32)(*(u16*)(rdi + 8)) * (i32)(0xd8ULL)));
    rcx = (u64)(*(u16*)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x120));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141925163;
    L_1419251C0:;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1419251D4;
    rcx = (u64)(((rcx) + (0xd8ULL)));
    zf = ((u64)(((rcx) + (0xd8ULL))) == 0); sf = ((u64)(((rcx) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1419251C0;
    goto L_141925163;
    L_1419251D4:;
    rdx = (u64)(rsi);
    rcx = (u64)(rax);
    rax = F_141BEC000_sub_141925140(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141925163;
    r9 = (u64)(rax);
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(rbx);
    rcx = (u64)(r14);
    rax = F_141925220_sub_141925140(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    *(u8*)(rbp + 0xe8) = (u8)(1ULL);
    rcx = (u64)(rbp);
    rax = F_140D41670_sub_141925140(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140D42220_sub_141925140(rcx, rdx, r8, r9);
    goto L_14192516A;
    return rax;
}

u64 sub_141925D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rax = F_141BB30F0_sub_141925D20(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141925D20(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_141BB30E0_sub_141925D20(rcx, rdx, r8, r9);
    rdx = (u64)(((i32)(*(u16*)(rbx + 8)) * (i32)(0xd8ULL)));
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141925D67;
    L_141925D55:;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141925D74;
    rcx = (u64)(((rcx) + (0xd8ULL)));
    zf = ((u64)(((rcx) + (0xd8ULL))) == 0); sf = ((u64)(((rcx) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141925D55;
    L_141925D67:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141925D74:;
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141BEC000_sub_141925D20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141927AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141927B7B;
    rcx = (u64)(rbp - 0x41);
    rax = F_141BB3850_sub_141927AD0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141927B57;
    { u8 _a = (u8)(*(u8*)(rbp + 0x42)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141927B20;
    { u8 _a = (u8)(*(u8*)(rbp + 0x47)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141927B0D;
    { u16 _a = (u16)(*(u16*)(rbp + 0x1f)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141927B0D;
    rcx = (u64)(*(u16*)(rbp + 0xf));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141927AD0(rcx, rdx, r8, r9);
    L_141927B0D:;
    rax = (rax & ~0xFFULL) | (u8)(2ULL);
    rdi = (u64)(*(u16*)(rsp + 0xd0));
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141927B20:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x47)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141927B44;
    { u16 _a = (u16)(*(u16*)(rbp + 0x1f)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141927B44;
    rcx = (u64)(*(u16*)(rbp + 0xf));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141927AD0(rcx, rdx, r8, r9);
    L_141927B44:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rdi = (u64)(*(u16*)(rsp + 0xd0));
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141927B57:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x47)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141927B7B;
    { u16 _a = (u16)(*(u16*)(rbp + 0x1f)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141927B7B;
    rcx = (u64)(*(u16*)(rbp + 0xf));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141927AD0(rcx, rdx, r8, r9);
    L_141927B7B:;
    rax = (rax & ~0xFFULL) | (u8)(3ULL);
    rdi = (u64)(*(u16*)(rsp + 0xd0));
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(*(u16*)(rbp + 0x7f));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141927BB9;
    { u8 _a = (u8)(*(u8*)(rdx + 0x65)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(3ULL);
    rcx = (u64)(u32)(1ULL);
    if (!zf) { rax = (u64)(u32)((u32)(rcx)); }
    rdi = (u64)(*(u16*)(rsp + 0xd0));
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141927BB9:;
    rdi = (u64)(*(u16*)(rsp + 0xd0));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141928360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x6bca1af286bca1bULL);
    return rax;
}

u64 sub_14192AB60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14192AB60:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdi + 1);
    rsi = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rdi - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14192AB60;
    r9 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(0x10baULL);
    r8 = (u64)((u64)(&g_rip_14281E1F0));
    rdx = (u64)(u32)(rbx + 0xb);
    rcx = (u64)(u32)(rbx + 0x30);
    rax = F_140209CE0_sub_14192AB60(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14192AB9E;
    rcx = (u64)(rax);
    rax = F_141DC63F0_sub_14192AB60(rcx, rdx, r8, r9);
    L_14192AB9E:;
    *(u16*)(rbp - 0x80) = (u16)(rax);
    rcx = (u64)(u32)(*(u8*)(r13));
    rdx = (u64)(rax);
    rax = F_14191EE60_sub_14192AB60(rcx, rdx, r8, r9);
    rax = F_141BB2330_sub_14192AB60(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp + 0x890));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rax);
    rax = F_141BD87C0_sub_14192AB60(rcx, rdx, r8, r9);
    rax = F_141BB2330_sub_14192AB60(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)(rax);
    rax = F_141BC5B00_sub_14192AB60(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbp + 0x898));
    rcx = (u64)(rsp + 0x40);
    r8 = (u64)(*(u16*)(rbp + 0x890));
    rdx = (u64)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x888));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rcx));
    rcx = (u64)(rbx);
    rax = F_141BE45F0_sub_14192AB60(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141DC7350_sub_14192AB60(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp + 0x418)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14192AC3B;
    { u16 _a = (u16)(*(u16*)(rbp + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14192AC3B;
    rcx = (u64)(*(u16*)(rbp));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14192AB60(rcx, rdx, r8, r9);
    L_14192AC3B:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x838)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbp + 0x418) = (u8)(0ULL);
    if (zf) goto L_14192AC6F;
    { u16 _a = (u16)(*(u16*)(rbp + 0x430)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14192AC6F;
    rcx = (u64)(*(u16*)(rbp + 0x420));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14192AB60(rcx, rdx, r8, r9);
    L_14192AC6F:;
    *(u8*)(rbp + 0x838) = (u8)(0ULL);
    { u16 _a = (u16)(*(u16*)(rbp - 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14192AC94;
    rcx = (u64)(*(u16*)(rbp - 0x40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14192AB60(rcx, rdx, r8, r9);
    L_14192AC94:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x58)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14192ACB2;
    rcx = (u64)(*(u16*)(rbp - 0x68));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14192AB60(rcx, rdx, r8, r9);
    L_14192ACB2:;
    rax = (u64)(u32)((u8)(rbx));
    return F_14192A9B2_sub_14192AB60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14192B0C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)(((*(u16*)(rsp + 0x40)) | (3ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x40)) | (3ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x40)) | (3ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(u32)(*(u16*)(&g_rip_1428BB930));
    r12 = (u64)(*(u16*)(rsp + 0x110));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    if (!zf) goto L_14192B152;
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(u32)((u32)(rbx));
    L_14192B0F0:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsi));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rsi = (u64)(rsi + 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14192B0F0;
    r8 = (u64)((u64)(&g_rip_14281E260));
    *(u16*)(rsp + 0x20) = (u16)(0x8a5ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_14192B0C0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14192B14A;
    *(u16*)(rax + 8) = (u16)(r13);
    rcx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    *(u16*)(rdi) = (u16)(rax);
    *(u8*)(rax) = (u8)((u8)(r13));
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    goto L_14192B152;
    L_14192B14A:;
    rdi = (u64)(r13);
    *(u16*)(rsp + 0x48) = (u16)(r13);
    L_14192B152:;
    rsi = (u64)((u64)(&g_rip_1425F3904));
    rdx = (u64)(u32)(5ULL);
    rsi = (u64)(((rsi) - (*(u16*)(rdi))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rdi))); cf = ((u64)(rsi) < (u64)(*(u16*)(rdi))); sf = ((u64)(((rsi) - (*(u16*)(rdi)))) >> (63)) & 1; of = 0;
    rcx = (u64)(rdi);
    rax = F_1401FE710_sub_14192B0C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14192B183;
    rdx = (u64)(rcx + rsi);
    r8 = (u64)(u32)(5ULL);
    rax = F_1404FEE30_sub_14192B0C0(rcx, rdx, r8, r9);
    goto L_14192B195;
    L_14192B183:;
    rax = (u64)(u32)(*(u16*)(&g_rip_1425F3904));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_1425F3908));
    *(u8*)(rcx + 4) = (u8)((u8)(rax));
    L_14192B195:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rbp - 0x30);
    *(u8*)(rax + 5) = (u8)((u8)(r13));
    *(u16*)(rdi + 8) = (u16)(5ULL);
    rax = F_141DF0620_sub_14192B0C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x30);
    rax = F_141930C00_sub_14192B0C0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdi = (u64)(rax);
    rax = F_141931070_sub_14192B0C0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x58);
    rcx = (u64)(rax);
    rax = F_141D8FBA0_sub_14192B0C0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_141931220_sub_14192B0C0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x58);
    rcx = (u64)(rax);
    rax = F_141DDB390_sub_14192B0C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x30);
    rax = F_141930C00_sub_14192B0C0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rsi = (u64)(rax);
    rax = F_141931070_sub_14192B0C0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x58);
    rcx = (u64)(rax);
    rax = F_141D8FBA0_sub_14192B0C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_141931070_sub_14192B0C0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    rax = F_1402BA9B0_sub_14192B0C0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x10) = (u16)(((*(u16*)(rdi + 0x10)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x10)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x10)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rax = F_141931220_sub_14192B0C0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x80);
    return rax;
}

u64 sub_14192D691(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x38);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rcx = (u64)(rax + 0x208);
    rax = F_14192D1D0_sub_14192D691(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14192D6BE;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14192D6E6;
    goto L_14192D6C3;
    L_14192D6BE:;
    rcx = (u64)(rsp + 0x38);
    L_14192D6C3:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14192D6E6;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14192D691(rcx, rdx, r8, r9);
    L_14192D6E6:;
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)((i32)rax * (i32)(*(u16*)(rcx - 0x44ba068d))); rdx = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (*(u8*)(rdx + 0x6d))));
    zf = ((u8)((u8)(rcx)) == (u8)(*(u8*)(rdx + 0x6d))); cf = ((u8)((u8)(rcx)) < (u8)(*(u8*)(rdx + 0x6d))); sf = ((u8)((((u8)(rcx)) - (*(u8*)(rdx + 0x6d)))) >> (7)) & 1; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - (*(u8*)(rcx + 0x36))));
    zf = ((u8)((u8)(rbx)) == (u8)(*(u8*)(rcx + 0x36))); cf = ((u8)((u8)(rbx)) < (u8)(*(u8*)(rcx + 0x36))); sf = ((u8)((((u8)(rbx)) - (*(u8*)(rcx + 0x36)))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x56415640ULL);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(*(u16*)(rcx + 0xf638));
    r14 = (u64)(rdx);
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rdi = (u64)(rcx + 0xf618);
    *(u16*)(rcx + 0xf638) = (u16)((u32)(rsi));
    r8 = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x30) = (u16)(r15);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14192D747;
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = F_1419317F0_sub_14192D691(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 8));
    L_14192D747:;
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(u32)((u32)(rsi));
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(rdi));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    r15 = (u64)(r8 + rcx*8);
    rbx = (u64)(r15);
    return rax;
}

u64 sub_14192E022(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x75) = (u16)((((u16)(*(u16*)(rax - 0x75)) >> (((u8)(rcx)) & 15)) | ((u16)(*(u16*)(rax - 0x75)) << ((16 - (((u8)(rcx)) & 15)) & 15))));
    return rax;
}

u64 sub_14192E4A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    return F_14192E480_sub_14192E4A7(rcx, rdx, r8, r9);
    r15 = (u64)(r9);
    rax = (u64)(r15 + 1);
    rcx = (u64)(r12);
    rdi = (u64)(((rdi) - (rax)));
    zf = ((u64)(rdi) == (u64)(rax)); cf = ((u64)(rdi) < (u64)(rax)); sf = ((u64)(((rdi) - (rax))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14192E7B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = F_141924030_sub_14192E7B0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14192E878;
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    rax = F_141933B30_sub_14192E7B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rdi + 8));
    rsi = (u64)(rax);
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rax = (u64)(0x800000000000000fULL);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = F_1401FE710_sub_14192E7B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14192E82A;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_14192E7B0(rcx, rdx, r8, r9);
    L_14192E82A:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsi);
    *(u8*)(rbx + rax) = (u8)(0ULL);
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    rax = F_141941030_sub_14192E7B0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(0x8000000000000000ULL);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14192E878;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14192E7B0(rcx, rdx, r8, r9);
    L_14192E878:;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141930260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(rdx);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x70));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141930283;
    rax = F_14097A7B0_sub_141930260(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x70) = (u16)(0ULL);
    L_141930283:;
    rcx = (u64)(u32)(*(u8*)(rbx + 0x20));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141930291;
    *(u8*)(rbx + 0x20) = (u8)(0ULL);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141930291:;
    { u8 _a = (u8)(*(u8*)(rdi + 8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1419302A8;
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rbx + 0x18) = (u16)(rax);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1419302B0;
    *(u8*)(rbx + 0x20) = (u8)(1ULL);
    goto L_1419302B0;
    L_1419302A8:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419302B0;
    *(u8*)(rbx + 0x20) = (u8)(0ULL);
    L_1419302B0:;
    { u8 _a = (u8)(*(u8*)(rdi + 8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1419302BD;
    rax = F_141BC0370_sub_141930260(rcx, rdx, r8, r9);
    goto L_1419302C2;
    L_1419302BD:;
    rax = F_141BC0380_sub_141930260(rcx, rdx, r8, r9);
    L_1419302C2:;
    rax = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1419222A0));
    rcx = (u64)(((long long)(rax) * (long long)(0xf4240ULL)));
    r8 = (u64)(rbx);
    rax = F_14097A8C0_sub_141930260(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rdi + 8) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141931590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x3b) = (u8)(((*(u8*)(rax + 0x3b)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x3b)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x3b)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = F_141932EB0_sub_141931590(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    r9 = (u64)(*(u16*)(rbx));
    rcx = (u64)(((long long)(rax) * (long long)(0x408ULL)));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1419315CA;
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1419315C2;
    rdx = (u64)(((long long)(rdi) * (long long)(0x408ULL)));
    rdx = (u64)(((rdx) + (r9)));
    zf = ((u64)(((rdx) + (r9))) == 0); sf = ((u64)(((rdx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1419315C5;
    L_1419315C2:;
    rdx = (u64)(rsi);
    L_1419315C5:;
    rax = F_140D41F10_sub_141931590(rcx, rdx, r8, r9);
    L_1419315CA:;
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141932637(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x33) = (u16)(((*(u16*)(rax + 0x33)) & ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax + 0x33)) & ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x33)) & ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x23) = (u8)((((u8)(*(u8*)(rcx + 0x23)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rcx + 0x23)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u16*)(rcx - 0x75) = (u16)((((u16)(*(u16*)(rcx - 0x75)) >> ((1ULL) & 15)) | ((u16)(*(u16*)(rcx - 0x75)) << ((16 - ((1ULL) & 15)) & 15))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141932857(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x33) = (u16)(((*(u16*)(rax + 0x33)) & ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax + 0x33)) & ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x33)) & ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x23) = (u8)((((u8)(*(u8*)(rcx + 0x23)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rcx + 0x23)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u16*)(rcx - 0x75) = (u16)((((u16)(*(u16*)(rcx - 0x75)) >> ((1ULL) & 15)) | ((u16)(*(u16*)(rcx - 0x75)) << ((16 - ((1ULL) & 15)) & 15))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1419330CF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x2f) = (u16)((((u16)(*(u16*)(rcx - 0x2f)) >> ((0xe8ULL) & 15)) | ((u16)(*(u16*)(rcx - 0x2f)) << ((16 - ((0xe8ULL) & 15)) & 15))));
    r9 = (u64)(0x3fffffffffffffffULL);
    r8 = (u64)(((r8) & (r9)));
    zf = ((u64)(((r8) & (r9))) == 0); sf = ((u64)(((r8) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u16*)(rsp + 0x68) = (u16)(r14);
    rax = (u64)(rcx);
    return rax;
}

u64 sub_1419330F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r15);
    if (cf) { r8 = (u64)(rdx); }
    return rax;
}

u64 sub_1419332F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r14);
    rax = (u64)(rcx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    if (cf) { r8 = (u64)(rdx); }
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C212C9));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C212C8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141933337;
    L_141933321:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141933321;
    L_141933337:;
    rcx = (u64)(r8 + r8*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C212C8));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_1419332F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsi));
    r14 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsi + 8));
    rbp = (u64)(rcx + rcx*8);
    rbp = (u64)(((rbp) << (6ULL)));
    zf = ((u64)(((rbp) << (6ULL))) == 0); sf = ((u64)(((rbp) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rbx)));
    zf = ((u64)(((rbp) + (rbx))) == 0); sf = ((u64)(((rbp) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1419333E6;
    rdi = (u64)(rax + 0x28);
    L_141933380:;
    rcx = (u64)(rdi - 0x28);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419333CC;
    rdx = (u64)(rbx);
    rax = F_14027CD60_sub_1419332F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x2c));
    *(u16*)(rdi + 4) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x38));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rbx + 0x48));
    *(u8*)(rdi + 0x20) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419333BF;
    rax = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(rdi + 0x18) = (u16)(rax);
    L_1419333BF:;
    rdx = (u64)(rbx + 0x50);
    rcx = (u64)(rdi + 0x28);
    rax = F_140D41760_sub_1419332F0(rcx, rdx, r8, r9);
    L_1419333CC:;
    rdi = (u64)(((rdi) + (0x240ULL)));
    zf = ((u64)(((rdi) + (0x240ULL))) == 0); sf = ((u64)(((rdi) + (0x240ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x240ULL)));
    zf = ((u64)(((rbx) + (0x240ULL))) == 0); sf = ((u64)(((rbx) + (0x240ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141933380;
    rcx = (u64)(*(u16*)(rsi + 8));
    rbx = (u64)(*(u16*)(rsi));
    L_1419333E6:;
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(rcx + rcx*8);
    rdi = (u64)(((rdi) << (6ULL)));
    zf = ((u64)(((rdi) << (6ULL))) == 0); sf = ((u64)(((rdi) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14193343A;
    rbx = (u64)(((rbx) + (0x48ULL)));
    zf = ((u64)(((rbx) + (0x48ULL))) == 0); sf = ((u64)(((rbx) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141933400:;
    rcx = (u64)(rbx + 8);
    rax = F_140D422E0_sub_1419332F0(rcx, rdx, r8, r9);
    *(u8*)(rbx) = (u8)(0ULL);
    { u16 _a = (u16)(*(u16*)(rbx - 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14193342A;
    rcx = (u64)(*(u16*)(rbx - 0x48));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1419332F0(rcx, rdx, r8, r9);
    L_14193342A:;
    rbx = (u64)(((rbx) + (0x240ULL)));
    zf = ((u64)(((rbx) + (0x240ULL))) == 0); sf = ((u64)(((rbx) + (0x240ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 0x48);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141933400;
    L_14193343A:;
    rax = (u64)(*(u16*)(rsi + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141933467;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C212C8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1419332F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x10));
    L_141933467:;
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141933E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141933E00:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(*(u8*)(rdi));
    rbx = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rdi = (u64)(rdi + 1);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141933E00;
    r9 = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(0x1e7ULL);
    r8 = (u64)((u64)(&g_rip_1426B5070));
    rcx = (u64)(u32)(0x2098ULL);
    rdx = (u64)(u32)(rsi + 0xb);
    rax = F_140209CE0_sub_141933E00(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141933E42;
    rcx = (u64)(rax);
    rax = F_14191D000_sub_141933E00(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    L_141933E42:;
    rbx = (u64)(*(u16*)(&g_rip_1431F4FA8));
    *(u16*)(&g_rip_1431F4FA8) = (u16)(r14);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141933E6A;
    rcx = (u64)(rbx);
    rax = F_14191D870_sub_141933E00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x2098ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141933E00(rcx, rdx, r8, r9);
    L_141933E6A:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141934BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x18) = (u16)((u32)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1419370D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(0x800000000000000fULL);
    *(u16*)(rax - 0x28) = (u16)(r13);
    r13 = (u64)(rcx);
    return rax;
}

u64 sub_1419372AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_1419372B4;
    r14 = (r14 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1419372B4:;
    r13 = (u64)(*(u16*)(rsp + 0x60));
    r12 = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x28)) & (u16)(r12); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1419372E0;
    rcx = (u64)(*(u16*)(rbp - 0x38));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1419372AF(rcx, rdx, r8, r9);
    L_1419372E0:;
    rax = (u64)(rsi + rsi*4);
    rbx = (u64)(r15);
    rsi = (u64)(*(u16*)(rsp + 0xa0));
    rdi = (u64)(r15 + rax*8);
    { u64 _a = (u64)(r15), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14193731E;
    L_1419372F8:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141937315;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1419372AF(rcx, rdx, r8, r9);
    L_141937315:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1419372F8;
    L_14193731E:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x40)) & (u16)(r12); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    r12 = (u64)(*(u16*)(rsp + 0x68));
    rdi = (u64)(*(u16*)(rsp + 0xa8));
    rbx = (u64)(*(u16*)(rsp + 0x90));
    if (!zf) goto L_14193734F;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE4680));
    rcx = (u64)(r15);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1419372AF(rcx, rdx, r8, r9);
    L_14193734F:;
    rax = (u64)(u32)((u8)(r14));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141938955(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x7b) = (u16)((*(u16*)(rax - 0x7b)) - 1); zf = ((u16)(*(u16*)(rax - 0x7b)) == 0);
    *(u8*)(rbp + 0x2a) = (u8)(((*(u8*)(rbp + 0x2a)) << (0x65ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0x2a)) << (0x65ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x2a)) << (0x65ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141938CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(*(u16*)(rax));
    rax = F_14166AB90_sub_141938CA0(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141938CD6;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141938CA0(rcx, rdx, r8, r9);
    L_141938CD6:;
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rbp = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14193DDB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((((u16)(*(u16*)(rcx)) << ((0x74ULL) & 15)) | ((u16)(*(u16*)(rcx)) >> ((16 - ((0x74ULL) & 15)) & 15))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33)) + (cf ? 1 : 0)));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14193DDB0(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14193DDD6;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14193DE01;
    goto L_14193DDD9;
    L_14193DDD6:;
    rcx = (u64)(rdi);
    L_14193DDD9:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14193DDFA;
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14193DDB0(rcx, rdx, r8, r9);
    L_14193DDFA:;
    *(u16*)(rdi) = (u16)(1ULL);
    L_14193DE01:;
    r11 = (u64)(rsp + 0xa0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    return rax;
}

u64 F_14020ACA0_sub_1419031F0(u64, u64, u64, u64);
u64 F_141902DF0_sub_1419031F0(u64, u64, u64, u64);
extern u8 g_rip_14281DB90;
u64 F_140221330_sub_14190ECEE(u64, u64, u64, u64);
u64 F_140962600_sub_14190ECEE(u64, u64, u64, u64);
u64 F_1415DC8C0_sub_14190ECEE(u64, u64, u64, u64);
u64 F_141A15DC0_sub_14190ECEE(u64, u64, u64, u64);
extern u8 g_rip_1431F3E4C;
extern u8 g_rip_1431F3E70;
extern u8 g_rip_1431F3E74;
u64 F_141099E90_sub_141910C90(u64, u64, u64, u64);
u64 F_14020B4F0_sub_141912D70(u64, u64, u64, u64);
u64 F_14126A9E0_sub_141912D70(u64, u64, u64, u64);
extern u8 g_rip_1425EC288;
extern u8 g_rip_142B8DAE8;
u64 F_1402BA7B0_sub_141914280(u64, u64, u64, u64);
u64 F_1409BB5D0_sub_141914280(u64, u64, u64, u64);
extern u8 g_rip_1427BCFC0;
u64 F_1412F85A0_sub_141918A90(u64, u64, u64, u64);
u64 F_14020AD90_sub_14191F8B3(u64, u64, u64, u64);
u64 F_14020B4F0_sub_14191F8B3(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14191F8B3(u64, u64, u64, u64);
u64 F_141924D40_sub_14191F8B3(u64, u64, u64, u64);
u64 F_141BC4A00_sub_14191F8B3(u64, u64, u64, u64);
u64 F_141D8FA00_sub_14191F8B3(u64, u64, u64, u64);
extern u8 g_rip_1425E5230;
u64 F_1406CCB60_sub_141921460(u64, u64, u64, u64);
u64 F_140D41760_sub_141921460(u64, u64, u64, u64);
u64 F_140D422E0_sub_141921460(u64, u64, u64, u64);
u64 F_140D42A50_sub_141921460(u64, u64, u64, u64);
u64 F_141920D20_sub_141921460(u64, u64, u64, u64);
u64 F_141BC5DF0_sub_141921460(u64, u64, u64, u64);
extern u8 g_rip_14192C050;
extern u8 g_rip_14281E3F0;
extern u8 g_rip_142B8DE30;
u64 F_14020ACA0_sub_14192BDA0(u64, u64, u64, u64);
u64 F_1409C0730_sub_14192BDA0(u64, u64, u64, u64);
u64 F_141931C10_sub_1419309B0(u64, u64, u64, u64);
u64 F_141931E20_sub_141930A50(u64, u64, u64, u64);
u64 F_14193161D_sub_1419315E0(u64, u64, u64, u64);
u64 F_140D422E0_sub_1419349D0(u64, u64, u64, u64);
u64 F_141926320_sub_1419349D0(u64, u64, u64, u64);
u64 F_141927540_sub_1419349D0(u64, u64, u64, u64);
u64 F_141927CC0_sub_1419349D0(u64, u64, u64, u64);
u64 F_1419339F0_sub_1419349D0(u64, u64, u64, u64);
u64 F_1417EC070_sub_141934B90(u64, u64, u64, u64);
u64 F_140212C90_sub_141936703(u64, u64, u64, u64);
u64 F_141935870_sub_141937510(u64, u64, u64, u64);
extern u8 g_rip_142C39650;
extern u8 g_rip_142C39651;
u64 F_14020ACA0_sub_14193C901(u64, u64, u64, u64);
u64 F_14193C9DD_sub_14193C9BC(u64, u64, u64, u64);
u64 F_1402240A0_sub_14193D6BD(u64, u64, u64, u64);
u64 F_1402BC910_sub_14193D6BD(u64, u64, u64, u64);

u64 sub_1419031F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x74) = (u8)(((*(u8*)(rcx + rcx*4 + 0x74)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x74)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x74)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rax + 0x1d);
    rcx = (u64)(u32)(0xe8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x911ULL);
    rax = F_14020ACA0_sub_1419031F0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(r14);
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    rcx = (u64)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax + 0x8c) = (u16)((u32)(r14));
    *(u16*)(rax + 0x94) = (u16)((u32)(r14));
    *(u16*)(rax + 0xb8) = (u16)(xmm[0]);
    *(u16*)(rax + 0xa4) = (u16)(r14);
    *(u8*)(rax + 0xe0) = (u8)(4ULL);
    *(u8*)(rax + 0xac) = (u8)((u8)(r14));
    *(u16*)(rax + 0xb0) = (u16)(r14);
    *(u8*)(rax + 8) = (u8)((u8)(r14));
    *(u16*)(rax + 0xc8) = (u16)(r14);
    *(u16*)(rax + 0xd0) = (u16)(r14);
    *(u16*)(rax + 0xd8) = (u16)(r14);
    *(u16*)(rax + 0x9c) = (u16)((u32)(rbp));
    *(u16*)(rax + 0x98) = (u16)((u32)(rsi));
    *(u16*)(rax) = (u16)(rdi);
    *(u16*)(rax + 0x90) = (u16)((u32)(rbx));
    *(u16*)(rax + 0xa0) = (u16)(0x80ULL);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_141902DF0_sub_1419031F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141908A22(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(0);
    rcx = (u64)(rbx);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    return rax;
}

u64 sub_14190ECEE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0x132ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    rax = F_1415DC8C0_sub_14190ECEE(rcx, rdx, r8, r9);
    r8 = (u64)(r14 + 0x50);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141A15DC0_sub_14190ECEE(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r15 - 1);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14281DB90));
    rbx = (u64)(rax);
    rax = F_140962600_sub_14190ECEE(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbp + 0x130);
    r8 = (u64)(rbx);
    rax = F_140221330_sub_14190ECEE(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x38) = (u16)((u32)(r15));
    *(u16*)(rbp - 0x38) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141910C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u8*)(rcx + 0x20));
    *(u8*)(&g_rip_1431F159E) = (u8)((u8)(rdx));
    rax = (u64)(u32)(*(u16*)(rcx + 0x24));
    *(u16*)(&g_rip_1431F3E4C) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x28));
    *(u16*)(&g_rip_1431F3E70) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rcx + 0x2c));
    rcx = (u64)(u32)((u8)(rdx));
    *(u16*)(&g_rip_1431F3E74) = (u16)(xmm[0]);
    return F_141099E90_sub_141910C90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141912D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141912D70:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_1431F1584)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141912DA1;
    rax = (u64)(*(u16*)(&g_rip_1431F4438));
    rdi = (u64)(*(u16*)(rax + rbx*8));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141912DA1;
    rcx = (u64)(rdi + 0x142);
    r8 = (u64)(u32)(0x7fffffffULL);
    rdx = (u64)(rsi);
    rax = F_14020B4F0_sub_141912D70(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141912DC8;
    L_141912DA1:;
    rcx = (u64)(u32)(1ULL);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = F_14126A9E0_sub_141912D70(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141912D70;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141912DB3:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141912DC8:;
    xmm[0] = (u64)(*(u16*)(rdi));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rbp) = (u16)(xmm[0]);
    goto L_141912DB3;
    return rax;
}

u64 sub_141914280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(&g_rip_1431F1584)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(r14));
    if ((cf || zf)) goto L_1419143AF;
    L_1419142B0:;
    rax = (u64)(*(u16*)(&g_rip_1431F4438));
    rdx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(*(u16*)(rax + rdx*8));
    rdx = (u64)(u32)(*(u16*)(rsi));
    { u16 _a = (u16)(*(u16*)(rbx + 0x3bc)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1419143A1;
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x30);
    rcx = (u64)((u64)(&g_rip_142B8DAE8));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = F_1409BB5D0_sub_141914280(rcx, rdx, r8, r9);
    r10 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419143A1;
    rdx = (u64)(rbx + 0x142);
    r9 = (u64)(u32)(0x132ULL);
    rcx = (u64)(rdx);
    r8 = (u64)((u64)(&g_rip_1425EC288));
    L_141914310:;
    r9 = (u64)((r9) - 1); zf = ((u64)(r9) == 0);
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141914320;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141914310;
    L_141914320:;
    r9 = (u64)(rdx);
    r9 = (u64)(((r9) - (rcx)));
    zf = ((u64)(r9) == (u64)(rcx)); cf = ((u64)(r9) < (u64)(rcx)); sf = ((u64)(((r9) - (rcx))) >> (63)) & 1; of = 0;
    r9 = (u64)(((r9) + (0x132ULL)));
    zf = ((u64)(((r9) + (0x132ULL))) == 0); sf = ((u64)(((r9) + (0x132ULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14191434D;
    L_141914330:;
    { u64 _a = (u64)(r9), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141914342;
    rax = (u64)(u32)(*(u8*)(r8));
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r9 = (u64)((r9) - 1); zf = ((u64)(r9) == 0);
    L_141914342:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(r8)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141914330;
    *(u8*)(rcx) = (u8)((u8)(r14));
    L_14191434D:;
    rax = (u64)(rdx);
    r8 = (u64)(r10 + 0x108);
    rcx = (u64)(u32)(0x132ULL);
    L_141914360:;
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141914370;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141914360;
    L_141914370:;
    rdx = (u64)(((rdx) - (rax)));
    zf = ((u64)(rdx) == (u64)(rax)); cf = ((u64)(rdx) < (u64)(rax)); sf = ((u64)(((rdx) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) + (0x132ULL)));
    zf = ((u64)(((rdx) + (0x132ULL))) == 0); sf = ((u64)(((rdx) + (0x132ULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1419143A1;
    rcx = (u64)(u32)(*(u8*)(r8));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14191439E;
    L_141914384:;
    { u64 _a = (u64)(rdx), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141914392;
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rdx = (u64)((rdx) - 1); zf = ((u64)(rdx) == 0);
    L_141914392:;
    rcx = (u64)(u32)(*(u8*)(r8 + 1));
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141914384;
    L_14191439E:;
    *(u8*)(rax) = (u8)((u8)(r14));
    L_1419143A1:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(&g_rip_1431F1584)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1419142B0;
    L_1419143AF:;
    rax = F_1402BA7B0_sub_141914280(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rax);
    rsi = (u64)(u32)((u32)(r14));
    { u16 _a = (u16)(*(u16*)(rax + 0x398)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141914420;
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    rbp = (u64)(u32)(1ULL);
    L_1419143D0:;
    rax = (u64)(u32)((u32)(rsi));
    r8 = (u64)(rsp + 0x30);
    rcx = (u64)(((long long)(rax) * (long long)(0x208ULL)));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdi + 0x3a0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rdx = (u64)(u32)(*(u16*)(rcx + rax));
    rcx = (u64)((u64)(&g_rip_142B8DAE8));
    rax = F_1409BB5D0_sub_141914280(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rbx = (u64)(u32)((u8)(rbx));
    if (zf) { rbx = (u64)(u32)((u32)(rbp)); }
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rdi + 0x398)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1419143D0;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141914427;
    L_141914420:;
    *(u8*)(&g_rip_1431F159C) = (u8)((u8)(r14));
    L_141914427:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141918A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x10));
    r9 = (u64)(rcx);
    r8 = (u64)(*(u16*)(rax + 8));
    r8 = (u64)(((r8) >> (0x3aULL)));
    zf = ((u64)(((r8) >> (0x3aULL))) == 0); sf = ((u64)(((r8) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141918AF2;
    rax = (u64)(u32)(*(u8*)(rcx + 0x20));
    rcx = (u64)((u64)(&g_rip_1427BCFC0));
    xmm[0] = (u64)(*(u16*)(rdx));
    rcx = (u64)(u32)(*(u16*)(rcx + rax*4));
    rcx = (u64)(u32)((((u32)(rcx)) >> (4ULL)));
    zf = ((u32)((((u32)(rcx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141918AF2;
    rcx = (u64)(*(u16*)(r9 + 0x188));
    rax = (u64)(*(u16*)(rcx + 0x33c));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141918AF2;
    rax = (u64)(*(u16*)(rcx + 0x344));
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141918AF2;
    rcx = (u64)(r9);
    rax = F_1412F85A0_sub_141918A90(rcx, rdx, r8, r9);
    L_141918AF2:;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14191BA10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rdx + 0x48) = (u8)(((*(u8*)(rbx + rdx + 0x48)) << (0x8dULL)));
    zf = ((u8)(((*(u8*)(rbx + rdx + 0x48)) << (0x8dULL))) == 0); sf = ((u8)(((*(u8*)(rbx + rdx + 0x48)) << (0x8dULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    cf = 0;
    return rax;
}

u64 sub_14191E8FA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x40) = (u8)(((*(u8*)(rsp + 0x40)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rsp + 0x40)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rsp + 0x40)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rsp + 0x40)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    r8 = (u64)(rbx);
    rdx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_14191F8B3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _d = (u8)(*(u8*)(rax + rdx + 0x48)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rsi);
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_14191F8B3(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rbp - 0x58);
    rcx = (u64)(rdi);
    *(u8*)(rax + rsi) = (u8)((u8)(rbx));
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rax = F_141BC4A00_sub_14191F8B3(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbx));
    r8 = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x58);
    rax = F_141924D40_sub_14191F8B3(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x58);
    rax = F_141D8FA00_sub_14191F8B3(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(r15); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14191F925;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14191F8B3(rcx, rdx, r8, r9);
    L_14191F925:;
    rdx = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(0x7fffffffULL);
    rcx = (u64)(*(u16*)(rbp - 0x80));
    rax = F_14020B4F0_sub_14191F8B3(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u16 _r = (u16)(*(u16*)(rsp + 0x68)) & (u16)(r15); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141921460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x10) = (u16)(rbx);
    *(u16*)(r11 + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x610ULL)));
    zf = ((u64)(rsp) == (u64)(0x610ULL)); cf = ((u64)(rsp) < (u64)(0x610ULL)); sf = ((u64)(((rsp) - (0x610ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rsi = (u64)(*(u16*)(rsp + 0x650));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1425E1615));
    rbp = (u64)(r8);
    r15 = (u64)(rcx);
    *(u16*)(rbx) = (u16)(rdx);
    *(u16*)(rbx + 8) = (u16)(rdx);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u8*)(rbx + 0x48) = (u8)((u8)(rdx));
    *(u16*)(rbx + 0x51) = (u16)((u16)(rdx));
    *(u8*)(rbx + 0x18) = (u8)((u8)(rdx));
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rdx));
    *(u8*)(rbx + 0x54) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0x68) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0x74) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0xa0) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0xd0) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0xdc) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0xe4) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0xec) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0x118) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0x124) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0x12c) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0x134) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0x160) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0x16c) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0x174) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0x1a0) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0x1ac) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0x1b4) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0x1bc) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0x1c4) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0x1f0) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0x1fc) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0x201) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0x3f8) = (u8)((u8)(rdx));
    *(u16*)(rbx + 0x400) = (u16)((u16)(rdx));
    { u8 _a = (u8)(*(u8*)(rsi + 0x90)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141921661;
    *(u8*)(rbx + 0x400) = (u8)(1ULL);
    r9 = (u64)(rsi + 0x58);
    rcx = (u64)(u32)(*(u8*)(rsi + 0x88));
    rax = (u64)(r9);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(rdx); }
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419216B6;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(r11 + 8) = (u16)(rdi);
    rcx = (u64)(r15);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    if (zf) { r9 = (u64)(rdx); }
    rdx = (u64)(r11 - 0x400);
    rax = F_141920D20_sub_141921460(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    *(u8*)(rsp + 0x220) = (u8)(1ULL);
    rcx = (u64)(rsp + 0x30);
    rdi = (u64)(rbx + 0x208);
    rax = F_140D41760_sub_141921460(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x220)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(*(u8*)(rdi + 0x1f0));
    if (zf) goto L_141921605;
    rdx = (u64)(rsp + 0x30);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419215F4;
    rcx = (u64)(rsp + 0x420);
    rax = F_140D41760_sub_141921460(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x30);
    rax = F_140D42A50_sub_141921460(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x420);
    rcx = (u64)(rdi);
    rax = F_140D42A50_sub_141921460(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x420);
    rax = F_140D422E0_sub_141921460(rcx, rdx, r8, r9);
    goto L_141921636;
    L_1419215F4:;
    rcx = (u64)(rdi);
    rax = F_140D41760_sub_141921460(rcx, rdx, r8, r9);
    *(u8*)(rdi + 0x1f0) = (u8)(1ULL);
    goto L_141921636;
    L_141921605:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14192164A;
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x30);
    rax = F_140D41760_sub_141921460(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 0x1f0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rsp + 0x220) = (u8)(1ULL);
    if (zf) goto L_14192162F;
    rcx = (u64)(rdi);
    rax = F_140D422E0_sub_141921460(rcx, rdx, r8, r9);
    L_14192162F:;
    *(u8*)(rdi + 0x1f0) = (u8)(0ULL);
    L_141921636:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x220)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14192164A;
    rcx = (u64)(rsp + 0x30);
    rax = F_140D422E0_sub_141921460(rcx, rdx, r8, r9);
    L_14192164A:;
    rcx = (u64)(rsp + 0x228);
    rax = F_140D422E0_sub_141921460(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x630));
    goto L_1419216B6;
    L_141921661:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x48)), _b = (u16)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1419216B6;
    rcx = (u64)((u64)(&g_rip_1425E5230));
    rax = F_1406CCB60_sub_141921460(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141921682;
    { u16 _a = (u16)(*(u16*)(rax + 0x5c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141921682;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    goto L_141921684;
    L_141921682:;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141921684:;
    rcx = (u64)(((i32)(*(u16*)(rsi + 0x48)) * (i32)(0xa8ULL)));
    rax = (u64)(*(u16*)(rsi + 0x40));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((rax) + ((u64)(long long)(-0xa8LL))));
    zf = ((u64)(((rax) + ((u64)(long long)(-0xa8LL)))) == 0); sf = ((u64)(((rax) + ((u64)(long long)(-0xa8LL)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141BC5DF0_sub_141921460(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rax));
    *(u16*)(rbx + 0x10) = (u16)(rdx);
    { u16 _a = (u16)(*(u16*)(rsi + 0x48)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1419216B6;
    *(u8*)(rbx + 0x401) = (u8)(1ULL);
    L_1419216B6:;
    r9 = (u64)(rsi + 0x10);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    r8 = (u64)(rbp);
    rdx = (u64)(rsp + 0x228);
    rcx = (u64)(r15);
    rax = F_141920D20_sub_141921460(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx + 0x18);
    rax = F_140D42A50_sub_141921460(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x228);
    rax = F_140D422E0_sub_141921460(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsi));
    r11 = (u64)(rsp + 0x610);
    rax = (u64)(rbx);
    rbp = (u64)(*(u16*)(r11 + 0x30));
    *(u16*)(rbx) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14192BDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 - 0x76158a40) = (u16)((*(u16*)(r13 - 0x76158a40)) + 1); zf = ((u16)(*(u16*)(r13 - 0x76158a40)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_14281E3F0));
    rdx = (u64)(u32)(rax + 0x22);
    *(u16*)(rsp + 0x20) = (u16)(0x113ULL);
    rcx = (u64)(u32)(rax + 0x10);
    rax = F_14020ACA0_sub_14192BDA0(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_14192C050));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(rdi);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)((u64)(&g_rip_142B8DE30));
    *(u16*)(rax) = (u16)(rbp);
    *(u16*)(rax + 8) = (u16)((u32)(rbx));
    xmm[0] = (u64)(*(u16*)(rsi));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rax = F_1409C0730_sub_14192BDA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(rsp + 0x80);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1419309B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rdx)));
    zf = ((u64)(((rax) | (rdx))) == 0); sf = ((u64)(((rax) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1419309D1;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    goto L_1419309E9;
    L_1419309D1:;
    rax = (u64)(r8);
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1419309E9:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141930A07;
    rdx = (u64)(r8 + r8);
    rcx = (u64)(r9);
    rax = F_141931C10_sub_1419309B0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141930A07:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141930A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(rcx - 0x75) = (u8)((((u8)(*(u8*)(rcx - 0x75)) >> ((0xc8ULL) & 7)) | ((u8)(*(u8*)(rcx - 0x75)) << ((8 - ((0xc8ULL) & 7)) & 7))));
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141930A87;
    rdx = (u64)(r8 + r8);
    rcx = (u64)(r9);
    rax = F_141931E20_sub_141930A50(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141930A87:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1419315E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    xmm[3] = (u64)(*(u16*)(rcx + 0x18));
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    r8 = (u64)(rdx);
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141931608;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_14193161D_sub_1419315E0(rcx, rdx, r8, r9);
    L_141931608:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1419349D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x650ULL)));
    zf = ((u64)(rsp) == (u64)(0x650ULL)); cf = ((u64)(rsp) < (u64)(0x650ULL)); sf = ((u64)(((rsp) - (0x650ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(r9);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdi = (u64)(r8);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rbp = (u64)(rdx);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    r14 = (u64)(rcx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    rax = F_1419339F0_sub_1419349D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x680));
    rcx = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    rdx = (u64)(rsp + 0x240);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(rdi);
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    rax = F_141927CC0_sub_1419349D0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x648)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(r14) = (u16)(5ULL);
    *(u16*)(r14 + 0x18) = (u16)(rbp);
    *(u16*)(r14 + 0x20) = (u16)(rdi);
    *(u16*)(r14 + 0x28) = (u16)(rsi);
    *(u16*)(r14 + 0x30) = (u16)(rbx);
    if (zf) goto L_141934B32;
    rax = F_1419339F0_sub_1419349D0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x25c));
    rdx = (u64)(rsp + 0x40);
    r8 = (u64)(rbp);
    rcx = (u64)(rax);
    rax = F_141927540_sub_1419349D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x230));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141934AC4;
    { u8 _a = (u8)(*(u8*)(rsp + 0x90)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141934AC4;
    rax = (u64)(*(u16*)(rsp + 0x88));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141934ABA;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141934AC4;
    L_141934ABA:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x80));
    goto L_141934AE9;
    L_141934AC4:;
    rax = F_1419339F0_sub_1419349D0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x25c));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rax);
    rax = F_141926320_sub_1419349D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x230));
    xmm[0] = (u64)(*(u16*)(rax));
    L_141934AE9:;
    *(u16*)(r14 + 8) = (u16)(xmm[0]);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141934AFC;
    rcx = (u64)(rsp + 0x40);
    rax = F_140D422E0_sub_1419349D0(rcx, rdx, r8, r9);
    L_141934AFC:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x648)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141934B32;
    { u8 _a = (u8)(*(u8*)(rsp + 0x638)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141934B1D;
    rcx = (u64)(rsp + 0x448);
    rax = F_140D422E0_sub_1419349D0(rcx, rdx, r8, r9);
    L_141934B1D:;
    rcx = (u64)(rsp + 0x258);
    *(u8*)(rsp + 0x638) = (u8)(0ULL);
    rax = F_140D422E0_sub_1419349D0(rcx, rdx, r8, r9);
    L_141934B32:;
    r11 = (u64)(rsp + 0x650);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141934B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdi = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rsi = (u64)(u32)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rcx) = (u16)((u32)(rax));
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x20);
    rax = F_1417EC070_sub_141934B90(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141934BD8;
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141934BED;
    L_141934BD8:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rbx) = (u16)(4ULL);
    *(u16*)(rbx + 8) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x18) = (u16)((u32)(rsi));
    L_141934BED:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141936703(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x14));
    *(u16*)(rcx + 0x14) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x1c));
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x1c) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140212C90_sub_141936703(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rdi + 0x48) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x50));
    *(u16*)(rdi + 0x50) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x52));
    *(u8*)(rdi + 0x52) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rbx + 0x53));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rdi + 0x53) = (u8)((u8)(rax));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141937510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rcx + 0x28));
    rax = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rbp - 0x40) = (u16)(0ULL);
    r8 = (u64)(r9 + rax*8);
    *(u16*)(rbp - 0x38) = (u16)(r8);
    *(u16*)(rbp - 0x30) = (u16)(r8);
    *(u16*)(rbp - 0x50) = (u16)(r8);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14193757B;
    rax = (u64)(*(u16*)(r9));
    *(u16*)(rbp - 0x60) = (u16)(rax);
    *(u16*)(rbp - 0x58) = (u16)(r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141937587;
    rcx = (u64)(r9 + 8);
    *(u16*)(rbp - 0x58) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141937587;
    L_141937560:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x60) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141937575;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141937560;
    L_141937575:;
    *(u16*)(rbp - 0x58) = (u16)(rcx);
    goto L_141937587;
    L_14193757B:;
    *(u16*)(rbp - 0x60) = (u16)(0ULL);
    *(u16*)(rbp - 0x58) = (u16)(r8);
    L_141937587:;
    xmm[2] = (u64)(*(u16*)(rbp - 0x60));
    r9 = (u64)(rdx);
    r8 = (u64)(rbp - 0x60);
    xmm[0] = (u64)(*(u16*)(rbp - 0x40));
    rdx = (u64)(rbp - 0x40);
    xmm[3] = (u64)(*(u16*)(rbp - 0x50));
    rcx = (u64)(rbp - 0x20);
    xmm[1] = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rbp - 0x60) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x40) = (u16)(xmm[2]);
    *(u16*)(rbp - 0x50) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x30) = (u16)(xmm[3]);
    rax = F_141935870_sub_141937510(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x20));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1419375D1;
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1419375D1:;
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14193C901(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C39650));
    rcx = (u64)((u64)(&g_rip_142C39651));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14193C946;
    L_14193C930:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14193C930;
    L_14193C946:;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C39650));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_14193C901(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14193C9A6;
    *(u16*)(rax) = (u16)(r12);
    rcx = (u64)(u32)(*(u16*)(r15));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x18) = (u16)(r12);
    rcx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r15 + 0x20));
    *(u16*)(rax + 0x28) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r15 + 0x18));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    *(u16*)(r15 + 0x18) = (u16)(r12);
    *(u16*)(r15 + 0x10) = (u16)(r12);
    L_14193C9A6:;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    xmm[0] = (u64)(0);
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_14193C9BC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14193C9C8;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_14193C9DD_sub_14193C9BC(rcx, rdx, r8, r9);
    L_14193C9C8:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14193D6BD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    rax = F_1402240A0_sub_14193D6BD(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u16*)(rbx + 0x80));
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x6c) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x70) = (u16)(xmm[1]);
    *(u8*)(rsp + 0x68) = (u8)((u8)(rdi));
    rax = F_1402BC910_sub_14193D6BD(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rbx + 0x88) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x80) = (u16)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_1427F7638;
extern u8 g_rip_14281CD68;
extern u8 g_rip_14281CD78;
extern u8 g_rip_14281CD80;
u64 F_14020AD90_sub_141900C88(u64, u64, u64, u64);
u64 F_1401FE710_sub_141900F00(u64, u64, u64, u64);
u64 F_1402936C0_sub_141901054(u64, u64, u64, u64);
u64 F_1409BBFA0_sub_141901054(u64, u64, u64, u64);
u64 F_1409BC090_sub_141901054(u64, u64, u64, u64);
u64 F_141C455E0_sub_1419016FA(u64, u64, u64, u64);
u64 F_141C466B0_sub_1419016FA(u64, u64, u64, u64);
extern u8 g_rip_142CF2F60;
extern u8 g_rip_17DEA945A;
u64 F_1408634B0_sub_1419017C0(u64, u64, u64, u64);
u64 F_1418FA340_sub_1419017C0(u64, u64, u64, u64);
u64 F_141900A90_sub_1419017C0(u64, u64, u64, u64);
u64 F_14099B710_sub_141901CDE(u64, u64, u64, u64);
u64 F_141C455E0_sub_141901E10(u64, u64, u64, u64);
u64 F_141C45A80_sub_141901E10(u64, u64, u64, u64);
u64 F_1401FFF20_sub_1419020A0(u64, u64, u64, u64);
u64 F_1402936C0_sub_1419020A0(u64, u64, u64, u64);
u64 F_1408634B0_sub_1419020A0(u64, u64, u64, u64);
u64 F_141900A10_sub_1419020A0(u64, u64, u64, u64);
u64 F_141934410_sub_1419020A0(u64, u64, u64, u64);
u64 F_141C455E0_sub_1419020A0(u64, u64, u64, u64);
u64 F_141C466B0_sub_1419020A0(u64, u64, u64, u64);
u64 F_1419023F0_sub_141902551(u64, u64, u64, u64);
extern u8 g_rip_142BBE780;
u64 F_1407B5B70_sub_141902B22(u64, u64, u64, u64);
extern u8 g_rip_142BBE778;
u64 F_1418FB970_sub_141903880(u64, u64, u64, u64);
extern u8 g_rip_14281CCE1;
extern u8 g_rip_14281CCE0;
u64 F_14020ACA0_sub_141903CA0(u64, u64, u64, u64);
extern u8 g_rip_142C37AF0;
u64 F_141949700_sub_141904E88(u64, u64, u64, u64);
extern u8 g_rip_142BBE798;
extern u8 g_rip_1431F065A;
u64 F_14020ACA0_sub_14190564D(u64, u64, u64, u64);
u64 F_1409BBED0_sub_14190564D(u64, u64, u64, u64);
u64 F_140A54450_sub_14190564D(u64, u64, u64, u64);
u64 F_1418FA690_sub_14190564D(u64, u64, u64, u64);
u64 F_1418FE280_sub_14190564D(u64, u64, u64, u64);
u64 F_141905640_sub_14190564D(u64, u64, u64, u64);
u64 F_141949580_sub_14190564D(u64, u64, u64, u64);
u64 F_141949700_sub_14190564D(u64, u64, u64, u64);
u64 F_141C455E0_sub_1419066C3(u64, u64, u64, u64);
extern u8 g_rip_1418FADA0;
u64 F_141C46A00_sub_1419068C0(u64, u64, u64, u64);
u64 F_141906A43_sub_141906A37(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_1431F06A8;
u64 F_141C455E0_sub_141906C60(u64, u64, u64, u64);
extern u8 g_rip_142CA9B08;
u64 F_1402C6030_sub_141906DE5(u64, u64, u64, u64);
u64 F_141906540_sub_141906DE5(u64, u64, u64, u64);
u64 F_141906DC7_sub_141906DE5(u64, u64, u64, u64);
u64 F_1423680B0_sub_141906DE5(u64, u64, u64, u64);
extern u8 g_rip_142BBE790;
extern u8 g_rip_142BBE7B0;
extern u8 g_rip_1431F06A0;
extern u8 g_rip_1431F1260;
u64 F_1418FB970_sub_14190760F(u64, u64, u64, u64);
u64 F_1418FBA00_sub_14190760F(u64, u64, u64, u64);
u64 F_1418FBA90_sub_14190760F(u64, u64, u64, u64);
u64 F_1418FBB40_sub_14190760F(u64, u64, u64, u64);
u64 F_141C455E0_sub_141907750(u64, u64, u64, u64);
u64 F_141C45A80_sub_141907750(u64, u64, u64, u64);
extern u8 g_rip_142C37BB0;
u64 F_14020BF90_sub_1419088A0(u64, u64, u64, u64);
u64 F_1416064E0_sub_1419088A0(u64, u64, u64, u64);
u64 F_141A2C1F0_sub_141908950(u64, u64, u64, u64);
u64 F_14126A9E0_sub_141908970(u64, u64, u64, u64);
extern u8 g_rip_143171468;
u64 F_14058F7D0_sub_141908C19(u64, u64, u64, u64);
u64 F_14058F810_sub_141908C19(u64, u64, u64, u64);
u64 F_1408634B0_sub_141908C19(u64, u64, u64, u64);
u64 F_1416145D0_sub_141908C19(u64, u64, u64, u64);
u64 F_141908D26_sub_141908C19(u64, u64, u64, u64);
u64 F_14058F7D0_sub_141908E60(u64, u64, u64, u64);
u64 F_14058F7F0_sub_141908E60(u64, u64, u64, u64);
u64 F_141908F16_sub_141908E60(u64, u64, u64, u64);
u64 F_14058F540_sub_141909D70(u64, u64, u64, u64);
u64 F_1412686F0_sub_141909D70(u64, u64, u64, u64);
extern u8 g_rip_1431F161C;
extern u8 g_rip_14281D468;
u64 F_140591120_sub_14190BA56(u64, u64, u64, u64);
extern u8 g_rip_142C37E80;
u64 F_14020ACA0_sub_14190BC80(u64, u64, u64, u64);
extern u8 g_rip_142C37E00;
u64 F_14020ACA0_sub_14190BE5F(u64, u64, u64, u64);
u64 F_14190CF40_sub_14190C070(u64, u64, u64, u64);
extern u8 g_rip_142C1F2C8;
u64 F_14020AD90_sub_14190E170(u64, u64, u64, u64);
u64 F_1406DA640_sub_14190E170(u64, u64, u64, u64);
u64 F_1406FA720_sub_14190E170(u64, u64, u64, u64);
u64 F_140A5D4C0_sub_14190E5FE(u64, u64, u64, u64);
u64 F_140A9C7B0_sub_14190E5FE(u64, u64, u64, u64);
u64 F_101C4288B_sub_14190E720(u64, u64, u64, u64);
u64 F_1407CEE70_sub_14190E73E(u64, u64, u64, u64);
u64 F_140863340_sub_14190E73E(u64, u64, u64, u64);
u64 F_1407C7A80_sub_14190E940(u64, u64, u64, u64);
u64 F_140863340_sub_14190E940(u64, u64, u64, u64);
u64 F_14022D4A0_sub_14190E9C0(u64, u64, u64, u64);
u64 F_1407C7A80_sub_14190E9C0(u64, u64, u64, u64);
extern u8 g_rip_142BBEA10;
extern u8 g_rip_142BBEA38;
extern u8 g_rip_14281DB70;
u64 F_14020BF90_sub_14190F4B0(u64, u64, u64, u64);
u64 F_140962600_sub_14190F4B0(u64, u64, u64, u64);
u64 F_1416064E0_sub_14190F4B0(u64, u64, u64, u64);
extern u8 g_rip_1431D14D0;
u64 F_1409BBED0_sub_14190F6A0(u64, u64, u64, u64);
u64 F_141099C10_sub_14190F6A0(u64, u64, u64, u64);
u64 F_14166A280_sub_14190F6A0(u64, u64, u64, u64);
u64 F_1424C81C0_sub_14190F6A0(u64, u64, u64, u64);
extern u8 g_rip_1431F1B40;
u64 F_1406CCB60_sub_14190F8C0(u64, u64, u64, u64);
u64 F_141099E80_sub_14190F8C0(u64, u64, u64, u64);
u64 F_1416145D0_sub_14190F8C0(u64, u64, u64, u64);
u64 F_141099DE0_sub_1419102D0(u64, u64, u64, u64);
u64 F_1415D8A00_sub_1419102D0(u64, u64, u64, u64);
u64 F_1415E81C0_sub_1419102D0(u64, u64, u64, u64);
extern u8 g_rip_142CFC0B0;
u64 F_140A9C7B0_sub_1419103D0(u64, u64, u64, u64);
extern u8 g_rip_14281DC90;
u64 F_14190E5C0_sub_141910A3E(u64, u64, u64, u64);
u64 F_1827A8329_sub_141910E15(u64, u64, u64, u64);
u64 F_1A7C2966B_sub_141910E26(u64, u64, u64, u64);
extern u8 g_rip_142CFC410;
extern u8 g_rip_142CFC428;
u64 F_1409ABDD0_sub_141911350(u64, u64, u64, u64);
u64 F_141111810_sub_141913451(u64, u64, u64, u64);
extern u8 g_rip_1431F1598;
extern u8 g_rip_1431F1608;
extern u8 g_rip_1431F1F50;
extern u8 g_rip_1431F3D20;
extern u8 g_rip_1431F4450;
extern u8 g_rip_1431F4458;
extern u8 g_rip_1431F4460;
extern u8 g_rip_1431F4468;
extern u8 g_rip_142BBE8F4;
extern u8 g_rip_1431F2728;
extern u8 g_rip_1431F2730;
extern u8 g_rip_1431F3E50;
extern u8 g_rip_1431F3E60;
extern u8 g_rip_1431F44B0;
extern u8 g_rip_1431F44C0;
u64 F_1404FF610_sub_1419145D0(u64, u64, u64, u64);
extern u8 g_rip_14190F420;
extern u8 g_rip_14190F530;
extern u8 g_rip_141910360;
extern u8 g_rip_1419105A0;
extern u8 g_rip_141910C90;
extern u8 g_rip_141910F40;
extern u8 g_rip_141910F50;
extern u8 g_rip_142F30320;
extern u8 g_rip_142F30328;
extern u8 g_rip_142F30358;
extern u8 g_rip_142F30360;
extern u8 g_rip_142F30368;
extern u8 g_rip_142F30388;
extern u8 g_rip_142F30398;
extern u8 g_rip_141910570;
extern u8 g_rip_1419105D0;
extern u8 g_rip_142F30390;
extern u8 g_rip_142F303A0;
extern u8 g_rip_14190F8C0;
extern u8 g_rip_14190FB70;
extern u8 g_rip_14190FED0;
extern u8 g_rip_14190FF50;
extern u8 g_rip_14190FF60;
extern u8 g_rip_14190FF70;
extern u8 g_rip_14190FF80;
extern u8 g_rip_14190FF90;
extern u8 g_rip_142F30268;
extern u8 g_rip_142F30278;
extern u8 g_rip_142F30288;
extern u8 g_rip_142F30290;
extern u8 g_rip_142F30298;
extern u8 g_rip_142F302A0;
extern u8 g_rip_142F302B0;
extern u8 g_rip_142F302C0;
u64 F_141916CC0_sub_141914FC1(u64, u64, u64, u64);
u64 F_141C45D90_sub_141915540(u64, u64, u64, u64);
u64 F_14020C150_sub_141915730(u64, u64, u64, u64);
u64 F_141915A3D_sub_141915A47(u64, u64, u64, u64);
extern u8 g_rip_142BE6369;
u64 F_141916298_sub_1419161E0(u64, u64, u64, u64);
extern u8 g_rip_142BE6368;
u64 F_14099F400_sub_141917340(u64, u64, u64, u64);
u64 F_1409BBED0_sub_141917340(u64, u64, u64, u64);
u64 F_1424C8B60_sub_141917340(u64, u64, u64, u64);
extern u8 g_rip_142F301F0;
extern u8 g_rip_142F30200;
extern u8 g_rip_142F30270;
extern u8 g_rip_142F30280;
extern u8 g_rip_142F30308;
extern u8 g_rip_142F30310;
extern u8 g_rip_142F30318;
extern u8 g_rip_142F301C8;
extern u8 g_rip_142F301E8;
extern u8 g_rip_142F30240;
extern u8 g_rip_142F30250;
extern u8 g_rip_142F30258;
extern u8 g_rip_142F30260;
extern u8 g_rip_142F303A8;
extern u8 g_rip_142F303D0;
extern u8 g_rip_142BBEA18;
u64 F_140C493E0_sub_141918510(u64, u64, u64, u64);
u64 F_141C455E0_sub_141918510(u64, u64, u64, u64);
u64 F_18A901E00_sub_141918CB1(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141918DF0(u64, u64, u64, u64);
u64 F_1407C6C20_sub_141918DF0(u64, u64, u64, u64);
u64 F_140863340_sub_141918DF0(u64, u64, u64, u64);
u64 F_1407CB190_sub_141918FEB(u64, u64, u64, u64);
u64 F_140863340_sub_141918FEB(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141919039(u64, u64, u64, u64);
u64 F_1407CB190_sub_141919085(u64, u64, u64, u64);
u64 F_1407C6C20_sub_1419191C1(u64, u64, u64, u64);
u64 F_140863340_sub_1419191C1(u64, u64, u64, u64);
u64 F_1408A4AD0_sub_1419192B1(u64, u64, u64, u64);
u64 F_1408A51A0_sub_1419192B1(u64, u64, u64, u64);
extern u8 g_rip_1431F44F8;
u64 F_1402BA7B0_sub_1419192F4(u64, u64, u64, u64);
u64 F_141919641_sub_1419194F0(u64, u64, u64, u64);
u64 F_1407C6C20_sub_141919527(u64, u64, u64, u64);
u64 F_141919641_sub_141919527(u64, u64, u64, u64);
u64 F_1407C6C20_sub_1419195F0(u64, u64, u64, u64);
u64 F_141919641_sub_1419195F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141919FE0(u64, u64, u64, u64);
u64 F_140294BA0_sub_141919FE0(u64, u64, u64, u64);
u64 F_140209CE0_sub_14191A600(u64, u64, u64, u64);
u64 F_1403CDBB0_sub_14191A600(u64, u64, u64, u64);
u64 F_14020B4F0_sub_14191B080(u64, u64, u64, u64);
u64 F_14191E3C0_sub_14191B080(u64, u64, u64, u64);
u64 F_14191E3C0_sub_14191B0E6(u64, u64, u64, u64);
extern u8 g_rip_142C38640;
u64 F_14020ACA0_sub_14191C168(u64, u64, u64, u64);
u64 F_14191C20C_sub_14191C168(u64, u64, u64, u64);
extern u8 g_rip_142C38B20;
extern u8 g_rip_142C38B21;
u64 F_14020ACA0_sub_14191C361(u64, u64, u64, u64);
u64 F_1401FE710_sub_14191C9DA(u64, u64, u64, u64);
u64 F_14020AD90_sub_14191C9DA(u64, u64, u64, u64);
u64 F_14023AD50_sub_14191C9DA(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14191C9DA(u64, u64, u64, u64);
u64 F_14191CABD_sub_14191C9DA(u64, u64, u64, u64);
extern u8 g_rip_142C21458;
extern u8 g_rip_142C21459;
u64 F_14020A000_sub_14191D960(u64, u64, u64, u64);
u64 F_14020AD90_sub_14191D960(u64, u64, u64, u64);
u64 F_141DE84B0_sub_14191D960(u64, u64, u64, u64);
u64 F_14020AD90_sub_14191DA10(u64, u64, u64, u64);
u64 F_14020AD90_sub_14191DB50(u64, u64, u64, u64);
u64 F_14020AD90_sub_14191DD60(u64, u64, u64, u64);
u64 F_14020AD90_sub_14191DF20(u64, u64, u64, u64);
u64 F_14191E0D4_sub_14191E0C0(u64, u64, u64, u64);
u64 F_14191E81B_sub_14191E7FF(u64, u64, u64, u64);
u64 F_141966B90_sub_14191EF20(u64, u64, u64, u64);
u64 F_141BC5B00_sub_14191F38D(u64, u64, u64, u64);
u64 F_1401FE710_sub_14191F880(u64, u64, u64, u64);
u64 F_14020AD90_sub_14191F940(u64, u64, u64, u64);
u64 F_1406DA310_sub_14191FB8B(u64, u64, u64, u64);
u64 F_14191EC30_sub_14191FB8B(u64, u64, u64, u64);
extern u8 g_rip_F9D30629;
extern u8 g_rip_141930D30;
extern u8 g_rip_141930D40;
u64 F_141DF72D0_sub_1419200D0(u64, u64, u64, u64);
u64 F_141DF77A0_sub_1419200D0(u64, u64, u64, u64);
u64 F_141DF7E80_sub_1419200D0(u64, u64, u64, u64);
u64 F_141DF7F30_sub_1419200D0(u64, u64, u64, u64);
u64 F_141DF7FE0_sub_1419200D0(u64, u64, u64, u64);
u64 F_141DF8090_sub_1419200D0(u64, u64, u64, u64);
u64 F_141DF8140_sub_1419200D0(u64, u64, u64, u64);
u64 F_141DF81F0_sub_1419200D0(u64, u64, u64, u64);
u64 F_141DF82A0_sub_1419200D0(u64, u64, u64, u64);
u64 F_141DF8350_sub_1419200D0(u64, u64, u64, u64);
u64 F_141DF8400_sub_1419200D0(u64, u64, u64, u64);
u64 F_141DF8560_sub_1419200D0(u64, u64, u64, u64);
u64 F_141DF8AE0_sub_1419200D0(u64, u64, u64, u64);
u64 F_141DF8B90_sub_1419200D0(u64, u64, u64, u64);
u64 F_141DF8C80_sub_1419200D0(u64, u64, u64, u64);
u64 F_141DF6EB0_sub_141920220(u64, u64, u64, u64);
u64 F_141DF7220_sub_141920220(u64, u64, u64, u64);
u64 F_141DF7590_sub_141920220(u64, u64, u64, u64);
u64 F_141DF76F0_sub_141920220(u64, u64, u64, u64);
u64 F_141DF7850_sub_141920220(u64, u64, u64, u64);
u64 F_141DF7900_sub_141920220(u64, u64, u64, u64);
u64 F_141DF7BC0_sub_141920220(u64, u64, u64, u64);
u64 F_141DF7C70_sub_141920220(u64, u64, u64, u64);
u64 F_141DF7D20_sub_141920220(u64, u64, u64, u64);
u64 F_141DF7DD0_sub_141920220(u64, u64, u64, u64);
u64 F_141DF8A30_sub_141920220(u64, u64, u64, u64);
u64 F_14020AD90_sub_141920CE9(u64, u64, u64, u64);
u64 F_141920F45_sub_141920CE9(u64, u64, u64, u64);
u64 F_141920F60_sub_141920CE9(u64, u64, u64, u64);
u64 F_141924030_sub_141920CE9(u64, u64, u64, u64);
u64 F_1401FE710_sub_141920E87(u64, u64, u64, u64);
u64 F_14020AD90_sub_141920E87(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141920E87(u64, u64, u64, u64);
u64 F_140D41760_sub_141920E87(u64, u64, u64, u64);
u64 F_1419234E0_sub_141920E87(u64, u64, u64, u64);
u64 F_1401FE710_sub_141920FA0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141920FA0(u64, u64, u64, u64);
u64 F_1404FFC70_sub_141920FA0(u64, u64, u64, u64);
u64 F_1419234E0_sub_141920FA0(u64, u64, u64, u64);
u64 F_141925D20_sub_141920FA0(u64, u64, u64, u64);
u64 F_14192B680_sub_141920FA0(u64, u64, u64, u64);
u64 F_141933BB0_sub_141920FA0(u64, u64, u64, u64);
u64 F_141937360_sub_141920FA0(u64, u64, u64, u64);
u64 F_141BC5B00_sub_141920FA0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141922970(u64, u64, u64, u64);
extern u8 g_rip_142BBEE78;
u64 F_1404FFC70_sub_141922D50(u64, u64, u64, u64);
u64 F_1409936F0_sub_141922D50(u64, u64, u64, u64);
u64 F_141098780_sub_141922D50(u64, u64, u64, u64);
u64 F_141924110_sub_141922D50(u64, u64, u64, u64);
u64 F_141925D20_sub_141922D50(u64, u64, u64, u64);
u64 F_14192ACC0_sub_141922D50(u64, u64, u64, u64);
u64 F_141BB2330_sub_141922D50(u64, u64, u64, u64);
u64 F_141BC5B00_sub_141922D50(u64, u64, u64, u64);
u64 F_141BD87C0_sub_141922D50(u64, u64, u64, u64);
u64 F_141BE0690_sub_141922D50(u64, u64, u64, u64);
u64 F_141DC6180_sub_141922D50(u64, u64, u64, u64);
u64 F_141DC6C10_sub_141922D50(u64, u64, u64, u64);
u64 F_1401FE710_sub_141923E00(u64, u64, u64, u64);
u64 F_14020AD90_sub_141923E00(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141923E00(u64, u64, u64, u64);
u64 F_14191E520_sub_141923E00(u64, u64, u64, u64);
u64 F_14191E6F0_sub_141923E00(u64, u64, u64, u64);
u64 F_141966B50_sub_141923E00(u64, u64, u64, u64);
u64 F_141BB2330_sub_1419248F0(u64, u64, u64, u64);
u64 F_141BD8800_sub_1419248F0(u64, u64, u64, u64);
extern u8 g_rip_142C38490;
extern u8 g_rip_142C38491;
u64 F_14020ACA0_sub_1419258E8(u64, u64, u64, u64);
extern u8 g_rip_14281DF00;
extern u8 g_rip_14281E4B0;
u64 F_1404FFC70_sub_141926190(u64, u64, u64, u64);
u64 F_140D41F10_sub_14192652A(u64, u64, u64, u64);
u64 F_140D422E0_sub_14192654B(u64, u64, u64, u64);
u64 F_140D41BF0_sub_14192657C(u64, u64, u64, u64);
u64 F_140D422E0_sub_14192657C(u64, u64, u64, u64);
u64 F_140D8CF30_sub_14192657C(u64, u64, u64, u64);
u64 F_14191DD80_sub_14192657C(u64, u64, u64, u64);
u64 F_14020AD90_sub_141927160(u64, u64, u64, u64);
u64 F_1416CF5D0_sub_14192791B(u64, u64, u64, u64);
u64 F_140D422E0_sub_1419283C0(u64, u64, u64, u64);
u64 F_141931540_sub_1419283C0(u64, u64, u64, u64);
u64 F_14191CB00_sub_14192861A(u64, u64, u64, u64);
u64 F_14191A760_sub_1419290F0(u64, u64, u64, u64);
u64 F_141921760_sub_141929110(u64, u64, u64, u64);
extern u8 g_rip_14281E4A0;
extern u8 g_rip_14281E4A8;
u64 F_1401FE710_sub_14192AFD0(u64, u64, u64, u64);
u64 F_140209CE0_sub_14192AFD0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14192AFD0(u64, u64, u64, u64);
u64 F_1402BA9B0_sub_14192B230(u64, u64, u64, u64);
u64 F_141930C00_sub_14192B230(u64, u64, u64, u64);
u64 F_141931070_sub_14192B230(u64, u64, u64, u64);
u64 F_141D8FBA0_sub_14192B230(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14192BEF0(u64, u64, u64, u64);
u64 F_14191C080_sub_14192BEF0(u64, u64, u64, u64);
u64 F_141932470_sub_14192BEF0(u64, u64, u64, u64);
u64 F_14192C980_sub_14192C690(u64, u64, u64, u64);
u64 F_141927980_sub_14192CB99(u64, u64, u64, u64);
u64 F_141DA0A60_sub_14192CD55(u64, u64, u64, u64);
u64 F_141BB3130_sub_14192CD6E(u64, u64, u64, u64);
u64 F_141931C10_sub_14192CFF0(u64, u64, u64, u64);
u64 F_141930990_sub_14192D0D0(u64, u64, u64, u64);
u64 F_103C61A4C_sub_14192D220(u64, u64, u64, u64);
extern u8 g_rip_14192C630;
extern u8 g_rip_14277D738;
u64 F_14192CE20_sub_14192D580(u64, u64, u64, u64);
u64 F_141BB32C0_sub_14192D580(u64, u64, u64, u64);
extern u8 g_rip_141922420;
extern u8 g_rip_14192C1D0;
extern u8 g_rip_1426B0260;
u64 F_14020AD90_sub_14192D5EC(u64, u64, u64, u64);
u64 F_14192D1D0_sub_14192D5EC(u64, u64, u64, u64);
u64 F_141BB32C0_sub_14192D5EC(u64, u64, u64, u64);
extern u8 g_rip_14281E100;
u64 F_140209CE0_sub_14192DFE3(u64, u64, u64, u64);
u64 F_141BB3130_sub_14192DFE3(u64, u64, u64, u64);
u64 F_141DA0A60_sub_14192DFE3(u64, u64, u64, u64);
u64 F_141BE47B0_sub_1419306F0(u64, u64, u64, u64);
u64 F_141D8FA00_sub_1419306F0(u64, u64, u64, u64);
extern u8 g_rip_143254188;
u64 F_1417EFB20_sub_141930720(u64, u64, u64, u64);
u64 F_141930E00_sub_1419307D7(u64, u64, u64, u64);
u64 F_141930A90_sub_141930AA0(u64, u64, u64, u64);
extern u8 g_rip_142C21488;
u64 F_14020AD90_sub_141931470(u64, u64, u64, u64);
u64 F_140D41760_sub_141931470(u64, u64, u64, u64);
u64 F_140D422E0_sub_141931470(u64, u64, u64, u64);
u64 F_140D41760_sub_141931500(u64, u64, u64, u64);
u64 F_14020AD90_sub_1419317BB(u64, u64, u64, u64);
extern u8 g_rip_142BE6E00;
u64 F_14020AD90_sub_141931940(u64, u64, u64, u64);
u64 F_1404FF610_sub_141931940(u64, u64, u64, u64);
extern u8 g_rip_142BE6D80;
u64 F_14020AD90_sub_141931BDD(u64, u64, u64, u64);
extern u8 g_rip_142C38860;
u64 F_14020AD90_sub_141931DED(u64, u64, u64, u64);
extern u8 g_rip_142C38930;
u64 F_14020AD90_sub_141931FFD(u64, u64, u64, u64);
extern u8 g_rip_1425E6390;
u64 F_14020AD90_sub_141933272(u64, u64, u64, u64);
extern u8 g_rip_1426B5071;
u64 F_140209CE0_sub_141933800(u64, u64, u64, u64);
extern u8 g_rip_1431F4F98;
u64 F_140209CE0_sub_141933D65(u64, u64, u64, u64);
u64 F_140BDBBF0_sub_141933D65(u64, u64, u64, u64);
u64 F_141933950_sub_141933D65(u64, u64, u64, u64);
u64 F_140D422E0_sub_141934A00(u64, u64, u64, u64);
u64 F_141926320_sub_141934A00(u64, u64, u64, u64);
u64 F_141927540_sub_141934A00(u64, u64, u64, u64);
u64 F_141927CC0_sub_141934A00(u64, u64, u64, u64);
u64 F_1419339F0_sub_141934A00(u64, u64, u64, u64);
u64 F_14027CD60_sub_141935F60(u64, u64, u64, u64);
extern u8 g_rip_14281E890;
u64 F_141BB32D0_sub_141937490(u64, u64, u64, u64);
u64 F_141937F40_sub_1419374B3(u64, u64, u64, u64);
u64 F_1401FE710_sub_141938A00(u64, u64, u64, u64);
u64 F_14020AD90_sub_141938A00(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141938A00(u64, u64, u64, u64);
u64 F_141BB2C30_sub_141938A00(u64, u64, u64, u64);
u64 F_14166AB90_sub_141938E00(u64, u64, u64, u64);
u64 F_141966B50_sub_141938E00(u64, u64, u64, u64);
u64 F_14193A384_sub_14193A360(u64, u64, u64, u64);
u64 F_14020AD90_sub_14193ABA0(u64, u64, u64, u64);
u64 F_141933BB0_sub_14193B850(u64, u64, u64, u64);
u64 F_1419373F0_sub_14193B850(u64, u64, u64, u64);
u64 F_14193CDD0_sub_14193B9F4(u64, u64, u64, u64);
u64 F_14193BA40_sub_14193C00B(u64, u64, u64, u64);
u64 F_14020AD90_sub_14193C2F2(u64, u64, u64, u64);
extern u8 g_rip_142C38F80;
extern u8 g_rip_142C38F81;
u64 F_14193C5BC_sub_14193C380(u64, u64, u64, u64);
u64 F_141942040_sub_14193C380(u64, u64, u64, u64);
extern u8 g_rip_142F2EAD0;
u64 F_140A21150_sub_14193CD70(u64, u64, u64, u64);
u64 F_14166A0C0_sub_14193CD70(u64, u64, u64, u64);
u64 F_1417E9CC0_sub_14193CD70(u64, u64, u64, u64);
u64 F_14193CCF0_sub_14193CD70(u64, u64, u64, u64);
u64 F_1401FFF20_sub_14193CE7C(u64, u64, u64, u64);
u64 F_141933BB0_sub_14193CEC0(u64, u64, u64, u64);
u64 F_141937360_sub_14193CEC0(u64, u64, u64, u64);
u64 F_141933BB0_sub_14193D030(u64, u64, u64, u64);
u64 F_141937360_sub_14193D030(u64, u64, u64, u64);
u64 F_141BB3510_sub_14193D170(u64, u64, u64, u64);
u64 F_141BB3590_sub_14193D170(u64, u64, u64, u64);
u64 F_14020AD90_sub_14193D430(u64, u64, u64, u64);
u64 F_14027CD60_sub_14193D430(u64, u64, u64, u64);
u64 F_141942840_sub_14193D430(u64, u64, u64, u64);
extern u8 g_rip_142BBEF50;
u64 F_14193EC10_sub_14193E520(u64, u64, u64, u64);
u64 F_1416064E0_sub_14193E988(u64, u64, u64, u64);
u64 F_1419388A0_sub_14193E988(u64, u64, u64, u64);
extern u8 g_rip_142C346C0;
u64 F_14020AD90_sub_14193EAB0(u64, u64, u64, u64);
u64 F_141041DB0_sub_14193EE86(u64, u64, u64, u64);
u64 F_14193E820_sub_14193EE86(u64, u64, u64, u64);
extern u8 g_rip_14281EC10;
extern u8 g_rip_14281EC20;
u64 F_1416064E0_sub_14193F560(u64, u64, u64, u64);
u64 F_1419388A0_sub_14193F560(u64, u64, u64, u64);
u64 F_103C746FC_sub_14193FED0(u64, u64, u64, u64);

u64 sub_141900A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = ((u32)((u32)(rcx)) >> ((0xaULL) & 31)) & 1;
    if (!cf) goto L_141900A3E;
    rax = (u64)((u64)(&g_rip_14281CD68));
    return rax;
    L_141900A3E:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141900A4B;
    rax = (u64)((u64)(&g_rip_1427F7638));
    return rax;
    L_141900A4B:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141900A58;
    rax = (u64)((u64)(&g_rip_14281CD78));
    return rax;
    L_141900A58:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141900A64;
    rax = (u64)((u64)(&g_rip_14281CD80));
    return rax;
    L_141900A64:;
    cf = ((u32)((u32)(rcx)) >> ((9ULL) & 31)) & 1;
    return rax;
}

u64 sub_141900AF1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141900B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x100ULL)));
    zf = ((u64)(rsp) == (u64)(0x100ULL)); cf = ((u64)(rsp) < (u64)(0x100ULL)); sf = ((u64)(((rsp) - (0x100ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141900B4F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xf2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rbx + 0x3c) = (u16)(xmm[1]);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x44));
    *(u16*)(rbx + 0x44) = (u16)((u32)(rcx));
    xmm[0] = (u64)(*(u16*)(rdi + 0x48));
    *(u16*)(rbx + 0x48) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rbx + 0x58) = (u16)(xmm[1]);
    return rax;
}

u64 sub_141900C88(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rbp + 0x33) = (u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141900C88(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x100ULL)));
    zf = ((u64)(((rsp) + (0x100ULL))) == 0); sf = ((u64)(((rsp) + (0x100ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) + (0x100ULL)));
    zf = ((u64)(((rsp) + (0x100ULL))) == 0); sf = ((u64)(((rsp) + (0x100ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141900F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(r14);
    L_141900F05:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141900F05;
    r15 = (u64)(rsp + 0x50);
    rdx = (u64)(rdi);
    r15 = (u64)(((r15) - (*(u16*)(rbx))));
    zf = ((u64)(r15) == (u64)(*(u16*)(rbx))); cf = ((u64)(r15) < (u64)(*(u16*)(rbx))); sf = ((u64)(((r15) - (*(u16*)(rbx)))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbx);
    rax = F_1401FE710_sub_141900F00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141901054(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1409BC090_sub_141901054(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x760));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141901097;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x4e0);
    r8 = (u64)(u32)(0x132ULL);
    rcx = (u64)(rax);
    rax = F_1409BBFA0_sub_141901054(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x50);
    *(u16*)(rbp + 0x658) = (u16)(rax);
    rdx = (u64)(rbp + 0x658);
    rax = F_1402936C0_sub_141901054(rcx, rdx, r8, r9);
    L_141901097:;
    rax = (u64)(u32)(*(u8*)(rsi + 0x4c2));
    r15 = (u64)(u32)(1ULL);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) { rax = (u64)(u32)((u32)(r15)); }
    *(u8*)(rbx + 0x80) = (u8)((u8)(rax));
    return rax;
}

u64 sub_1419016C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rax + 0x44890000) = (u8)(((*(u8*)(rax + rax + 0x44890000)) | (0x24ULL)));
    zf = ((u8)(((*(u8*)(rax + rax + 0x44890000)) | (0x24ULL))) == 0); sf = ((u8)(((*(u8*)(rax + rax + 0x44890000)) | (0x24ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rcx - 0x75)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rcx - 0x75)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rcx - 0x75)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u8*)(rax - 0x77000000) = (u8)(((*(u8*)(rax - 0x77000000)) - (0x44ULL) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_1419016FA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7d) = (u8)((((u8)(*(u8*)(rax - 0x7d)) >> ((0xc4ULL) & 7)) | ((u8)(*(u8*)(rax - 0x7d)) << ((8 - ((0xc4ULL) & 7)) & 7))));
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(rsp + 0x20);
    rax = F_141C455E0_sub_1419016FA(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_141C466B0_sub_1419016FA(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u16*)(rsp + 0x34));
    rcx = (u64)(rsp + 0x40);
    rdi = (u64)(u32)(*(u16*)(rsp + 0x2c));
    return rax;
}

u64 sub_1419017C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    r9 = (u64)(rsp + 0x38);
    rcx = (u64)((u64)(&g_rip_142CF0A90));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1408634B0_sub_1419017C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14190181D;
    rcx = (u64)(rax);
    rax = F_1418FA340_sub_1419017C0(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x38);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142CF2F60));
    rax = F_1408634B0_sub_1419017C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14190181D;
    rcx = (u64)((long long)(short)(*(u16*)(rax)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141901815;
    rax = (u64)((u64)(&g_rip_1425E1615));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141901815:;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14190181D:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (u64)(u32)(((i32)(*(u16*)(&g_rip_17DEA945A)) * (i32)((u64)(long long)(-0x69LL))));
    *(u16*)(rdx + 0x4825b5fa) = (u16)(((*(u16*)(rdx + 0x4825b5fa)) ^ ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rdx + 0x4825b5fa)) ^ ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x4825b5fa)) ^ ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    rax = F_141900A90_sub_1419017C0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141901CDE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14099B710_sub_141901CDE(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rax + 0x14));
    *(u16*)(rbx) = (u16)((u32)(rdx));
    goto L_141901CFB;
    rax = (u64)(u32)(*(u16*)(&g_rip_1431F0668));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(&g_rip_142BBE770));
    *(u16*)(r8) = (u16)((u32)(rax));
    L_141901CFB:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141901D32;
    rax = (u64)(u32)(0x2aaaaaabULL);
    rax = (u64)((i32)rax * (i32)((u32)(rsi))); rdx = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) + ((u32)(rdx))));
    zf = ((u16)(((*(u16*)(rbx)) + ((u32)(rdx)))) == 0); sf = ((u16)(((*(u16*)(rbx)) + ((u32)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rdx*2);
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rax))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rsi)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rdi)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rdi)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141901D29;
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u64)(long long)(-0xcLL))));
    zf = ((u16)(((*(u16*)(rdi)) + ((u64)(long long)(-0xcLL)))) == 0); sf = ((u16)(((*(u16*)(rdi)) + ((u64)(long long)(-0xcLL)))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141901D32;
    L_141901D29:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141901D32;
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) - 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + (0xcULL)));
    zf = ((u16)(((*(u16*)(rdi)) + (0xcULL))) == 0); sf = ((u16)(((*(u16*)(rdi)) + (0xcULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141901D32:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x1eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141901D56;
    *(u16*)(rbx) = (u16)((u32)(rdx));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141901D5D;
    *(u16*)(rbx) = (u16)(4ULL);
    rcx = (u64)(u32)(0xaULL);
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) { rcx = (u64)(u32)(*(u16*)(rdi)); }
    *(u16*)(rdi) = (u16)((u32)(rcx));
    rdx = (u64)(u32)(*(u16*)(rbx));
    goto L_141901D5F;
    L_141901D56:;
    rdx = (u64)(u32)(0x1eULL);
    *(u16*)(rbx) = (u16)((u32)(rdx));
    L_141901D5D:;
    rcx = (u64)(u32)(*(u16*)(rdi));
    L_141901D5F:;
    r9 = (u64)(*(u16*)(rsp + 0x70));
    r8 = (u64)(rbp);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141901E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_141901E1B;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141901E1B;
    rbx = (u64)(u32)(((u32)(rbx)) - 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(u32)((((u32)(rdi)) + (0xcULL)));
    zf = ((u32)((((u32)(rdi)) + (0xcULL))) == 0); sf = ((u32)((((u32)(rdi)) + (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    L_141901E1B:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x1eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_141901E39;
    *(u16*)(rsi + 4) = (u16)((u32)(rbx));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_141901E41;
    rax = (u64)(u32)(0xaULL);
    rbx = (u64)(u32)(4ULL);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) { rdi = (u64)(u32)((u32)(rax)); }
    goto L_141901E3E;
    L_141901E39:;
    rbx = (u64)(u32)(0x1eULL);
    L_141901E3E:;
    *(u16*)(rsi + 4) = (u16)((u32)(rbx));
    L_141901E41:;
    rcx = (u64)(rsp + 0x20);
    rax = F_141C455E0_sub_141901E10(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x2c) = (u16)((u32)(r14));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x34) = (u16)((u32)(rbx));
    rax = F_141C45A80_sub_141901E10(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(rdi + 1);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141901EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsi + 4) = (u16)(((*(u16*)(rsi + 4)) + (0x7d0ULL)));
    zf = ((u16)(((*(u16*)(rsi + 4)) + (0x7d0ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 4)) + (0x7d0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 8) = (u16)((u32)(rax));
    rax = (u64)(rsi);
    *(u16*)(rsi) = (u16)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rsi + 0xc) = (u16)((u32)(rbp));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1419020A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1401FFF20_sub_1419020A0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r14 + 0xa0));
    rax = F_141900A10_sub_1419020A0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x28);
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1419020CB;
    L_1419020C0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1419020C0;
    goto L_1419020CD;
    L_1419020CB:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1419020CD:;
    r8 = (u64)(rbx);
    rdx = (u64)(rax);
    rax = F_1401FFF20_sub_1419020A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsi + 0x50) = (u16)((u32)(rax));
    rax = F_141C455E0_sub_1419020A0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(r14 + 0x8c));
    rdx = (u64)(rsp + 0x30);
    rax = F_141C466B0_sub_1419020A0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsp + 0x50);
    rax = F_141934410_sub_1419020A0(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CC9D40));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsi + 0x54) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rsi + 0x64) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rax + 0x18));
    *(u16*)(rsi + 0x6c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0x98));
    *(u16*)(rsi + 0x70) = (u16)((u32)(rax));
    rdx = (u64)(u32)(*(u16*)(r14 + 0x98));
    rax = F_1408634B0_sub_1419020A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x80));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14190216F;
    rcx = (u64)((long long)(short)(*(u16*)(rax)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14190215C;
    rdi = (u64)(rax + rcx);
    L_14190215C:;
    rcx = (u64)(rsi + 0x78);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    rdx = (u64)(rsp + 0x28);
    rax = F_1402936C0_sub_1419020A0(rcx, rdx, r8, r9);
    L_14190216F:;
    rdi = (u64)(*(u16*)(rsp + 0x88));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x90));
    return rax;
}

u64 sub_141902551(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r9 + rcx*4 + 0x22) = (u8)(((*(u8*)(r9 + rcx*4 + 0x22)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r9 + rcx*4 + 0x22)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r9 + rcx*4 + 0x22)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 8) = (u16)(r12);
    rcx = (u64)(*(u16*)(r10 + 8));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(r10 + 8) = (u16)(rdx);
    return F_1419023F0_sub_141902551(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141902948(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(r14);
    *(u16*)(rbx + 8) = (u16)(r14);
    rcx = (u64)(*(u16*)(&g_rip_142BBE780));
    rdx = (u64)(rbp - 0x19);
    *(u16*)(rbx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rbx);
    rcx = (u64)(*(u16*)(rbp - 0x11));
    *(u16*)(&g_rip_142BBE780) = (u16)(rbx);
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_141902B22(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rax + rdi));
    rdi = (u64)(((rdi) << ((u8)(rcx))));
    zf = ((u64)(((rdi) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdi) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rdi = (u64)(((rdi) >> ((u8)(rcx))));
    zf = ((u64)(((rdi) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdi) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1407B5B70_sub_141902B22(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14190307E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x20) = (u16)(((*(u16*)(rcx + 0x20)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(r14 + 0x30));
    return rax;
}

u64 sub_141903086(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) ^ ((u8)(r9))));
    zf = ((u8)(((*(u8*)(rdi)) ^ ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(rdi)) ^ ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x30) = (u16)(((*(u16*)(rcx + 0x30)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(r14 + 0x40));
    return rax;
}

u64 sub_14190308E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 0x40) = (u8)(((*(u8*)(rsi + 0x40)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r14 + 0x50));
    return rax;
}

u64 sub_1419036D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_141903880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_142BBE778));
    rax = F_1418FB970_sub_141903880(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_141903C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_14281CCE1));
    rcx = (u64)(u32)(0x44ULL);
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_141903CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x72148a37) = (u16)(((*(u16*)(rbp - 0x72148a37)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbp - 0x72148a37)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x72148a37)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rax = (u64)(u32)((((u32)(rax)) - (0x28247c89ULL) - (cf ? 1 : 0)));
    rcx = (u64)(u32)(0xe8ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x5eeULL);
    r8 = (u64)((u64)(&g_rip_14281CCE0));
    rax = F_14020ACA0_sub_141903CA0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    xmm[0] = (u64)(0);
    rbx = (u64)(rax);
    return rax;
}

u64 sub_1419047B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    return rax;
}

u64 sub_1419048F2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C37AF0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffeULL);
    rdx = (u64)(u32)(r9 + 8);
    return rax;
}

u64 sub_14190490A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rbp - 0x7317cfb6) = (u8)(((*(u8*)(rbp - 0x7317cfb6)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x7317cfb6)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x7317cfb6)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141904E88(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x60);
    rax = F_141949700_sub_141904E88(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_14190564D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rax + 0x28)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141905659;
    rax = (u64)(*(u16*)(rcx + rax + 8));
    return F_141905640_sub_14190564D(rcx, rdx, r8, r9);
    L_141905659:;
    r8 = (u64)(u32)(*(u16*)(rax + 0x30));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141905683;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141905683;
    rbx = (u64)(*(u16*)(rax + 0x38));
    rdx = (u64)(rbx);
    L_141905670:;
    rax = (u64)(*(u16*)(rdx));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1419056B2;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141905670;
    L_141905683:;
    { u8 _a = (u8)(*(u8*)(&g_rip_1431F065A)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1419056A0;
    rcx = (u64)(rsp + 0x40);
    rax = F_140A54450_sub_14190564D(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_1409BBED0_sub_14190564D(rcx, rdx, r8, r9);
    L_1419056A0:;
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1419056B2:;
    rbx = (u64)(*(u16*)(rbx + rcx*8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141905683;
    { u8 _r = (u8)(*(u8*)(rbx + 0xa0)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rbx + 0xac) = (u8)((u8)(rsi));
    if (!zf) goto L_14190574A;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141905734;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    r8 = (u64)((u64)(&g_rip_142C37AF0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffeULL);
    rdx = (u64)(u32)(r9 + 8);
    rcx = (u64)(u32)(rdx + 0x30);
    rax = F_14020ACA0_sub_14190564D(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rax) = (u16)(0ULL);
    *(u16*)(rax + 8) = (u16)(0ULL);
    *(u16*)(rax + 0x10) = (u16)(0ULL);
    r8 = (u64)(*(u16*)(&g_rip_142BBE798));
    *(u16*)(rax) = (u16)(r8);
    rdx = (u64)(*(u16*)(r8 + 8));
    *(u16*)(rax + 8) = (u16)(rdx);
    *(u16*)(r8 + 8) = (u16)(rax);
    *(u16*)(&g_rip_142BBE798) = (u16)(rax);
    rax = F_1418FA690_sub_14190564D(rcx, rdx, r8, r9);
    goto L_14190574A;
    L_141905734:;
    rcx = (u64)(rdi);
    rax = F_1418FE280_sub_14190564D(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14190574A;
    *(u16*)(rbx + 0xa4) = (u16)(((*(u16*)(rbx + 0xa4)) & (0xfeULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xa4)) & (0xfeULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xa4)) & (0xfeULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14190574A:;
    rax = (u64)(*(u16*)(&g_rip_1431F0650));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419056A0;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1419056A0;
    rcx = (u64)(rsp + 0x30);
    rax = F_141949700_sub_14190564D(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431F0650));
    r8 = (u64)(u32)((u32)(rsi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rax);
    rax = F_141949580_sub_14190564D(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    return rax;
}

u64 sub_1419064E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(&g_rip_1431F065B)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1419066C3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rbx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    *(u16*)(&g_rip_1431F0668) = (u16)((u32)(rbx));
    rax = F_141C455E0_sub_1419066C3(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_1419068C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbx + 0x94);
    rdx = (u64)(rsp + 0x40);
    rax = F_141C46A00_sub_1419068C0(rcx, rdx, r8, r9);
    r9 = (u64)(rbx);
    r8 = (u64)((u64)(&g_rip_1418FADA0));
    rdx = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_141906A37(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return F_141906A43_sub_141906A37(rcx, rdx, r8, r9);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141906C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + (0xbULL)));
    zf = ((u32)((((u32)(rbp)) + (0xbULL))) == 0); sf = ((u32)((((u32)(rbp)) + (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(*(u16*)(&g_rip_142BBE770));
    *(u16*)(rax - 0x30) = (u16)(r13);
    *(u16*)(rax - 0x38) = (u16)(r14);
    *(u16*)(rax - 0x40) = (u16)(r15);
    rax = (u64)(u32)(0x2aaaaaabULL);
    rax = (u64)((i32)rax * (i32)((u32)(rbp))); rdx = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rdx*2);
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rax))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rbp)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(0xbULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141906C9A;
    r12 = (u64)(u32)(((u32)(r12)) - 1); zf = ((u32)((u32)(r12)) == 0);
    L_141906C9A:;
    r13 = (u64)((u64)(&g_rip_1431F06A8));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x38) = (u16)(r13);
    *(u16*)(rsp + 0x2c) = (u16)(0ULL);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(r13 - 8);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rbx));
    r13 = (u64)((u64)(&g_rip_13FFFFC00));
    rcx = (u64)(rsp + 0x40);
    *(u16*)(r15) = (u16)(0ULL);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141C455E0_sub_141906C60(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbp));
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x4c) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x54) = (u16)((u32)(r12));
    return rax;
}

u64 sub_141906DE5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    return F_141906DC7_sub_141906DE5(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u16*)(rbx + 0x30));
    rax = (u64)(u32)(*(u16*)(r15));
    rdi = (u64)(u32)(rsi + r14);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_141906E0B;
    r8 = (u64)(*(u16*)(rsp + 0xb8));
    rdx = (u64)(u32)((u32)(rdi));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(r15);
    rax = F_141906540_sub_141906DE5(rcx, rdx, r8, r9);
    L_141906E0B:;
    *(u16*)(r15) = (u16)((u32)(rdi));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141906E64;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141906E20:;
    rax = (u64)(*(u16*)(rbx + 0x38));
    r8 = (u64)(rsp + 0x60);
    rcx = (u64)(*(u16*)(&g_rip_142CA9B08));
    xmm[0] = (u64)(0);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    rbp = (u64)(*(u16*)(rdi + rax));
    rdx = (u64)(rbp + 0xb8);
    rax = F_1402C6030_sub_141906DE5(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141906E5A;
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rax + r14*8) = (u16)(rbp);
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    L_141906E5A:;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141906E20;
    L_141906E64:;
    rsi = (u64)(*(u16*)(rsp + 0xc0));
    rdi = (u64)(u32)(*(u16*)(rsp + 0xc8));
    rcx = (u64)(rsp + 0xd0);
    rax = F_1423680B0_sub_141906DE5(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141907387(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431F0650));
    { u8 _a = (u8)(*(u8*)(rcx + 0x504)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14190760F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_1431F0650) = (u16)((u32)(rsi));
    rcx = (u64)((u64)(&g_rip_142BBE7B0));
    rax = F_1418FBB40_sub_14190760F(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431F1260));
    rax = F_1418FBA90_sub_14190760F(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BBE778));
    rax = F_1418FB970_sub_14190760F(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BBE790));
    rax = F_1418FBA00_sub_14190760F(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1431F06A0));
    return rax;
}

u64 sub_141907646(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_1431F06A0));
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(u32)(0x1fULL);
    return rax;
}

u64 sub_141907750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431F0668)), _b = (u16)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)(4ULL);
    *(u16*)(&g_rip_142BBE770) = (u16)((u32)(rdi));
    if ((!zf && (sf == of))) goto L_14190776E;
    *(u16*)(&g_rip_1431F0668) = (u16)(0xaULL);
    L_14190776E:;
    rbx = (u64)(u32)(*(u16*)(&g_rip_1431F0668));
    rcx = (u64)(rbp - 0x31);
    rax = F_141C455E0_sub_141907750(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x21) = (u16)((u32)(rbx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x25) = (u16)((u32)(rsi));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x1d) = (u16)((u32)(rdi));
    rcx = (u64)(rbp - 0x31);
    rax = F_141C45A80_sub_141907750(rcx, rdx, r8, r9);
    rax = (u64)(u32)(rbx + 1);
    *(u16*)(rbp - 0x21) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1419077AC;
    rax = (u64)(u32)(rdi + 1);
    *(u16*)(rbp - 0x21) = (u16)((u32)(rsi));
    *(u16*)(rbp - 0x1d) = (u16)((u32)(rax));
    goto L_1419077AF;
    L_1419077AC:;
    *(u16*)(rbp - 0x1d) = (u16)((u32)(rdi));
    L_1419077AF:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x31);
    rdx = (u64)(u32)(r8 - 1);
    return rax;
}

u64 sub_1419083F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (*(u8*)(rcx))));
    zf = ((u8)((((u8)(rax)) ^ (*(u8*)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) ^ (*(u8*)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C37BB0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141908417;
    L_141908401:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141908401;
    L_141908417:;
    rcx = (u64)(r8 + r8*2);
    return rax;
}

u64 sub_141908418(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rax + rax*2);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C37BB0));
    rdx = (u64)(u32)(0xbULL);
    return rax;
}

u64 sub_141908777(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rax + 0x10));
    rbx = (u64)(((rbx) + (0x33cULL)));
    zf = ((u64)(((rbx) + (0x33cULL))) == 0); sf = ((u64)(((rbx) + (0x33cULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1419088A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(rbx + 1);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r14));
    rcx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    r8 = (u64)(rax);
    rdx = (u64)(u32)(0xbb8ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rax = F_14020BF90_sub_1419088A0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x60);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1416064E0_sub_1419088A0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0xc38));
    return rax;
}

u64 sub_141908902(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_141908950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141A2C1F0_sub_141908950(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    return rax;
}

u64 sub_141908970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rbx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(u32)(rsi + 1);
    rax = F_14126A9E0_sub_141908970(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419089C8;
    r9 = (u64)(*(u16*)(rsp + 0x28));
    r10 = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(u32)(*(u16*)(&g_rip_1431F1584));
    r11 = (u64)(*(u16*)(&g_rip_1431F4438));
    L_1419089A0:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1419089BB;
    rcx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(r11 + rcx*8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419089BB;
    { u64 _a = (u64)(r10), _b = (u64)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1419089BB;
    { u64 _a = (u64)(r9), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1419089C3;
    L_1419089BB:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1419089A0;
    goto L_1419089C8;
    L_1419089C3:;
    rsi = (u64)(u32)(1ULL);
    L_1419089C8:;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_141908C19(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142D16140));
    rax = F_1408634B0_sub_141908C19(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141908C4C;
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141908C42;
    rdx = (u64)(rax + rcx);
    L_141908C42:;
    rcx = (u64)(rbx);
    rax = F_14058F810_sub_141908C19(rcx, rdx, r8, r9);
    goto L_141908C54;
    L_141908C4C:;
    rcx = (u64)(rbx);
    rax = F_14058F7D0_sub_141908C19(rcx, rdx, r8, r9);
    L_141908C54:;
    rax = (u64)(*(u16*)(&g_rip_143171468));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141908C81;
    { u16 _a = (u16)(*(u16*)(rax + 0x5c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141908C81;
    rdx = (u64)(rdi + 0x2a6);
    rcx = (u64)(rbx);
    rax = F_14058F810_sub_141908C19(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x327);
    return F_141908D26_sub_141908C19(rcx, rdx, r8, r9);
    L_141908C81:;
    rsi = (u64)(u32)(0x80ULL);
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rdi + 0x2a6);
    L_141908CA0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141908CC0;
    r8 = (u64)(((r8) - (r14)));
    zf = ((u64)(r8) == (u64)(r14)); cf = ((u64)(r8) < (u64)(r14)); sf = ((u64)(((r8) - (r14))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141908CA0;
    *(u8*)(rcx) = (u8)((u8)(r8));
    L_141908CC0:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)((u8)(r14));
    rax = F_1416145D0_sub_141908C19(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = F_14058F810_sub_141908C19(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(rdi + 0x327);
    return rax;
}

u64 sub_141908CE4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rdi + 0x327);
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    return rax;
}

u64 sub_141908E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0xd78b48feULL)));
    return F_141908F16_sub_141908E60(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058F7D0_sub_141908E60(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058F7D0_sub_141908E60(rcx, rdx, r8, r9);
    xmm[1] = (u64)(0);
    rcx = (u64)(rbx);
    rax = F_14058F7F0_sub_141908E60(rcx, rdx, r8, r9);
    xmm[1] = (u64)(0);
    rcx = (u64)(rbx);
    rax = F_14058F7F0_sub_141908E60(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058F7D0_sub_141908E60(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058F7D0_sub_141908E60(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058F7D0_sub_141908E60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141909D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1412686F0_sub_141909D70(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141909E20;
    rdx = (u64)(*(u16*)(rax + 0x188));
    r8 = (u64)(*(u16*)(rdx + 0x344));
    r8 = (u64)(((r8) >> (0x3aULL)));
    zf = ((u64)(((r8) >> (0x3aULL))) == 0); sf = ((u64)(((r8) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141909E20;
    rax = (u64)(*(u16*)(rax + 0xe9a0));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(&g_rip_1431F1590));
    r9 = (u64)(u32)(*(u16*)(rax + 0x38));
    rax = (u64)(u32)((u32)(rdx));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141909E07;
    rcx = (u64)((u64)(&g_rip_1431F1614));
    L_141909DC4:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141909DF0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(((rcx) + (0x84ULL)));
    zf = ((u64)(((rcx) + (0x84ULL))) == 0); sf = ((u64)(((rcx) + (0x84ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141909DC4;
    rdx = (u64)(u32)((((u32)(rdx)) >> (0x15ULL)));
    zf = ((u32)((((u32)(rdx)) >> (0x15ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0x15ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058F540_sub_141909D70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141909DF0:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141909E07;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((long long)(rax) * (long long)(0x84ULL)));
    rax = (u64)((u64)(&g_rip_1431F1610));
    rdx = (u64)(u32)(*(u16*)(rcx + rax));
    L_141909E07:;
    rdx = (u64)(u32)((((u32)(rdx)) >> (0x15ULL)));
    zf = ((u32)((((u32)(rdx)) >> (0x15ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0x15ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058F540_sub_141909D70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141909E20:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_14058F540_sub_141909D70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14190AAB9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(r10 - 0x18) = (u16)((u32)(rax));
    if ((sf == of)) { rdx = (u64)(u32)((u32)(r15)); }
    return rax;
}

u64 sub_14190B84B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14190B863;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((long long)(rax) * (long long)(0x84ULL)));
    rax = (u64)((u64)(&g_rip_1431F161C));
    r9 = (u64)(u32)(*(u16*)(rcx + rax));
    L_14190B863:;
    rdx = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_14190BA56(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0xd0ULL)));
    zf = ((u64)(((rsp) + (0xd0ULL))) == 0); sf = ((u64)(((rsp) + (0xd0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_14281D468));
    rcx = (u64)(rbx);
    rax = F_140591120_sub_14190BA56(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14190BC70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | (8ULL)));
    zf = ((u32)((((u32)(r9)) | (8ULL))) == 0); sf = ((u32)((((u32)(r9)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14190BC80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C37E80));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffeULL);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x58ULL)));
    zf = ((u64)(((rcx) + (0x58ULL))) == 0); sf = ((u64)(((rcx) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 8);
    rax = F_14020ACA0_sub_14190BC80(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(rax);
    *(u16*)(rax) = (u16)(r11);
    *(u16*)(rax + 8) = (u16)(r11);
    *(u16*)(rax + 0x10) = (u16)(r11);
    return rax;
}

u64 sub_14190BE30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | (8ULL)));
    zf = ((u32)((((u32)(r9)) | (8ULL))) == 0); sf = ((u32)((((u32)(r9)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r9));
    r8 = (u64)((u64)(&g_rip_142C37E00));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffeULL);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x160ULL)));
    zf = ((u64)(((rcx) + (0x160ULL))) == 0); sf = ((u64)(((rcx) + (0x160ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 8);
    return rax;
}

u64 sub_14190BE5F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rcx + 8);
    rax = F_14020ACA0_sub_14190BE5F(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(rax);
    *(u16*)(rax) = (u16)(r11);
    *(u16*)(rax + 8) = (u16)(r11);
    *(u16*)(rax + 0x10) = (u16)(r11);
    *(u16*)(rax + 0x18) = (u16)(r11);
    return rax;
}

u64 sub_14190C010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(rsi - 0x10);
    *(u16*)(rsp + 0x40) = (u16)(r14);
    rax = (u64)(rsi);
    *(u16*)(rsp + 0x60) = (u16)(r12);
    rax = (u64)(((rax) - (r14)));
    zf = ((u64)(rax) == (u64)(r14)); cf = ((u64)(rax) < (u64)(r14)); sf = ((u64)(((rax) - (r14))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(r12);
    rax = (u64)(((long long)(rax) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u8)(rbx));
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    *(u16*)(rsp + 0x48) = (u16)(r12);
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    rcx = (u64)(r14);
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(r14);
    rdi = (u64)(rax);
    rax = (u64)(r12);
    rax = (u64)(((rax) - (r14)));
    zf = ((u64)(rax) == (u64)(r14)); cf = ((u64)(rax) < (u64)(r14)); sf = ((u64)(((rax) - (r14))) >> (63)) & 1; of = 0;
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (r14)));
    zf = ((u64)(((rdi) + (r14))) == 0); sf = ((u64)(((rdi) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14190C070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r15 + r14);
    rdx = (u64)(rsi + r14);
    rax = F_14190CF40_sub_14190C070(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    r8 = (u64)(rsi + rdi);
    rcx = (u64)(((rcx) - (rsi)));
    zf = ((u64)(rcx) == (u64)(rsi)); cf = ((u64)(rcx) < (u64)(rsi)); sf = ((u64)(((rcx) - (rsi))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((u8)(rbx));
    rdx = (u64)(rdi);
    r14 = (u64)(rax);
    rax = F_14190CF40_sub_14190C070(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    rcx = (u64)(r12);
    return rax;
}

u64 sub_14190D039(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14190D044;
    rax = (u64)(u32)((u32)(rcx));
    r10 = (u64)(*(u16*)(rbx + rax*8));
    L_14190D044:;
    r9 = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_14190D2FB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x20) = (u16)(rsi);
    rcx = (u64)(rbp - 0x10);
    *(u16*)(rbp - 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_14190DCBA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(u32)(rbx + 0x10);
    r8 = (u64)(u32)(0x7fffffffULL);
    return rax;
}

u64 sub_14190E170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1406FA720_sub_14190E170(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x20) = (u16)(r12);
    r11 = (u64)(rsp + 0x50);
    rax = (u64)(u32)(*(u16*)(r14 + 0xb8));
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rbp = (u64)(*(u16*)(r11 + 0x38));
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0xc0));
    *(u16*)(rsi + 0xc0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 0xc4));
    *(u16*)(rsi + 0xc4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(r14 + 0xc8));
    *(u8*)(rsi + 0xc8) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(r14 + 0xd0));
    *(u16*)(rsi + 0xd0) = (u16)(rax);
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (0x60f47f1dULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x60f47f1dULL)); cf = ((u32)((u32)(rax)) < (u32)(0x60f47f1dULL)); sf = ((u32)((((u32)(rax)) - (0x60f47f1dULL))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(0x28ec8348ULL);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rsi = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14190E245;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    L_14190E203:;
    rax = (u64)(u32)((u32)(rbx));
    rdi = (u64)(((long long)(rax) * (long long)(0xe0ULL)));
    rdi = (u64)(((rdi) + (*(u16*)(rsi + 8))));
    zf = ((u64)(((rdi) + (*(u16*)(rsi + 8)))) == 0); sf = ((u64)(((rdi) + (*(u16*)(rsi + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x50);
    rax = F_1406DA640_sub_14190E170(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x48)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14190E23A;
    rcx = (u64)(*(u16*)(rdi + 0x38));
    rdx = (u64)((u64)(&g_rip_142C1F2C8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14190E170(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x38) = (u16)(rbp);
    L_14190E23A:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14190E203;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    L_14190E245:;
    rcx = (u64)(*(u16*)(rsi + 8));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_14190E5E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx + 4) = (u8)(((*(u8*)(rdx + 4)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 4) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14190E5E4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 4) = (u16)(((*(u16*)(rcx + 4)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[1] = (u64)(*(u16*)(rdx + 0x14));
    *(u16*)(rcx + 0x14) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x1c));
    *(u16*)(rcx + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x20));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x24));
    return rax;
}

u64 sub_14190E5FE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x89ULL)));
    zf = ((u8)((((u8)(rax)) & (0x89ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x89ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xfULL)));
    zf = ((u8)((((u8)(rax)) & (0xfULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xfULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 0x28) = (u8)(((*(u8*)(rdx + 0x28)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rdx = (u64)(((rdx) + (0x38ULL)));
    zf = ((u64)(((rdx) + (0x38ULL))) == 0); sf = ((u64)(((rdx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x28) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140A5D4C0_sub_14190E5FE(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x50);
    rcx = (u64)(r14 + 0x50);
    rax = F_140A9C7B0_sub_14190E5FE(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsi + 0xc8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u8*)(r14 + 0xc8) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rsi + 0xd0));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_14190E645(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u16*)(r14 + 0xd0) = (u16)(rax);
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx - 0x1c8a1d34) = (u16)(((*(u16*)(rbx - 0x1c8a1d34)) & ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbx - 0x1c8a1d34)) & ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbx - 0x1c8a1d34)) & ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14190E680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    return rax;
}

u64 sub_14190E6E6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x12c96) = (u8)(((*(u8*)(rbx + 0x12c96)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x12c96)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x12c96)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rbp - 0x37) = (u8)(((*(u8*)(rbx + rbp - 0x37)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rbp - 0x37)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rbp - 0x37)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_14190E6FE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) << ((u8)(rcx))));
    zf = ((u16)((((u16)(r8)) << ((u8)(rcx)))) == 0); sf = ((u16)((((u16)(r8)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14190E720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_101C4288B_sub_14190E720(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14190E724(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 0x41) = (u8)(((*(u8*)(rsi + 0x41)) << (0x2bULL)));
    zf = ((u8)(((*(u8*)(rsi + 0x41)) << (0x2bULL))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x41)) << (0x2bULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0x5cULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0x5cULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x12c));
    r9 = (u64)(u32)(0x40ULL);
    return rax;
}

u64 sub_14190E73E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x130))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x130))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x130))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x130)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1407CEE70_sub_14190E73E(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x120));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1407CEE70_sub_14190E73E(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 8);
    rcx = (u64)(rax);
    rax = F_140863340_sub_14190E73E(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1407CEE70_sub_14190E73E(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x1e0);
    return rax;
}

u64 sub_14190E7F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    return rax;
}

u64 sub_14190E886(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x7b) = (u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x84ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x84ULL) & 7)) & 7))));
    *(u8*)(rcx) = (u8)((((u8)(*(u8*)(rcx)) << ((0ULL) & 7)) | ((u8)(*(u8*)(rcx)) >> ((8 - ((0ULL) & 7)) & 7))));
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rax = (u64)(rdi - 0x14);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    return rax;
}

u64 sub_14190E940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xe4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xe8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xe8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1407C7A80_sub_14190E940(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0xd8));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1407C7A80_sub_14190E940(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 0x14);
    rcx = (u64)(rax);
    rax = F_140863340_sub_14190E940(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1407C7A80_sub_14190E940(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_14190E9C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rcx = (u64)(rdi + 0x168);
    rax = F_14022D4A0_sub_14190E9C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x170));
    rcx = (u64)(*(u16*)(rdi + 0x168));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14190E9FF;
    rax = (u64)(u32)(*(u16*)(rsi + 0xe4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14190E9FF:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xe4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xe8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xe8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8)))) >> (31)) & 1; of = 0;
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
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1407C7A80_sub_14190E9C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_14190EA60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x24));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 0x14));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(u32)((long long)(short)(*(u16*)(rax - 0x3a0f3505)));
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rbp + 0x2b))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rbp + 0x2b)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rbp + 0x2b)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x4ff3bdf6ULL) - (cf ? 1 : 0)));
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rdx);
    rbx = (u64)(r8);
    rbp = (u64)(rdx);
    return rax;
}

u64 sub_14190EC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(rax - 0x548);
    return rax;
}

u64 sub_14190ED42(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbp - 0x10);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    r8 = (u64)(rsp + 0x30);
    xmm[0] = (u64)(*(u16*)(r14 + 0x38));
    *(u16*)(rsp + 0x70) = (u16)(r15);
    rdx = (u64)(u32)(r15 + 0x40);
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x78) = (u16)(r15);
    rcx = (u64)(rbp + 0x130);
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x80) = (u16)(r15);
    *(u16*)(rbp - 0x78) = (u16)(r15);
    *(u16*)(rbp - 0x70) = (u16)((u32)(r15));
    *(u16*)(rbp - 0x58) = (u16)(r15);
    *(u8*)(rbp - 0x50) = (u8)((u8)(r15));
    *(u16*)(rbp - 0x48) = (u16)(r15);
    *(u16*)(rbp - 0x40) = (u16)(0x100ULL);
    return rax;
}

u64 sub_14190F07D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x84ULL)));
    rax = (u64)((u64)(&g_rip_1431F1610));
    rdx = (u64)(u32)(*(u16*)(rcx + rax));
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & (1ULL)));
    zf = ((u8)((((u8)(rdx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rdx));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14190F1CE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x12af83dULL)));
    zf = ((u32)((((u32)(rax)) + (0x12af83dULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x12af83dULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142BBEA10));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142BBEA38));
    return rax;
}

u64 sub_14190F4B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14190F4FA;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(rcx + 0xc));
    rdx = (u64)(u32)(r9 - 1);
    rcx = (u64)((u64)(&g_rip_14281DB70));
    rax = F_140962600_sub_14190F4B0(rcx, rdx, r8, r9);
    r9 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    r8 = (u64)(rax);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(0xbb8ULL);
    rax = F_14020BF90_sub_14190F4B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1416064E0_sub_14190F4B0(rcx, rdx, r8, r9);
    L_14190F4FA:;
    rdi = (u64)(*(u16*)(rsp + 0xc00));
    rsp = (u64)(((rsp) + (0xbf0ULL)));
    zf = ((u64)(((rsp) + (0xbf0ULL))) == 0); sf = ((u64)(((rsp) + (0xbf0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u64)(long long)(-0x70LL))));
    *(u16*)(rbx - 8) = (u16)(((*(u16*)(rbx - 8)) + ((u32)(rbp))));
    zf = ((u16)(((*(u16*)(rbx - 8)) + ((u32)(rbp)))) == 0); sf = ((u16)(((*(u16*)(rbx - 8)) + ((u32)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdi*8 - 0x70) = (u16)(((*(u16*)(rax + rdi*8 - 0x70)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rax + rdi*8 - 0x70)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rax + rdi*8 - 0x70)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)(((*(u16*)(rbp - 8)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rbp - 8)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rbp - 8)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi - 0x70fe6f08) = (u16)(((*(u16*)(rsi - 0x70fe6f08)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rsi - 0x70fe6f08)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rsi - 0x70fe6f08)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    cf = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rsp)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rsp)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14190F530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x20));
    r8 = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rax));
    return rax;
}

u64 sub_14190F6A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(&g_rip_1431D14D0) = (u16)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_1424C81C0_sub_14190F6A0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1409BBED0_sub_14190F6A0(rcx, rdx, r8, r9);
    rax = F_141099C10_sub_14190F6A0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(2ULL);
    rax = F_14166A280_sub_14190F6A0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    return rax;
}

u64 sub_14190F8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)((u64)(&g_rip_1425E5230));
    rax = F_1406CCB60_sub_14190F8C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14190F8E6;
    { u16 _a = (u16)(*(u16*)(rax + 0x5c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14190F8E6;
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14190F8F7;
    L_14190F8E6:;
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1416145D0_sub_14190F8C0(rcx, rdx, r8, r9);
    L_14190F8F7:;
    rcx = (u64)(rbx);
    rax = F_141099E80_sub_14190F8C0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1431F1B40));
    return rax;
}

u64 sub_1419102B1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = (u64)(rbp - 0x6c);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(rbp - 0x64);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)(rbp - 0x5c);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    return rax;
}

u64 sub_1419102D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbp - 0x54);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(rbp - 0x4c);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(rbp - 0x44);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(rbp - 0x3c);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(rbp + 0x298);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141099DE0_sub_1419102D0(rcx, rdx, r8, r9);
    goto L_141910322;
    r8 = (u64)(u32)(*(u16*)(rsi + 0x15c));
    rbx = (u64)(rsi + 0x58);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp + 0x10);
    r9 = (u64)(r14);
    rax = F_1415E81C0_sub_1419102D0(rcx, rdx, r8, r9);
    L_141910322:;
    r9 = (u64)(rbx);
    r8 = (u64)(rbp + 0x10);
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(u32)(0x62ULL);
    rax = F_1415D8A00_sub_1419102D0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x368));
    rdi = (u64)(*(u16*)(rsp + 0x370));
    rbx = (u64)(*(u16*)(rsp + 0x390));
    rsp = (u64)(((rsp) + (0x378ULL)));
    zf = ((u64)(((rsp) + (0x378ULL))) == 0); sf = ((u64)(((rsp) + (0x378ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1419103D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rdi);
    r8 = (u64)(rsi + 0x30);
    r9 = (u64)(u32)(0x30ULL);
    L_1419103E0:;
    rcx = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(r8 + 1);
    *(u8*)(rdx) = (u8)((u8)(rcx));
    rdx = (u64)(rdx + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141910400;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1419103E0;
    *(u8*)(rdx) = (u8)((u8)(r9));
    L_141910400:;
    xmm[0] = (u64)(*(u16*)(rsi + 0x20));
    rdx = (u64)(rsi + 0x68);
    rcx = (u64)(rdi + 0x50);
    *(u16*)(rdi + 0x38) = (u16)(xmm[0]);
    rax = F_140A9C7B0_sub_1419103D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x64));
    r8 = (u64)(rsp + 0x30);
    *(u16*)(rdi + 0x48) = (u16)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142CFC0B0));
    return rax;
}

u64 sub_141910421(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_142CFC0B0));
    rdx = (u64)(u32)(*(u16*)(rsi + 0x68));
    rax = (u64)((u64)(&g_rip_14281DC90));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    return rax;
}

u64 sub_141910A3E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14190E5C0_sub_141910A3E(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi + 0xd8));
    return rax;
}

u64 sub_141910E15(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    *(u16*)(rax + 0x498d4801) = (u16)(((*(u16*)(rax + 0x498d4801)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax + 0x498d4801)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x498d4801)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rax*8 - 0x7cb6f08c) = (u16)(((*(u16*)(rax + rax*8 - 0x7cb6f08c)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax + rax*8 - 0x7cb6f08c)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax + rax*8 - 0x7cb6f08c)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_1827A8329_sub_141910E15(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141910E26(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1A7C2966B_sub_141910E26(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(r9));
    *(u16*)(r10 + rbp - 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r9 + 4));
    *(u16*)(r10 + rbp) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r9 + 0x4c));
    *(u16*)(r10 + rbp - 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r9 + 0x50));
    *(u16*)(r10 + rbp + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r9 + 0x54));
    *(u16*)(r10 + rbp + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r9 + 0x6c));
    *(u16*)(r10 + rbp + 0x20) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141911084(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_1419112D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142CFC410));
    return rax;
}

u64 sub_141911350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0xf013eb0ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141911363;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_14191137B;
    L_141911363:;
    rax = (u64)(rdx);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_14191137B:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_142CFC428)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141911397;
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CFC410));
    rax = F_1409ABDD0_sub_141911350(rcx, rdx, r8, r9);
    L_141911397:;
    rcx = (u64)(*(u16*)(rbp - 0x21));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141911DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(rcx + 0x10);
    rbx = (u64)(rdx + 0x24);
    rsi = (u64)(u32)(0x131ULL);
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(rdx + 0x15e));
    rbp = (u64)(rdx);
    *(u8*)(rcx + 0x2a4) = (u8)((u8)(rax));
    rdi = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    r8 = (u64)(u32)((u32)(rsi));
    *(u16*)(rcx + 0x2a0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x15f));
    *(u16*)(rcx + 0x274) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x160));
    *(u16*)(rcx + 0x278) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 0x161));
    *(u8*)(rcx + 0x27c) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0x14));
    *(u16*)(rcx + 0x298) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x3b0) = (u16)((u32)(r9));
    *(u16*)(rcx + 0x29c) = (u16)((u32)(r9));
    rax = (u64)(u32)(*(u16*)(rdx + 0x18));
    return rax;
}

u64 sub_1419127C6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(r9 - 1);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141912EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(*(u16*)(&g_rip_1431F1590));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141912ED8;
    r8 = (u64)((u64)(&g_rip_1431F1614));
    L_141912EC5:;
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141912EDB;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    r8 = (u64)(((r8) + (0x84ULL)));
    zf = ((u64)(((r8) + (0x84ULL))) == 0); sf = ((u64)(((r8) + (0x84ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141912EC5;
    L_141912ED8:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_141912EDB:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141912ED8;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141912ED8;
    rax = (u64)(long long)(i32)rax;
    rdx = (u64)(((long long)(rax) * (long long)(0x21ULL)));
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rax = (u64)((u64)(&g_rip_1431F1638));
    return rax;
}

u64 sub_141913451(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdi));
    rax = F_141111810_sub_141913451(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141914560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x722fe2c3) = (u8)((((u8)(*(u8*)(rcx - 0x722fe2c3)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rcx - 0x722fe2c3)) << ((8 - ((1ULL) & 7)) & 7))));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_1431F1588) = (u16)((u32)(rdi));
    r8 = (u64)(u32)(0x12cULL);
    *(u16*)(&g_rip_1431F158C) = (u16)((u32)(rdi));
    rcx = (u64)((u64)(&g_rip_1431F3D20));
    *(u16*)(&g_rip_1431F1590) = (u16)((u32)(rdi));
    *(u16*)(&g_rip_1431F1594) = (u16)((u32)(rdi));
    *(u16*)(&g_rip_1431F1598) = (u16)((u32)(rdi));
    *(u16*)(&g_rip_1431F1600) = (u16)((u32)(rdi));
    *(u16*)(&g_rip_1431F4450) = (u16)(rdi);
    *(u16*)(&g_rip_1431F4458) = (u16)(rdi);
    *(u16*)(&g_rip_1431F1604) = (u16)((u32)(rdi));
    *(u16*)(&g_rip_1431F1608) = (u16)((u32)(rdi));
    *(u8*)(&g_rip_1431F1F50) = (u8)((u8)(rdi));
    *(u8*)(&g_rip_1431F1B40) = (u8)((u8)(rdi));
    *(u16*)(&g_rip_1431F4460) = (u16)(rdi);
    *(u16*)(&g_rip_1431F4468) = (u16)(rdi);
    return rax;
}

u64 sub_1419145D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_1431F3E50) = (u16)(xmm[0]);
    *(u16*)(&g_rip_1431F2728) = (u16)(rax);
    *(u16*)(&g_rip_1431F3E60) = (u16)(xmm[0]);
    *(u16*)(&g_rip_1431F2730) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142BBE8F4) = (u16)(0xffffffffULL);
    rax = F_1404FF610_sub_1419145D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431F44C0));
    *(u16*)(&g_rip_1431F44B0) = (u16)(rdi);
    return rax;
}

u64 sub_1419147C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_141910C90));
    *(u16*)(&g_rip_142F30320) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141910F40));
    *(u16*)(&g_rip_142F30328) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14190F530));
    *(u16*)(&g_rip_142F30358) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14190F420));
    *(u16*)(&g_rip_142F30360) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141910360));
    *(u16*)(&g_rip_142F30368) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141910F50));
    *(u16*)(&g_rip_142F30388) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1419105A0));
    *(u16*)(&g_rip_142F30398) = (u16)(rax);
    return rax;
}

u64 sub_141914820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142F30398) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_141910570));
    *(u16*)(&g_rip_142F30390) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1419105D0));
    *(u16*)(&g_rip_142F303A0) = (u16)(rax);
    return rax;
}

u64 sub_1419148C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)((u64)(&g_rip_14190F8C0));
    *(u16*)(&g_rip_142F30268) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14190FB70));
    *(u16*)(&g_rip_142F30278) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14190FF50));
    *(u16*)(&g_rip_142F30288) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14190FED0));
    *(u16*)(&g_rip_142F30290) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14190FF60));
    *(u16*)(&g_rip_142F30298) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14190FF70));
    *(u16*)(&g_rip_142F302A0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14190FF80));
    *(u16*)(&g_rip_142F302B0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14190FF90));
    *(u16*)(&g_rip_142F302C0) = (u16)(rax);
    return rax;
}

u64 sub_141914FC1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) + (*(u16*)(rax))));
    zf = ((u64)(((rax) + (*(u16*)(rax)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rax)))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141916CC0_sub_141914FC1(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(r12));
    rax = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rax + rax*2);
    return rax;
}

u64 sub_1419151C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141915370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 0x2a4));
    return rax;
}

u64 sub_141915380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x2a4)) & (u8)(0x11ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    return rax;
}

u64 sub_1419153F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rcx = (u64)(u32)(*(u16*)(rax + 0x3ac));
    rax = (u64)(*(u16*)(rdx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rax + 0x3ac)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141915407;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_141915407:;
    rax = (u64)(u32)(0xffffffffULL);
    r8 = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_141915540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (4ULL)));
    zf = ((u32)((((u32)(rcx)) + (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141C45D90_sub_141915540(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1419155A7;
    { u8 _a = (u8)(*(u8*)(rcx + 0xd8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1419155A7;
    { u8 _a = (u8)(*(u8*)(rdx + 0xd8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14191557A;
    rax = (u64)(u32)(0xffffffffULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14191557A:;
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141C45D90_sub_141915540(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1419155AC;
    rcx = (u64)(u32)(*(u16*)(rbx));
    rax = (u64)(u32)(0xffffffffULL);
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(u32)(1ULL);
    if ((sf != of)) { rax = (u64)(u32)((u32)(rdx)); }
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1419155A7:;
    rax = (u64)(u32)(1ULL);
    L_1419155AC:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1419155C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431F1600)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r15 = (u64)(*(u16*)(rcx));
    rsi = (u64)(*(u16*)(rdx));
    if (!zf) goto L_141915640;
    r8 = (u64)(u32)(*(u8*)(r15 + 0x2a4));
    rcx = (u64)(u32)((u8)(r8));
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (1ULL)));
    zf = ((u8)((((u8)(rcx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_1419155F4;
    { u8 _r = (u8)(*(u8*)(rsi + 0x2a4)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141915640;
    L_1419155F4:;
    rdx = (u64)(u32)(*(u8*)(rsi + 0x2a4));
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14191561C;
    rax = (u64)(u32)((u8)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ (1ULL)));
    zf = ((u32)((((u32)(rax)) ^ (1ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rax*2 - 1);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14191561C:;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) ^ ((u8)(r8))));
    zf = ((u8)((((u8)(rdx)) ^ ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rdx)) ^ ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141915640;
    { u8 _r = (u8)((u8)(r8)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(1ULL);
    rbp = (u64)(u32)(0xffffffffULL);
    if (!zf) { rax = (u64)(u32)((u32)(rbp)); }
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141915640:;
    r8 = (u64)(u32)(*(u16*)(&g_rip_1431F1590));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    return rax;
}

u64 sub_141915730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x480474c9) = (u8)(((*(u8*)(rbp + 0x480474c9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x480474c9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x480474c9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rax + rcx);
    rax = (u64)((long long)(short)(*(u16*)(rbx)));
    rcx = (u64)((u64)(&g_rip_1425E1615));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14191574B;
    rcx = (u64)(rbx + rax);
    L_14191574B:;
    r8 = (u64)(u32)(0x7fffffffULL);
    rax = F_14020C150_sub_141915730(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_1431F1590));
    return rax;
}

u64 sub_141915A47(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r12 = (u64)(*(u16*)(rsp + 0x30));
    r13 = (u64)(*(u16*)(rsp + 0x28));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    { u16 _a = (u16)(*(u16*)(r12 + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    return F_141915A3D_sub_141915A47(rcx, rdx, r8, r9);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    *(u16*)(rdi - 0x61fe6ea6) = (u16)(((*(u16*)(rdi - 0x61fe6ea6)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rdi - 0x61fe6ea6)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rdi - 0x61fe6ea6)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    rbp = (u64)(u32)((((u32)(rbp)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rbp)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    *(u16*)(rsi - 0x19fe6ea3) = (u16)(((*(u16*)(rsi - 0x19fe6ea3)) + ((u32)(rbx))));
    zf = ((u16)(((*(u16*)(rsi - 0x19fe6ea3)) + ((u32)(rbx)))) == 0); sf = ((u16)(((*(u16*)(rsi - 0x19fe6ea3)) + ((u32)(rbx)))) >> (15)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u32)(rdx))));
    zf = ((u16)(((*(u16*)(rdi)) + ((u32)(rdx)))) == 0); sf = ((u16)(((*(u16*)(rdi)) + ((u32)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    rsp = (u64)(u32)((((u32)(rsp)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rsp)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rsp)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1419161D6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rax + 0x23) = (u8)(((*(u8*)(rax + 0x23)) | ((u8)(r9))));
    zf = ((u8)(((*(u8*)(rax + 0x23)) | ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x23)) | ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx - 0x77) = (u16)((((u16)(*(u16*)(rcx - 0x77)) >> ((0x46ULL) & 15)) | ((u16)(*(u16*)(rcx - 0x77)) << ((16 - ((0x46ULL) & 15)) & 15))));
    return rax;
}

u64 sub_1419161E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x21) = (u8)(((*(u8*)(rax + 0x21)) - ((u8)(r9)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    *(u8*)(rcx + rcx*4 + 0x7e) = (u8)(((*(u8*)(rcx + rcx*4 + 0x7e)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x7e)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x7e)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 0;
    *(u16*)(rsi) = (u16)(r15);
    return F_141916298_sub_1419161E0(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsi));
    rcx = (u64)((u64)(&g_rip_142BE6369));
    return rax;
}

u64 sub_141916200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE6368));
    r15 = (u64)(((r15) << (2ULL)));
    zf = ((u64)(((r15) << (2ULL))) == 0); sf = ((u64)(((r15) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(r15 + rbx);
    r15 = (u64)(((long long)(r15) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141916236;
    L_141916220:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141916220;
    L_141916236:;
    rcx = (u64)(r15*4);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142BE6368));
    return rax;
}

u64 sub_141916CC5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_14191723D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((*(u8*)(rax - 0x75)) - 1); zf = ((u8)(*(u8*)(rax - 0x75)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431F3D20));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) { rsi = (u64)(u32)((u32)(rbx)); }
    r8 = (u64)(u32)((u32)(rsi));
    return rax;
}

u64 sub_141917340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14099F400_sub_141917340(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsp + 0x810);
    rax = F_1424C8B60_sub_141917340(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x810);
    rax = F_1409BBED0_sub_141917340(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1431F1F50));
    return rax;
}

u64 sub_141917572(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_1431F4438));
    r10 = (u64)(u32)(*(u16*)(&g_rip_1431F1584));
    return rax;
}

u64 sub_141917661(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((~((u32)(rdx))));
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    return rax;
}

u64 sub_141917A34(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x18dca77ULL) - (cf ? 1 : 0)));
    rdi = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_141917D39(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x18dc6f2ULL)));
    zf = ((u32)((((u32)(rax)) + (0x18dc6f2ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x18dc6f2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    *(u16*)(&g_rip_142F301F0) = (u16)(rsi);
    *(u16*)(&g_rip_142F30200) = (u16)(rsi);
    *(u16*)(&g_rip_142F30270) = (u16)(rsi);
    *(u16*)(&g_rip_142F30280) = (u16)(rsi);
    *(u16*)(&g_rip_142F30308) = (u16)(rsi);
    *(u16*)(&g_rip_142F30310) = (u16)(rsi);
    *(u16*)(&g_rip_142F30318) = (u16)(rsi);
    return rax;
}

u64 sub_141917D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142F30328) = (u16)(rsi);
    *(u16*)(&g_rip_142F30358) = (u16)(rsi);
    return rax;
}

u64 sub_141917D89(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x16185caULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x16185caULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x16185caULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142F30360) = (u16)(rsi);
    *(u16*)(&g_rip_142F30368) = (u16)(rsi);
    *(u16*)(&g_rip_142F30388) = (u16)(rsi);
    *(u16*)(&g_rip_142F30398) = (u16)(rsi);
    *(u16*)(&g_rip_142F30390) = (u16)(rsi);
    *(u16*)(&g_rip_142F303A0) = (u16)(rsi);
    *(u16*)(&g_rip_142F303A8) = (u16)(rsi);
    *(u16*)(&g_rip_142F303D0) = (u16)(rsi);
    *(u16*)(&g_rip_142F301C8) = (u16)(rsi);
    *(u16*)(&g_rip_142F301E8) = (u16)(rsi);
    *(u16*)(&g_rip_142F30240) = (u16)(rsi);
    *(u16*)(&g_rip_142F30250) = (u16)(rsi);
    *(u16*)(&g_rip_142F30258) = (u16)(rsi);
    *(u16*)(&g_rip_142F30260) = (u16)(rsi);
    *(u16*)(&g_rip_142F30268) = (u16)(rsi);
    *(u16*)(&g_rip_142F30278) = (u16)(rsi);
    *(u16*)(&g_rip_142F30288) = (u16)(rsi);
    return rax;
}

u64 sub_141918024(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_142BBEA18));
    return rax;
}

u64 sub_141918510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x60) = (u16)((u32)(rsi));
    *(u16*)(rbp - 0x78) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x58) = (u16)(r14);
    rax = F_140C493E0_sub_141918510(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(r13));
    rax = (u64)(u32)(*(u16*)(r13 + 0x18));
    rcx = (u64)(rbp + 0x44);
    xmm[1] = (u64)(*(u16*)(r13 + 0x10));
    *(u16*)(rsp + 0x64) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x7c) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u8*)(rbp + 0x28) = (u8)((u8)(r14));
    *(u16*)(rbp - 0x78) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x60) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x74) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x80) = (u16)(r14);
    *(u16*)(rbp + 0x30) = (u16)(rax);
    rax = F_141C455E0_sub_141918510(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    *(u16*)(rbp + 0x78) = (u16)(r14);
    rcx = (u64)(rbp + 0x90);
    *(u16*)(rbp + 0x80) = (u16)(r14);
    *(u16*)(rbp + 0x68) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x88) = (u16)(r14);
    rax = F_140C493E0_sub_141918510(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x64));
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    r10 = (u64)(*(u16*)(rbp - 0x60));
    rdi = (u64)(*(u16*)(rbp + 0x80));
    return rax;
}

u64 sub_141918CB1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) - ((u8)(r13))));
    zf = ((u8)((u8)(r8)) == (u8)((u8)(r13))); cf = ((u8)((u8)(r8)) < (u8)((u8)(r13))); sf = ((u8)((((u8)(r8)) - ((u8)(r13)))) >> (7)) & 1; of = 0;
    rax = F_18A901E00_sub_141918CB1(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x30));
    rcx = (u64)(*(u16*)(rdi + 0x28));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141918CE1;
    rax = (u64)(u32)(*(u16*)(rsi + 0x24));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141918CE1:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r9 = (u64)(u32)(0x40ULL);
    return rax;
}

u64 sub_141918DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x18ULL)));
    zf = ((u8)((((u8)(rax)) + (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x28))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x28))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1407C6C20_sub_141918DF0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x18));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_1407C6C20_sub_141918DF0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141918DF0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1407C6C20_sub_141918DF0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x28);
    rax = F_14022D4A0_sub_141918DF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141918FEB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1407CB190_sub_141918FEB(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1407CB190_sub_141918FEB(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 4);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141918FEB(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1407CB190_sub_141918FEB(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141919039(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rbx = (u64)(u32)((((u32)(rbx)) & ((u32)(rbp))));
    zf = ((u32)((((u32)(rbx)) & ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rbx)) & ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + rcx*4 + 0x44) = (u8)((*(u8*)(rbp + rcx*4 + 0x44)) - 1); zf = ((u8)(*(u8*)(rbp + rcx*4 + 0x44)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x50);
    rax = F_14022D4A0_sub_141919039(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x58));
    rcx = (u64)(*(u16*)(rdi + 0x50));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141919081;
    rax = (u64)(u32)(*(u16*)(rsi + 0x3c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141919081:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141919085(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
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
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1407CB190_sub_141919085(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    return rax;
}

u64 sub_1419190F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1419191C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1407C6C20_sub_1419191C1(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_1407C6C20_sub_1419191C1(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1419191C1(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1407C6C20_sub_1419191C1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1419192B1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x28ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x28ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x28ULL)); sf = ((u32)((((u32)(rsp)) - (0x28ULL))) >> (31)) & 1; of = 0;
    rax = F_1408A4AD0_sub_1419192B1(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1408A51A0_sub_1419192B1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1419192F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7d) = (u8)((((u8)(*(u8*)(rax - 0x7d)) >> ((0xc4ULL) & 7)) | ((u8)(*(u8*)(rax - 0x7d)) << ((8 - ((0xc4ULL) & 7)) & 7))));
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - ((u8)(rax))));
    zf = ((u8)((u8)(rbx)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rbx)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rbx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(u32)(*(u16*)(&g_rip_1431F44F8));
    rax = F_1402BA7B0_sub_1419192F4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1419194F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x3d7400b8) = (u8)(((*(u8*)(rbp - 0x3d7400b8)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x3d7400b8)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x3d7400b8)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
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
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rdx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    return F_141919641_sub_1419194F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x3c));
    r8 = (u64)(u32)(0x40ULL);
    return rax;
}

u64 sub_141919527(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rbp + 0x43) = (u8)(((*(u8*)(rbx + rbp + 0x43)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rbp + 0x43)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rbp + 0x43)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1407C6C20_sub_141919527(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x30));
    rdx = (u64)(u32)(*(u16*)(rcx + rdx*4));
    return F_141919641_sub_141919527(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1419195AA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r11)));
    zf = ((u64)(((rax) & (r11))) == 0); sf = ((u64)(((rax) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*8));
    rdx = (u64)(r9 + rax*8);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1419195EB;
    r10 = (u64)(*(u16*)(r10 + 0x68));
    L_1419195C7:;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419195D1;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-3LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1419195D5;
    L_1419195D1:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1419195EF;
    L_1419195D5:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r11)));
    zf = ((u64)(((rax) & (r11))) == 0); sf = ((u64)(((rax) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*8));
    rdx = (u64)(r9 + rax*8);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1419195C7;
    L_1419195EB:;
    rdx = (u64)(r9 + rsi*8);
    L_1419195EF:;
    rax = (u64)(r9 + rsi*8);
    return rax;
}

u64 sub_1419195F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx + rsi*8);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1419195FD;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x3c));
    return F_141919641_sub_1419195F0(rcx, rdx, r8, r9);
    L_1419195FD:;
    rdx = (u64)(u32)(*(u16*)(rdx + 4));
    return F_141919641_sub_1419195F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x3c));
    r8 = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rbx + 0x40))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rbx + 0x40))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rbx + 0x40))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rbx + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_141919641_sub_1419195F0(rcx, rdx, r8, r9);
    rax = F_1407C6C20_sub_1419195F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rdx = (u64)(u32)(*(u16*)(rcx + rdi));
    return rax;
}

u64 sub_141919FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_140294BA0_sub_141919FE0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp + 0x17)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14191A00B;
    { u16 _a = (u16)(*(u16*)(rbp - 1)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14191A00B;
    rcx = (u64)(*(u16*)(rbp - 0x11));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141919FE0(rcx, rdx, r8, r9);
    L_14191A00B:;
    rax = (u64)(0x8000000000000000ULL);
    *(u8*)(rbp + 0x17) = (u8)(0ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x29)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14191A059;
    rcx = (u64)(*(u16*)(rbp - 0x39));
    goto L_14191A046;
    rdx = (u64)(rbp + 0x1f);
    *(u8*)(rbp + 0x47) = (u8)(0ULL);
    rcx = (u64)(rbx);
    rax = F_140294BA0_sub_141919FE0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp + 0x47)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14191A059;
    { u16 _a = (u16)(*(u16*)(rbp + 0x2f)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14191A059;
    rcx = (u64)(*(u16*)(rbp + 0x1f));
    L_14191A046:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141919FE0(rcx, rdx, r8, r9);
    L_14191A059:;
    rax = (u64)(rbx);
    return rax;
}

u64 sub_14191A2A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x760);
    rsp = (u64)(((rsp) - (0x860ULL)));
    zf = ((u64)(rsp) == (u64)(0x860ULL)); cf = ((u64)(rsp) < (u64)(0x860ULL)); sf = ((u64)(((rsp) - (0x860ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(rbp + 0x358);
    return rax;
}

u64 sub_14191A600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0xc));
    rbx = (u64)(rcx);
    rcx = (u64)((long long)(short)(*(u16*)(rcx + 8)));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_14191A627;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(rcx + 1);
    rax = (u64)(*(u16*)(rax + rcx*8));
    *(u16*)(rbx + 8) = (u16)((u32)(rdx));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14191A627:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14191A638;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(rbx);
    rax = F_1403CDBB0_sub_14191A600(rcx, rdx, r8, r9);
    L_14191A638:;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1426A52A1));
    rax = (u64)(u32)(0x44ULL);
    L_14191A650:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14191A650;
    r8 = (u64)((u64)(&g_rip_1426A52A0));
    *(u16*)(rsp + 0x20) = (u16)(0x16cULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_14191A600(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14191AB60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx - 1);
    *(u16*)(r12 + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r12));
    rcx = (u64)(*(u16*)(rax + rcx*8 - 8));
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_14191AB72(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0xf8));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(u32)(*(u8*)(rsp + 0x30));
    { u8 _a = (u8)(*(u8*)(rsp + 0x110)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r13 = (u64)(*(u16*)(rsp + 0xc0));
    return rax;
}

u64 sub_14191ABC7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u8)(rcx)); rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rdx)); *(u8*)(rdx) = (u8)(_xt); }
    *(u16*)(rbx + 0x20) = (u16)(6ULL);
    rdx = (u64)(*(u16*)(rsp + 0x118));
    return rax;
}

u64 sub_14191AD40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x4cea75c0) = (u16)((*(u16*)(r13 + 0x4cea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x4cea75c0)) == 0);
    rax = (u64)(u32)((u64)(&g_rip_14281E260));
    return rax;
}

u64 sub_14191B080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rax) = (u16)((u32)(rcx));
    *(u16*)(r14) = (u16)((u32)(rdx));
    rax = (u64)(u32)(*(u16*)(r14));
    rdx = (u64)(rbp + 0x40);
    *(u16*)(rbp + 0x40) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rbp - 0x20) = (u16)((u32)(rax));
    rax = F_14191E3C0_sub_14191B080(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(rbx);
    rsi = (u64)(*(u16*)(rax));
    rax = F_14191E3C0_sub_14191B080(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x7fffffffULL);
    rdx = (u64)(rsi);
    rcx = (u64)(*(u16*)(rax));
    rax = F_14020B4F0_sub_14191B080(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14191B0E6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14191E3C0_sub_14191B0E6(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(rbx);
    rsi = (u64)(*(u16*)(rax));
    rax = F_14191E3C0_sub_14191B0E6(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x7fffffffULL);
    return rax;
}

u64 sub_14191B351(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(((long long)(rdi) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(rbp + 0x48);
    rdi = (u64)((rdi) - 1); zf = ((u64)(rdi) == 0);
    r8 = (u64)(rsi);
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_14191BCE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 + 0x7c) = (u8)(((*(u8*)(rcx + rcx*4 + 0x7c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x7c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x7c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    r13 = (u64)(r9);
    r15 = (u64)(r8);
    rbp = (u64)(rdx);
    r14 = (u64)(rcx);
    r12 = (u64)(rdx);
    return rax;
}

u64 sub_14191BE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(*(u16*)(rcx + 0x10));
    rsi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)(r10);
    *(u16*)(rsp + 0x38) = (u16)(r12);
    return rax;
}

u64 sub_14191BFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsi));
    rdi = (u64)(*(u16*)(rsp + 0x70));
    r8 = (u64)(u32)(*(u8*)(rsp + 0x60));
    rdx = (u64)(((long long)(rcx) * (long long)(0x68ULL)));
    rcx = (u64)(rbx);
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14191C048(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rbx + 0x58) = (u8)((u8)(rcx));
    rcx = (u64)(u32)(*(u8*)(r14 + 0x59));
    *(u8*)(rbx + 0x59) = (u8)((u8)(rcx));
    rcx = (u64)(*(u16*)(r14 + 0x60));
    return rax;
}

u64 sub_14191C168(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x69) = (u16)(((*(u16*)(rbp + 0x69)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbp + 0x69)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x69)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r13 - 0x45148a40) = (u16)(((*(u16*)(r13 - 0x45148a40)) + (rax)));
    zf = ((u16)(((*(u16*)(r13 - 0x45148a40)) + (rax))) == 0); sf = ((u16)(((*(u16*)(r13 - 0x45148a40)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C38640));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 5);
    rax = F_14020ACA0_sub_14191C168(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14191C1B3;
    *(u16*)(rax) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(rbp));
    *(u16*)(rax + 8) = (u16)(rcx);
    L_14191C1B3:;
    *(u16*)(r14) = (u16)(rsi);
    xmm[0] = (u64)(0);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14191C1D0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_14191C1E5;
    L_14191C1D0:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_14191C1E5:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14191C1F4;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    return F_14191C20C_sub_14191C168(rcx, rdx, r8, r9);
    L_14191C1F4:;
    rax = (u64)(rdx);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14191C270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd0ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(r15);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(rbx + 0x18) = (u8)(1ULL);
    rbp = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_14191C361(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C38B20));
    rcx = (u64)((u64)(&g_rip_142C38B21));
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14191C3A6;
    L_14191C390:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14191C390;
    L_14191C3A6:;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C38B20));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_14191C361(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14191C3EA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x74b6d7b8) = (u8)(((*(u8*)(rcx - 0x74b6d7b8)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x74b6d7b8)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x74b6d7b8)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) - ((u8)(r9)) - (cf ? 1 : 0)));
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) & ((u8)(r9))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) & ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) & ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) + ((u8)(r9)) + (cf ? 1 : 0)));
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) - ((u8)(r9)) - (cf ? 1 : 0)));
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(rbx + rcx*4 + 0x64) = (u8)(((*(u8*)(rbx + rcx*4 + 0x64)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    return rax;
}

u64 sub_14191C790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(r9);
    r14 = (u64)(r8);
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14191C81B;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x48) = (u16)(r15);
    r15 = (u64)(0x6bca1af286bca1bULL);
    L_14191C7D0:;
    rcx = (u64)(rsi);
    rax = (u64)(r15);
    rcx = (u64)(((rcx) - (rbx)));
    zf = ((u64)(rcx) == (u64)(rbx)); cf = ((u64)(rcx) < (u64)(rbx)); sf = ((u64)(((rcx) - (rbx))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((long long)(rdx) * (long long)(0x98ULL)));
    rdx = (u64)(r14);
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbp))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14191C809;
    rbx = (u64)(rdi + 0x98);
    goto L_14191C80C;
    L_14191C809:;
    rsi = (u64)(rdi);
    L_14191C80C:;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14191C7D0;
    r15 = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    L_14191C81B:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_14191C9DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdi);
    rdx = (u64)(r12);
    rax = F_1404FEE30_sub_14191C9DA(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(rdi + rax) = (u8)(0ULL);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_14023AD50_sub_14191C9DA(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    cf = ((u64)(rcx) >> ((0x3fULL) & 63)) & 1;
    if (cf) goto L_14191CA69;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14191CA32;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14191C9DA(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    L_14191CA32:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(((rcx) & (r13)));
    zf = ((u64)(((rcx) & (r13))) == 0); sf = ((u64)(((rcx) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    rcx = (u64)(rsp + 0x38);
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    *(u16*)(rsp + 0x30) = (u16)(r14);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    return F_14191CABD_sub_14191C9DA(rcx, rdx, r8, r9);
    L_14191CA69:;
    r14 = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rbx);
    rdi = (u64)(*(u16*)(rsp + 0x28));
    rsi = (u64)(r14);
    rsi = (u64)(((rsi) - (*(u16*)(rbx))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rbx))); cf = ((u64)(rsi) < (u64)(*(u16*)(rbx))); sf = ((u64)(((rsi) - (*(u16*)(rbx)))) >> (63)) & 1; of = 0;
    rdx = (u64)(rdi);
    rax = F_1401FE710_sub_14191C9DA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14191CB3C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = (u64)(r15);
    rcx = (u64)(((rcx) - (rbx)));
    zf = ((u64)(rcx) == (u64)(rbx)); cf = ((u64)(rcx) < (u64)(rbx)); sf = ((u64)(((rcx) - (rbx))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rcx = (u64)(r14);
    rdx = (u64)(((long long)(rdx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14191CBAE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(rcx);
    *(u16*)(rcx) = (u16)(r8);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rdi = (u64)(*(u16*)(rdx));
    { u16 _a = (u16)(*(u16*)(rdx + 0x10)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14191CC09;
    *(u16*)(rcx) = (u16)(rdi);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rcx = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(*(u16*)(rdx + 0x10));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rdx + 0x10) = (u16)(((*(u16*)(rdx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rdx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(r14);
    *(u16*)(rdx) = (u16)(r8);
    *(u16*)(rdx + 8) = (u16)(r8);
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14191CC09:;
    rcx = (u64)(((i32)(*(u16*)(rdx + 8)) * (i32)(0x38ULL)));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rax = (u64)(0x4924924924924925ULL);
    return rax;
}

u64 sub_14191CC1B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x49ULL)));
    zf = ((u8)((((u8)(rax)) & (0x49ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x49ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    *(u16*)(rsp + 0x48) = (u16)(rbp);
    rbx = (u64)(rdi + rcx);
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    return rax;
}

u64 sub_14191CF1E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rdx + 0x10) = (u16)(((*(u16*)(rdx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rdx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    *(u16*)(rdx) = (u16)(r10);
    *(u16*)(rdx + 8) = (u16)(r10);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C21458));
    rcx = (u64)((u64)(&g_rip_142C21459));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x48) = (u16)(r14);
    r14 = (u64)(*(u16*)(rdx + 8));
    rdi = (u64)(r14 + rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14191CF87;
    L_14191CF71:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14191CF71;
    L_14191CF87:;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r10));
    return rax;
}

u64 sub_14191D000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(1ULL);
    *(u16*)(rcx + 0x58) = (u16)(rax);
    *(u16*)(rcx + 0x50) = (u16)(rax);
    *(u16*)(rcx + 0x68) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x78) = (u16)(rax);
    *(u16*)(rcx + 0x80) = (u16)(rax);
    *(u16*)(rcx + 0x98) = (u16)(rax);
    *(u16*)(rcx + 0x90) = (u16)(rax);
    *(u16*)(rcx + 0xb8) = (u16)(rax);
    *(u16*)(rcx + 0xb0) = (u16)(rax);
    *(u16*)(rcx + 0xd8) = (u16)(rax);
    *(u16*)(rcx + 0xd0) = (u16)(rax);
    *(u16*)(rcx + 0xe8) = (u16)(rax);
    *(u16*)(rcx + 0x100) = (u16)(rax);
    *(u16*)(rcx + 0xf8) = (u16)(rax);
    *(u16*)(rcx + 0x120) = (u16)(rax);
    *(u16*)(rcx + 0x118) = (u16)(rax);
    *(u16*)(rcx + 0x130) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x2088) = (u16)(rax);
    *(u16*)(rcx + 0x2080) = (u16)(rax);
    rax = (u64)(rcx);
    *(u8*)(rcx + 0x10) = (u8)(0ULL);
    *(u8*)(rcx + 0x20) = (u8)(0ULL);
    *(u8*)(rcx + 0x30) = (u8)(0ULL);
    *(u8*)(rcx + 0x40) = (u8)(0ULL);
    *(u16*)(rcx + 0x48) = (u16)(8ULL);
    *(u16*)(rcx + 0x60) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x88) = (u16)(8ULL);
    *(u16*)(rcx + 0xa0) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0xa8) = (u16)(8ULL);
    *(u16*)(rcx + 0xc0) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0xc8) = (u16)(8ULL);
    *(u16*)(rcx + 0xe0) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0xf0) = (u16)(8ULL);
    *(u16*)(rcx + 0x108) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x110) = (u16)(8ULL);
    *(u16*)(rcx + 0x128) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x2078) = (u16)(8ULL);
    return rax;
}

u64 sub_14191D960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x1a0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    if ((sf != of)) goto L_14191D992;
    rcx = (u64)(*(u16*)(rcx + 0x190));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14191D960(rcx, rdx, r8, r9);
    L_14191D992:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x16c)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14191D9DD;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rdi));
    L_14191D9B0:;
    rax = (u64)(*(u16*)(rbx + 0x160));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14191D9CA;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14191D9CA:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x16c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14191D9B0;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_14191D9DD:;
    rcx = (u64)(*(u16*)(rbx + 0x160));
    rax = F_14020A000_sub_14191D960(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x138);
    rax = F_141DE84B0_sub_14191D960(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14191DA10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x12c6b8bULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14191DA10(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14191DAA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(rdi);
    rax = (u64)(*(u16*)(rbx + 0x40));
    rcx = (u64)(*(u16*)(rsi + rax));
    return rax;
}

u64 sub_14191DB50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x2cULL);
    *(u16*)(rbp + 0x33) = (u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14191DB50(rcx, rdx, r8, r9);
    *(u8*)(rbp + 0x88) = (u8)(0ULL);
    return rax;
}

u64 sub_14191DB62(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(((i32)(*(u16*)(rbp + 0x48)) * (i32)(0xa8ULL)));
    return rax;
}

u64 sub_14191DD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (1ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(1ULL)); cf = ((u8)((u8)(rax)) < (u8)(1ULL)); sf = ((u8)((((u8)(rax)) - (1ULL))) >> (7)) & 1; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_14191DD60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14191DF20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x12c667bULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14191DF20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14191DF30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0xc4bf) = (u8)((*(u8*)(rax + 0xc4bf)) + 1); zf = ((u8)(*(u8*)(rax + 0xc4bf)) == 0);
    return rax;
}

u64 sub_14191E059(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_14191E066;
    *(u8*)(rbx + 0x10c) = (u8)(0ULL);
    L_14191E066:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x114)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14191E0C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return F_14191E0D4_sub_14191E0C0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x11c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14191E7FF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_14191E81B_sub_14191E7FF(rcx, rdx, r8, r9);
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14191EB60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_14191EBD3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x140);
    *(u8*)(rsp + 0x38) = (u8)(4ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14191ED21(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rsp + 0xa8);
    return rax;
}

u64 sub_14191EF20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    r8 = (u64)(rsp + 0x60);
    rcx = (u64)(u32)(5ULL);
    rax = F_141966B90_sub_14191EF20(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(r14));
    rbp = (u64)(rax);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rax = (u64)(0x624dd2f1a9fbe77ULL);
    rdi = (u64)(u32)(*(u16*)(r14 + r8*4 + 4));
    *(u16*)(r14 + r8*4 + 4) = (u16)((u32)(rdx));
    r8 = (u64)(u32)(*(u16*)(r14));
    return rax;
}

u64 sub_14191F38D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r14);
    rdi = (u64)(rax);
    rax = F_141BC5B00_sub_14191F38D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14191F68B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rax - 0x75))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rax - 0x75)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rax - 0x75)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x197a69dULL)));
    zf = ((u32)((((u32)(rax)) + (0x197a69dULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x197a69dULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + 0x20));
    return rax;
}

u64 sub_14191F880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp + 0x48);
    r14 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(r12);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rbx));
    rax = F_1401FE710_sub_14191F880(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x7d0));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14191F940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_14191F95A;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14191F940(rcx, rdx, r8, r9);
    L_14191F95A:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x70)) & (u16)(r15); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14191FB8B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14191FBB5;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = F_1406DA310_sub_14191FB8B(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    L_14191FBB5:;
    r8 = (u64)(*(u16*)(rbx + 0x68));
    rdx = (u64)(rsp + 0x30);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    rcx = (u64)(rsi);
    rax = F_14191EC30_sub_14191FB8B(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_14191FDAD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(&g_rip_F9D30629) = (u8)((*(u8*)(&g_rip_F9D30629)) + 1); zf = ((u8)(*(u8*)(&g_rip_F9D30629)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + (0xeb000000ULL)));
    zf = ((u32)((((u32)(rax)) + (0xeb000000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xeb000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x74f68548ULL)));
    zf = ((u32)((((u32)(rax)) + (0x74f68548ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x74f68548ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1419200D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x78ULL)));
    zf = ((u64)(rsp) == (u64)(0x78ULL)); cf = ((u64)(rsp) < (u64)(0x78ULL)); sf = ((u64)(((rsp) - (0x78ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx) = (u16)(0ULL);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(0ULL);
    rdi = (u64)(rdx);
    *(u16*)(rcx + 0x10) = (u16)(0ULL);
    r14 = (u64)(rcx);
    *(u16*)(rcx + 0x18) = (u16)(0ULL);
    rdx = (u64)(r8);
    *(u16*)(rcx + 0x20) = (u16)(0ULL);
    r12 = (u64)(r8);
    *(u8*)(rcx + 0x28) = (u8)(0ULL);
    *(u16*)(rcx + 0x30) = (u16)(r15);
    *(u16*)(rcx + 0x38) = (u16)(r15);
    *(u16*)(rcx + 0x40) = (u16)(r15);
    rcx = (u64)(rdi);
    rax = F_141DF72D0_sub_1419200D0(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    *(u8*)(r14) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_141DF7E80_sub_1419200D0(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    *(u8*)(r14 + 1) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_141DF8140_sub_1419200D0(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    *(u8*)(r14 + 2) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_141DF8090_sub_1419200D0(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    *(u8*)(r14 + 3) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_141DF7F30_sub_1419200D0(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    *(u8*)(r14 + 4) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_141DF7FE0_sub_1419200D0(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    *(u8*)(r14 + 5) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_141DF8560_sub_1419200D0(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    *(u8*)(r14 + 6) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_141DF82A0_sub_1419200D0(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    *(u8*)(r14 + 7) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_141DF81F0_sub_1419200D0(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_141930D40));
    *(u8*)(r14 + 8) = (u8)((u8)(rax));
    rdx = (u64)(r12);
    rcx = (u64)(rdi);
    rax = F_141DF8C80_sub_1419200D0(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_141930D30));
    *(u8*)(r14 + 9) = (u8)((u8)(rax));
    rdx = (u64)(r12);
    rcx = (u64)(rdi);
    rax = F_141DF8C80_sub_1419200D0(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    *(u8*)(r14 + 0xa) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_141DF8400_sub_1419200D0(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    *(u8*)(r14 + 0xb) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_141DF8350_sub_1419200D0(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    *(u8*)(r14 + 0xc) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_141DF8AE0_sub_1419200D0(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    *(u8*)(r14 + 0xd) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_141DF8B90_sub_1419200D0(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    *(u8*)(r14 + 0xe) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_141DF77A0_sub_1419200D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141920220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x78) = (u8)(((*(u8*)(rcx - 0x78)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x78)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x78)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (!sf) { r9 = (u64)(u32)(*(u16*)(rbx - 0x3074b72c)); }
    rax = F_141DF7DD0_sub_141920220(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    *(u8*)(r14 + 0x10) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_141DF7D20_sub_141920220(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    *(u8*)(r14 + 0x11) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_141DF7C70_sub_141920220(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    *(u8*)(r14 + 0x12) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_141DF7BC0_sub_141920220(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    *(u8*)(r14 + 0x13) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_141DF7850_sub_141920220(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    *(u8*)(r14 + 0x15) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_141DF8A30_sub_141920220(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    *(u8*)(r14 + 0x16) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_141DF7900_sub_141920220(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    *(u8*)(r14 + 0x17) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_141DF7220_sub_141920220(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    *(u8*)(r14 + 0x18) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_141DF7590_sub_141920220(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    *(u8*)(r14 + 0x19) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_141DF76F0_sub_141920220(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    *(u8*)(r14 + 0x14) = (u8)((u8)(rax));
    rcx = (u64)(rdi);
    rax = F_141DF6EB0_sub_141920220(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    return rax;
}

u64 sub_1419204A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x50));
    r13 = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(r15);
    rax = (u64)(((long long)(rax) * (long long)(rbx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141920CAD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(rbx);
    *(u8*)(rdi + rax) = (u8)(0ULL);
    rax = (u64)(rsp + 0x40);
    r8 = (u64)(*(u16*)(r15));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    return rax;
}

u64 sub_141920CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x28ULL)));
    zf = ((u8)((((u8)(rax)) | (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x50)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141920CE9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141920CE9(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x70);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)(0x4d86ccb2ULL);
    *(u16*)(rax + 0x55) = (u16)(((*(u16*)(rax + 0x55)) + (0x41575653ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x55)) + (0x41575653ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x55)) + (0x41575653ULL))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(rsp - 0x160);
    rsp = (u64)(((rsp) - (0x260ULL)));
    zf = ((u64)(rsp) == (u64)(0x260ULL)); cf = ((u64)(rsp) < (u64)(0x260ULL)); sf = ((u64)(((rsp) - (0x260ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rbp + 0x1b0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(r9);
    r15 = (u64)(r8);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    if (zf) goto L_141920D71;
    r8 = (u64)(u32)(*(u16*)(r9));
    rdx = (u64)(r15);
    rax = F_141924030_sub_141920CE9(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141920D71;
    r9 = (u64)(rax);
    r8 = (u64)(r15);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_141920F60_sub_141920CE9(rcx, rdx, r8, r9);
    return F_141920F45_sub_141920CE9(rcx, rdx, r8, r9);
    L_141920D71:;
    rax = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rsp + 0x290) = (u16)(r12);
    *(u16*)(rsp + 0x298) = (u16)(r13);
    *(u16*)(rsp + 0x2a0) = (u16)(r14);
    *(u8*)(rbp - 0x60) = (u8)(0ULL);
    *(u16*)(rbp - 0x57) = (u16)(0ULL);
    *(u8*)(rbp - 0x54) = (u8)(0ULL);
    *(u8*)(rbp - 0x40) = (u8)(0ULL);
    *(u8*)(rbp - 0x34) = (u8)(0ULL);
    *(u8*)(rbp - 8) = (u8)(0ULL);
    *(u8*)(rbp + 0x28) = (u8)(0ULL);
    *(u8*)(rbp + 0x34) = (u8)(0ULL);
    *(u8*)(rbp + 0x3c) = (u8)(0ULL);
    *(u8*)(rbp + 0x44) = (u8)(0ULL);
    *(u8*)(rbp + 0x70) = (u8)(0ULL);
    *(u8*)(rbp + 0x7c) = (u8)(0ULL);
    *(u8*)(rbp + 0x84) = (u8)(0ULL);
    *(u8*)(rbp + 0x8c) = (u8)(0ULL);
    *(u8*)(rbp + 0xb8) = (u8)(0ULL);
    *(u8*)(rbp + 0xc4) = (u8)(0ULL);
    *(u8*)(rbp + 0xcc) = (u8)(0ULL);
    *(u8*)(rbp + 0xf8) = (u8)(0ULL);
    *(u8*)(rbp + 0x104) = (u8)(0ULL);
    *(u8*)(rbp + 0x10c) = (u8)(0ULL);
    *(u8*)(rbp + 0x114) = (u8)(0ULL);
    *(u8*)(rbp + 0x11c) = (u8)(0ULL);
    *(u8*)(rbp + 0x148) = (u8)(0ULL);
    *(u8*)(rbp + 0x154) = (u8)(0ULL);
    *(u8*)(rbp + 0x159) = (u8)(0ULL);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x80)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141920E2D;
    *(u8*)(rsp + 0x70) = (u8)(0ULL);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x84)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141920E32;
    L_141920E2D:;
    *(u8*)(rsp + 0x70) = (u8)(1ULL);
    L_141920E32:;
    rdx = (u64)(r15);
    return rax;
}

u64 sub_141920E87(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x39) = (u8)(((*(u8*)(rax - 0x39)) | (0x44ULL)));
    zf = ((u8)(((*(u8*)(rax - 0x39)) | (0x44ULL))) == 0); sf = ((u8)(((*(u8*)(rax - 0x39)) | (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u8*)(rsp + 0x58) = (u8)(0ULL);
    rax = F_1401FE710_sub_141920E87(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141920EB7;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)(r14);
    rdx = (u64)(r12);
    rax = F_1404FEE30_sub_141920E87(rcx, rdx, r8, r9);
    L_141920EB7:;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rsp + 0x70);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(r13);
    r8 = (u64)(r15);
    rdx = (u64)(u32)((u8)(rbx));
    *(u8*)(rax + r14) = (u8)(0ULL);
    rax = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x48) = (u16)(r14);
    rax = F_1419234E0_sub_141920E87(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x2a0));
    rax = (u64)(0x8000000000000000ULL);
    r13 = (u64)(*(u16*)(rsp + 0x298));
    r12 = (u64)(*(u16*)(rsp + 0x290));
    { u16 _r = (u16)(*(u16*)(rsp + 0x50)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141920F2E;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141920E87(rcx, rdx, r8, r9);
    L_141920F2E:;
    rdx = (u64)(rsp + 0x70);
    rcx = (u64)(rdi);
    rax = F_140D41760_sub_141920E87(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141920FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141920FAE;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rdi + 0x84)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141920FAE;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141920FB0;
    L_141920FAE:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_141920FB0:;
    *(u8*)(rbx) = (u8)((u8)(rax));
    rcx = (u64)(rsi);
    rax = (u64)(u32)(*(u16*)(rsi));
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rax = F_141BC5B00_sub_141920FA0(rcx, rdx, r8, r9);
    r13 = (u64)(rax);
    rax = F_141933BB0_sub_141920FA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r13 + 0x18));
    r8 = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141920FDE;
    rax = (u64)(*(u16*)(&g_rip_1432997A0));
    rcx = (u64)(*(u16*)(rax + 0x18));
    L_141920FDE:;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x18));
    rcx = (u64)(r8);
    rax = F_14192B680_sub_141920FA0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141921021;
    rax = F_141933BB0_sub_141920FA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r13 + 0x18));
    r8 = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141921009;
    rax = (u64)(*(u16*)(&g_rip_1432997A0));
    rcx = (u64)(*(u16*)(rax + 0x18));
    L_141921009:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x18));
    rdx = (u64)(rbp + 0x67);
    rcx = (u64)(r8);
    *(u16*)(rbp + 0x67) = (u16)((u32)(rax));
    rax = F_141937360_sub_141920FA0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x6f) = (u16)(rax);
    goto L_141921025;
    L_141921021:;
    *(u16*)(rbp + 0x6f) = (u16)(r15);
    L_141921025:;
    rdx = (u64)(r14);
    rcx = (u64)(rdi);
    rax = F_141925D20_sub_141920FA0(rcx, rdx, r8, r9);
    r15 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141921081;
    rcx = (u64)(u32)(*(u16*)(&g_rip_1428BB93C));
    rax = (u64)(*(u16*)(rax + 0x20));
    { u16 _a = (u16)(*(u16*)(r15 + 0x28)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14192107C;
    rdi = (u64)(*(u16*)(rax + 8));
    r8 = (u64)(rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14192105D;
    r8 = (u64)(u32)(5ULL);
    goto L_141921062;
    L_14192105D:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141921075;
    L_141921062:;
    rcx = (u64)(*(u16*)(rax));
    rdx = (u64)((u64)(&g_rip_1425F38EC));
    rax = F_1404FFC70_sub_141920FA0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14192107C;
    L_141921075:;
    rax = (u64)(u32)(rdi - 5);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141921081;
    L_14192107C:;
    rdi = (rdi & ~0xFFULL) | (u8)(3ULL);
    goto L_141921084;
    L_141921081:;
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141921084:;
    *(u8*)(rbx + 0x3b) = (u8)((u8)(rdi));
    { u8 _a = (u8)(*(u8*)(rbx + 0x3c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141921092;
    *(u8*)(rbx + 0x3c) = (u8)(1ULL);
    L_141921092:;
    r14 = (u64)(*(u16*)(rsi + 0x10));
    rax = (u64)(rbp - 0x31);
    r12 = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rbp - 0x49);
    *(u16*)(rbp - 0x49) = (u16)(rax);
    rdx = (u64)(r14);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x41) = (u16)(0ULL);
    *(u16*)(rbp - 0x39) = (u16)(rax);
    *(u8*)(rbp - 0x31) = (u8)(0ULL);
    rax = F_1401FE710_sub_141920FA0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419210DC;
    rcx = (u64)(*(u16*)(rbp - 0x49));
    r8 = (u64)(r14);
    rdx = (u64)(r12);
    rax = F_1404FEE30_sub_141920FA0(rcx, rdx, r8, r9);
    L_1419210DC:;
    rax = (u64)(*(u16*)(rbp - 0x49));
    r9 = (u64)(rsi);
    *(u8*)(rsp + 0x30) = (u8)(1ULL);
    rdx = (u64)(u32)((u8)(rdi));
    *(u16*)(rsp + 0x28) = (u16)(r15);
    rcx = (u64)(rbx);
    r15 = (u64)(*(u16*)(rbp + 0x77));
    *(u8*)(rax + r14) = (u8)(0ULL);
    r8 = (u64)(r15);
    rax = (u64)(rbp - 0x49);
    *(u16*)(rbp - 0x41) = (u16)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1419234E0_sub_141920FA0(rcx, rdx, r8, r9);
    r14 = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_141922760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(*(u16*)(&g_rip_1428BB93C));
    r11 = (u64)(*(u16*)(rax + 0x20));
    { u16 _a = (u16)(*(u16*)(rax + 0x28)), _b = (u16)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141922970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x48177c00ULL);
    rcx = (u64)(u32)(*(u16*)(rbp - 0x58));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141922970(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp - 0x68)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(u32)((u8)(rdi));
    return rax;
}

u64 sub_141922D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(r9);
    r14 = (u64)(r8);
    rsi = (u64)(rdx);
    rbp = (u64)(rcx);
    rax = F_141925D20_sub_141922D50(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141922E7A;
    r10 = (u64)(u32)(*(u16*)(&g_rip_1428BB93C));
    r11 = (u64)(*(u16*)(rax + 0x20));
    { u16 _a = (u16)(*(u16*)(rax + 0x28)), _b = (u16)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141922DCB;
    rbx = (u64)(*(u16*)(r11 + 8));
    r8 = (u64)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141922DA8;
    r8 = (u64)(u32)(5ULL);
    goto L_141922DAD;
    L_141922DA8:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141922DC0;
    L_141922DAD:;
    rcx = (u64)(*(u16*)(r11));
    rdx = (u64)((u64)(&g_rip_1425F38EC));
    rax = F_1404FFC70_sub_141922D50(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141922DCB;
    L_141922DC0:;
    rax = (u64)(u32)(rbx - 5);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141922DCB;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141922DCE;
    L_141922DCB:;
    rdi = (rdi & ~0xFFULL) | (u8)(3ULL);
    L_141922DCE:;
    rcx = (u64)((u64)(&g_rip_142BBEE78));
    rbx = (u64)(u32)((u8)(rdi));
    rax = F_1409936F0_sub_141922D50(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141922E7C;
    r9 = (u64)(r15);
    r8 = (u64)(r14);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_141924110_sub_141922D50(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141922E7C;
    rax = F_141BB2330_sub_141922D50(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rax);
    rax = F_141BD87C0_sub_141922D50(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    rax = F_141DC6180_sub_141922D50(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0xb0));
    rcx = (u64)(rsp + 0x48);
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r8 = (r8 & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = F_14192ACC0_sub_141922D50(rcx, rdx, r8, r9);
    rax = F_141BB2330_sub_141922D50(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rbx = (u64)(rax);
    rax = F_141BC5B00_sub_141922D50(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    r9 = (u64)(r14);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    r8 = (u64)(rsi);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    rcx = (u64)(rbx);
    rdx = (u64)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rax = F_141BE0690_sub_141922D50(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    rax = F_141DC6C10_sub_141922D50(rcx, rdx, r8, r9);
    goto L_141922E89;
    L_141922E7A:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141922E7C:;
    r8 = (u64)(u32)((u8)(rbx));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (rcx & ~0xFFULL) | (u8)(0x19ULL);
    rax = F_141098780_sub_141922D50(rcx, rdx, r8, r9);
    L_141922E89:;
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    return rax;
}

u64 sub_141923E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbp - 0x68);
    *(u16*)(rbp - 0x70) = (u16)(rax);
    *(u16*)(rbp - 0x80) = (u16)(rcx);
    *(u8*)(rbp - 0x68) = (u8)((u8)(rdi));
    goto L_141923E6F;
    r14 = (u64)(*(u16*)(rbp - 0x80));
    rcx = (u64)(rsp + 0x30);
    rsi = (u64)(r14);
    rdx = (u64)(rbx);
    rsi = (u64)(((rsi) - (*(u16*)(rsp + 0x30))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rsp + 0x30))); cf = ((u64)(rsi) < (u64)(*(u16*)(rsp + 0x30))); sf = ((u64)(((rsi) - (*(u16*)(rsp + 0x30)))) >> (63)) & 1; of = 0;
    rax = F_1401FE710_sub_141923E00(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141923E54;
    r8 = (u64)(rbx);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rsp + 0x38)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141923E4C;
    rdx = (u64)(rcx + rsi);
    rax = F_1404FEE30_sub_141923E00(rcx, rdx, r8, r9);
    goto L_141923E54;
    L_141923E4C:;
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_141923E00(rcx, rdx, r8, r9);
    L_141923E54:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    r14 = (u64)(0x8000000000000000ULL);
    *(u8*)(rbx + rax) = (u8)((u8)(rdi));
    rax = (u64)(*(u16*)(rbp - 0x70));
    rcx = (u64)(*(u16*)(rbp - 0x80));
    L_141923E6F:;
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    { u64 _r = (u64)(r14) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141923EAE;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141923E00(rcx, rdx, r8, r9);
    goto L_141923EAE;
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_141923E00(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    r14 = (u64)(0x8000000000000000ULL);
    *(u8*)(rax + rsi) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    L_141923EAE:;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141966B50_sub_141923E00(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    rbx = (u64)(*(u16*)(rax + 8));
    rsi = (u64)(*(u16*)(rax));
    rdx = (u64)(rbx);
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    *(u8*)(rsp + 0x70) = (u8)((u8)(rdi));
    rax = F_1401FE710_sub_141923E00(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141923F06;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_141923E00(rcx, rdx, r8, r9);
    L_141923F06:;
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u8*)(rax + rbx) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141923F33;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141923E00(rcx, rdx, r8, r9);
    L_141923F33:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x48)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141923F50;
    rcx = (u64)(*(u16*)(rbp - 0x58));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141923E00(rcx, rdx, r8, r9);
    L_141923F50:;
    rbx = (u64)(u32)(*(u16*)(r15));
    rcx = (u64)(r13 + 0x110);
    rdx = (u64)(rsp + 0x58);
    rax = F_14191E6F0_sub_141923E00(rcx, rdx, r8, r9);
    rdx = (u64)(r15);
    rcx = (u64)(r13 + 0xf0);
    *(u16*)(rax) = (u16)((u32)(rbx));
    rax = F_14191E520_sub_141923E00(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1419248F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141924917;
    rax = F_141BB2330_sub_1419248F0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(rsi));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141BD8800_sub_1419248F0(rcx, rdx, r8, r9);
    L_141924917:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141924C0E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rcx));
    r14 = (u64)(rdx);
    rax = (u64)((long long)(short)(*(u16*)(rcx + 8)));
    return rax;
}

u64 sub_141924CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141925620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(r9);
    rsi = (u64)(u32)((u32)(r13));
    *(u16*)(rdx) = (u16)(r13);
    *(u16*)(rdx + 8) = (u16)(r13);
    r12 = (u64)(r8);
    *(u16*)(rdx + 0x10) = (u16)(r13);
    return rax;
}

u64 sub_1419258E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1312ba3ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1312ba3ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1312ba3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C38491));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141925916;
    L_141925900:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141925900;
    L_141925916:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C38490));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x45);
    rax = F_14020ACA0_sub_1419258E8(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141925964;
    *(u16*)(rax + 0x20) = (u16)((u32)(r14));
    rcx = (u64)(rbx + 0x40);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x28) = (u16)(rcx);
    rdx = (u64)(0x800000000000000fULL);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    *(u16*)(rbx + 0x38) = (u16)(rdx);
    *(u8*)(rcx) = (u8)((u8)(rax));
    L_141925964:;
    *(u16*)(rsp + 0x60) = (u16)((*(u16*)(rsp + 0x60)) + 1); zf = ((u16)(*(u16*)(rsp + 0x60)) == 0);
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(rsp + 0x40);
    *(u16*)(rbx) = (u16)(rdi);
    *(u8*)(rbx + 0x18) = (u8)(0ULL);
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_141926190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141926190:;
    rbp = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbp + 0x18));
    rsi = (u64)(*(u16*)(rax + 8));
    r8 = (u64)(rsi);
    { u64 _a = (u64)(rsi), _b = (u64)(0x12ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1419261AC;
    r8 = (u64)(u32)(0x12ULL);
    goto L_1419261B1;
    L_1419261AC:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419261C4;
    L_1419261B1:;
    rcx = (u64)(*(u16*)(rax));
    rdx = (u64)((u64)(&g_rip_14281E4B0));
    rax = F_1404FFC70_sub_141926190(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1419261CB;
    L_1419261C4:;
    rcx = (u64)(u32)(rsi - 0x12);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419261E7;
    L_1419261CB:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141926190;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(3ULL);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1419261E7:;
    *(u16*)(rsp + 0x60) = (u16)(r12);
    r12 = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rsp + 0x30) = (u16)(r13);
    r13 = (u64)((u64)(&g_rip_14281DF00));
    *(u16*)(rsp + 0x28) = (u16)(r14);
    return rax;
}

u64 sub_14192652A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x348) = (u8)(1ULL);
    rcx = (u64)(rsp + 0x40);
    rax = F_140D41F10_sub_14192652A(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp + 0x748)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14192654B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140D422E0_sub_14192654B(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x368);
    *(u8*)(rbp + 0x748) = (u8)(0ULL);
    return rax;
}

u64 sub_14192657C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x58);
    *(u16*)(rdi) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = F_14191DD80_sub_14192657C(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x338));
    *(u8*)(rbp + 0x540) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419265B3;
    rdx = (u64)(rbp + 0x148);
    rcx = (u64)(rbp + 0x350);
    rax = F_140D41BF0_sub_14192657C(rcx, rdx, r8, r9);
    L_1419265B3:;
    rdx = (u64)(rdi + 0x208);
    rcx = (u64)(rbp + 0x350);
    rax = F_140D8CF30_sub_14192657C(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp + 0x540)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1419265DB;
    rcx = (u64)(rbp + 0x350);
    rax = F_140D422E0_sub_14192657C(rcx, rdx, r8, r9);
    L_1419265DB:;
    rax = (u64)(u32)(*(u8*)(rbp + 0x340));
    rcx = (u64)(*(u16*)(rbp + 0x7b0));
    return rax;
}

u64 sub_1419266B3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x38) = (u16)(rdx);
    return rax;
}

u64 sub_141927160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0xc0bd) = (u8)((*(u8*)(rax + 0xc0bd)) + 1); zf = ((u8)(*(u8*)(rax + 0xc0bd)) == 0);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x110) = (u8)(0ULL);
    *(u8*)(rbp + 0xe4) = (u8)(0ULL);
    *(u8*)(rbp + 0xdc) = (u8)(0ULL);
    *(u8*)(rbp + 0xd4) = (u8)(0ULL);
    *(u8*)(rbp + 0xcc) = (u8)(0ULL);
    if (zf) goto L_1419271B0;
    { u16 _r = (u16)(*(u16*)(rbp + 0xa8)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1419271B0;
    rcx = (u64)(*(u16*)(rbp + 0x98));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141927160(rcx, rdx, r8, r9);
    L_1419271B0:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x80)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbp + 0xc0) = (u8)(0ULL);
    return rax;
}

u64 sub_141927733(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(5ULL);
    return rax;
}

u64 sub_14192791B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp - 0x11);
    rcx = (u64)(rsi);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    *(u16*)(rbp - 9) = (u16)(rbx);
    rax = F_1416CF5D0_sub_14192791B(rcx, rdx, r8, r9);
    rbx = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_141927E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(0x1fffffffffffffULL);
    return rax;
}

u64 sub_141928200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx);
    r13 = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x90));
    rbp = (u64)(*(u16*)(rsp + 0x80));
    rsi = (u64)(*(u16*)(rsp + 0x88));
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14192836A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) - (*(u16*)(r13))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(r13))); cf = ((u64)(rcx) < (u64)(*(u16*)(r13))); sf = ((u64)(((rcx) - (*(u16*)(r13)))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x548));
    rdx = (u64)(((long long)(rdx) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x3fULL)));
    zf = ((u64)(((rcx) >> (0x3fULL))) == 0); sf = ((u64)(((rcx) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rax = (u64)(rdx); }
    rax = (u64)(((long long)(rax) * (long long)(0x98ULL)));
    rbx = (u64)(((rbx) - (rax)));
    zf = ((u64)(rbx) == (u64)(rax)); cf = ((u64)(rbx) < (u64)(rax)); sf = ((u64)(((rbx) - (rax))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1419283C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_141931540_sub_1419283C0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x4d8)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1419283DE;
    rcx = (u64)(rsp + 0x2e8);
    rax = F_140D422E0_sub_1419283C0(rcx, rdx, r8, r9);
    L_1419283DE:;
    rcx = (u64)(rsp + 0xf8);
    *(u8*)(rsp + 0x4d8) = (u8)((u8)(r14));
    rax = F_140D422E0_sub_1419283C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14192861A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf != of)) { rcx = (u64)(u32)(*(u16*)(rbp + 0x39e90d)); }
    *(u8*)(rax + 3) = (u8)(((*(u8*)(rax + 3)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 3)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 3)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + rcx*4 - 0x40) = (u16)((((u16)(*(u16*)(rbx + rcx*4 - 0x40)) >> ((1ULL) & 15)) | ((u16)(*(u16*)(rbx + rcx*4 - 0x40)) << ((16 - ((1ULL) & 15)) & 15))));
    rax = F_14191CB00_sub_14192861A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141928634(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) + ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r8 - 0x77)) + ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x77)) + ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rax + 4)) & (u16)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rax);
    return rax;
}

u64 sub_1419290DB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbp + 0x98);
    *(u16*)(rbp + 0xa0) = (u16)(0ULL);
    *(u16*)(rbp + 0xa8) = (u16)((u32)(r13));
    return rax;
}

u64 sub_1419290F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14191A760_sub_1419290F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1419290FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + rcx*4 + 0x44) = (u8)(((*(u8*)(rbp + rcx*4 + 0x44)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x44)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x44)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xb0) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0xd0);
    return rax;
}

u64 sub_141929110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x19c87) = (u8)(((*(u8*)(rbx + 0x19c87)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x19c87)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x19c87)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x32) = (u8)(((*(u8*)(rbx + rcx*4 - 0x32)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x32)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x32)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xb4) = (u16)((u32)(rax));
    rcx = (u64)(r14);
    rax = (u64)(*(u16*)(rdi + 0x1a0));
    *(u16*)(rbp + 0xb8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x1a8));
    *(u16*)(rbp + 0xc0) = (u16)(rax);
    rax = F_141921760_sub_141929110(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15));
    rcx = (u64)(rax);
    r14 = (u64)(rax);
    rcx = (u64)(((rcx) - (r8)));
    zf = ((u64)(rcx) == (u64)(r8)); cf = ((u64)(rcx) < (u64)(r8)); sf = ((u64)(((rcx) - (r8))) >> (63)) & 1; of = 0;
    rax = (u64)(0xe38e38e38e38e39ULL);
    return rax;
}

u64 sub_14192AA71(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rcx);
    goto L_14192AA82;
    r14 = (u64)(0x800000000000000fULL);
    L_14192AA82:;
    rax = (u64)(rbp + 0x420);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14192AFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x4803904d) = (u8)(((*(u8*)(rbx + 0x4803904d)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x4803904d)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x4803904d)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(*(u16*)(rbp - 0x68));
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(u32)(*(u16*)(&g_rip_1428BB930));
    *(u16*)(rbp - 0x60) = (u16)((u32)(rax));
    if (!zf) goto L_14192B060;
    r9 = (u64)(u32)((u32)(r14));
    rax = (u64)(rsi);
    rcx = (u64)(u32)((u32)(rbx));
    L_14192B000:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rax = (u64)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14192B000;
    rdx = (u64)(u32)(rcx + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x8a5ULL);
    rcx = (u64)(u32)(rdx + 0x1d);
    r8 = (u64)((u64)(&g_rip_14281E260));
    rax = F_140209CE0_sub_14192AFD0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14192B059;
    *(u16*)(rax + 8) = (u16)(r13);
    rcx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    *(u16*)(rdi) = (u16)(rax);
    *(u8*)(rax) = (u8)((u8)(r13));
    *(u16*)(rbp - 0x68) = (u16)(rdi);
    goto L_14192B060;
    L_14192B059:;
    rdi = (u64)(r13);
    *(u16*)(rbp - 0x68) = (u16)(r13);
    L_14192B060:;
    r12 = (u64)((u64)(&g_rip_14281E4A0));
    rdx = (u64)(u32)(9ULL);
    r12 = (u64)(((r12) - (*(u16*)(rdi))));
    zf = ((u64)(r12) == (u64)(*(u16*)(rdi))); cf = ((u64)(r12) < (u64)(*(u16*)(rdi))); sf = ((u64)(((r12) - (*(u16*)(rdi)))) >> (63)) & 1; of = 0;
    rcx = (u64)(rdi);
    rax = F_1401FE710_sub_14192AFD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    { u64 _a = (u64)(r12), _b = (u64)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14192B091;
    rdx = (u64)(rcx + r12);
    r8 = (u64)(u32)(9ULL);
    rax = F_1404FEE30_sub_14192AFD0(rcx, rdx, r8, r9);
    goto L_14192B0A7;
    L_14192B091:;
    xmm[0] = (u64)(*(u16*)(&g_rip_14281E4A0));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(&g_rip_14281E4A8));
    *(u8*)(rcx + 8) = (u8)((u8)(rax));
    L_14192B0A7:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x30);
    *(u8*)(rax + 9) = (u8)((u8)(r13));
    *(u16*)(rdi + 8) = (u16)(9ULL);
    return rax;
}

u64 sub_14192B230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp - 0x30);
    rax = F_141930C00_sub_14192B230(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rsi = (u64)(rax);
    rax = F_141931070_sub_14192B230(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x58);
    rcx = (u64)(rax);
    rax = F_141D8FBA0_sub_14192B230(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_141931070_sub_14192B230(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    rax = F_1402BA9B0_sub_14192B230(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x10) = (u16)(((*(u16*)(rdi + 0x10)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x10)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x10)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14192BC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x40) = (u8)(((*(u8*)(rsp + 0x40)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    r8 = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    rdx = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_14192BEF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 - 0x45158a40) = (u16)((*(u16*)(r13 - 0x45158a40)) + 1); zf = ((u16)(*(u16*)(r13 - 0x45158a40)) == 0);
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C38380));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_14192BEF0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14192BF4B;
    rcx = (u64)(*(u16*)(r14));
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 8) = (u16)(rsi);
    *(u16*)(rax + 0x10) = (u16)(8ULL);
    *(u16*)(rax + 0x20) = (u16)(0ULL);
    *(u16*)(rax + 0x18) = (u16)(0ULL);
    *(u16*)(rax + 0x28) = (u16)(0x3f800000ULL);
    L_14192BF4B:;
    *(u16*)(r14) = (u16)(rax);
    xmm[0] = (u64)(0);
    *(u16*)(rbp + 0x58) = (u16)((*(u16*)(rbp + 0x58)) + 1); zf = ((u16)(*(u16*)(rbp + 0x58)) == 0);
    rcx = (u64)(*(u16*)(rbp + 0x58));
    r8 = (u64)(*(u16*)(rbp + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14192BF69;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_14192BF7E;
    L_14192BF69:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_14192BF7E:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14192BF8D;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    goto L_14192BFA5;
    L_14192BF8D:;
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
    L_14192BFA5:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbp + 0x60)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_14192BFBC;
    rdx = (u64)(r8 + r8);
    rcx = (u64)(rbp + 0x48);
    rax = F_141932470_sub_14192BEF0(rcx, rdx, r8, r9);
    L_14192BFBC:;
    rcx = (u64)(rbx + 0x10);
    r8 = (u64)(rsp + 0x80);
    rdx = (u64)(rsp + 0x30);
    rax = F_14191C080_sub_14192BEF0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 0x68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14192C690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_14192C980_sub_14192C690(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(u32)((((u32)(rbx)) + (*(u16*)(rdx + rbx*4 + 0x54418e22))));
    zf = ((u32)((((u32)(rbx)) + (*(u16*)(rdx + rbx*4 + 0x54418e22)))) == 0); sf = ((u32)((((u32)(rbx)) + (*(u16*)(rdx + rbx*4 + 0x54418e22)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14192CB99(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rcx = (u64)(r15);
    rdi = (u64)(*(u16*)(rdi));
    rdx = (u64)(rdi);
    rax = F_141927980_sub_14192CB99(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u8)(rax));
    return rax;
}

u64 sub_14192CD55(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    rax = F_141DA0A60_sub_14192CD55(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    return rax;
}

u64 sub_14192CD6E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141BB3130_sub_14192CD6E(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    return rax;
}

u64 sub_14192CE7B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((long long)(rax) * (long long)(r14)));
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r13 + 8));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r9 + rcx*8));
    rdx = (u64)(r9 + rcx*8);
    return rax;
}

u64 sub_14192CFD3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u16*)(rsp + 0xc8));
    return rax;
}

u64 sub_14192CFD8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xc8ULL)));
    zf = ((u8)((((u8)(rax)) & (0xc8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xc8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14192CFDD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(r13));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    return rax;
}

u64 sub_14192CFE2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x77) = (u16)(0x8b4c007dULL);
    *(u8*)(rbx + r9*4 - 0x54) = (u8)(((*(u8*)(rbx + r9*4 - 0x54)) - ((u8)(r9)) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_14192CFF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x7b) = (u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x11) = (u8)(((*(u8*)(rbp + 0x11)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0x11)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x11)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x10));
    rcx = (u64)(rsi + 0x10);
    rax = F_141931C10_sub_14192CFF0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsi + 0x18));
    rax = (u64)(u32)((u32)(rdi));
    return rax;
}

u64 sub_14192D0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x28) = (u16)((u32)(rbp));
    *(u16*)(rax + 0x30) = (u16)(rbp);
    *(u16*)(rax + 0x10) = (u16)(1ULL);
    *(u16*)(r14) = (u16)(rax);
    rcx = (u64)(rsi + 0x10);
    *(u16*)(rsi + 0x20) = (u16)((*(u16*)(rsi + 0x20)) + 1); zf = ((u16)(*(u16*)(rsi + 0x20)) == 0);
    rax = F_141930990_sub_14192D0D0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x90));
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14192D220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((((u16)(*(u16*)(rax - 0x75)) >> (((u8)(rcx)) & 15)) | ((u16)(*(u16*)(rax - 0x75)) << ((16 - (((u8)(rcx)) & 15)) & 15))));
    return rax;
    rax = F_103C61A4C_sub_14192D220(rcx, rdx, r8, r9);
    rax = (u64)(((long long)(rax) * (long long)(r14)));
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14192D580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_141BB32C0_sub_14192D580(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14192C630));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    xmm[0] = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)((u64)(&g_rip_14277D738));
    r8 = (u64)(u32)(3ULL);
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rcx = (u64)(rax + 0x230);
    *(u16*)(rsp + 0x48) = (u16)(xmm[0]);
    rax = F_14192CE20_sub_14192D580(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14192D5EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14192D60A;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14192D5EC(rcx, rdx, r8, r9);
    L_14192D60A:;
    rax = F_141BB32C0_sub_14192D5EC(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14192C1D0));
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    rdi = (u64)((u64)(&g_rip_1426B0260));
    r8 = (u64)(u32)(3ULL);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rcx = (u64)(rax + 0x1e0);
    rdx = (u64)(rsp + 0x38);
    rax = F_14192D1D0_sub_14192D5EC(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14192D655;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14192D67D;
    goto L_14192D65A;
    L_14192D655:;
    rcx = (u64)(rsp + 0x38);
    L_14192D65A:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14192D67D;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14192D5EC(rcx, rdx, r8, r9);
    L_14192D67D:;
    rax = F_141BB32C0_sub_14192D5EC(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_141922420));
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    return rax;
}

u64 sub_14192DFE3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x16) = (u8)(((*(u8*)(rbp - 0x16)) << (0x4cULL)));
    zf = ((u8)(((*(u8*)(rbp - 0x16)) << (0x4cULL))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x16)) << (0x4cULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u64)(&g_rip_14281E100));
    *(u16*)(rsp + 0x20) = (u16)(0xa7ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x20);
    rax = F_140209CE0_sub_14192DFE3(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14192E017;
    rcx = (u64)(rax);
    rax = F_141DA0A60_sub_14192DFE3(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    goto L_14192E01E;
    L_14192E017:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    L_14192E01E:;
    rax = F_141BB3130_sub_14192DFE3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14192E371(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    return rax;
}

u64 sub_14192EC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14192EC60:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14192EC60;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    r8 = (u64)((u64)(&g_rip_14281E3F0));
    return rax;
}

u64 sub_14192F600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    return rax;
}

u64 sub_1419304C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(*(u16*)(rcx + 0xd0));
    r9 = (u64)(rcx);
    r8 = (u64)(u32)(*(u16*)(rdx));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1419304DB;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    return rax;
    L_1419304DB:;
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(r8);
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(r9 + 0xc8));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r10 + rcx*8));
    rdx = (u64)(r10 + rcx*8);
    return rax;
}

u64 sub_1419306F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x32) = (u8)(((*(u8*)(rbx + rcx*4 - 0x32)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x32)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x32)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdi);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_141BE47B0_sub_1419306F0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_141D8FA00_sub_1419306F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141930720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rdx + 0x66)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r10 = (u64)(r8);
    if (zf) goto L_14193074A;
    rax = (u64)(*(u16*)(rdx + 0x68));
    rcx = (u64)((u64)(&g_rip_143254188));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r8 = (u64)(r9);
    rdx = (u64)(r10);
    if (!zf) { rcx = (u64)(rax); }
    rcx = (u64)(*(u16*)(rcx + 0x18));
    return F_1417EFB20_sub_141930720(rcx, rdx, r8, r9);
    L_14193074A:;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    *(u16*)(rdi - 0x76b7e7ab) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_1419307D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rsi = (u64)(0x100002600ULL);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141930806;
    L_1419307F0:;
    rax = (u64)((long long)(signed char)(*(u8*)(r8)));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_141930806;
    cf = ((u64)(rsi) >> ((rax) & 63)) & 1;
    if (!cf) goto L_141930806;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u64 _a = (u64)(r8), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1419307F0;
    L_141930806:;
    rcx = (u64)(rbx);
    rax = F_141930E00_sub_1419307D7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r8);
    { u64 _a = (u64)(r8), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14193083C;
    L_141930820:;
    rcx = (u64)((long long)(signed char)(*(u8*)(rdx - 1)));
    r9 = (u64)(rdx - 1);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_14193083C;
    cf = ((u64)(rsi) >> ((rcx) & 63)) & 1;
    if (!cf) goto L_14193083C;
    rdx = (u64)(r9);
    { u64 _a = (u64)(r9), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141930820;
    L_14193083C:;
    rcx = (u64)(rbx);
    rax = F_141930E00_sub_1419307D7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141930AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rsi = (u64)(rcx);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_141930A90_sub_141930AA0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141931470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141931470:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141931480;
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_140D41760_sub_141931470(rcx, rdx, r8, r9);
    L_141931480:;
    rsi = (u64)(((rsi) + (0x1f0ULL)));
    zf = ((u64)(((rsi) + (0x1f0ULL))) == 0); sf = ((u64)(((rsi) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x1f0ULL)));
    zf = ((u64)(((rbx) + (0x1f0ULL))) == 0); sf = ((u64)(((rbx) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141931470;
    rax = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(*(u16*)(rdi));
    r14 = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(((long long)(rax) * (long long)(0x1f0ULL)));
    rsi = (u64)(((rsi) + (rbx)));
    zf = ((u64)(((rsi) + (rbx))) == 0); sf = ((u64)(((rsi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1419314C7;
    L_1419314B0:;
    rcx = (u64)(rbx);
    rax = F_140D422E0_sub_141931470(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x1f0ULL)));
    zf = ((u64)(((rbx) + (0x1f0ULL))) == 0); sf = ((u64)(((rbx) + (0x1f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1419314B0;
    rbx = (u64)(*(u16*)(rdi));
    L_1419314C7:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1419314EF;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C21488));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141931470(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_1419314EF:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_141931500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r11 + r9*4 + 0x6c) = (u8)(((*(u8*)(r11 + r9*4 + 0x6c)) | ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r11 + r9*4 + 0x6c)) | ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r11 + r9*4 + 0x6c)) | ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rax) * (long long)(0x1f0ULL)));
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14193152C;
    { u64 _a = (u64)(r15), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141931524;
    rdx = (u64)(((long long)(r15) * (long long)(0x1f0ULL)));
    rdx = (u64)(((rdx) + (rbp)));
    zf = ((u64)(((rdx) + (rbp))) == 0); sf = ((u64)(((rdx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141931527;
    L_141931524:;
    rdx = (u64)(r12);
    L_141931527:;
    rax = F_140D41760_sub_141931500(rcx, rdx, r8, r9);
    L_14193152C:;
    *(u16*)(rdi + 8) = (u16)((*(u16*)(rdi + 8)) + 1); zf = ((u16)(*(u16*)(rdi + 8)) == 0);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x42ULL)));
    zf = ((u8)((((u8)(rax)) | (0x42ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x42ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x48) = (u16)(((*(u16*)(r14 + 0x48)) - (rsp) - (cf ? 1 : 0)));
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rcx));
    r8 = (u64)(rdx);
    rsi = (u64)(rdx);
    r8 = (u64)(((r8) - (r9)));
    zf = ((u64)(r8) == (u64)(r9)); cf = ((u64)(r8) < (u64)(r9)); sf = ((u64)(((r8) - (r9))) >> (63)) & 1; of = 0;
    rax = (u64)(0xfe03f80fe03f81ULL);
    rbx = (u64)(rcx);
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rdi = (u64)(rdx);
    rdx = (u64)(*(u16*)(rcx + 0x10));
    rdi = (u64)(((long long)(rdi) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_141931762(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax + rsi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419317B1;
    r9 = (u64)(rbx - 1);
    L_141931771:;
    rax = (u64)(u32)(*(u16*)(r8 + 8));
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
    rdx = (u64)(((rdx) ^ (rcx)));
    zf = ((u64)(((rdx) ^ (rcx))) == 0); sf = ((u64)(((rdx) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14 + rdx*8));
    *(u16*)(r8) = (u16)(rax);
    *(u16*)(r14 + rdx*8) = (u16)(r8);
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141931771;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax);
    L_1419317B1:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    return rax;
}

u64 sub_1419317BB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rdx = (u64)((u64)(&g_rip_142C38510));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1419317BB(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141931940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1404FF610_sub_141931940(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 8));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419319C9;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1419319C9;
    r10 = (u64)(0xff51afd7ed558ccdULL);
    r11 = (u64)(0xc4ceb9fe1a85ec53ULL);
    L_141931971:;
    r8 = (u64)(*(u16*)(rax + rsi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419319C1;
    r9 = (u64)(rbx - 1);
    L_141931981:;
    rax = (u64)(u32)(*(u16*)(r8 + 8));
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
    rdx = (u64)(((rdx) ^ (rcx)));
    zf = ((u64)(((rdx) ^ (rcx))) == 0); sf = ((u64)(((rdx) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14 + rdx*8));
    *(u16*)(r8) = (u16)(rax);
    *(u16*)(r14 + rdx*8) = (u16)(r8);
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141931981;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax);
    L_1419319C1:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141931971;
    L_1419319C9:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6E00));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141931940(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_141931BDD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142BE6D80));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141931BDD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141931DED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142C38860));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141931DED(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141931FFD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142C38930));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141931FFD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141932690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    xmm[3] = (u64)(*(u16*)(rcx + 0x18));
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    r8 = (u64)(rdx);
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1419326B8;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_1419326CD;
    L_1419326B8:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1419326CD:;
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E6390));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1419326F9;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1419326F9;
    rcx = (u64)(0x8000000000000000ULL);
    rax = (u64)(rcx);
    L_1419326F9:;
    rdx = (u64)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(0);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    if (sf) goto L_14193270D;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_141932725;
    L_14193270D:;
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
    L_141932725:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(rdx + 1);
    return rax;
}

u64 sub_1419328B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    xmm[3] = (u64)(*(u16*)(rcx + 0x18));
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    r8 = (u64)(rdx);
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1419328D8;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_1419328ED;
    L_1419328D8:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1419328ED:;
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E6390));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141932919;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_141932919;
    rcx = (u64)(0x8000000000000000ULL);
    rax = (u64)(rcx);
    L_141932919:;
    rdx = (u64)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(0);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    if (sf) goto L_14193292D;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_141932945;
    L_14193292D:;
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
    L_141932945:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(rdx + 1);
    return rax;
}

u64 sub_141932EF8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u16*)(rsp + 0x30) = (u16)(r14);
    rax = (u64)(rcx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    if (cf) { r8 = (u64)(rdx); }
    return rax;
}

u64 sub_141933272(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141933272(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x10));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(((i32)(*(u16*)(rbx + 0 + 0x1e)) * (i32)((u64)(long long)(-0x49LL))));
    return rax;
}

u64 sub_1419334C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rcx = (u64)(rdx); }
    rdx = (u64)((u64)(&g_rip_142C21459));
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141933612(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141933636;
    *(u16*)(rax + 8) = (u16)(rbx);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)((u8)(rbx));
    goto L_141933639;
    L_141933636:;
    rcx = (u64)(rbx);
    L_141933639:;
    *(u16*)(rsi + 0x18) = (u16)(rcx);
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141933659;
    rbx = (u64)(0xffffffffffffffffULL);
    L_141933650:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141933650;
    L_141933659:;
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_141933800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1426B5071));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_141933820:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141933820;
    rdx = (u64)(u32)(rax + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x1e7ULL);
    rcx = (u64)(u32)(rdx + 0x7d);
    r8 = (u64)((u64)(&g_rip_1426B5070));
    rax = F_140209CE0_sub_141933800(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141933876(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x30) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x28) = (u16)(rcx);
    *(u16*)(rax + 0x38) = (u16)(0x3f800000ULL);
    return rax;
}

u64 sub_141933880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0x48ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rax + 0x40) = (u16)(8ULL);
    *(u16*)(rax + 0x50) = (u16)(rcx);
    *(u16*)(rax + 0x48) = (u16)(rcx);
    *(u16*)(rax + 0x58) = (u16)(0x3f800000ULL);
    *(u16*)(rax + 0x60) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x68) = (u16)(8ULL);
    *(u16*)(rax + 0x78) = (u16)(rcx);
    *(u16*)(rax + 0x70) = (u16)(rcx);
    *(u16*)(rax + 0x80) = (u16)(0x3f800000ULL);
    return rax;
}

u64 sub_141933D65(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xd81306ULL)));
    zf = ((u32)((((u32)(rax)) + (0xd81306ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xd81306ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_140209CE0_sub_141933D65(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141933D7E;
    rcx = (u64)(rax);
    rax = F_140BDBBF0_sub_141933D65(rcx, rdx, r8, r9);
    goto L_141933D81;
    L_141933D7E:;
    rax = (u64)(r14);
    L_141933D81:;
    rdx = (u64)(*(u16*)(&g_rip_1431F4F98));
    *(u16*)(&g_rip_1431F4F98) = (u16)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141933DA0;
    rcx = (u64)((u64)(&g_rip_1431F4F98));
    rax = F_141933950_sub_141933D65(rcx, rdx, r8, r9);
    L_141933DA0:;
    r9 = (u64)(u32)((u32)(rbx));
    rax = (u64)(rdi);
    rcx = (u64)(u32)((u32)(rsi));
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_141933F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rdi = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_141933F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) ^ ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) ^ ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) ^ ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x14));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    rdx = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x10));
    return rax;
}

u64 sub_141934A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    r14 = (u64)(rcx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    rax = F_1419339F0_sub_141934A00(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x680));
    rcx = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    rdx = (u64)(rsp + 0x240);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(rdi);
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    rax = F_141927CC0_sub_141934A00(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x648)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(r14) = (u16)(5ULL);
    *(u16*)(r14 + 0x18) = (u16)(rbp);
    *(u16*)(r14 + 0x20) = (u16)(rdi);
    *(u16*)(r14 + 0x28) = (u16)(rsi);
    *(u16*)(r14 + 0x30) = (u16)(rbx);
    if (zf) goto L_141934B32;
    rax = F_1419339F0_sub_141934A00(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x25c));
    rdx = (u64)(rsp + 0x40);
    r8 = (u64)(rbp);
    rcx = (u64)(rax);
    rax = F_141927540_sub_141934A00(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x230));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141934AC4;
    { u8 _a = (u8)(*(u8*)(rsp + 0x90)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141934AC4;
    rax = (u64)(*(u16*)(rsp + 0x88));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141934ABA;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141934AC4;
    L_141934ABA:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x80));
    goto L_141934AE9;
    L_141934AC4:;
    rax = F_1419339F0_sub_141934A00(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x25c));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rax);
    rax = F_141926320_sub_141934A00(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x230));
    xmm[0] = (u64)(*(u16*)(rax));
    L_141934AE9:;
    *(u16*)(r14 + 8) = (u16)(xmm[0]);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141934AFC;
    rcx = (u64)(rsp + 0x40);
    rax = F_140D422E0_sub_141934A00(rcx, rdx, r8, r9);
    L_141934AFC:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x648)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141934B32;
    { u8 _a = (u8)(*(u8*)(rsp + 0x638)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141934B1D;
    rcx = (u64)(rsp + 0x448);
    rax = F_140D422E0_sub_141934A00(rcx, rdx, r8, r9);
    L_141934B1D:;
    rcx = (u64)(rsp + 0x258);
    *(u8*)(rsp + 0x638) = (u8)(0ULL);
    rax = F_140D422E0_sub_141934A00(rcx, rdx, r8, r9);
    L_141934B32:;
    r11 = (u64)(rsp + 0x650);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) - (0x18ULL)));
    zf = ((u64)(rsp) == (u64)(0x18ULL)); cf = ((u64)(rsp) < (u64)(0x18ULL)); sf = ((u64)(((rsp) - (0x18ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp) = (u16)(rax);
    return rax;
}

u64 sub_141934B58(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x24ULL)));
    zf = ((u8)((((u8)(rax)) + (0x24ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x24ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp));
    *(u16*)(rcx) = (u16)((u32)(rax));
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141934B74;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141934B81;
    L_141934B74:;
    *(u16*)(rcx) = (u16)(1ULL);
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    L_141934B81:;
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141934C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdi = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rcx) = (u16)((u32)(rax));
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141934DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rbp))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(rcx)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    rax = (u64)(rdx);
    r12 = (u64)(r13);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx + rdx*2);
    rsi = (u64)(rax*4);
    rax = (u64)(r8);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rsi = (u64)(((rsi) + (rbp)));
    zf = ((u64)(((rsi) + (rbp))) == 0); sf = ((u64)(((rsi) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rdx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141935A44(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141935C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r11));
    rcx = (u64)(((long long)(rcx) * (long long)(r12)));
    return rax;
}

u64 sub_141935F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rsi = (u64)(rdx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    r14 = (u64)(rcx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14027CD60_sub_141935F60(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x30);
    rcx = (u64)(r14 + 0x30);
    rax = F_14027CD60_sub_141935F60(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x58);
    rcx = (u64)(r14 + 0x58);
    rax = F_14027CD60_sub_141935F60(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x80);
    rcx = (u64)(r14 + 0x80);
    rax = F_14027CD60_sub_141935F60(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(r14 + 0xa8);
    *(u16*)(r15) = (u16)(rdx);
    *(u16*)(r15 + 8) = (u16)(rdx);
    *(u16*)(r15 + 0x10) = (u16)(rdx);
    rdi = (u64)(*(u16*)(rsi + 0xa8));
    { u16 _a = (u16)(*(u16*)(rsi + 0xb8)), _b = (u16)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1419366F6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rbx = (u64)(rdx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_141936787(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    return rax;
}

u64 sub_141936790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((u64)(&g_rip_14281E890));
    rdx = (u64)(0xc4ceb9fe1a85ec53ULL);
    r15 = (u64)(rcx);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (u64)(0xff51afd7ed558ccdULL);
    return rax;
}

u64 sub_141936930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rbx + 0x38));
    rsi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _a = (u16)(*(u16*)(rax + rcx*8 - 0x6b)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rcx - 8) = (u16)(((*(u16*)(rcx - 8)) + (0x8d2f72a4ULL) + (cf ? 1 : 0)));
    rcx = (rcx & ~0xFFULL) | (u8)(0x48ULL);
    rax = (u64)(u32)((u32)(rsp));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rax - 0x188);
    rsp = (u64)(((rsp) - (0x268ULL)));
    zf = ((u64)(rsp) == (u64)(0x268ULL)); cf = ((u64)(rsp) < (u64)(0x268ULL)); sf = ((u64)(((rsp) - (0x268ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(*(u16*)(rdx));
    rdi = (u64)(rdx);
    r14 = (u64)(rcx);
    return rax;
}

u64 sub_141937360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(*(u16*)(rcx + 8));
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(rcx);
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14193737E;
    rcx = (u64)(u32)((u32)(r11));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (u64)(rcx + 0x10);
    if (zf) { rax = (u64)(r11); }
    return rax;
    L_14193737E:;
    r8 = (u64)(u32)(*(u16*)(rdx));
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(r9));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r10 + rcx*8));
    rdx = (u64)(r10 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1419373E1;
    L_1419373D0:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1419373E1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1419373D0;
    L_1419373E1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (u64)(rcx + 0x10);
    if (zf) { rax = (u64)(r11); }
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rcx + 8));
    r10 = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141937419;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141937419:;
    r8 = (u64)(u32)(*(u16*)(rdx));
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(*(u16*)(rdi));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r9 + rcx*8));
    rdx = (u64)(r9 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141937476;
    L_141937465:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141937476;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141937465;
    L_141937476:;
    rax = (u64)(*(u16*)(rdx));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r8 = (u64)(rax + 0x10);
    if (zf) { r8 = (u64)(rbx); }
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141937488(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rax*4 + 0x49) = (u8)(((*(u8*)(rax + rax*4 + 0x49)) << (0x81ULL)));
    zf = ((u8)(((*(u8*)(rax + rax*4 + 0x49)) << (0x81ULL))) == 0); sf = ((u8)(((*(u8*)(rax + rax*4 + 0x49)) << (0x81ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x48000000) = (u8)(((*(u8*)(rax + 0x48000000)) >> (0x8dULL)));
    zf = ((u8)(((*(u8*)(rax + 0x48000000)) >> (0x8dULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x48000000)) >> (0x8dULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141937490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(r10);
    rax = F_141BB32D0_sub_141937490(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1419374B3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0x30);
    rax = F_141937F40_sub_1419374B3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141938A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    if (!zf) goto L_141938A25;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141938A25:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x80) = (u16)(rbp);
    rax = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x88) = (u16)(rdi);
    rdx = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x50) = (u16)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rdi = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x58) = (u16)(rdx);
    *(u8*)(rsp + 0x60) = (u8)((u8)(rcx));
    L_141938A60:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + rdi)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141938A60;
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x30) = (u16)(rdx);
    rdx = (u64)(rdi);
    *(u8*)(rsp + 0x38) = (u8)((u8)(rcx));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1401FE710_sub_141938A00(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141938AA2;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rdi);
    rdx = (u64)(rbx);
    rax = F_1404FEE30_sub_141938A00(rcx, rdx, r8, r9);
    L_141938AA2:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(rsp + 0x48);
    rcx = (u64)(rsp + 0x20);
    *(u8*)(rax + rdi) = (u8)(0ULL);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    rax = F_141BB2C30_sub_141938A00(rcx, rdx, r8, r9);
    rbp = (u64)(0x8000000000000000ULL);
    rdi = (u64)(u32)((u8)(rax));
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rbp); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141938AEB;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141938A00(rcx, rdx, r8, r9);
    L_141938AEB:;
    r10 = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(*(u16*)(rsp + 0x88));
    return rax;
}

u64 sub_141938B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141938E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x448b48feULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x28);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rdi + rax) = (u8)(0ULL);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rax = F_141966B50_sub_141938E00(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(*(u16*)(rax));
    rax = F_14166AB90_sub_141938E00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141938E27(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdi)) >> ((u8)(rcx) & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x38)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141938EFD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x19) = (u16)((u32)(rbp));
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (r10)));
    zf = ((u64)(rcx) == (u64)(r10)); cf = ((u64)(rcx) < (u64)(r10)); sf = ((u64)(((rcx) - (r10))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx);
    r9 = (u64)(rbx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(r10);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    rdi = (u64)(rdx + rdx*2);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r10);
    rdx = (u64)(((long long)(rdx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (r10)));
    zf = ((u64)(((rdi) + (r10))) == 0); sf = ((u64)(((rdi) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14193A360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0x30ULL);
    if (!zf) { rcx = (u64)(r15); }
    { u16 _a = (u16)(*(u16*)(rdi + 4)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14193A376;
    rdx = (u64)(u32)(8ULL);
    return F_14193A384_sub_14193A360(rcx, rdx, r8, r9);
    L_14193A376:;
    { u16 _a = (u16)(*(u16*)(rax + 0x60)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(u32)(0x30ULL);
    if (!zf) { rdx = (u64)(r15); }
    return rax;
}

u64 sub_14193ABA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (*(u8*)(rcx))));
    zf = ((u8)((u8)(rax)) == (u8)(*(u8*)(rcx))); cf = ((u8)((u8)(rax)) < (u8)(*(u8*)(rcx))); sf = ((u8)((((u8)(rax)) - (*(u8*)(rcx)))) >> (7)) & 1; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14193ABA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(((rcx) & (r15)));
    zf = ((u64)(((rcx) & (r15))) == 0); sf = ((u64)(((rcx) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(r12);
    *(u16*)(rdi + 0x18) = (u16)(rcx);
    return rax;
}

u64 sub_14193B04D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x6d) = (u8)(((*(u8*)(rbp + 0x6d)) << (0x4cULL)));
    zf = ((u8)(((*(u8*)(rbp + 0x6d)) << (0x4cULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x6d)) << (0x4cULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rsp + 0x48);
    return rax;
}

u64 sub_14193B850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141933BB0_sub_14193B850(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rax);
    rax = F_1419373F0_sub_14193B850(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdx = (rdx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14193B9F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x6dULL)));
    zf = ((u8)((((u8)(rax)) | (0x6dULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x6dULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r13)));
    zf = ((u64)(((rcx) + (r13))) == 0); sf = ((u64)(((rcx) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + ((u64)(long long)(-0x30LL))));
    zf = ((u64)(((rdx) + ((u64)(long long)(-0x30LL)))) == 0); sf = ((u64)(((rdx) + ((u64)(long long)(-0x30LL)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rbp)));
    zf = ((u64)(((rdx) + (rbp))) == 0); sf = ((u64)(((rdx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14193CDD0_sub_14193B9F4(rcx, rdx, r8, r9);
    r13 = (u64)(r12 - 1);
    return rax;
}

u64 sub_14193BE40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rsi - 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x18));
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(rdi + 0x20);
    return rax;
}

u64 sub_14193C00B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbp));
    rdx = (u64)(r14);
    rcx = (u64)(rdi);
    rax = F_14193BA40_sub_14193C00B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14193C2F2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14193C2F2(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(1ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14193C380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    r15 = (u64)(r8);
    rdx = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(rcx);
    r9 = (u64)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14193C3B5;
    rdx = (u64)(*(u16*)(rcx));
    rax = F_141942040_sub_14193C380(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)(rdx);
    L_14193C3B5:;
    r8 = (u64)((long long)(short)(*(u16*)(r15)));
    r13 = (u64)(0xff51afd7ed558ccdULL);
    r10 = (u64)(*(u16*)(rdi));
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (r8)));
    zf = ((u64)(((rcx) ^ (r8))) == 0); sf = ((u64)(((rcx) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r13)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(0xc4ceb9fe1a85ec53ULL);
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r10 - 1);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r9 + rcx*8));
    rbp = (u64)(r9 + rcx*8);
    r14 = (u64)(rbp);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14193C421;
    L_14193C410:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14193C421;
    r14 = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14193C410;
    L_14193C421:;
    rcx = (u64)(*(u16*)(r14));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14193C441;
    *(u16*)(rbx) = (u16)(rcx);
    rax = (u64)(rdx + r10*8);
    *(u16*)(rbx + 8) = (u16)(rbp);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u8*)(rbx + 0x18) = (u8)(0ULL);
    return F_14193C5BC_sub_14193C380(rcx, rdx, r8, r9);
    L_14193C441:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C38F80));
    rcx = (u64)((u64)(&g_rip_142C38F81));
    return rax;
}

u64 sub_14193C591(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx - 1);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(r8 + rcx*8);
    goto L_14193C5A4;
    r8 = (u64)(*(u16*)(rdi + 8));
    L_14193C5A4:;
    *(u16*)(rbx) = (u16)(rsi);
    rax = (u64)(r8 + rdx*8);
    return rax;
}

u64 sub_14193CC1C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rcx + 0x48) = (u16)(rax);
    *(u16*)(rcx + 0x70) = (u16)(rax);
    *(u16*)(rcx + 0x68) = (u16)(rax);
    *(u16*)(rcx + 0x58) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x60) = (u16)(8ULL);
    return rax;
}

u64 sub_14193CD70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(&g_rip_142F2EAD0) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rcx + 0x88) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x80) = (u16)((u32)(rax));
    rax = F_14166A0C0_sub_14193CD70(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x60);
    rax = F_140A21150_sub_14193CD70(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x40);
    rax = F_1417E9CC0_sub_14193CD70(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rax = F_14193CCF0_sub_14193CD70(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x10);
    return rax;
}

u64 sub_14193CE7C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(*(u16*)(rdx + 0x10));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdx + 8));
    rax = F_1401FFF20_sub_14193CE7C(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14193CEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rsi = (u64)(r8);
    rbp = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_141933BB0_sub_14193CEC0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    rcx = (u64)(rax);
    rax = F_141937360_sub_14193CEC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14193D030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rbx = (u64)(rdx);
    rax = F_141933BB0_sub_14193D030(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_141937360_sub_14193D030(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14193D170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    *(u8*)(rsp + 0x40) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rax = F_141BB3590_sub_14193D170(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x28);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_141BB3510_sub_14193D170(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rsp + 0x20);
    rcx = (u64)(((rcx) - (r8)));
    zf = ((u64)(rcx) == (u64)(r8)); cf = ((u64)(rcx) < (u64)(r8)); sf = ((u64)(((rcx) - (r8))) >> (63)) & 1; of = 0;
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rbx = (u64)(rdx);
    rdx = (u64)(*(u16*)(rdi + 0x20));
    rbx = (u64)(((long long)(rbx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_14193D430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdx)); rdx = (u64)(u32)(_xt); }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x49ULL)));
    zf = ((u8)((((u8)(rax)) & (0x49ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x49ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rbx = (u64)(rdx);
    rdx = (u64)(*(u16*)(r14 + 0x38));
    rbx = (u64)(((long long)(rbx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x7fffffffffffffffULL);
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14 + 0x30));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14193D475;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(r14 + 0x28);
    rax = F_141942840_sub_14193D430(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 0x30));
    r8 = (u64)(*(u16*)(r14 + 0x28));
    L_14193D475:;
    rdi = (u64)(((long long)(rax) * (long long)(0x38ULL)));
    rdi = (u64)(((rdi) + (r8)));
    zf = ((u64)(((rdi) + (r8))) == 0); sf = ((u64)(((rdi) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14193D4B4;
    rcx = (u64)(rdi + 8);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14193D4A0;
    rbx = (u64)(((long long)(rbx) * (long long)(0x38ULL)));
    rbx = (u64)(((rbx) + (r8)));
    zf = ((u64)(((rbx) + (r8))) == 0); sf = ((u64)(((rbx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(rbx + 8);
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = F_14027CD60_sub_14193D430(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x30));
    goto L_14193D4B1;
    L_14193D4A0:;
    rax = (u64)(u32)(*(u16*)(rbp - 0x49));
    rdx = (u64)(rbp - 0x41);
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = F_14027CD60_sub_14193D430(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 0x19));
    L_14193D4B1:;
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    L_14193D4B4:;
    *(u16*)(r14 + 0x30) = (u16)((*(u16*)(r14 + 0x30)) + 1); zf = ((u16)(*(u16*)(r14 + 0x30)) == 0);
    { u16 _a = (u16)(*(u16*)(rbp - 0x31)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rsp + 0xd8));
    rsi = (u64)(*(u16*)(rsp + 0xd0));
    if ((sf != of)) goto L_14193D4E6;
    rcx = (u64)(*(u16*)(rbp - 0x41));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14193D430(rcx, rdx, r8, r9);
    L_14193D4E6:;
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14193DB50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x57);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14193DDA2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x27));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14193DEE5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14193DEEE;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14193DEEE:;
    rax = (u64)((u64)(&g_rip_142BBEF50));
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(u32)(0xa8ed6572ULL);
    return rax;
}

u64 sub_14193E520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_14193EC10_sub_14193E520(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14193E820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp - 0x1f0);
    rsp = (u64)(((rsp) - (0x2f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x2f0ULL)); cf = ((u64)(rsp) < (u64)(0x2f0ULL)); sf = ((u64)(((rsp) - (0x2f0ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx);
    return rax;
}

u64 sub_14193E988(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x24) = (u16)((u32)(rbx));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    xmm[1] = (u64)(0);
    *(u16*)(rbp - 0x38) = (u16)(xmm[0]);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    *(u16*)(rbp - 0x78) = (u16)(rax);
    *(u16*)(rbp - 0x70) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x68) = (u16)(rax);
    *(u16*)(rbp - 0x60) = (u16)(rax);
    *(u16*)(rbp - 0x58) = (u16)(rax);
    *(u8*)(rbp - 0x50) = (u8)((u8)(rax));
    *(u8*)(rbp - 0x3c) = (u8)((u8)(rax));
    *(u16*)(rbp - 0x30) = (u16)(rax);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    *(u16*)(rbp - 0x20) = (u16)(rax);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    *(u16*)(rbp - 0x40) = (u16)(0x100ULL);
    rax = F_1419388A0_sub_14193E988(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(0x36ULL);
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(rsp + 0x20);
    *(u16*)(rbp - 0x48) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(rbp - 0x10);
    rax = F_1416064E0_sub_14193E988(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14193EAB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14193EAB0:;
    rsi = (u64)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(rbx + 0x20)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14193EAD0;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14193EAB0(rcx, rdx, r8, r9);
    L_14193EAD0:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C346C0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14193EAB0(rcx, rdx, r8, r9);
    rbx = (u64)(rsi);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14193EAB0;
    rax = (u64)(*(u16*)(rdi + 0x48));
    return rax;
}

u64 sub_14193EE86(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(0xb456bcfc34c2cb2cULL);
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rax = (u64)(((rax) & (rdx)));
    zf = ((u64)(((rax) & (rdx))) == 0); sf = ((u64)(((rax) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + rax*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14193EEBD;
    L_14193EEA2:;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14193EEB2;
    rcx = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14193EEA2;
    goto L_14193EEBD;
    L_14193EEB2:;
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_14193E820_sub_14193EE86(rcx, rdx, r8, r9);
    L_14193EEBD:;
    rdx = (u64)(*(u16*)(rbx + 0x18));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14193EEE1;
    r8 = (u64)(u32)(*(u16*)(rsi));
    rcx = (u64)(*(u16*)(rbx + 0x10));
    L_14193EED0:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14193EF00;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14193EED0;
    L_14193EEE1:;
    *(u8*)(rsp + 0x3c) = (u8)(0ULL);
    rcx = (u64)(rsp + 0x38);
    rax = F_141041DB0_sub_14193EE86(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14193EF00:;
    *(u8*)(rsp + 0x3c) = (u8)(1ULL);
    return rax;
}

u64 sub_14193F4F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x84ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x84ULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0xf005c7883000000));
    { u8 _r = (u8)(*(u8*)(rsi + 0x33000000)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rcx + 0x570f8b7d) = (u8)((((u8)(*(u8*)(rcx + 0x570f8b7d)) >> ((0xc0ULL) & 7)) | ((u8)(*(u8*)(rcx + 0x570f8b7d)) << ((8 - ((0xc0ULL) & 7)) & 7))));
    *(u16*)(rbp - 0x61) = (u16)((u32)(rax));
    xmm[1] = (u64)(0);
    *(u16*)(rbp + 0x2f) = (u16)(xmm[0]);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x59) = (u16)(xmm[0]);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rbp - 0x49) = (u16)(xmm[1]);
    rcx = (u64)(rbx);
    *(u16*)(rbp - 0x39) = (u16)(rax);
    *(u16*)(rbp - 0x31) = (u16)(rax);
    *(u16*)(rbp - 0x29) = (u16)(rax);
    *(u16*)(rbp - 0x21) = (u16)(rax);
    *(u16*)(rbp - 0x19) = (u16)(rax);
    *(u16*)(rbp - 0x11) = (u16)(rax);
    *(u16*)(rbp - 9) = (u16)((u32)(rax));
    *(u16*)(rbp - 1) = (u16)(rax);
    *(u16*)(rbp + 7) = (u16)(rax);
    *(u16*)(rbp + 0xf) = (u16)(rax);
    *(u8*)(rbp + 0x17) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x2b) = (u8)((u8)(rax));
    *(u16*)(rbp + 0x37) = (u16)(rax);
    *(u16*)(rbp + 0x3f) = (u16)(rax);
    return rax;
}

u64 sub_14193F560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x4f) = (u16)(rax);
    *(u8*)(rbp - 0x71) = (u8)(1ULL);
    *(u16*)(rbp + 0x27) = (u16)(0x100ULL);
    rax = F_1419388A0_sub_14193F560(rcx, rdx, r8, r9);
    r8 = (u64)(rbp - 0x69);
    rdx = (u64)(u32)(0x35ULL);
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(rbp - 0x79);
    *(u16*)(rbp - 0x69) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14281EC10));
    *(u16*)(rbp + 0x1f) = (u16)(rax);
    rax = F_1416064E0_sub_14193F560(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)((u64)(&g_rip_14281EC20));
    return rax;
}

u64 sub_14193FE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x98ULL)));
    zf = ((u64)(rsp) == (u64)(0x98ULL)); cf = ((u64)(rsp) < (u64)(0x98ULL)); sf = ((u64)(((rsp) - (0x98ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(rsi);
    r15 = (u64)(rdx);
    *(u16*)(rax + 0x18) = (u16)(r13);
    return rax;
}

u64 sub_14193FED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((((u16)(*(u16*)(rax - 0x75)) >> (((u8)(rcx)) & 15)) | ((u16)(*(u16*)(rax - 0x75)) << ((16 - (((u8)(rcx)) & 15)) & 15))));
    return rax;
    rax = F_103C746FC_sub_14193FED0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14193FF41(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0xc8) = (u16)(r12);
    *(u16*)(rsp + 0x70) = (u16)(8ULL);
    return rax;
}

u64 sub_14193FFDF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x10) = (u16)(1ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

} // namespace wow
