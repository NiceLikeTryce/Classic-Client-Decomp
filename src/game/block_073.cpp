#include "wow/types.h"

namespace wow {

extern void T_sub_141260A00();
void sub_141260A00() { T_sub_141260A00(); }
extern void T_sub_1412700F0();
void sub_1412700F0() { T_sub_1412700F0(); }


void sub_14124C020(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[64](p); }

void sub_14124C030(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[63](p); }

void sub_14125F7E0(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[58](p); }

extern u8 g2_sub_141273100; extern void T_sub_141273100(void*, u32);
void sub_141273100() { T_sub_141273100(&g2_sub_141273100, 0); }

u8 sub_141246410(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 8) + 0x1f2c) >> 1) & 1; }

u8 sub_141249CF0(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0) + 0x34) >> 6) & 1; }

u8 sub_141249D10(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0) + 0x30) >> 0x12) & 1; }

u8 sub_141249D80(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0) + 0x30) >> 3) & 1; }

u8 sub_141249DB0(u8* p) { return *(*reinterpret_cast<u8**>(p + 8) + 0x285) & 1; }

bool sub_141249310(u8* p) { return *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 8) + 0xa8) != 0; }

extern void A_sub_14125F6F0(void*); extern void B_sub_14125F6F0(void*);
void sub_14125F6F0(u8* p) { A_sub_14125F6F0(p); B_sub_14125F6F0(*reinterpret_cast<void**>(p + 0x10)); }

extern u8* g_sub_141273A70; extern void T_sub_141273A70(void*, u32);
u32 sub_141273A70(void* a) { T_sub_141273A70(a, *reinterpret_cast<u32*>(g_sub_141273A70 + 0x5c)); return 1; }

extern u8* g_sub_14190A180; extern void T_sub_14190A180(void*, u32);
u32 sub_14190A180(void* a) { T_sub_14190A180(a, *reinterpret_cast<u32*>(g_sub_14190A180 + 0x5c)); return 1; }

extern void T_sub_141244F30(void*, u32, u32, u32);
void sub_141244F30(void* a) { T_sub_141244F30(a, 0, 1, 0); }

u8 sub_141249760(u8* p) { return *(*reinterpret_cast<u8**>(p + 8) + 0x1dc) & 1; }

u8 sub_141249D20(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0) + 0x30) >> 0xb) & 1; }

u8 sub_14124A2B0(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0) + 0x30) >> 0x16) & 1; }

extern void T_sub_14127E500(void*, void*);
u32 sub_14127E500(u8* a, void* b) { T_sub_14127E500(b, *reinterpret_cast<void**>(a + 8)); return 1; }

u8 sub_1412492D0(u8* p) { return *(*reinterpret_cast<u8**>(p + 8) + 0x1de) & 1; }

u8 sub_141249D90(u8* p) { return *(*reinterpret_cast<u8**>(p + 8) + 0x167) & 1; }

u8 sub_141249D00(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0) + 0x30) >> 9) & 1; }

extern void A_sub_1412731B0(void*); extern void B_sub_1412731B0(void*);
void sub_1412731B0() { u8 buf[0x30]; A_sub_1412731B0(buf); B_sub_1412731B0(buf); }

extern u32 A_sub_1412731D0(u32); extern u32 B_sub_1412731D0();

extern void* A_sub_14127E7D0(void*, void*, u32, void*, void*);

extern void* A_sub_14126DB20(); extern void B_sub_14126DB20();
u32 sub_14126DB20() { if (A_sub_14126DB20()) B_sub_14126DB20(); return 1; }

extern void* A_sub_1417C3780(); extern void B_sub_1417C3780();
u32 sub_1417C3780() { if (A_sub_1417C3780()) B_sub_1417C3780(); return 1; }

extern u8 g1_sub_141248C90, g2_sub_141248C90; extern void A_sub_141248C90(void*, void*, i32, u32); extern void B_sub_141248C90(void*); extern void T_sub_141248C90(void*, void*, i32, u32);
void sub_141248C90(void* a, u8* b) { void* o = *reinterpret_cast<void**>(b + 0x38); if (o) A_sub_141248C90(o, &g1_sub_141248C90, -2, 0); B_sub_141248C90(b); T_sub_141248C90(b, &g2_sub_141248C90, -2, 0); }

extern u8 g1_sub_1409C1870, g2_sub_1409C1870; extern void A_sub_1409C1870(void*, void*, i32, u32); extern void B_sub_1409C1870(void*); extern void T_sub_1409C1870(void*, void*, i32, u32);
void sub_1409C1870(void* a, u8* b) { void* o = *reinterpret_cast<void**>(b + 0x38); if (o) A_sub_1409C1870(o, &g1_sub_1409C1870, -2, 0); B_sub_1409C1870(b); T_sub_1409C1870(b, &g2_sub_1409C1870, -2, 0); }


u8 sub_141243CF0(u8* p) { return *(*reinterpret_cast<u8**>(p + 8) + 0xb8); }


u8 sub_141249320(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p) + 0x30) >> 6) & 1; }

u32 sub_141249A30(u8* p) { return (*reinterpret_cast<u32*>(p + 0x11c9c) >> 2) & 1; }

bool sub_141249C20(u8* p) { return (*(*reinterpret_cast<u8**>(p + 0x18) + 0x58) & 0xf) != 0; }


u8 sub_141249CE0(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p) + 0x30) >> 0xe) & 1; }

u32 sub_141249DA0(u8* p) { return (*reinterpret_cast<u32*>(p + 0x14c) >> 0x12) & 1; }

void sub_14127F950(u8* p, u32 a, u8 b) { p[0x164] = (p[0x164] & 0xfe) | b; *reinterpret_cast<u32*>(p + 0xc4) |= 0x80000; *reinterpret_cast<u32*>(p + 0x160) = a; }

u8* sub_141245250(u8* p, i32 d) { return *reinterpret_cast<u8**>(p + 0x28) + (long long)d * 24; }

u8 sub_1412492B0(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 8) + 0x1dc) >> 20) & 1; }

u8 sub_141249CB0(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 8) + 0x164) >> 20) & 1; }

u32 sub_141249F10(u8** p) { return *reinterpret_cast<u32*>(*p + 0x30) >> 31; }




extern u64 A_sub_14127E7D0(u8*, u8*, u32, u8*, u8*); void sub_14127E7D0(u8* p) { if (*reinterpret_cast<u64*>(p + 0x48) || *reinterpret_cast<u64*>(p + 0x50)) *reinterpret_cast<u64*>(p + 0x58) = A_sub_14127E7D0(p, p + 0x48, 2, p + 0x60, p + 0x1e); }

extern void X_sub_1412731D0(u32); extern void Y_sub_1412731D0(); void sub_1412731D0(u8* p) { u32 v = *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x11eb8) + 0x1f2c); if ((v >> 4) & 1) X_sub_1412731D0(0); else if ((v >> 3) & 1) X_sub_1412731D0(0x57e40); else Y_sub_1412731D0(); }

u64 F_1405FF830_sub_1412438B0(u64, u64, u64, u64);
u64 F_1406012D0_sub_1412438B0(u64, u64, u64, u64);
u64 F_1411FCB24_sub_1412438B0(u64, u64, u64, u64);
u64 F_141243130_sub_1412438B0(u64, u64, u64, u64);
u64 F_141250BD0_sub_1412438B0(u64, u64, u64, u64);
u64 F_14125C08C_sub_1412438B0(u64, u64, u64, u64);
u64 F_14125C6F8_sub_1412438B0(u64, u64, u64, u64);
u64 F_14125C83C_sub_1412438B0(u64, u64, u64, u64);
u64 F_1406012D0_sub_141243930(u64, u64, u64, u64);
u64 F_141250BD0_sub_141243930(u64, u64, u64, u64);
u64 F_14125C08C_sub_141243930(u64, u64, u64, u64);
u64 F_14125C6F8_sub_141243930(u64, u64, u64, u64);
u64 F_14125C83C_sub_141243930(u64, u64, u64, u64);
u64 F_1411FA1F4_sub_141244C54(u64, u64, u64, u64);
u64 F_1412033A0_sub_141244C54(u64, u64, u64, u64);
u64 F_141244BF8_sub_141244C54(u64, u64, u64, u64);
u64 F_1413D87A0_sub_141244C54(u64, u64, u64, u64);
u64 F_1401FE190_sub_1412479B0(u64, u64, u64, u64);
u64 F_141246430_sub_1412479B0(u64, u64, u64, u64);
u64 F_141247FC7_sub_1412479B0(u64, u64, u64, u64);
u64 F_14124A1B0_sub_1412479B0(u64, u64, u64, u64);
u64 F_141251570_sub_1412479B0(u64, u64, u64, u64);
u64 F_1412580D8_sub_1412479B0(u64, u64, u64, u64);
u64 F_1415D8A00_sub_1412479B0(u64, u64, u64, u64);
extern u8 g_rip_142C27490;
u64 F_14020ACA0_sub_141248CE0(u64, u64, u64, u64);
u64 F_14124A9E4_sub_1412490E0(u64, u64, u64, u64);
u64 F_1412443C0_sub_141249770(u64, u64, u64, u64);
u64 F_1411067E0_sub_14124A0C0(u64, u64, u64, u64);
u64 F_141203A60_sub_14124A330(u64, u64, u64, u64);
u64 F_1412436A0_sub_14124A330(u64, u64, u64, u64);
u64 F_141244200_sub_14124A330(u64, u64, u64, u64);
u64 F_14124933C_sub_14124A330(u64, u64, u64, u64);
u64 F_141249F10_sub_14124A330(u64, u64, u64, u64);
u64 F_141248518_sub_14124B950(u64, u64, u64, u64);
u64 F_14124A660_sub_14124B950(u64, u64, u64, u64);
u64 F_1412525F8_sub_14124B950(u64, u64, u64, u64);
u64 F_141254FE0_sub_14124B950(u64, u64, u64, u64);
u64 F_1412550A8_sub_14124B950(u64, u64, u64, u64);
u64 F_140414C40_sub_14124BAD0(u64, u64, u64, u64);
u64 F_1406D78F0_sub_14124BAD0(u64, u64, u64, u64);
u64 F_14125384C_sub_14124BAD0(u64, u64, u64, u64);
u64 F_14124A6B4_sub_14124BCB4(u64, u64, u64, u64);
u64 F_141246400_sub_14124C0F0(u64, u64, u64, u64);
u64 F_141249140_sub_14124C0F0(u64, u64, u64, u64);
u64 F_141249190_sub_14124C0F0(u64, u64, u64, u64);
u64 F_141249C00_sub_14124C0F0(u64, u64, u64, u64);
u64 F_141249CB0_sub_14124C0F0(u64, u64, u64, u64);
u64 F_1412541B8_sub_14124C0F0(u64, u64, u64, u64);
u64 F_1412D59F0_sub_14124C0F0(u64, u64, u64, u64);
u64 F_140227F80_sub_14124C370(u64, u64, u64, u64);
u64 F_1415D8A00_sub_14124C370(u64, u64, u64, u64);
u64 F_14124F1F2_sub_14124F22C(u64, u64, u64, u64);
u64 F_14124A600_sub_141250718(u64, u64, u64, u64);
u64 F_141250EF6_sub_141250EB0(u64, u64, u64, u64);
u64 F_141667420_sub_141250EB0(u64, u64, u64, u64);
u64 F_141203910_sub_141251550(u64, u64, u64, u64);
u64 F_1412514C9_sub_141251550(u64, u64, u64, u64);
u64 F_141252713_sub_141252760(u64, u64, u64, u64);
extern u8 g_rip_142BA6C54;
u64 F_140227F80_sub_141253F88(u64, u64, u64, u64);
u64 F_140A9AC00_sub_141253F88(u64, u64, u64, u64);
u64 F_1412005F0_sub_141253F88(u64, u64, u64, u64);
u64 F_1401FE830_sub_1412549D0(u64, u64, u64, u64);
u64 F_140414C40_sub_1412549D0(u64, u64, u64, u64);
u64 F_1406D78F0_sub_1412549D0(u64, u64, u64, u64);
u64 F_14125384C_sub_1412549D0(u64, u64, u64, u64);
u64 F_141254A85_sub_141254A90(u64, u64, u64, u64);
extern u8 g_rip_14124F474;
u64 F_1401FE190_sub_141254EB0(u64, u64, u64, u64);
u64 F_14124FE90_sub_141254EB0(u64, u64, u64, u64);
u64 F_141484790_sub_141254EB0(u64, u64, u64, u64);
u64 F_141254F70_sub_141254FB0(u64, u64, u64, u64);
u64 F_1412EB7C0_sub_141254FB0(u64, u64, u64, u64);
u64 F_141255143_sub_1412550B8(u64, u64, u64, u64);
u64 F_1401FE120_sub_14125529C(u64, u64, u64, u64);
u64 F_140227F80_sub_14125529C(u64, u64, u64, u64);
u64 F_1402BC910_sub_14125529C(u64, u64, u64, u64);
extern u8 g_rip_1427C0AE0;
u64 F_141248710_sub_14125539C(u64, u64, u64, u64);
u64 F_14125544F_sub_14125539C(u64, u64, u64, u64);
u64 F_141484370_sub_14125539C(u64, u64, u64, u64);
u64 F_141243100_sub_1412556D0(u64, u64, u64, u64);
u64 F_141255713_sub_1412556D0(u64, u64, u64, u64);
u64 F_141255778_sub_1412556D0(u64, u64, u64, u64);
u64 F_1412ED020_sub_1412556D0(u64, u64, u64, u64);
u64 F_14125A9C0_sub_14125A9AC(u64, u64, u64, u64);
u64 F_1406E9860_sub_14125BA4C(u64, u64, u64, u64);
u64 F_14022DAB0_sub_14125D61C(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_14125D61C(u64, u64, u64, u64);
u64 F_141202D0C_sub_14125D61C(u64, u64, u64, u64);
u64 F_1412033A0_sub_14125D61C(u64, u64, u64, u64);
u64 F_141203BE0_sub_14125DB70(u64, u64, u64, u64);
u64 F_14125DCAF_sub_14125DB70(u64, u64, u64, u64);
extern u8 g_rip_1427C1620;
u64 F_141484370_sub_14125F18E(u64, u64, u64, u64);
u64 F_1411E9E90_sub_14125F6D0(u64, u64, u64, u64);
u64 F_1412A3010_sub_14125F6D0(u64, u64, u64, u64);
u64 F_1411F5740_sub_14125F7C0(u64, u64, u64, u64);
extern u8 g_rip_142B8DB48;
u64 F_1411F5740_sub_1412610FC(u64, u64, u64, u64);
u64 F_1411F5750_sub_1412610FC(u64, u64, u64, u64);
u64 F_141260B50_sub_1412610FC(u64, u64, u64, u64);
u64 F_1412612CD_sub_1412610FC(u64, u64, u64, u64);
u64 F_1407EF380_sub_14126311C(u64, u64, u64, u64);
u64 F_14074A3E0_sub_141263726(u64, u64, u64, u64);
u64 F_14071A060_sub_141263A14(u64, u64, u64, u64);
u64 F_140863340_sub_141263A14(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141263A6A(u64, u64, u64, u64);
u64 F_14071A060_sub_141263A6A(u64, u64, u64, u64);
u64 F_14077D7D0_sub_141263CDD(u64, u64, u64, u64);
extern u8 g_rip_142F2E508;
extern u8 g_rip_142F2E908;
extern u8 g_rip_142F2EE30;
extern u8 g_rip_142F2EF00;
extern u8 g_rip_142F2EF70;
extern u8 g_rip_142F300A0;
extern u8 g_rip_14337D238;
extern u8 g_rip_14337D248;
extern u8 g_rip_14337D258;
extern u8 g_rip_14337D308;
extern u8 g_rip_14337D768;
extern u8 g_rip_142F2F0C8;
extern u8 g_rip_142F2F118;
extern u8 g_rip_142F2F730;
extern u8 g_rip_142F2F790;
extern u8 g_rip_142F2F828;
extern u8 g_rip_142F2F858;
extern u8 g_rip_142F2F9A0;
extern u8 g_rip_142F30158;
extern u8 g_rip_142F301D0;
extern u8 g_rip_142F30208;
extern u8 g_rip_142F30210;
extern u8 g_rip_14337D190;
extern u8 g_rip_14337D2E8;
u64 F_1402BC910_sub_141264C18(u64, u64, u64, u64);
u64 F_1412040C0_sub_141266020(u64, u64, u64, u64);
u64 F_1412686F0_sub_141266020(u64, u64, u64, u64);
u64 F_1412686F0_sub_141266540(u64, u64, u64, u64);
u64 F_141917180_sub_141266540(u64, u64, u64, u64);
u64 F_141041210_sub_141266AD0(u64, u64, u64, u64);
u64 F_1412686F0_sub_141266AD0(u64, u64, u64, u64);
u64 F_141679BA0_sub_141266AD0(u64, u64, u64, u64);
u64 F_140209E60_sub_141267950(u64, u64, u64, u64);
u64 F_1410DA440_sub_141267950(u64, u64, u64, u64);
u64 F_1411E9E90_sub_141267950(u64, u64, u64, u64);
u64 F_1411EE130_sub_141267950(u64, u64, u64, u64);
u64 F_14120334C_sub_141267950(u64, u64, u64, u64);
u64 F_14123870C_sub_141267950(u64, u64, u64, u64);
u64 F_141240D28_sub_141267950(u64, u64, u64, u64);
u64 F_14139A450_sub_141267950(u64, u64, u64, u64);
u64 F_1411E9E90_sub_1412679A0(u64, u64, u64, u64);
u64 F_1411EE130_sub_1412679A0(u64, u64, u64, u64);
u64 F_141240D28_sub_1412679A0(u64, u64, u64, u64);
u64 F_1413D00C0_sub_141269740(u64, u64, u64, u64);
extern u8 g_rip_142C24E50;
u64 F_14020AD90_sub_14126A500(u64, u64, u64, u64);
u64 F_1410C1700_sub_14126A500(u64, u64, u64, u64);
u64 F_14126A3D8_sub_14126A500(u64, u64, u64, u64);
extern u8 g_rip_1427BCFC0;
u64 F_141273210_sub_14126BD50(u64, u64, u64, u64);
u64 F_1412A53A0_sub_14126BD50(u64, u64, u64, u64);
u64 F_1412B79A0_sub_14126BD50(u64, u64, u64, u64);
u64 F_1412B7BA0_sub_14126BD50(u64, u64, u64, u64);
u64 F_1412F2150_sub_14126BD50(u64, u64, u64, u64);
u64 F_1412686F0_sub_14126BE10(u64, u64, u64, u64);
u64 F_14109AB40_sub_14126CAC0(u64, u64, u64, u64);
u64 F_1412686F0_sub_14126CAC0(u64, u64, u64, u64);
extern u8 g_rip_142F87AF0;
extern u8 g_rip_142F87AF8;
u64 F_1409C4B40_sub_14126DA2D(u64, u64, u64, u64);
u64 F_141819B00_sub_14126DA2D(u64, u64, u64, u64);
extern u8 g_rip_14126D990;
u64 F_141484860_sub_1412701E0(u64, u64, u64, u64);
extern u8 g_rip_141271400;
u64 F_141484860_sub_14127033D(u64, u64, u64, u64);
extern u8 g_rip_1412711E0;
extern u8 g_rip_141271220;
extern u8 g_rip_141271250;
u64 F_141484860_sub_141270352(u64, u64, u64, u64);
extern u8 g_rip_142C27AB0;
u64 F_14020ACA0_sub_141273550(u64, u64, u64, u64);
extern u8 g_rip_142F87F40;
u64 F_14058F540_sub_141273E10(u64, u64, u64, u64);
extern u8 g_rip_142C27BA0;
u64 F_14020ACA0_sub_141277D09(u64, u64, u64, u64);
u64 F_141277D60_sub_141277D09(u64, u64, u64, u64);
extern u8 g_rip_1425F4B20;
extern u8 g_rip_1426E77A8;
u64 F_14020C130_sub_141278F40(u64, u64, u64, u64);
extern u8 g_rip_1427C2720;
extern u8 g_rip_1427C2CC8;
extern u8 g_rip_142BA6F18;
extern u8 g_rip_142F87F30;
u64 F_141098990_sub_14127EFC0(u64, u64, u64, u64);
u64 F_141277280_sub_14127EFC0(u64, u64, u64, u64);
u64 F_14127F4E0_sub_14127EFC0(u64, u64, u64, u64);
u64 F_1413E1020_sub_14127EFC0(u64, u64, u64, u64);
u64 F_1413E9990_sub_14127EFC0(u64, u64, u64, u64);
u64 F_141484300_sub_14127EFC0(u64, u64, u64, u64);

u64 sub_1412438B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0x1a0));
    rax = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x1a0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x3e0)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x1a8));
    *(u8*)(rcx + 4) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rsp + 0x1a0));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141243130_sub_1412438B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x1a8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x1a8));
    rdx = (rdx & ~0xFFULL) | (u8)(*(u8*)(rax + 4));
    rax = (u64)(*(u16*)(rsp + 0x1a8));
    rcx = (u64)(u32)(*(u16*)(rax));
    rax = F_1405FF830_sub_1412438B0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141243938;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1411FCB24_sub_1412438B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x1a8));
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    L_141243938:;
    rcx = (u64)(rsp + 0x60);
    rax = F_14125C83C_sub_1412438B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x60);
    rax = F_14125C6F8_sub_1412438B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x1a0));
    rax = (u64)(((rax) + (0xe9a0ULL)));
    zf = ((u64)(((rax) + (0xe9a0ULL))) == 0); sf = ((u64)(((rax) + (0xe9a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rax = F_141250BD0_sub_1412438B0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(*(u16*)(rax + 8));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(rcx + rax*8);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    goto L_1412439AF;
    L_1412439A1:;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    L_1412439AF:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1412439E4;
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)(u32)(*(u16*)(rax + 4));
    rax = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(u32)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x1a8));
    rax = F_1406012D0_sub_1412438B0(rcx, rdx, r8, r9);
    goto L_1412439A1;
    L_1412439E4:;
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rcx = (u64)(rsp + 0x60);
    rax = F_14125C08C_sub_1412438B0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x198ULL)));
    zf = ((u64)(((rsp) + (0x198ULL))) == 0); sf = ((u64)(((rsp) + (0x198ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141243930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xa8ULL)));
    zf = ((u8)((((u8)(rax)) & (0xa8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xa8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x72b7dbbf) = (u8)(((*(u8*)(rcx - 0x72b7dbbf)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x72b7dbbf)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x72b7dbbf)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14125C83C_sub_141243930(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x60);
    rax = F_14125C6F8_sub_141243930(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x1a0));
    rax = (u64)(((rax) + (0xe9a0ULL)));
    zf = ((u64)(((rax) + (0xe9a0ULL))) == 0); sf = ((u64)(((rax) + (0xe9a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rax = F_141250BD0_sub_141243930(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(*(u16*)(rax + 8));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(rcx + rax*8);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    goto L_1412439AF;
    L_1412439A1:;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    L_1412439AF:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1412439E4;
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)(u32)(*(u16*)(rax + 4));
    rax = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(u32)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x1a8));
    rax = F_1406012D0_sub_141243930(rcx, rdx, r8, r9);
    goto L_1412439A1;
    L_1412439E4:;
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rcx = (u64)(rsp + 0x60);
    rax = F_14125C08C_sub_141243930(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x198ULL)));
    zf = ((u64)(((rsp) + (0x198ULL))) == 0); sf = ((u64)(((rsp) + (0x198ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141244C54(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x75)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x75)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1413D87A0_sub_141244C54(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141244C82;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rax);
    rax = F_1411FA1F4_sub_141244C54(rcx, rdx, r8, r9);
    rax = (u64)(u32)((long long)(signed char)((u8)(rax)));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x20));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    L_141244C82:;
    return F_141244BF8_sub_141244C54(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x68);
    rcx = (u64)(rax);
    rax = F_1412033A0_sub_141244C54(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x2098);
    rcx = (u64)(rax);
    return rax;
}

u64 sub_141244F24(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412460B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rax + 0xb7));
    return rax;
    return rax;
}

u64 sub_1412479B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rax = F_1412580D8_sub_1412479B0(rcx, rdx, r8, r9);
    return F_141247FC7_sub_1412479B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x98));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_14124A1B0_sub_1412479B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141247A29;
    rcx = (u64)(*(u16*)(rsp + 0x98));
    rax = F_141246430_sub_1412479B0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141247A00;
    rcx = (u64)(u32)(0xd8ULL);
    rax = F_1415D8A00_sub_1412479B0(rcx, rdx, r8, r9);
    goto L_141247A24;
    L_141247A00:;
    rax = (u64)(*(u16*)(rsp + 0x98));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1401FE190_sub_1412479B0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rax = F_141251570_sub_1412479B0(rcx, rdx, r8, r9);
    L_141247A24:;
    return F_141247FC7_sub_1412479B0(rcx, rdx, r8, r9);
    L_141247A29:;
    rax = (u64)(*(u16*)(rsp + 0x98));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    return rax;
}

u64 sub_141248CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | (8ULL)));
    zf = ((u32)((((u32)(r9)) | (8ULL))) == 0); sf = ((u32)((((u32)(r9)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r9));
    r8 = (u64)((u64)(&g_rip_142C27490));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffeULL);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 8);
    rax = F_14020ACA0_sub_141248CE0(rcx, rdx, r8, r9);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(rax);
    *(u16*)(rax) = (u16)(r11);
    *(u16*)(rax + 8) = (u16)(r11);
    *(u16*)(rax + 0x10) = (u16)(r11);
    return rax;
}

u64 sub_1412490E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14124A9E4_sub_1412490E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rax + 0x20) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)(*(u16*)(rax + 0x20));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141249770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(u32)(*(u16*)(rax + 0x1dc));
    rax = (u64)(u32)((((u32)(rax)) >> (0x17ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x17ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x17ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x88ULL)));
    zf = ((u64)(rsp) == (u64)(0x88ULL)); cf = ((u64)(rsp) < (u64)(0x88ULL)); sf = ((u64)(((rsp) - (0x88ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x90));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1412443C0_sub_141249770(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    return rax;
}

u64 sub_141249DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(u32)(*(u8*)(rax + 0x285));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (1ULL)));
    zf = ((u8)((((u8)(rax)) >> (1ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14124A0C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(u32)(*(u16*)(rax + 0x88));
    rax = F_1411067E0_sub_14124A0C0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    return rax;
}

u64 sub_14124A330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = F_14124933C_sub_14124A330(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14124A38E;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0xe9a0ULL)));
    zf = ((u64)(((rax) + (0xe9a0ULL))) == 0); sf = ((u64)(((rax) + (0xe9a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141249F10_sub_14124A330(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14124A384;
    rax = F_1412436A0_sub_14124A330(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = F_141244200_sub_14124A330(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141203A60_sub_14124A330(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14124A38E;
    L_14124A384:;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    goto L_14124A396;
    L_14124A38E:;
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    L_14124A396:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14124B950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)((u32)(r8));
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x11e18ULL)));
    zf = ((u64)(((rax) + (0x11e18ULL))) == 0); sf = ((u64)(((rax) + (0x11e18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141248518_sub_14124B950(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    goto L_14124B9A1;
    L_14124B97D:;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x11e18ULL)));
    zf = ((u64)(((rax) + (0x11e18ULL))) == 0); sf = ((u64)(((rax) + (0x11e18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = F_1412525F8_sub_14124B950(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    L_14124B9A1:;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_14124A660_sub_14124B950(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14124B9F7;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x50));
    { u16 _a = (u16)(*(u16*)(rax + 0x10)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14124B9F5;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(u32)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rax + 0x14)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14124B9DB;
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rax) = (u16)(0ULL);
    goto L_14124B9F3;
    L_14124B9DB:;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x14));
    rax = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rcx) = (u16)((u32)(rax));
    L_14124B9F3:;
    goto L_14124B9F7;
    L_14124B9F5:;
    goto L_14124B97D;
    L_14124B9F7:;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u16*)(rax + 0x20));
    rax = (u64)(u32)(rax + rax + 2);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rcx + 0x48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14124BA1F;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14124BA37;
    L_14124BA1F:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u16*)(rax + 0x48));
    rax = (u64)(u32)(rax + rax + 2);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_141254FE0_sub_14124B950(rcx, rdx, r8, r9);
    L_14124BA37:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u16*)(rax + 0x20));
    rax = (u64)(u32)(rax + rax + 2);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rcx + 0x48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14124BA5F;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14124BA77;
    L_14124BA5F:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u16*)(rax + 0x48));
    rax = (u64)(u32)(rax + rax + 2);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_1412550A8_sub_14124B950(rcx, rdx, r8, r9);
    L_14124BA77:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14124BAD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x38));
    r8 = (u64)(rax);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_14125384C_sub_14124BAD0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx) = (u16)((u32)(rax));
    rdx = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(u32)(8ULL);
    rax = F_140414C40_sub_14124BAD0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = F_1406D78F0_sub_14124BAD0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14124BCB4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14124BCE3;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x68));
    rdx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rax = F_14124A6B4_sub_14124BCB4(rcx, rdx, r8, r9);
    L_14124BCE3:;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14124BF40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x308)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14124C0F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_14124C0F7;
    rax = (u64)(u32)(0xffffffffULL);
    L_14124C0F7:;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141246400_sub_14124C0F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14124C17A;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141249190_sub_14124C0F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14124C17A;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_141249C00_sub_14124C0F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14124C17A;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_1412D59F0_sub_14124C0F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14124C17A;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rax + 0x398));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + 0x20)))(rcx, rdx, r8, r9);
    L_14124C17A:;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141249CB0_sub_14124C0F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14124C1A9;
    rax = F_141249140_sub_14124C0F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14124C1A9;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_1412541B8_sub_14124C0F0(rcx, rdx, r8, r9);
    L_14124C1A9:;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14124C370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rax)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_140227F80_sub_14124C370(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x238ULL);
    rax = F_1415D8A00_sub_14124C370(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14124F22C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u16*)(rcx + rax*4) = (u16)((u32)(rdx));
    return F_14124F1F2_sub_14124F22C(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141250718(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) + (0xe9a0ULL)));
    zf = ((u64)(((rax) + (0xe9a0ULL))) == 0); sf = ((u64)(((rax) + (0xe9a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_14124A600_sub_141250718(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141250EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0x60ULL);
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rax = F_141667420_sub_141250EB0(rcx, rdx, r8, r9);
    return F_141250EF6_sub_141250EB0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x1f0));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141251550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141203910_sub_141251550(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141251563;
    rax = (u64)(*(u16*)(rsp + 0x28));
    goto L_14125156A;
    L_141251563:;
    return F_1412514C9_sub_141251550(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14125156A:;
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141251810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x2f2cULL)));
    zf = ((u64)(((rax) + (0x2f2cULL))) == 0); sf = ((u64)(((rax) + (0x2f2cULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xe0) = (u16)(rax);
    rax = (u64)((long long)(short)(*(u16*)(rsp + 0x50)));
    return rax;
}

u64 sub_141252760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x24)));
    rdx = (u64)(*(u16*)(rsp + 0x68));
    r8 = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(*(u16*)(r8 + rax*8 + 4));
    *(u16*)(rdx + rcx*4 + 0x44) = (u16)((u32)(rax));
    return F_141252713_sub_141252760(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    goto L_1412527B9;
    L_1412527AF:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    L_1412527B9:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)(*(u16*)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1412527C8;
    goto L_1412527AF;
    L_1412527C8:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_141253F88(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (*(u16*)(&g_rip_142BA6C54))));
    zf = ((u32)((((u32)(rax)) & (*(u16*)(&g_rip_142BA6C54)))) == 0); sf = ((u32)((((u32)(rax)) & (*(u16*)(&g_rip_142BA6C54)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141253FDC;
    rax = (u64)(*(u16*)(rsp + 0x160));
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rax + 0x398));
    *(u16*)(rsp + 0xb0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1412005F0_sub_141253F88(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x7c) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x7c));
    rcx = (u64)(*(u16*)(rsp + 0x160));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + 0xb0)))(rcx, rdx, r8, r9);
    L_141253FDC:;
    rcx = (u64)(rsp + 0xe0);
    rax = F_140A9AC00_sub_141253F88(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x100);
    rax = F_140227F80_sub_141253F88(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412549D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x58);
    rax = F_1401FE830_sub_1412549D0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(*(u16*)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141254A6E;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(u32)(*(u16*)(rcx));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x20));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    r8 = (u64)(rax);
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = F_14125384C_sub_1412549D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    goto L_141254A33;
    L_141254A29:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x24));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x24) = (u16)((u32)(rax));
    L_141254A33:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    { u16 _a = (u16)(*(u16*)(rsp + 0x24)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_141254A6C;
    rax = (u64)(u32)(*(u16*)(rsp + 0x24));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(rcx + rax*8);
    rdx = (u64)(rax);
    rcx = (u64)(u32)(8ULL);
    rax = F_140414C40_sub_1412549D0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_1406D78F0_sub_1412549D0(rcx, rdx, r8, r9);
    goto L_141254A29;
    L_141254A6C:;
    goto L_141254A9E;
    L_141254A6E:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(*(u16*)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_141254A9E;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    goto L_141254A8F;
    L_141254A85:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    L_141254A8F:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(*(u16*)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_141254A9E;
    goto L_141254A85;
    L_141254A9E:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x20));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141254A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(*(u16*)(rax));
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_141254A9E;
    return F_141254A85_sub_141254A90(rcx, rdx, r8, r9);
    L_141254A9E:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x20));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141254EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x11e98) = (u16)(rax);
    rax = F_14124FE90_sub_141254EB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 0x11ea0) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1401FE190_sub_141254EB0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    *(u16*)(rsp + 0x38) = (u16)(0ULL);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(0x20ULL);
    r9 = (u64)((u64)(&g_rip_14124F474));
    r8 = (r8 & ~0xFFULL) | (u8)(4ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141484790_sub_141254EB0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141254FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x40));
    rax = F_1412EB7C0_sub_141254FB0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (0xe9a0ULL)));
    zf = ((u64)(((rax) + (0xe9a0ULL))) == 0); sf = ((u64)(((rax) + (0xe9a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_141254F70_sub_141254FB0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412550B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 0x4c));
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1412550D1;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u16*)(rax + 0x4c));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    return F_141255143_sub_1412550B8(rcx, rdx, r8, r9);
    L_1412550D1:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_1412550F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x38));
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x38));
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x38));
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14125529C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x7697dbb4) = (u8)((*(u8*)(rbx - 0x7697dbb4)) - 1); zf = ((u8)(*(u8*)(rbx - 0x7697dbb4)) == 0);
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140227F80_sub_14125529C(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x70));
    *(u8*)(rax + 4) = (u8)((u8)(rcx));
    rcx = (u64)(rsp + 0x28);
    rax = F_1402BC910_sub_14125529C(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x28);
    rax = F_1401FE120_sub_14125529C(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14125539C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412553A5;
    return F_14125544F_sub_14125539C(rcx, rdx, r8, r9);
    L_1412553A5:;
    rax = F_141248710_sub_14125539C(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x1192ULL);
    r8 = (u64)((u64)(&g_rip_1427C0AE0));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x98));
    rax = F_141484370_sub_14125539C(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x58)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412553D5;
    return F_14125544F_sub_14125539C(rcx, rdx, r8, r9);
    L_1412553D5:;
    rax = (u64)(*(u16*)(rsp + 0x98));
    return rax;
}

u64 sub_1412556D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = F_1412ED020_sub_1412556D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412556E9;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141255778_sub_1412556D0(rcx, rdx, r8, r9);
    L_1412556E9:;
    rax = F_141243100_sub_1412556D0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412556FF;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141255778_sub_1412556D0(rcx, rdx, r8, r9);
    L_1412556FF:;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    return F_141255713_sub_1412556D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14125A9AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_14125A9C0_sub_14125A9AC(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14125BA4C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(((rax) << (1ULL)));
    zf = ((u64)(((rax) << (1ULL))) == 0); sf = ((u64)(((rax) << (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_1406E9860_sub_14125BA4C(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_14125BA68;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14125BA68:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14125D5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14125D61C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rax = (u64)(u32)(0x2058ULL);
    rax = F_1404FD1B0_sub_14125D61C(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x2060));
    rax = (u64)(*(u16*)(rax + 0x2020));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x2060));
    rax = (u64)(*(u16*)(rax + 0x2020));
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x2060));
    r8 = (u64)(u32)(*(u16*)(rax + 0x2028));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rsp + 0x28)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x2060));
    rdx = (u64)(rax);
    rax = F_14022DAB0_sub_14125D61C(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x38);
    rcx = (u64)(rax);
    rax = F_1412033A0_sub_14125D61C(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x2060));
    rcx = (u64)(*(u16*)(rsp + 0x2068));
    rax = F_141202D0C_sub_14125D61C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x2068));
    rsp = (u64)(((rsp) + (0x2058ULL)));
    zf = ((u64)(((rsp) + (0x2058ULL))) == 0); sf = ((u64)(((rsp) + (0x2058ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14125DB70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14125DBDD;
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(rcx + rax*8);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(rcx + rax*8);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rax) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x78));
    rcx = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rax + 8) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x78));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x78));
    return F_14125DCAF_sub_14125DB70(rcx, rdx, r8, r9);
    L_14125DBDD:;
    rdx = (u64)(*(u16*)(rsp + 0x80));
    rcx = (u64)(rsp + 0x20);
    rax = F_141203BE0_sub_14125DB70(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(*(u16*)(rax));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(rcx + rax*8);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(*(u16*)(rsp + 0x80));
    return rax;
}

u64 sub_14125E9A3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x18));
    rax = (u64)(u32)(*(u8*)(rcx + rdi - 8));
    return rax;
}

u64 sub_14125ED40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14125ED94(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 8));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14125F18E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_1427C1620));
    rbx = (u64)(u32)((u32)(r9));
    rdi = (u64)(rcx);
    rcx = (u64)(rax);
    r9 = (u64)(u32)(0x166ULL);
    rdx = (u64)(u32)(0x800ULL);
    rax = F_141484370_sub_14125F18E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14125F270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(0x3f800000ULL);
    return rax;
}

u64 sub_14125F6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1411E9E90_sub_14125F6D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1412A3010_sub_14125F6D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14125F7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rbx + 0x180);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411F5740_sub_14125F7C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412610FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax);
    *(u16*)(rax + 0x178) = (u16)((u32)(rcx));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1b0));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141261130;
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14126112D;
    rdx = (u64)(rbp - 0x80);
    rcx = (u64)(rbp + 0xf0);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B8DB48)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1b0) = (u16)(((*(u16*)(rbx + 0x1b0)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x1b0)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x1b0)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14126112D:;
    rbx = (u64)(rsi);
    L_141261130:;
    rcx = (u64)(*(u16*)(r15));
    rax = (u64)(u32)(*(u16*)(rsp + 0x34));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rax = (u64)(u32)(*(u16*)(rcx));
    *(u16*)(rsp + 0x54) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + 0x10));
    *(u8*)(rsp + 0x58) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + 0x11));
    *(u16*)(rsp + 0x68) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + 0x12));
    *(u16*)(rsp + 0x6c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0xe));
    rcx = (u64)(rdi + 0x180);
    *(u16*)(rsp + 0x64) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 8));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rax = F_1411F5750_sub_1412610FC(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x1e8));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1412611B4;
    rcx = (u64)(rdi + 0x180);
    rax = F_1411F5740_sub_1412610FC(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412611B4;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rdx = (u64)(rsp + 0x48);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r14 + 4))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r14 + 4))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r14 + 4))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r14 + 4)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x5c) = (u16)((u32)(rax));
    rax = F_141260B50_sub_1412610FC(rcx, rdx, r8, r9);
    return F_1412612CD_sub_1412610FC(rcx, rdx, r8, r9);
    L_1412611B4:;
    rax = (u64)(*(u16*)(rdi + 0x180));
    rdx = (u64)(rsp + 0x48);
    rcx = (u64)(u32)(*(u16*)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r14 + 4))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r14 + 4))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r14 + 4))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r14 + 4)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x5c) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_141262D34(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14126311C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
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
    rax = F_1407EF380_sub_14126311C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412633CE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(1ULL);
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
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) ^ ((u16)(r8))));
    zf = ((u16)((((u16)(rax)) ^ ((u16)(r8)))) == 0); sf = ((u16)((((u16)(rax)) ^ ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(r8))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(r8))); cf = ((u16)((u16)(rax)) < (u16)((u16)(r8))); sf = ((u16)((((u16)(rax)) - ((u16)(r8)))) >> (15)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)(0x40ULL);
    return rax;
}

u64 sub_141263726(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = F_14074A3E0_sub_141263726(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x18));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1412638C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1412638DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x1ec));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1f0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x1f0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x1f0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x1f0)))) >> (31)) & 1; of = 0;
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
    return rax;
}

u64 sub_141263A14(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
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
    rax = F_14071A060_sub_141263A14(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x210));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_14071A060_sub_141263A14(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141263A14(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_141263A6A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14071A060_sub_141263A6A(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x370);
    rax = F_14022D4A0_sub_141263A6A(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x378));
    rcx = (u64)(*(u16*)(rdi + 0x370));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141263ABF;
    rax = (u64)(u32)(*(u16*)(rsi + 0x21c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141263ABF:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x21c));
    return rax;
}

u64 sub_141263AD3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x220))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x220))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x220))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x220)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141263CDD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14077D7D0_sub_141263CDD(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141263FAB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141263FF9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142F2EF70) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142F2EF00) = (u16)(rax);
    *(u16*)(&g_rip_142F300A0) = (u16)(rax);
    *(u16*)(&g_rip_14337D238) = (u16)(rax);
    *(u16*)(&g_rip_14337D248) = (u16)(rax);
    *(u16*)(&g_rip_14337D258) = (u16)(rax);
    *(u16*)(&g_rip_14337D308) = (u16)(rax);
    *(u16*)(&g_rip_142F2EE30) = (u16)(rax);
    *(u16*)(&g_rip_142F2E908) = (u16)(rax);
    *(u16*)(&g_rip_14337D768) = (u16)(rax);
    *(u16*)(&g_rip_142F2E508) = (u16)(rax);
    return rax;
}

u64 sub_141264045(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142F2F858) = (u16)(rax);
    *(u16*)(&g_rip_142F2F730) = (u16)(rax);
    *(u16*)(&g_rip_142F2F790) = (u16)(rax);
    *(u16*)(&g_rip_142F301D0) = (u16)(rax);
    *(u16*)(&g_rip_142F30208) = (u16)(rax);
    *(u16*)(&g_rip_142F30210) = (u16)(rax);
    *(u16*)(&g_rip_14337D190) = (u16)(rax);
    *(u16*)(&g_rip_142F2F828) = (u16)(rax);
    *(u16*)(&g_rip_14337D2E8) = (u16)(rax);
    *(u16*)(&g_rip_142F2F0C8) = (u16)(rax);
    *(u16*)(&g_rip_142F2F118) = (u16)(rax);
    *(u16*)(&g_rip_142F2F9A0) = (u16)(rax);
    *(u16*)(&g_rip_142F30158) = (u16)(rax);
    return rax;
    return rax;
}

u64 sub_141264C18(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rcx*4 + 0x74) = (u8)(((*(u8*)(rax + rcx*4 + 0x74)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + rcx*4 + 0x74)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + rcx*4 + 0x74)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x59) = (u8)((u8)(rsi));
    *(u8*)(rsp + 0x5a) = (u8)((u8)(rbp));
    rax = F_1402BC910_sub_141264C18(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141266020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1412686F0_sub_141266020(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141266046;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1412040C0_sub_141266020(rcx, rdx, r8, r9);
    L_141266046:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141266540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1412686F0_sub_141266540(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141266578;
    r9 = (u64)(u32)(*(u16*)(rbx + 0x38));
    rax = (u64)(rbx + 0x3c);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x34));
    rcx = (u64)(rbx + 0x20);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x30));
    *(u16*)(rsp + 0x28) = (u16)(0x12cULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141917180_sub_141266540(rcx, rdx, r8, r9);
    L_141266578:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412666B1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141266AB3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (4ULL)));
    zf = ((u8)((((u8)(rax)) + (4ULL))) == 0); sf = ((u8)((((u8)(rax)) + (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (4ULL)));
    zf = ((u8)((((u8)(rax)) + (4ULL))) == 0); sf = ((u8)((((u8)(rax)) + (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (4ULL)));
    zf = ((u8)((((u8)(rax)) + (4ULL))) == 0); sf = ((u8)((((u8)(rax)) + (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141266AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (2ULL)));
    zf = ((u8)((((u8)(rax)) + (2ULL))) == 0); sf = ((u8)((((u8)(rax)) + (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (4ULL)));
    zf = ((u8)((((u8)(rax)) + (4ULL))) == 0); sf = ((u8)((((u8)(rax)) + (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141266AC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (3ULL)));
    zf = ((u8)((((u8)(rax)) + (3ULL))) == 0); sf = ((u8)((((u8)(rax)) + (3ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141266AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_1412686F0_sub_141266AD0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141266BAA;
    rax = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    rbx = (u64)(u32)(*(u16*)(rax));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141266B01;
    rcx = (u64)(u32)(0x16ULL);
    rax = F_141679BA0_sub_141266AD0(rcx, rdx, r8, r9);
    L_141266B01:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141266B1A;
    rcx = (u64)(u32)(0xdULL);
    rax = F_141679BA0_sub_141266AD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(2ULL);
    rax = F_141679BA0_sub_141266AD0(rcx, rdx, r8, r9);
    L_141266B1A:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141266B29;
    rcx = (u64)(u32)(0x26ULL);
    rax = F_141679BA0_sub_141266AD0(rcx, rdx, r8, r9);
    L_141266B29:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141266B42;
    rcx = (u64)(u32)(0x15ULL);
    rax = F_141679BA0_sub_141266AD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x25ULL);
    rax = F_141679BA0_sub_141266AD0(rcx, rdx, r8, r9);
    L_141266B42:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141266B51;
    rcx = (u64)(u32)(0x20ULL);
    rax = F_141679BA0_sub_141266AD0(rcx, rdx, r8, r9);
    L_141266B51:;
    rcx = (u64)(*(u16*)(rdi + 0x20));
    { u16 _a = (u16)(*(u16*)(rcx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141266B69;
    rcx = (u64)(u32)(0xcULL);
    rax = F_141679BA0_sub_141266AD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    L_141266B69:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x34));
    r9 = (u64)(u32)(*(u16*)(rcx + 0x38));
    r8 = (u64)(u32)(*(u16*)(rcx + 8));
    rdx = (u64)(u32)(*(u16*)(rcx + 4));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x30));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x2c));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x28));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x24));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x3c));
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_141041210_sub_141266AD0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    L_141266BAA:;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141266FAA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x838));
    return rax;
}

u64 sub_141267950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141267950:;
    rcx = (u64)(rbx);
    rax = F_14120334C_sub_141267950(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x18ULL)));
    zf = ((u64)(((rbx) + (0x18ULL))) == 0); sf = ((u64)(((rbx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141267950;
    rcx = (u64)(rsi);
    rax = F_14123870C_sub_141267950(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsi + 0x29008));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141267989;
    rcx = (u64)(rbx);
    rax = F_14139A450_sub_141267950(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rdi + 0x30);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141267950(rcx, rdx, r8, r9);
    L_141267989:;
    *(u16*)(rsi + 0x29008) = (u16)(0ULL);
    rax = F_1410DA440_sub_141267950(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x11eb0);
    rax = F_1411EE130_sub_141267950(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x10);
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rax = F_1411E9E90_sub_141267950(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141240D28_sub_141267950(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1412679A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1411EE130_sub_1412679A0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x10);
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rax = F_1411E9E90_sub_1412679A0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141240D28_sub_1412679A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141269740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (0x28fe0ULL)));
    zf = ((u64)(((rcx) + (0x28fe0ULL))) == 0); sf = ((u64)(((rcx) + (0x28fe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x11ULL);
    rax = F_1413D00C0_sub_141269740(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14126A500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142C24E50));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14126A500(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r14));
    return F_14126A3D8_sub_14126A500(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_1410C1700_sub_14126A500(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r14));
    return F_14126A3D8_sub_14126A500(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14126BD50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14126BDFE;
    rax = (u64)(u32)(*(u8*)(rcx + 0x20));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14126BD69;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14126BDFE;
    L_14126BD69:;
    rcx = (u64)((u64)(&g_rip_1427BCFC0));
    rdx = (u64)(rbx);
    rcx = (u64)(u32)(*(u16*)(rcx + rax*4));
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi);
    if (zf) goto L_14126BD8C;
    rax = F_1412B7BA0_sub_14126BD50(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14126BDFE;
    goto L_14126BD95;
    L_14126BD8C:;
    rax = F_1412B79A0_sub_14126BD50(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14126BDB6;
    L_14126BD95:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x140) = (u16)(rax);
    rax = F_1412A53A0_sub_14126BD50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14126BDB6:;
    rax = (u64)(*(u16*)(rbx + 0x188));
    rcx = (u64)(u32)(*(u16*)(rax + 0x1dc));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0xdULL)));
    zf = ((u32)((((u32)(rcx)) >> (0xdULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14126BDF6;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_1412F2150_sub_14126BD50(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14126BDF6;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_141273210_sub_14126BD50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14126BDF6:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x144) = (u16)((u32)(rax));
    L_14126BDFE:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14126BE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r9);
    rax = F_1412686F0_sub_14126BE10(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14126CAC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_1412686F0_sub_14126CAC0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14126CAD3;
    rax = F_14109AB40_sub_14126CAC0(rcx, rdx, r8, r9);
    L_14126CAD3:;
    rax = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_14126CAD8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14126CB60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdx*8);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    L_14126CB70:;
    rax = (u64)(*(u16*)(&g_rip_142F87AF8));
    rcx = (u64)(rcx + 8);
    *(u16*)(rcx + rax - 8) = (u16)((u32)(rbp));
    *(u8*)(rcx + rax - 4) = (u8)((u8)(rbp));
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14126CB70;
    *(u16*)(&g_rip_142F87AF0) = (u16)((u32)(rbx));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14126CBFE;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    r10 = (u64)(rbp);
    rdi = (u64)(rbp);
    L_14126CBA0:;
    rax = (u64)(*(u16*)(rsi + 0x28));
    r11 = (r11 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rsi + 0x48));
    rcx = (u64)(u32)((u32)(rbp));
    r8 = (u64)(u32)(*(u16*)(rdi + rax));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14126CBD4;
    r9 = (u64)(*(u16*)(rsi + 0x40));
    rax = (u64)(rbp);
    L_14126CBC0:;
    { u16 _a = (u16)(*(u16*)(r9 + rax*4)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14126CBD1;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((u32)(rcx));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14126CBC0;
    goto L_14126CBD4;
    L_14126CBD1:;
    r11 = (r11 & ~0xFFULL) | (u8)(1ULL);
    L_14126CBD4:;
    rax = (u64)(*(u16*)(&g_rip_142F87AF8));
    rdi = (u64)(((rdi) + (4ULL)));
    zf = ((u64)(((rdi) + (4ULL))) == 0); sf = ((u64)(((rdi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + rax) = (u16)((u32)(r8));
    rax = (u64)(*(u16*)(&g_rip_142F87AF8));
    *(u8*)(r10 + rax + 4) = (u8)((u8)(r11));
    r10 = (u64)(((r10) + (8ULL)));
    zf = ((u64)(((r10) + (8ULL))) == 0); sf = ((u64)(((r10) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14126CBA0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_14126CBFE:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14126CD70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14126D3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rsi + 0x50));
    rax = (u64)(r12);
    { u16 _a = (u16)(*(u16*)(r8 + rax*4)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14126D9C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x70) = (u8)((u8)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    rcx = (u64)(u32)(rax + 0x78);
    return rax;
}

u64 sub_14126DA2D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = F_141819B00_sub_14126DA2D(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409C4B40_sub_14126DA2D(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x1e0ULL)));
    zf = ((u64)(((rsp) + (0x1e0ULL))) == 0); sf = ((u64)(((rsp) + (0x1e0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14126DFB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(rsp + 0x78);
    rbx = (u64)(rdx);
    r8 = (u64)(rsp + 0x70);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_14126E550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_14126F4F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx);
    return rax;
}

u64 sub_1412701E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rcx)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rcx)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rcx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141484860_sub_1412701E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)((u64)(&g_rip_14126D990));
    *(u16*)(rsp + 0x58) = (u16)(r15);
    r9 = (u64)(u32)(r15 + 4);
    *(u16*)(rsp + 0x50) = (u16)(r15);
    r8 = (u64)(u32)(0x870ULL);
    *(u16*)(rsp + 0x48) = (u16)((u32)(r15));
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    *(u16*)(rsp + 0x40) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x30) = (u16)(r15);
    return rax;
}

u64 sub_141270320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)((u32)(r15));
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    *(u16*)(rsp + 0x40) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x30) = (u16)(r15);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    return rax;
}

u64 sub_14127033D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141484860_sub_14127033D(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)((u64)(&g_rip_141271400));
    return rax;
}

u64 sub_141270352(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x58) = (u16)(r15);
    r9 = (u64)(u32)(0x200ULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    r8 = (u64)(u32)(0xc84ULL);
    *(u16*)(rsp + 0x48) = (u16)(2ULL);
    rax = (u64)((u64)(&g_rip_141271250));
    *(u16*)(rsp + 0x40) = (u16)((u32)(r15));
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    *(u16*)(rsp + 0x38) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x30) = (u16)(r15);
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141484860_sub_141270352(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdi = (u64)((u64)(&g_rip_1412711E0));
    *(u16*)(rsp + 0x58) = (u16)(r15);
    r9 = (u64)(u32)(0x200ULL);
    *(u16*)(rsp + 0x50) = (u16)(r15);
    r8 = (u64)(u32)(0x1084ULL);
    *(u16*)(rsp + 0x48) = (u16)((u32)(r15));
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    *(u16*)(rsp + 0x40) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x30) = (u16)(r15);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = F_141484860_sub_141270352(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)(u32)(0x200ULL);
    *(u16*)(rsp + 0x58) = (u16)(r15);
    r8 = (u64)(u32)(0x1484ULL);
    *(u16*)(rsp + 0x50) = (u16)(r15);
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    *(u16*)(rsp + 0x48) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x40) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x30) = (u16)(r15);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = F_141484860_sub_141270352(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(r15);
    *(u16*)(rsp + 0x50) = (u16)(r15);
    *(u16*)(rsp + 0x48) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x40) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x30) = (u16)(r15);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)((u64)(&g_rip_141271220));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    r9 = (u64)(u32)(0x200ULL);
    r8 = (u64)(u32)(0x1284ULL);
    return rax;
}

u64 sub_141273550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x48ea75c0) = (u16)((*(u16*)(r13 + 0x48ea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x48ea75c0)) == 0);
    rcx = (u64)(u32)(rdx + rdx);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142C27AB0));
    rax = F_14020ACA0_sub_141273550(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141273E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142F87F40) = (u16)(rbp);
    goto L_141273E22;
    rbp = (u64)(*(u16*)(&g_rip_142F87F40));
    L_141273E22:;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(r14);
    r15 = (r15 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058F540_sub_141273E10(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(1ULL);
    rdi = (u64)(*(u16*)(rsp + 0x28));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141273E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141277D09(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0xa) = (u16)(((*(u16*)(rbp + 0xa)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0xa)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0xa)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141277D16;
    rax = (u64)(r9);
    return F_141277D60_sub_141277D09(rcx, rdx, r8, r9);
    L_141277D16:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(8ULL);
    r8 = (u64)((u64)(&g_rip_142C27BA0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffeULL);
    rdx = (u64)(u32)(r9 + 8);
    rcx = (u64)(u32)(rdx + 0x30);
    rax = F_14020ACA0_sub_141277D09(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141278F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141278F1F;
    rax = (u64)(r8);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141278F1F:;
    *(u16*)(rax) = (u16)(rbx);
    *(u16*)(rdx + 8) = (u16)(rbx);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141278F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(r8));
    rbx = (u64)(r8);
    rdi = (u64)(rdx);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141278FA9;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141278FE3;
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141278F75;
    rax = (u64)(*(u16*)(rdx));
    *(u8*)(rax) = (u8)(0x2cULL);
    *(u16*)(rdx) = (u16)((*(u16*)(rdx)) + 1); zf = ((u16)(*(u16*)(rdx)) == 0);
    *(u16*)(r8) = (u16)((*(u16*)(r8)) - 1); zf = ((u16)(*(u16*)(r8)) == 0);
    rax = (u64)(*(u16*)(r8));
    L_141278F75:;
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)((u64)(&g_rip_1425F4B20));
    r9 = (u64)(u32)(1ULL);
    rdx = (u64)(rax);
    rax = F_14020C130_sub_141278F40(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141278FE3;
    rax = (u64)(long long)(i32)rax;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141278FE3;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + (rax)));
    zf = ((u16)(((*(u16*)(rdi)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rdi)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) - (rax)));
    zf = ((u16)(*(u16*)(rbx)) == (u16)(rax)); cf = ((u16)(*(u16*)(rbx)) < (u16)(rax)); sf = ((u16)(((*(u16*)(rbx)) - (rax))) >> (15)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141278FA9:;
    rdx = (u64)((u64)(&g_rip_1426E77A8));
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141278FC5;
    rax = (u64)(*(u16*)(rdi));
    *(u8*)(rax) = (u8)(0x2cULL);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    *(u16*)(r8) = (u16)((*(u16*)(r8)) - 1); zf = ((u16)(*(u16*)(r8)) == 0);
    rax = (u64)(*(u16*)(r8));
    L_141278FC5:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141278FE3;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    *(u8*)(rax) = (u8)((u8)(rcx));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    *(u16*)(r8) = (u16)((*(u16*)(r8)) - 1); zf = ((u16)(*(u16*)(r8)) == 0);
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(*(u16*)(r8));
    if (!zf) goto L_141278FC5;
    L_141278FE3:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14127EFC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x39) = (u16)(((*(u16*)(rcx + 0x39)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx + 0x39)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x39)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x6b) = (u8)(((*(u8*)(rbp + 0x6b)) | ((u8)(r14))));
    zf = ((u8)(((*(u8*)(rbp + 0x6b)) | ((u8)(r14)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x6b)) | ((u8)(r14)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_141277280_sub_14127EFC0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r13)), _b = (u32)(0x23ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14127F00F;
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(&g_rip_142F87F30) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1427C2CC8));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(*(u16*)(&g_rip_142BA6F18));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbp));
    rax = F_141098990_sub_14127EFC0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142F87F30) = (u16)(0ULL);
    goto L_14127F06F;
    L_14127F00F:;
    rdx = (u64)(rax);
    r8 = (u64)(u32)((u32)(rbp));
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r12)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14127F026;
    rcx = (u64)(u32)(0x22ULL);
    rax = F_14127F4E0_sub_14127EFC0(rcx, rdx, r8, r9);
    goto L_14127F06F;
    L_14127F026:;
    rcx = (u64)(u32)(0x23ULL);
    rax = F_14127F4E0_sub_14127EFC0(rcx, rdx, r8, r9);
    goto L_14127F06F;
    rax = F_1413E9990_sub_14127EFC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((long long)(signed char)((u8)(rax)));
    r8 = (u64)((u64)(&g_rip_1427C2720));
    r9 = (u64)(u32)(0xf50ULL);
    rcx = (u64)(r14);
    rax = F_141484300_sub_14127EFC0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14127F06F;
    *(u8*)(rsp + 0x28) = (u8)(0ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rbp));
    *(u8*)(rsp + 0x20) = (u8)((u8)(r12));
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    rax = F_1413E1020_sub_14127EFC0(rcx, rdx, r8, r9);
    L_14127F06F:;
    r11 = (u64)(rsp + 0x50);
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
    return rax;
}

u64 sub_14127F840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x1c) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14127F930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffff9ULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffff9ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffff9ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x48));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffff1ULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffff1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffff1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r10 + 0x180) = (u16)(((*(u16*)(r10 + 0x180)) | ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(r10 + 0x180)) | ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(r10 + 0x180)) | ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14127F970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    *(u16*)(rcx + 0xc4) = (u16)(((*(u16*)(rcx + 0xc4)) | (0x80ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0xc4)) | (0x80ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0xc4)) | (0x80ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

extern u8 g_rip_142CC8FB0;
u64 F_1408634B0_sub_141242AF4(u64, u64, u64, u64);
u64 F_141242B6D_sub_141242AF4(u64, u64, u64, u64);
u64 F_141242C45_sub_141242AF4(u64, u64, u64, u64);
u64 F_141243130_sub_141242AF4(u64, u64, u64, u64);
extern u8 g_rip_141250944;
extern u8 g_rip_1427BFF94;
extern u8 g_rip_142B8DE88;
u64 F_1401FE190_sub_141245478(u64, u64, u64, u64);
u64 F_1401FE830_sub_141245478(u64, u64, u64, u64);
u64 F_1406FEF60_sub_141245478(u64, u64, u64, u64);
u64 F_141203A60_sub_141245478(u64, u64, u64, u64);
u64 F_1412443C0_sub_141245478(u64, u64, u64, u64);
extern u8 g_rip_142CF5240;
u64 F_1408634B0_sub_1412464C4(u64, u64, u64, u64);
u64 F_141110FC0_sub_1412464C4(u64, u64, u64, u64);
u64 F_1411FB2B0_sub_1412464C4(u64, u64, u64, u64);
u64 F_141202DCC_sub_1412464C4(u64, u64, u64, u64);
u64 F_141246799_sub_1412464C4(u64, u64, u64, u64);
u64 F_14020A650_sub_14124E480(u64, u64, u64, u64);
u64 F_140227F80_sub_14124E480(u64, u64, u64, u64);
u64 F_1411F8610_sub_14124E480(u64, u64, u64, u64);
u64 F_141245760_sub_14124E480(u64, u64, u64, u64);
u64 F_14124E47F_sub_14124E480(u64, u64, u64, u64);
u64 F_1412A5CE0_sub_14124E480(u64, u64, u64, u64);
u64 F_141484370_sub_14124E480(u64, u64, u64, u64);
u64 F_1415D8A00_sub_14124E480(u64, u64, u64, u64);
u64 F_1417C28D0_sub_14124E480(u64, u64, u64, u64);
extern u8 g_rip_142BE6BE0;
extern u8 g_rip_142BE6BE1;
u64 F_14020ACA0_sub_141250C30(u64, u64, u64, u64);
u64 F_14020AD90_sub_141250C30(u64, u64, u64, u64);
u64 F_14020AD90_sub_1412530C8(u64, u64, u64, u64);
u64 F_140414C40_sub_1412530C8(u64, u64, u64, u64);
u64 F_141201C24_sub_1412530C8(u64, u64, u64, u64);
u64 F_141203C30_sub_1412530C8(u64, u64, u64, u64);
u64 F_14124B930_sub_1412530C8(u64, u64, u64, u64);
u64 F_1412530A0_sub_1412530C8(u64, u64, u64, u64);
u64 F_1415E83D0_sub_1412530C8(u64, u64, u64, u64);
extern u8 g_rip_1425E2368;
u64 F_14071DB90_sub_141255B80(u64, u64, u64, u64);
u64 F_140859E20_sub_141255B80(u64, u64, u64, u64);
u64 F_1411F8554_sub_141255B80(u64, u64, u64, u64);
u64 F_141203A20_sub_141255B80(u64, u64, u64, u64);
u64 F_141203A40_sub_141255B80(u64, u64, u64, u64);
u64 F_1415D8A00_sub_141255B80(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14125CFC8(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14125D178(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14125D328(u64, u64, u64, u64);
u64 F_1411F8B10_sub_14125DAC4(u64, u64, u64, u64);
u64 F_1412017AC_sub_14125DAC4(u64, u64, u64, u64);
u64 F_1411F5740_sub_14125F760(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141262B50(u64, u64, u64, u64);
u64 F_140863340_sub_141262B50(u64, u64, u64, u64);
u64 F_140888D80_sub_141262B50(u64, u64, u64, u64);
u64 F_14020AD90_sub_141264C40(u64, u64, u64, u64);
extern u8 g_rip_142CE3B90;
u64 F_14070DCD0_sub_141265070(u64, u64, u64, u64);
u64 F_14070DE50_sub_141265070(u64, u64, u64, u64);
u64 F_1408634B0_sub_141265070(u64, u64, u64, u64);
u64 F_1409A5250_sub_141265070(u64, u64, u64, u64);
u64 F_1409AA0E0_sub_141265070(u64, u64, u64, u64);
u64 F_141262960_sub_141265070(u64, u64, u64, u64);
u64 F_141265110_sub_141265070(u64, u64, u64, u64);
extern u8 g_rip_142CD6A50;
extern u8 g_rip_142D14F30;
u64 F_14070A8A0_sub_1412651F0(u64, u64, u64, u64);
u64 F_14070AFD0_sub_1412651F0(u64, u64, u64, u64);
u64 F_1407E4C90_sub_1412651F0(u64, u64, u64, u64);
u64 F_1408634B0_sub_1412651F0(u64, u64, u64, u64);
u64 F_14124560C_sub_1412651F0(u64, u64, u64, u64);
u64 F_141263540_sub_1412651F0(u64, u64, u64, u64);
u64 F_14126AF00_sub_1412651F0(u64, u64, u64, u64);
u64 F_1412D6FB0_sub_1412651F0(u64, u64, u64, u64);
u64 F_1412D7040_sub_1412651F0(u64, u64, u64, u64);
u64 F_1417CD6F0_sub_1412651F0(u64, u64, u64, u64);
u64 F_14237B810_sub_1412651F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14126ACB0(u64, u64, u64, u64);
u64 F_1410B0EE0_sub_14126ACB0(u64, u64, u64, u64);
u64 F_1410C1700_sub_14126ACB0(u64, u64, u64, u64);
u64 F_141110FC0_sub_14126ACB0(u64, u64, u64, u64);
u64 F_141246E64_sub_14126ACB0(u64, u64, u64, u64);
u64 F_14126A070_sub_14126ACB0(u64, u64, u64, u64);
u64 F_1416562E0_sub_14126CD50(u64, u64, u64, u64);
extern u8 g_rip_141041270;
extern u8 g_rip_14126DC10;
u64 F_141484D50_sub_141272C30(u64, u64, u64, u64);
extern u8 g_rip_14020A650;
extern u8 g_rip_141264D40;
extern u8 g_rip_141264D60;
extern u8 g_rip_141264D80;
extern u8 g_rip_14126C8E0;
extern u8 g_rip_14126CAC0;
extern u8 g_rip_14126CAE0;
extern u8 g_rip_14126CDF0;
extern u8 g_rip_14126D5E0;
extern u8 g_rip_14126DA90;
extern u8 g_rip_14126DB20;
extern u8 g_rip_14126DE30;
extern u8 g_rip_14126DEE0;
extern u8 g_rip_14126E0F0;
u64 F_141484CC0_sub_141272DE0(u64, u64, u64, u64);
u64 F_141484D50_sub_141272DE0(u64, u64, u64, u64);
extern u8 g_rip_142BA7010;
u64 F_14058F700_sub_141273A90(u64, u64, u64, u64);
u64 F_140590440_sub_141273A90(u64, u64, u64, u64);
u64 F_141278B10_sub_141273A90(u64, u64, u64, u64);
u64 F_141275410_sub_1412742A0(u64, u64, u64, u64);
u64 F_141275410_sub_141274320(u64, u64, u64, u64);
u64 F_14071CB80_sub_1412788D0(u64, u64, u64, u64);
u64 F_140863340_sub_1412788D0(u64, u64, u64, u64);
u64 F_1411067E0_sub_1412788D0(u64, u64, u64, u64);

u64 sub_141242AF4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(0x1824448944c301f6) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141243130_sub_141242AF4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    r9 = (u64)(rsp + 0x28);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x38));
    rcx = (u64)((u64)(&g_rip_142CC8FB0));
    rax = F_1408634B0_sub_141242AF4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141242B4D;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141242C45_sub_141242AF4(rcx, rdx, r8, r9);
    L_141242B4D:;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(*(u8*)(rax + 0x3d));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141242B65;
    *(u16*)(rsp + 0x2c) = (u16)(1ULL);
    return F_141242B6D_sub_141242AF4(rcx, rdx, r8, r9);
    L_141242B65:;
    *(u16*)(rsp + 0x2c) = (u16)(0ULL);
    return rax;
}

u64 sub_141245478(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1412443C0_sub_141245478(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141203A60_sub_141245478(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412454AA;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141245533;
    L_1412454AA:;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1401FE190_sub_141245478(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1412443C0_sub_141245478(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r9 = (u64)((u64)(&g_rip_141250944));
    r8 = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)((u64)(&g_rip_142B8DE88));
    rax = F_1406FEF60_sub_141245478(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141245525;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) + (0x14ULL)));
    zf = ((u64)(((rax) + (0x14ULL))) == 0); sf = ((u64)(((rax) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    goto L_14124552E;
    L_141245525:;
    *(u16*)(rsp + 0x38) = (u16)(0ULL);
    L_14124552E:;
    rax = (u64)(*(u16*)(rsp + 0x38));
    L_141245533:;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1412443C0_sub_141245478(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141203A60_sub_141245478(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14124556A;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141245605;
    L_14124556A:;
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1401FE190_sub_141245478(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1412443C0_sub_141245478(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r9 = (u64)((u64)(&g_rip_141250944));
    r8 = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)((u64)(&g_rip_142B8DE88));
    rax = F_1406FEF60_sub_141245478(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1412455E5;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    goto L_1412455F1;
    L_1412455E5:;
    rax = (u64)((u64)(&g_rip_1427BFF94));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    L_1412455F1:;
    rax = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = F_1401FE830_sub_141245478(rcx, rdx, r8, r9);
    L_141245605:;
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412464C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x34) = (u16)((u32)(rax));
    r9 = (u64)(rsp + 0xe0);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x208));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x34));
    rax = F_141110FC0_sub_1412464C4(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x1e0)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141246506;
    rax = (u64)(u32)(*(u16*)(rsp + 0xe0));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u16*)(rsp + 0x2c) = (u16)((u32)(rax));
    goto L_141246511;
    goto L_141246511;
    L_141246506:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x1e0));
    *(u16*)(rsp + 0x2c) = (u16)((u32)(rax));
    L_141246511:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x2c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141246538;
    *(u16*)(rsp + 0x70) = (u16)(0ULL);
    rcx = (u64)(rsp + 0xe0);
    rax = F_141202DCC_sub_1412464C4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x70));
    return F_141246799_sub_1412464C4(rcx, rdx, r8, r9);
    L_141246538:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x1e0)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141246567;
    rax = (u64)(rsp + 0xe0);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(8ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x78));
    rax = (u64)(((rax) + (*(u16*)(rcx + 8))));
    zf = ((u64)(((rax) + (*(u16*)(rcx + 8)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx + 8)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rax);
    goto L_14124657A;
    goto L_14124657A;
    L_141246567:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(8ULL)));
    rax = (u64)(rsp + rax + 0xe0);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    L_14124657A:;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x80));
    rax = F_1411FB2B0_sub_1412464C4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x26) = (u16)((u16)(rax));
    rax = (u64)(u32)((long long)(short)(*(u16*)(rsp + 0x26)));
    r9 = (u64)(rsp + 0x24);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142CF5240));
    rax = F_1408634B0_sub_1412464C4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x88) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x88)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412465F4;
    *(u16*)(rsp + 0x90) = (u16)(0ULL);
    rcx = (u64)(rsp + 0xe0);
    rax = F_141202DCC_sub_1412464C4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x90));
    return F_141246799_sub_1412464C4(rcx, rdx, r8, r9);
    L_1412465F4:;
    rax = (u64)(*(u16*)(rsp + 0x200));
    rax = (u64)(((rax) + (0x11ca0ULL)));
    zf = ((u64)(((rax) + (0x11ca0ULL))) == 0); sf = ((u64)(((rax) + (0x11ca0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x1e0)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14124663F;
    rax = (u64)(rsp + 0xe0);
    *(u16*)(rsp + 0x98) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(8ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x98));
    rax = (u64)(((rax) + (*(u16*)(rcx + 8))));
    zf = ((u64)(((rax) + (*(u16*)(rcx + 8)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx + 8)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    goto L_141246652;
    goto L_141246652;
    L_14124663F:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(8ULL)));
    rax = (u64)(rsp + rax + 0xe0);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    L_141246652:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_141248D28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x58) = (u8)(((*(u8*)(rcx + rcx*4 + 0x58)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(rcx + rcx*4 + 0x58) = (u8)(((*(u8*)(rcx + rcx*4 + 0x58)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x58)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x58)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x63) = (u8)(((*(u8*)(rax + 0x63)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax + 0x63)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax + 0x63)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax + 0x63)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax + 3)) + (cf ? 1 : 0)));
    *(u8*)(rbx + rcx*4 + 0xa) = (u8)((((u8)(*(u8*)(rbx + rcx*4 + 0xa)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rbx + rcx*4 + 0xa)) << ((8 - ((1ULL) & 7)) & 7))));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141248D78;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141248D5C;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141248D5C;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141248D63;
    L_141248D5C:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141248D63:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r11);
    *(u16*)(rdx + 8) = (u16)(r11);
    L_141248D78:;
    rcx = (u64)(rbx + 8);
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    r9 = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)(u32)(*(u16*)(rbx));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141248DBE;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141248DBE;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141248DA8;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rax + 8))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rax + 8))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rax + 8))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rax + 8)))) >> (31)) & 1; of = 0;
    L_141248DA8:;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(r10);
    *(u16*)(rcx + 8) = (u16)(r10);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141248DBE:;
    rax = (u64)(r9);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14124BDB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14124BDC2;
    rcx = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14124BDC7;
    L_14124BDC2:;
    rcx = (u64)(u32)(1ULL);
    L_14124BDC7:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(rdx); }
    return rax;
    return rax;
}

u64 sub_14124E480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14124E480(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(*(u16*)(rax + 8));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsp + 0x40)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14124E547;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_140227F80_sub_14124E480(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = (u64)(((long long)(rax) * (long long)(0x18ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = F_14020A650_sub_14124E480(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r9 = (u64)(u32)(0xa98ULL);
    r8 = (u64)((u64)(&g_rip_1427C0AE0));
    rdx = (u64)(u32)((u32)(rax));
    rax = F_141484370_sub_14124E480(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14124E542;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x228)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14124E542;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = F_141245760_sub_14124E480(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = F_1412A5CE0_sub_14124E480(rcx, rdx, r8, r9);
    L_14124E542:;
    return F_14124E47F_sub_14124E480(rcx, rdx, r8, r9);
    L_14124E547:;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14124E565;
    rcx = (u64)(rsp + 0x30);
    rax = F_1411F8610_sub_14124E480(rcx, rdx, r8, r9);
    L_14124E565:;
    rcx = (u64)(u32)(0xb7ULL);
    rax = F_1415D8A00_sub_14124E480(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(*(u16*)(rax + 0x20));
    rax = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x20));
    rax = F_1417C28D0_sub_14124E480(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141250C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(((long long)(rsi) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rsi) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rsi) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) & (r13)));
    zf = ((u64)(((r8) & (r13))) == 0); sf = ((u64)(((r8) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141250D40;
    r9 = (u64)(r8 + 1);
    { u64 _a = (u64)(r9), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141250D40;
    rdx = (u64)(r10);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (rcx)));
    zf = ((u64)(((rdx) & (rcx))) == 0); sf = ((u64)(((rdx) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(1ULL);
    rax = (u64)(r8 + rdx);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r9 = (u64)(u32)(0x811c9dc5ULL);
    if (!cf) { rcx = (u64)(rdx); }
    rdx = (u64)(rcx + r8);
    rax = (u64)(rdx);
    rcx = (u64)((u64)(&g_rip_142BE6BE1));
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE6BE0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141250CB6;
    L_141250CA0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141250CA0;
    L_141250CB6:;
    rcx = (u64)(rdx*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142BE6BE0));
    rax = F_14020ACA0_sub_141250C30(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rdi = (u64)(rax);
    rdx = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(rax);
    rax = (u64)(rcx + rdx*8);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141250D16;
    L_141250D00:;
    rdx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)(rdx);
    r8 = (u64)(r8 + 8);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141250D00;
    rcx = (u64)(*(u16*)(rbx));
    L_141250D16:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141250D36;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6BE0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141250C30(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    L_141250D36:;
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    L_141250D40:;
    rax = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_1412530C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(u32)(0x18ULL);
    rax = F_140414C40_sub_1412530C8(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rax = (u64)(((long long)(rax) * (long long)(0x18ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rax = F_141201C24_sub_1412530C8(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rax = (u64)(((long long)(rax) * (long long)(0x18ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rax = F_141203C30_sub_1412530C8(rcx, rdx, r8, r9);
    return F_1412530A0_sub_1412530C8(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x80));
    rax = F_14124B930_sub_1412530C8(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(*(u16*)(rsp + 0x90));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_14020AD90_sub_1412530C8(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141253180;
    rax = (u64)(u32)(1ULL);
    rax = (u64)(((long long)(rax) * (long long)(0ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rcx + rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141253182;
    L_141253180:;
    goto L_1412531A8;
    L_141253182:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x378)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14125319E;
    goto L_1412531A8;
    L_14125319E:;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = F_1415E83D0_sub_1412530C8(rcx, rdx, r8, r9);
    L_1412531A8:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141255B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)(rax);
    rax = F_141203A40_sub_141255B80(rcx, rdx, r8, r9);
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141255BFF;
    rax = (u64)(*(u16*)(rsp + 0x2b8));
    rax = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x78));
    rcx = (u64)(rax);
    rax = F_140859E20_sub_141255B80(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(rax);
    rax = F_141203A20_sub_141255B80(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x88) = (u16)(rax);
    r9 = (u64)(*(u16*)(rsp + 0x80));
    r8 = (u64)(*(u16*)(rsp + 0x88));
    rdx = (u64)((u64)(&g_rip_1425E2368));
    rcx = (u64)(rsp + 0xa0);
    rax = F_1411F8554_sub_141255B80(rcx, rdx, r8, r9);
    goto L_141255CD4;
    L_141255BFF:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(rax);
    rax = F_141203A20_sub_141255B80(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rax = (u64)(rsp + 0xa0);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141255C98;
    L_141255C3F:;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141255C98;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rax));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x20));
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rsp + 0x20)));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141255C96;
    goto L_141255C98;
    L_141255C96:;
    goto L_141255C3F;
    L_141255C98:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141255CD4;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(0x200ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141255CB2;
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u8*)(rax) = (u8)(0ULL);
    L_141255CB2:;
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rax)));
    *(u16*)(rsp + 0x4c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rsp + 0x4c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141255CD4;
    goto L_141255CB2;
    L_141255CD4:;
    rdx = (u64)(rsp + 0xa0);
    rcx = (u64)(u32)(0x2c9ULL);
    rax = F_1415D8A00_sub_141255B80(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x2b8));
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x68));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141255D0B;
    rax = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(*(u16*)(rax));
    rax = F_14071DB90_sub_141255B80(rcx, rdx, r8, r9);
    L_141255D0B:;
    rsp = (u64)(((rsp) + (0x2a8ULL)));
    zf = ((u64)(((rsp) + (0x2a8ULL))) == 0); sf = ((u64)(((rsp) + (0x2a8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14125C1D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax + 8) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(*(u16*)(rax + 8));
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(*(u16*)(rcx));
    *(u16*)(rax) = (u16)(rcx);
    return rax;
}

u64 sub_14125C48C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x48));
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_14125C4AA;
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    L_14125C4AA:;
    rax = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_14125C778(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | (0x40ULL)));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | (0x40ULL))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x23) = (u8)(((*(u8*)(rax + 0x23)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rax - 0x7d) = (u16)((((u16)(*(u16*)(rax - 0x7d)) >> ((0xc8ULL) & 15)) | ((u16)(*(u16*)(rax - 0x7d)) << ((16 - ((0xc8ULL) & 15)) & 15))));
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 8));
    rcx = (u64)(0x8000000000000000ULL);
    rax = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 8));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    return rax;
    return rax;
}

u64 sub_14125CFC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((i32)(*(u16*)(rsp + 0x58)) * (i32)(0x48ULL)));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x30));
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(u32)(0xbULL);
    rcx = (u64)(rax);
    rax = F_14020ACA0_sub_14125CFC8(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14125D178(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((i32)(*(u16*)(rsp + 0x58)) * (i32)(0x50ULL)));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x30));
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(u32)(0xbULL);
    rcx = (u64)(rax);
    rax = F_14020ACA0_sub_14125D178(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14125D328(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((i32)(*(u16*)(rsp + 0x58)) * (i32)(0x38ULL)));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x30));
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(u32)(0xbULL);
    rcx = (u64)(rax);
    rax = F_14020ACA0_sub_14125D328(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14125DAC4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = F_1412017AC_sub_14125DAC4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((i32)(*(u16*)(rax + 8)) * (i32)(0xcULL)));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (*(u16*)(rcx))));
    zf = ((u64)(((rax) + (*(u16*)(rcx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x20));
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = F_1411F8B10_sub_14125DAC4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx);
    return rax;
}

u64 sub_14125F760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx + 0xd) = (u8)(((*(u8*)(rdx + 0xd)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rdx + 0xd)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rdx + 0xd)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rbx + 0x180);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1411F5740_sub_14125F760(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141262B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_140888D80_sub_141262B50(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141262D1C;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rdi - 8);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141262D1C;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140888D80_sub_141262B50(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x68));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141262CE2;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141262C68;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141262C1B;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141262BCB;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141262BCB:;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x70));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x6c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(1ULL);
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
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) ^ ((u16)(r8))));
    zf = ((u16)((((u16)(rax)) ^ ((u16)(r8)))) == 0); sf = ((u16)((((u16)(rax)) ^ ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(r8))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(r8))); cf = ((u16)((u16)(rax)) < (u16)((u16)(r8))); sf = ((u16)((((u16)(rax)) - ((u16)(r8)))) >> (15)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141262C1B:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x6c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x70))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x70))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70)))) >> (31)) & 1; of = 0;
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
    rax = F_140888D80_sub_141262B50(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x60));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141262C68:;
    rax = F_140888D80_sub_141262B50(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 8);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141262B50(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140888D80_sub_141262B50(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0xa0);
    rax = F_14022D4A0_sub_141262B50(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0xa8));
    rcx = (u64)(*(u16*)(rdi + 0xa0));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141262CCE;
    rax = (u64)(u32)(*(u16*)(rsi + 0x6c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141262CCE:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141262CE2:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x6c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x70))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x70))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70)))) >> (31)) & 1; of = 0;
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
    L_141262D1C:;
    rax = F_140888D80_sub_141262B50(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 8));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412630CE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u8)(rdx)); rdx = (rdx & ~0xFFULL) | (u8)(*(u8*)(rcx + rax)); *(u8*)(rcx + rax) = (u8)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1412636EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x47) = (u8)(((*(u8*)(rcx - 0x47)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x47)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x47)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rbp - 0x72) = (u8)(((*(u8*)(rbx + rbp - 0x72)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rbp - 0x72)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rbp - 0x72)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x748b48c28b000000));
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
}

u64 sub_141264C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x33) = (u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141264C40(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x80));
    rbp = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141265070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1409AA0E0_sub_141265070(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412650F1;
    *(u16*)(rsp + 0x90) = (u16)(rbx);
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rax);
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14070DE50_sub_141265070(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412650D5;
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rdi);
    rax = F_14070DCD0_sub_141265070(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x98);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142CE3B90));
    rax = F_1408634B0_sub_141265070(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412650D5;
    rcx = (u64)(rax + 4);
    rax = F_141262960_sub_141265070(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbx = (u64)(u32)((u8)(rbx));
    rax = (u64)(u32)(1ULL);
    if (!zf) { rbx = (u64)(u32)((u32)(rax)); }
    L_1412650D5:;
    r9 = (u64)(u32)((u8)(rbx));
    r8 = (u64)(r14);
    rdx = (u64)(rsi);
    rcx = (u64)(r15);
    rax = F_141265110_sub_141265070(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    goto L_1412650FA;
    L_1412650F1:;
    *(u16*)(r14) = (u16)(0x1aULL);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1412650FA:;
    r11 = (u64)(rsp + 0x70);
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(*(u16*)(rdx));
    rsi = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    r13 = (u64)(u32)((u8)(r9));
    r14 = (u64)(r8);
    rbx = (u64)(rdx);
    rax = F_1409A5250_sub_141265070(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_1412651F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412653C4;
    rax = (u64)(u32)(*(u8*)(rdi + 0x145));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141265255;
    rdx = (u64)(u32)((u32)(rax));
    r9 = (u64)(rsp + 0xc0);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CD6A50));
    rax = F_1408634B0_sub_1412651F0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141265255;
    r15 = (u64)(rax + 4);
    rcx = (u64)(r15);
    rax = F_141263540_sub_1412651F0(rcx, rdx, r8, r9);
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_141265255;
    rax = (u64)(*(u16*)(rsi + 0xe9a0));
    rcx = (u64)(r15);
    rbx = (u64)(u32)(*(u16*)(rax + 0x738));
    rax = F_141263540_sub_1412651F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u16)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1412653C4;
    L_141265255:;
    rcx = (u64)(r12);
    rax = F_14070AFD0_sub_1412651F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u8)(rax));
    rax = F_14124560C_sub_1412651F0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14126529C;
    rcx = (u64)(r12);
    rax = F_14070A8A0_sub_1412651F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u8)(rax));
    rbp = (u64)(u32)((((u32)(rbp)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rbp)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rbp)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14126529C;
    *(u16*)(r14) = (u16)(9ULL);
    L_141265283:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141265285:;
    r15 = (u64)(*(u16*)(rsp + 0xb0));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14126529C:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x116)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1412652FC;
    rdx = (u64)(u32)(0x20040000ULL);
    rcx = (u64)(rdi);
    rax = F_1407E4C90_sub_1412651F0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412652FC;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x116));
    rcx = (u64)(rsi);
    rax = F_14126AF00_sub_1412651F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1412653C4;
    rdx = (u64)(*(u16*)(rsi + 0x11eb8));
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(u32)(*(u16*)(rdx + rax*2 + 0xc84));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412652ED;
    rax = (u64)(u32)(*(u16*)(rdx + rax*2 + 0x1484));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_1412652ED:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x114));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1412653C4;
    L_1412652FC:;
    rdx = (u64)(u32)(*(u16*)(rdi + 0xc4));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14126532B;
    rcx = (u64)(rsi);
    rax = F_1412D6FB0_sub_1412651F0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14126532B;
    rdx = (u64)(u32)(*(u16*)(rdi + 0xc4));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_1412D7040_sub_1412651F0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412653C4;
    L_14126532B:;
    rcx = (u64)(u32)(*(u8*)(rdi + 0x15e));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141265345;
    rax = (u64)(*(u16*)(rsi + 0x11eb8));
    { u8 _a = (u8)(*(u8*)(rax + 0x1f32)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_1412653C4;
    L_141265345:;
    rax = (u64)(u32)(*(u8*)(rdi + 0x15d));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141265367;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rdx = (u64)(u32)((u8)(rax));
    rax = (u64)(*(u16*)(rsi + 0x11eb8));
    rcx = (u64)(u32)(*(u16*)(rax + 0x1f38));
    cf = ((u32)((u32)(rcx)) >> (((u32)(rdx)) & 31)) & 1;
    if (!cf) goto L_1412653C4;
    L_141265367:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x112));
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412653BD;
    { u8 _r = (u8)((u8)(r13)) & (u8)((u8)(r13)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412653BD;
    rdx = (u64)(u32)((u32)(rax));
    r9 = (u64)(rsp + 0xb8);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142D14F30));
    rax = F_1408634B0_sub_1412651F0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412653C4;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x112));
    rbx = (u64)(u32)(*(u8*)(rdi + 0x15c));
    rax = F_1417CD6F0_sub_1412651F0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rsi);
    rax = F_14237B810_sub_1412651F0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412653C4;
    L_1412653BD:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141265285;
    L_1412653C4:;
    *(u16*)(r14) = (u16)(0xbaULL);
    goto L_141265283;
    return rax;
}

u64 sub_141266931(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) + (0x1380961ULL) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_14126ACB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x130ULL)));
    zf = ((u64)(rsp) == (u64)(0x130ULL)); cf = ((u64)(rsp) < (u64)(0x130ULL)); sf = ((u64)(((rsp) - (0x130ULL))) >> (63)) & 1; of = 0;
    *(u16*)(r8) = (u16)(0ULL);
    rsi = (u64)(rdx);
    *(u16*)(rdx) = (u16)(0ULL);
    rdi = (u64)(r8);
    rdx = (u64)(u32)(2ULL);
    rbx = (u64)(rcx);
    rax = F_141246E64_sub_14126ACB0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbx + 0x188));
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x120) = (u16)(0ULL);
    rdx = (u64)(u32)(*(u8*)(r9 + 0xb5));
    rcx = (u64)(u32)(*(u8*)(r9 + 0xb4));
    r9 = (u64)(rsp + 0x20);
    rax = F_141110FC0_sub_14126ACB0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x120));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)((u32)(rdx));
    if (zf) { rax = (u64)(u32)(*(u16*)(rsp + 0x20)); }
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14126AD58;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(rsp + 0x20);
    if (zf) { rcx = (u64)(*(u16*)(rsp + 0x28)); }
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1410B0EE0_sub_14126ACB0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((long long)(short)((u16)(rax)));
    r9 = (u64)(rdi);
    r8 = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_14126A070_sub_14126ACB0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x120));
    L_14126AD58:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14126AD7C;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14126AD88;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C24E50));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14126ACB0(rcx, rdx, r8, r9);
    goto L_14126AD88;
    L_14126AD7C:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_1410C1700_sub_14126ACB0(rcx, rdx, r8, r9);
    L_14126AD88:;
    r11 = (u64)(rsp + 0x130);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14126CD50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1416562E0_sub_14126CD50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141272C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) & ((u32)(rsp))));
    zf = ((u16)(((*(u16*)(rcx)) & ((u32)(rsp)))) == 0); sf = ((u16)(((*(u16*)(rcx)) & ((u32)(rsp)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r13 + r9*4 + 0xd) = (u8)(((*(u8*)(r13 + r9*4 + 0xd)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rdi - 0x47be0001) = (u8)(((*(u8*)(rdi - 0x47be0001)) >> ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi - 0x47be0001)) >> ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi - 0x47be0001)) >> ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0x1fULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rax = F_141484D50_sub_141272C30(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)((u64)(&g_rip_141041270));
    r9 = (u64)((u64)(&g_rip_14126DC10));
    return rax;
}

u64 sub_141272DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0x2174ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rax = F_141484D50_sub_141272DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_14126DB20));
    r8 = (u64)(u32)(0x2184ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rax = F_141484D50_sub_141272DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_14020A650));
    r8 = (u64)(u32)(0x16e8ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rax = F_141484D50_sub_141272DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_14020A650));
    r8 = (u64)(u32)(0x16ecULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rax = F_141484D50_sub_141272DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_14020A650));
    r8 = (u64)(u32)(0x2acULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (rdx & ~0xFFULL) | (u8)(4ULL);
    rax = F_141484D50_sub_141272DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_14020A650));
    r8 = (u64)(u32)(0x16f0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rax = F_141484D50_sub_141272DE0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_14020A650));
    r8 = (u64)(u32)(0x16f4ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rax = F_141484D50_sub_141272DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_14020A650));
    r8 = (u64)(u32)(0x1700ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rax = F_141484D50_sub_141272DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_14020A650));
    r8 = (u64)(u32)(0x1704ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rax = F_141484D50_sub_141272DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_14126CDF0));
    r8 = (u64)(u32)(0x1f2cULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rax = F_141484D50_sub_141272DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_14126CAC0));
    r8 = (u64)(u32)(0x2190ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rax = F_141484D50_sub_141272DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_14126CAC0));
    r8 = (u64)(u32)(0x1c8ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (rdx & ~0xFFULL) | (u8)(3ULL);
    rax = F_141484D50_sub_141272DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_14126CAC0));
    r8 = (u64)(u32)(0x1ccULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (rdx & ~0xFFULL) | (u8)(4ULL);
    rax = F_141484D50_sub_141272DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_141264D80));
    r8 = (u64)(u32)(0x830ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rax = F_141484D50_sub_141272DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_14126C8E0));
    r8 = (u64)(u32)(0x21acULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rax = F_141484D50_sub_141272DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_14126E0F0));
    r8 = (u64)(u32)(0x21b0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rax = F_141484D50_sub_141272DE0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0x21b4ULL);
    rsi = (u64)(u32)(rbp + 4);
    L_141272FB0:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_141264D40));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rax = F_141484D50_sub_141272DE0(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (4ULL)));
    zf = ((u64)(((rdi) + (4ULL))) == 0); sf = ((u64)(((rdi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141272FB0;
    rdi = (u64)(u32)(0x21c4ULL);
    rsi = (u64)(u32)(6ULL);
    L_141272FE0:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_141264D60));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rax = F_141484D50_sub_141272DE0(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (4ULL)));
    zf = ((u64)(((rdi) + (4ULL))) == 0); sf = ((u64)(((rdi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141272FE0;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_14126DC10));
    r8 = (u64)(u32)(0x3d34ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rax = F_141484D50_sub_141272DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_14126CAE0));
    r8 = (u64)(u32)(0x75cULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (rdx & ~0xFFULL) | (u8)(4ULL);
    rax = F_141484D50_sub_141272DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_14126DA90));
    r8 = (r8 & ~0xFFULL) | (u8)(5ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (u64)(u32)(0x180ULL);
    rax = F_141484CC0_sub_141272DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_14126DA90));
    r8 = (r8 & ~0xFFULL) | (u8)(5ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (u64)(u32)(0x1a0ULL);
    rax = F_141484CC0_sub_141272DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_14126DE30));
    r8 = (r8 & ~0xFFULL) | (u8)(5ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (u64)(u32)(rsi + 0x60);
    rax = F_141484CC0_sub_141272DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_14126DE30));
    r8 = (r8 & ~0xFFULL) | (u8)(5ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (u64)(u32)(0x80ULL);
    rax = F_141484CC0_sub_141272DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_14126DEE0));
    r8 = (r8 & ~0xFFULL) | (u8)(5ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (u64)(u32)(0x140ULL);
    rax = F_141484CC0_sub_141272DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)((u64)(&g_rip_14126D5E0));
    r8 = (r8 & ~0xFFULL) | (u8)(5ULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (u64)(u32)(rsi + 0x40);
    rax = F_141484CC0_sub_141272DE0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141273A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rbp = (u64)(rcx);
    rax = F_140590440_sub_141273A90(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BA7010));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((long long)(i32)((u32)(rax)));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141273AC4;
    rax = (u64)(u32)((u32)(rbx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141273AC9;
    L_141273AC4:;
    rax = (u64)(u32)(1ULL);
    L_141273AC9:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rcx = (u64)(rbx);
    rsi = (u64)(r8);
    if (zf) { rcx = (u64)(rdx); }
    L_141273AE0:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141273B09;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141273B09;
    { u16 _a = (u16)(*(u16*)(rcx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rcx + 8));
    if (!zf) goto L_141273B09;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141273B02;
    rax = F_141278B10_sub_141273A90(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141273B04;
    L_141273B02:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    L_141273B04:;
    rcx = (u64)(rdi);
    goto L_141273AE0;
    L_141273B09:;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rbp);
    rax = F_14058F700_sub_141273A90(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412742A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rbx + 0x128);
    *(u16*)(rbx) = (u16)(rcx);
    *(u16*)(rbx + 0x110) = (u16)(rax);
    rax = (u64)(0x8000000000000001ULL);
    *(u16*)(rbx + 8) = (u16)(rcx);
    *(u16*)(rbx + 0xd8) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0xe0) = (u16)(rcx);
    *(u16*)(rbx + 0xe8) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0xf0) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x118) = (u16)(rcx);
    *(u16*)(rbx + 0x148) = (u16)(rcx);
    *(u16*)(rbx + 0xc4) = (u16)((u32)(rcx));
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x120) = (u16)(rax);
    rax = F_141275410_sub_1412742A0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141274320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rbx = (u64)(rcx + 0xe8);
    rdi = (u64)(u32)(5ULL);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(0x8000000000000001ULL);
    L_141274350:;
    rcx = (u64)(rbx - 0xe8);
    *(u16*)(rbx - 0xe0) = (u16)(rbp);
    rax = (u64)(rbx + 0x40);
    *(u16*)(rcx) = (u16)(rbp);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    *(u16*)(rbx - 0x10) = (u16)((u32)(rbp));
    *(u16*)(rbx - 8) = (u16)(rbp);
    *(u16*)(rbx) = (u16)((u32)(rbp));
    *(u16*)(rbx + 8) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0x30) = (u16)(rbp);
    *(u16*)(rbx + 0x38) = (u16)(r14);
    *(u16*)(rbx + 0x60) = (u16)(rbp);
    *(u16*)(rbx - 0x24) = (u16)((u32)(rbp));
    rax = F_141275410_sub_141274320(rcx, rdx, r8, r9);
    rbx = (u64)(rbx + 0x188);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141274350;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rsi);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsi + 0x7a8) = (u16)(0xffffffffULL);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141274910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rbx + rcx*4 + 0x50))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rbx + rcx*4 + 0x50)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rbx + rcx*4 + 0x50)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x7b) = (u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rsp + rdi + 0x4c) = (u8)(((*(u8*)(rsp + rdi + 0x4c)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rsp + rdi + 0x4c)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rsp + rdi + 0x4c)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 0x18));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141274942;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141274942;
    rcx = (u64)(u32)(rax + 0x10);
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(r10 + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(r10 + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(r10 + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(r10 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rcx)));
    rdx = (u64)(((rdx) + (r9)));
    zf = ((u64)(((rdx) + (r9))) == 0); sf = ((u64)(((rdx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141274949;
    L_141274942:;
    rdx = (u64)(r9);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141274949:;
    *(u16*)(rdx) = (u16)(r10);
    rdx = (u64)(*(u16*)(rax + 0x10));
    return rax;
}

u64 sub_1412788D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(rsp + 0x58);
    rax = F_1411067E0_sub_1412788D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x58));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rax);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141278AE4;
    r15 = (u64)(0xff51afd7ed558ccdULL);
    r12 = (u64)(0xc4ceb9fe1a85ec53ULL);
    L_141278905:;
    rax = (u64)(*(u16*)(r14 + 8));
    rdi = (u64)(*(u16*)(rax + rsi*8));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141278ADA;
    rax = F_14071CB80_sub_1412788D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141278ABE;
    rcx = (u64)(u32)(*(u16*)(rdx + 0x40));
    rax = (u64)(rdi);
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rdx + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(rdx + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rdx + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(rdx + 8))); sf = ((u64)(((rax) - (*(u16*)(rdx + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141278ABE;
    rax = F_14071CB80_sub_1412788D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x38));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141278A92;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1412789F2;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1412789B1;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141278AD6;
    rax = (u64)(u32)(*(u16*)(rbx + 0x40));
    r8 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x3c));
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
    goto L_141278AD1;
    L_1412789B1:;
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
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14071CB80_sub_1412788D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x30));
    rdx = (u64)(u32)(*(u16*)(rcx + rdx*4));
    goto L_141278AD1;
    L_1412789F2:;
    rax = F_14071CB80_sub_1412788D0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1412788D0(rcx, rdx, r8, r9);
    rdi = (u64)((long long)(i32)((u32)(rax)));
    rax = F_14071CB80_sub_1412788D0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rdi)));
    zf = ((u64)(((rdx) ^ (rdi))) == 0); sf = ((u64)(((rdx) ^ (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rax + 0x58));
    rdx = (u64)(((long long)(rdx) * (long long)(r15)));
    rbp = (u64)(*(u16*)(r10 + 0x50));
    r9 = (u64)(*(u16*)(r10 + 0x58));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r12)));
    r11 = (u64)(rbp - 1);
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r11)));
    zf = ((u64)(((rax) & (r11))) == 0); sf = ((u64)(((rax) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*8));
    rdx = (u64)(r9 + rax*8);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141278A7B;
    r10 = (u64)(*(u16*)(r10 + 0x68));
    L_141278A57:;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141278A61;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-3LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141278A65;
    L_141278A61:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141278A7F;
    L_141278A65:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r11)));
    zf = ((u64)(((rax) & (r11))) == 0); sf = ((u64)(((rax) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*8));
    rdx = (u64)(r9 + rax*8);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141278A57;
    L_141278A7B:;
    rdx = (u64)(r9 + rbp*8);
    L_141278A7F:;
    rax = (u64)(r9 + rbp*8);
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141278A8D;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x3c));
    goto L_141278AD1;
    L_141278A8D:;
    rdx = (u64)(u32)(*(u16*)(rdx + 4));
    goto L_141278AD1;
    L_141278A92:;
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
    goto L_141278AD1;
    L_141278ABE:;
    rax = F_14071CB80_sub_1412788D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rdx = (u64)(u32)(*(u16*)(rcx + rdi));
    L_141278AD1:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x24ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141278AFD;
    L_141278AD6:;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x58));
    L_141278ADA:;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141278905;
    L_141278AE4:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141278AE6:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141278AFD:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141278AE6;
    return rax;
}

u64 sub_14127F8E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x76d7dbbc) = (u8)(((*(u8*)(rbx - 0x76d7dbbc)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rax + 1) = (u16)(((*(u16*)(rax + 1)) ^ (0x448b0000ULL)));
    zf = ((u16)(((*(u16*)(rax + 1)) ^ (0x448b0000ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 1)) ^ (0x448b0000ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x178) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 0x17c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx + 0x174) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x60));
    *(u16*)(rcx + 0x164) = (u16)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x168) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x16c) = (u16)((u32)(r9));
    rcx = (u64)(u32)(*(u8*)(rsp + 0x58));
    return rax;
}

u64 F_1407CA750_sub_141245A44(u64, u64, u64, u64);
u64 F_1411FC1BC_sub_141245A44(u64, u64, u64, u64);
u64 F_1411FDECC_sub_141245A44(u64, u64, u64, u64);
u64 F_1411FF254_sub_141245A44(u64, u64, u64, u64);
u64 F_1412459A5_sub_141245A44(u64, u64, u64, u64);
u64 F_1412459FA_sub_141245A44(u64, u64, u64, u64);
extern u8 g_rip_1412474D0;
u64 F_1401FE120_sub_1412473C4(u64, u64, u64, u64);
u64 F_140B8D950_sub_1412473C4(u64, u64, u64, u64);
u64 F_141099F10_sub_1412473C4(u64, u64, u64, u64);
u64 F_141268370_sub_1412473C4(u64, u64, u64, u64);
u64 F_1414803B0_sub_1412473C4(u64, u64, u64, u64);
u64 F_141915E50_sub_1412473C4(u64, u64, u64, u64);
u64 F_1401FE120_sub_141253B88(u64, u64, u64, u64);
u64 F_140227F80_sub_141253B88(u64, u64, u64, u64);
u64 F_1402BC910_sub_141253B88(u64, u64, u64, u64);
u64 F_140A85270_sub_141253B88(u64, u64, u64, u64);
u64 F_141249170_sub_1412552D0(u64, u64, u64, u64);
u64 F_1415EF530_sub_1412552D0(u64, u64, u64, u64);
u64 F_140227F80_sub_141257FE0(u64, u64, u64, u64);
u64 F_140A992F0_sub_141257FE0(u64, u64, u64, u64);
u64 F_140B8D950_sub_141257FE0(u64, u64, u64, u64);
u64 F_14125807C_sub_141257FE0(u64, u64, u64, u64);
u64 F_1401FE120_sub_141258084(u64, u64, u64, u64);
u64 F_140227F80_sub_141258084(u64, u64, u64, u64);
u64 F_1402BC910_sub_141258084(u64, u64, u64, u64);
u64 F_140A9A030_sub_141258084(u64, u64, u64, u64);
u64 F_1401FE120_sub_1412580D8(u64, u64, u64, u64);
u64 F_140227F80_sub_1412580D8(u64, u64, u64, u64);
u64 F_1402BC910_sub_1412580D8(u64, u64, u64, u64);
u64 F_140A9A390_sub_1412580D8(u64, u64, u64, u64);
u64 F_1401FE120_sub_14125812C(u64, u64, u64, u64);
u64 F_140227F80_sub_14125812C(u64, u64, u64, u64);
u64 F_1402BC910_sub_14125812C(u64, u64, u64, u64);
u64 F_140A83790_sub_14125812C(u64, u64, u64, u64);
u64 F_141238650_sub_14125812C(u64, u64, u64, u64);
u64 F_141249D90_sub_14125812C(u64, u64, u64, u64);
u64 F_141249FF0_sub_14125812C(u64, u64, u64, u64);
u64 F_1412D5CE0_sub_14125812C(u64, u64, u64, u64);
u64 F_1401FE120_sub_141258484(u64, u64, u64, u64);
u64 F_140227F80_sub_141258484(u64, u64, u64, u64);
u64 F_1402BC910_sub_141258484(u64, u64, u64, u64);
u64 F_140A85990_sub_141258484(u64, u64, u64, u64);
u64 F_140B8D950_sub_141258484(u64, u64, u64, u64);
u64 F_141246850_sub_141258484(u64, u64, u64, u64);
u64 F_1412B78B0_sub_141258484(u64, u64, u64, u64);
u64 F_1415D8A00_sub_141258484(u64, u64, u64, u64);
extern u8 g_rip_1425E92C8;
u64 F_14123829C_sub_141258C00(u64, u64, u64, u64);
u64 F_1412E39F0_sub_141258C00(u64, u64, u64, u64);
extern u8 g_rip_1425E6984;
u64 F_140823850_sub_1412603B0(u64, u64, u64, u64);
u64 F_1411F5740_sub_1412603B0(u64, u64, u64, u64);
u64 F_1411F5750_sub_1412603B0(u64, u64, u64, u64);
u64 F_141260600_sub_1412603B0(u64, u64, u64, u64);
u64 F_141260780_sub_1412603B0(u64, u64, u64, u64);
u64 F_141260FE0_sub_1412603B0(u64, u64, u64, u64);
u64 F_1412686F0_sub_1412603B0(u64, u64, u64, u64);
u64 F_1412A4DB0_sub_1412603B0(u64, u64, u64, u64);
u64 F_14125EBD0_sub_141261360(u64, u64, u64, u64);
u64 F_14125EF90_sub_141261360(u64, u64, u64, u64);
u64 F_14126152F_sub_141261360(u64, u64, u64, u64);
u64 F_141268370_sub_141261360(u64, u64, u64, u64);
u64 F_1413D87A0_sub_141261360(u64, u64, u64, u64);
u64 F_14237B090_sub_141261360(u64, u64, u64, u64);
u64 F_1412623E0_sub_1412623E0(u64, u64, u64, u64);
extern u8 g_rip_142CFC0B0;
extern u8 g_rip_142F87B60;
u64 F_14020AD90_sub_1412644B0(u64, u64, u64, u64);
u64 F_1402BC910_sub_1412644B0(u64, u64, u64, u64);
u64 F_1409AABC0_sub_1412644B0(u64, u64, u64, u64);
u64 F_140A9AD50_sub_1412644B0(u64, u64, u64, u64);
u64 F_141267BE0_sub_1412644B0(u64, u64, u64, u64);
u64 F_141267C30_sub_1412644B0(u64, u64, u64, u64);
u64 F_141268300_sub_1412644B0(u64, u64, u64, u64);
u64 F_14126C760_sub_1412644B0(u64, u64, u64, u64);
u64 F_141273470_sub_1412644B0(u64, u64, u64, u64);
u64 F_14132A710_sub_1412644B0(u64, u64, u64, u64);
u64 F_1415D6720_sub_1412644B0(u64, u64, u64, u64);
u64 F_1415E5090_sub_1412644B0(u64, u64, u64, u64);
u64 F_1424D2DA0_sub_1412644B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141264A50(u64, u64, u64, u64);
u64 F_1402BC910_sub_141264A50(u64, u64, u64, u64);
u64 F_141267C30_sub_141264A50(u64, u64, u64, u64);
u64 F_14020AD90_sub_141264CAC(u64, u64, u64, u64);
u64 F_1402BC910_sub_141264CAC(u64, u64, u64, u64);
u64 F_141268300_sub_141264CAC(u64, u64, u64, u64);
u64 F_1413CFB20_sub_141264CAC(u64, u64, u64, u64);
u64 F_1424D2F30_sub_141264CAC(u64, u64, u64, u64);
u64 F_1415F2A00_sub_141265FA5(u64, u64, u64, u64);
extern u8 g_rip_142F87E40;
extern u8 g_rip_142F87E50;
extern u8 g_rip_142F87E60;
extern u8 g_rip_142F87E70;
u64 F_1402BC910_sub_1412675A0(u64, u64, u64, u64);
u64 F_140A9A350_sub_1412675A0(u64, u64, u64, u64);
u64 F_141255EDC_sub_14126D170(u64, u64, u64, u64);
u64 F_1412EB100_sub_14126DF20(u64, u64, u64, u64);
extern u8 g_rip_1431ADF60;
u64 F_140A822B0_sub_14126E010(u64, u64, u64, u64);
u64 F_1415E5090_sub_14126E010(u64, u64, u64, u64);
extern u8 g_rip_142F87F20;
u64 F_1402BC910_sub_14126FD8E(u64, u64, u64, u64);
u64 F_141099F50_sub_14126FD8E(u64, u64, u64, u64);
u64 F_14126FCE0_sub_14126FD8E(u64, u64, u64, u64);
u64 F_14126FCF0_sub_14126FD8E(u64, u64, u64, u64);
u64 F_1415D8A00_sub_14126FD8E(u64, u64, u64, u64);
extern u8 g_rip_142BA6C68;
extern u8 g_rip_142F87B48;
extern u8 g_rip_142F87F24;
u64 F_1402BC910_sub_141272200(u64, u64, u64, u64);
u64 F_140A7FC80_sub_141272200(u64, u64, u64, u64);
u64 F_141273210_sub_141272200(u64, u64, u64, u64);
u64 F_1412A53A0_sub_141272200(u64, u64, u64, u64);
u64 F_1412F2150_sub_141272200(u64, u64, u64, u64);
u64 F_1415D8A00_sub_141272200(u64, u64, u64, u64);
u64 F_1402BC910_sub_14127223A(u64, u64, u64, u64);
u64 F_141273210_sub_14127223A(u64, u64, u64, u64);
u64 F_1412A53A0_sub_14127223A(u64, u64, u64, u64);
u64 F_1412F2150_sub_14127223A(u64, u64, u64, u64);
u64 F_1402BC910_sub_141273210(u64, u64, u64, u64);
u64 F_140A9B760_sub_141273210(u64, u64, u64, u64);
u64 F_1412743C0_sub_1412743C0(u64, u64, u64, u64);
u64 F_14127FCCB_sub_14127FC50(u64, u64, u64, u64);

u64 sub_141245938(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 0x30));
    return rax;
    return rax;
}

u64 sub_141245A44(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rax);
    rax = F_1411FF254_sub_141245A44(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(rax);
    rax = F_1407CA750_sub_141245A44(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x3c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141245A8D;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rax);
    rax = F_1411FDECC_sub_141245A44(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ float _fr = (float)(i32)((u32)(rax)); return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rsp + 0x28));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    L_141245A8D:;
    return F_1412459FA_sub_141245A44(rcx, rdx, r8, r9);
    return F_1412459A5_sub_141245A44(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(rax);
    rax = F_1411FC1BC_sub_141245A44(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u16)(rax));
    xmm[0] = (u64)(([&](){ float _fr = (float)(i32)((u32)(rax)); return *(u32*)&_fr; })());
    return rax;
}

u64 sub_1412473C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x44) = (u8)(((*(u8*)(rcx + rcx*4 + 0x44)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x44)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x44)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412473E8;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_1401FE120_sub_1412473C4(rcx, rdx, r8, r9);
    L_1412473E8:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412473F8;
    rcx = (u64)(rsp + 0x50);
    rax = F_1401FE120_sub_1412473C4(rcx, rdx, r8, r9);
    L_1412473F8:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141247408;
    rcx = (u64)(rsp + 0x60);
    rax = F_1401FE120_sub_1412473C4(rcx, rdx, r8, r9);
    L_141247408:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141247418;
    rcx = (u64)(rsp + 0x48);
    rax = F_1401FE120_sub_1412473C4(rcx, rdx, r8, r9);
    L_141247418:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141247428;
    rcx = (u64)(rsp + 0x58);
    rax = F_1401FE120_sub_1412473C4(rcx, rdx, r8, r9);
    L_141247428:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141247438;
    rcx = (u64)(rsp + 0x68);
    rax = F_1401FE120_sub_1412473C4(rcx, rdx, r8, r9);
    L_141247438:;
    rax = F_141268370_sub_1412473C4(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = F_140B8D950_sub_1412473C4(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141247456;
    rax = F_141915E50_sub_1412473C4(rcx, rdx, r8, r9);
    L_141247456:;
    rax = (u64)(*(u16*)(rsp + 0x40));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x20);
    rax = F_141099F10_sub_1412473C4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r9));
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412474A0;
    rcx = (u64)(rsp + 0x40);
    rax = F_1401FE120_sub_1412473C4(rcx, rdx, r8, r9);
    L_1412474A0:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412474B0;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = F_1401FE120_sub_1412473C4(rcx, rdx, r8, r9);
    L_1412474B0:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1412474C8;
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)((u64)(&g_rip_1412474D0));
    rax = F_1414803B0_sub_1412473C4(rcx, rdx, r8, r9);
    L_1412474C8:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141253B88(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x78ULL)));
    zf = ((u64)(rsp) == (u64)(0x78ULL)); cf = ((u64)(rsp) < (u64)(0x78ULL)); sf = ((u64)(((rsp) - (0x78ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_140A85270_sub_141253B88(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_140227F80_sub_141253B88(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x88));
    *(u16*)(rax + 4) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rsp + 0x90));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x50);
    rax = F_140227F80_sub_141253B88(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x30);
    rax = F_1402BC910_sub_141253B88(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1401FE120_sub_141253B88(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412552D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rsp + 0x38));
    xmm[0] = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 0x11e38) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_141249170_sub_1412552D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14125530E;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = F_1415EF530_sub_1412552D0(rcx, rdx, r8, r9);
    L_14125530E:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141257FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rdx = (u64)(*(u16*)(rsp + 0xb8));
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = F_140B8D950_sub_141257FE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141257FFF;
    return F_14125807C_sub_141257FE0(rcx, rdx, r8, r9);
    L_141257FFF:;
    rcx = (u64)(rsp + 0x40);
    rax = F_140A992F0_sub_141257FE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0xb8));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x60);
    rax = F_140227F80_sub_141257FE0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax) = (u16)(xmm[0]);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141258084(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_140A9A030_sub_141258084(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x78));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x50);
    rax = F_140227F80_sub_141258084(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x30);
    rax = F_1402BC910_sub_141258084(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1401FE120_sub_141258084(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412580D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_140A9A390_sub_1412580D8(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x78));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x50);
    rax = F_140227F80_sub_1412580D8(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x30);
    rax = F_1402BC910_sub_1412580D8(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1401FE120_sub_1412580D8(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14125812C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rax = F_141238650_sub_14125812C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + (0x180ULL)));
    zf = ((u64)(((rax) + (0x180ULL))) == 0); sf = ((u64)(((rax) + (0x180ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141249D90_sub_14125812C(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14125817F;
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rax = F_141249FF0_sub_14125812C(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14125817F;
    rcx = (u64)(*(u16*)(rsp + 0x70));
    rax = F_1412D5CE0_sub_14125812C(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141258181;
    L_14125817F:;
    goto L_1412581C0;
    L_141258181:;
    rcx = (u64)(rsp + 0x30);
    rax = F_140A83790_sub_14125812C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x78));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x50);
    rax = F_140227F80_sub_14125812C(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x30);
    rax = F_1402BC910_sub_14125812C(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1401FE120_sub_14125812C(rcx, rdx, r8, r9);
    L_1412581C0:;
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141258484(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) - (0x88ULL)));
    zf = ((u64)(rsp) == (u64)(0x88ULL)); cf = ((u64)(rsp) < (u64)(0x88ULL)); sf = ((u64)(((rsp) - (0x88ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x38);
    rax = F_141246850_sub_141258484(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsp + 0x98));
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_140B8D950_sub_141258484(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412584BF;
    goto L_14125851E;
    L_1412584BF:;
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rax = F_1412B78B0_sub_141258484(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412584DC;
    rcx = (u64)(u32)(0x169ULL);
    rax = F_1415D8A00_sub_141258484(rcx, rdx, r8, r9);
    goto L_14125851E;
    L_1412584DC:;
    rcx = (u64)(rsp + 0x48);
    rax = F_140A85990_sub_141258484(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x98));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x68);
    rax = F_140227F80_sub_141258484(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rax) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x48);
    rax = F_1402BC910_sub_141258484(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    rax = F_1401FE120_sub_141258484(rcx, rdx, r8, r9);
    L_14125851E:;
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141258C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x3e8)))(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rsp + 0x24));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E92C8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rax = F_14123829C_sub_141258C00(rcx, rdx, r8, r9);
    xmm[2] = (u64)(xmm[0]);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x58));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = F_1412E39F0_sub_141258C00(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14125FF90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E6984)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[1]); return (long long)(*(float*)&_ub); })());
    rdx = (u64)((long long)(i32)((u32)(rax)));
    *(u16*)(rcx + 0x1e0) = (u16)(((*(u16*)(rcx + 0x1e0)) + (rdx)));
    zf = ((u16)(((*(u16*)(rcx + 0x1e0)) + (rdx))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x1e0)) + (rdx))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1412603B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    r12 = (u64)(r8);
    r14 = (u64)(rdx);
    rdi = (u64)(rcx);
    rax = F_141260600_sub_1412603B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14));
    *(u16*)(rdi + 0x1e0) = (u16)(rax);
    rax = F_1412686F0_sub_1412603B0(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412604F9;
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    rsi = (u64)(rdi + 0x180);
    rcx = (u64)(rsi);
    rax = F_1411F5750_sub_1412603B0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x1e8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1412604B7;
    L_141260400:;
    rcx = (u64)(rsi);
    rax = F_1411F5750_sub_1412603B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x1e8));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1412604EF;
    rcx = (u64)(rsi);
    rax = F_1411F5740_sub_1412603B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412604EF;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x1e0));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rdi + 0x1d8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rdi + 0x1d8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rdi + 0x1d8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rdi + 0x1d8)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rax + 4))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rax + 4))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rax + 4))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rax + 4)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ (1ULL)));
    zf = ((u8)((((u8)(rcx)) ^ (1ULL))) == 0); sf = ((u8)((((u8)(rcx)) ^ (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_1412604EF;
    rdx = (u64)(rsp + 0x58);
    rcx = (u64)(rdi);
    rax = F_141260780_sub_1412603B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412604B7;
    rcx = (u64)(rsi);
    rax = F_1411F5750_sub_1412603B0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x1e8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_14126049B;
    rcx = (u64)(rsi);
    rax = F_1411F5750_sub_1412603B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x1e8));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14126049B;
    rcx = (u64)(rsi);
    rax = F_1411F5740_sub_1412603B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14126049B;
    r9 = (u64)(rax);
    r8 = (u64)(rsp + 0x58);
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = F_141260FE0_sub_1412603B0(rcx, rdx, r8, r9);
    L_14126049B:;
    rcx = (u64)(rbx);
    rax = F_140823850_sub_1412603B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_1411F5750_sub_1412603B0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x1e8)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_141260400;
    L_1412604B7:;
    rcx = (u64)(rsi);
    rax = F_1411F5750_sub_1412603B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x1e8));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1412604EF;
    rcx = (u64)(rsi);
    rax = F_1411F5740_sub_1412603B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412604EF;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x1e0));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rdi + 0x1d8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rdi + 0x1d8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rdi + 0x1d8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rdi + 0x1d8)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rax + 4)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (sf) goto L_1412604EF;
    *(u16*)(rdi + 0x1e8) = (u16)((*(u16*)(rdi + 0x1e8)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1e8)) == 0);
    L_1412604EF:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    L_1412604F9:;
    r9 = (u64)(u32)((u8)(r15));
    r8 = (u64)(r12);
    rdx = (u64)(r14);
    rcx = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_1412A4DB0_sub_1412603B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141261360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(r9);
    r12 = (u64)(u32)(*(u8*)(rax + 0xb7));
    rdx = (u64)(u32)((u8)(r12));
    rax = F_14237B090_sub_141261360(rcx, rdx, r8, r9);
    rcx = (u64)(r15 + 8);
    r13 = (u64)(rax);
    rax = F_14125EF90_sub_141261360(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbp + 0x77));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412613A7;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_1413D87A0_sub_141261360(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1412613A7;
    rcx = (u64)(r15 + 8);
    rax = F_14125EBD0_sub_141261360(rcx, rdx, r8, r9);
    return F_14126152F_sub_141261360(rcx, rdx, r8, r9);
    L_1412613A7:;
    rax = (u64)(*(u16*)(rsi + 0x10));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0xf0) = (u16)(xmm[6]);
    *(u16*)(rsp + 0xe0) = (u16)(xmm[7]);
    xmm[6] = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x308)))(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x5f) = (u16)(rax);
    rax = F_141268370_sub_141261360(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    xmm[7] = (u64)(*(u16*)(rax));
    return rax;
}

u64 sub_1412623E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x34ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141262423;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141262423;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1412623E0_sub_1412623E0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx) = (u16)(xmm[0]);
    L_141262423:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412644B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142CFC0B0));
    rax = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = F_1409AABC0_sub_1412644B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141264628;
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_14126C760_sub_1412644B0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14126454C;
    rax = F_141267BE0_sub_1412644B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142F87B60));
    xmm[0] = (u64)(*(u16*)(rbp - 0x29));
    r9 = (u64)(u32)((u32)(rax));
    r8 = (u64)(((long long)(r9) * (long long)(0x38ULL)));
    *(u16*)(rbp - 9) = (u16)(rdi);
    *(u16*)(rbp - 1) = (u16)(rdi);
    *(u16*)(r8 + rcx) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(&g_rip_142F87B60));
    rdx = (u64)(u32)(*(u16*)(rbp + 0x77));
    xmm[0] = (u64)(*(u16*)(rbp - 9));
    *(u16*)(r8 + rcx + 0x20) = (u16)((u32)(rdx));
    rcx = (u64)(*(u16*)(&g_rip_142F87B60));
    *(u16*)(r8 + rcx + 0x10) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(&g_rip_142F87B60));
    *(u16*)(r8 + rax + 0x24) = (u16)((u32)(rdi));
    rax = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(&g_rip_142F87B60));
    *(u16*)(r8 + rax + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(u32)((u32)(r9));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    goto L_141264628;
    L_14126454C:;
    rcx = (u64)(rbx);
    rax = F_14132A710_sub_1412644B0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141264580;
    rcx = (u64)(rbp + 7);
    rdi = (u64)(u32)(rax - 5);
    rax = F_140A9AD50_sub_1412644B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rbp + 0x27));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rcx = (u64)(rbp + 7);
    rax = F_1402BC910_sub_1412644B0(rcx, rdx, r8, r9);
    goto L_14126461C;
    L_141264580:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_1415E5090_sub_1412644B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 7);
    rax = F_1424D2DA0_sub_1412644B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbp + 0x27);
    rax = F_141273470_sub_1412644B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x188));
    rdx = (u64)(rbp - 9);
    rcx = (u64)(rsi);
    xmm[0] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbp - 9) = (u16)(xmm[0]);
    rax = F_141268300_sub_1412644B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x27));
    rdx = (u64)(rbp - 9);
    r8 = (u64)(rbx);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rsi);
    rax = (u64)(*(u16*)(rbx + 0x188));
    xmm[0] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbp - 9) = (u16)(xmm[0]);
    rax = F_141267C30_sub_1412644B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x27));
    *(u8*)(rcx + 1) = (u8)((u8)(rax));
    rcx = (u64)(rbp + 7);
    rax = (u64)(u32)(*(u8*)(rbp + 0x77));
    *(u8*)(rbp + 0x40) = (u8)((u8)(rax));
    *(u8*)(rbp + 0x3f) = (u8)((u8)(r15));
    rax = F_1402BC910_sub_1412644B0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 0x37)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14126461C;
    rcx = (u64)(*(u16*)(rbp + 0x27));
    rdx = (u64)((u64)(&g_rip_142C27AB0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1412644B0(rcx, rdx, r8, r9);
    L_14126461C:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1415D6720_sub_1412644B0(rcx, rdx, r8, r9);
    L_141264628:;
    rdi = (u64)(*(u16*)(rsp + 0xc8));
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    r15 = (u64)(*(u16*)(rsp + 0xd8));
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141264A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x10) = (u8)(((*(u8*)(rax + 0x10)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbp - 0x59) = (u16)(xmm[0]);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141264A9C;
    r9 = (u64)(*(u16*)(rbp - 0x51));
    r10 = (u64)(*(u16*)(rbp - 0x59));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141264A72;
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x59) = (u16)(xmm[0]);
    goto L_141264A86;
    L_141264A72:;
    rax = (u64)(*(u16*)(rsi + 0x28fe8));
    rcx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rax + rcx*8));
    *(u16*)(rbp - 0x59) = (u16)(xmm[0]);
    L_141264A86:;
    { u64 _a = (u64)(r10), _b = (u64)(*(u16*)(rbp - 0x59)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141264A92;
    { u64 _a = (u64)(r9), _b = (u64)(*(u16*)(rbp - 0x51)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141264A9E;
    L_141264A92:;
    rdx = (rdx & ~0xFFULL) | (u8)(((u8)(rdx)) + 1); zf = ((u8)((u8)(rdx)) == 0);
    rbx = (u64)(u32)((u8)(rdx));
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141264A72;
    L_141264A9C:;
    rdx = (rdx & ~0xFFULL) | (u8)(0xffULL);
    L_141264A9E:;
    rax = (u64)(*(u16*)(rbp - 0x19));
    r8 = (u64)(rdi);
    rcx = (u64)(rsi);
    *(u8*)(rax) = (u8)((u8)(rdx));
    rdx = (u64)(rbp - 0x59);
    rax = (u64)(*(u16*)(rdi + 0x188));
    xmm[0] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbp - 0x59) = (u16)(xmm[0]);
    rax = F_141267C30_sub_141264A50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x19));
    *(u8*)(rcx + 1) = (u8)((u8)(rax));
    rcx = (u64)(rbp - 0x39);
    xmm[0] = (u64)(*(u16*)(rbp - 0x49));
    *(u8*)(rbp + 0xf) = (u8)((u8)(r15));
    *(u16*)(rbp - 1) = (u16)(xmm[0]);
    rax = F_1402BC910_sub_141264A50(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 9)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141264AFC;
    rcx = (u64)(*(u16*)(rbp - 0x19));
    rdx = (u64)((u64)(&g_rip_142C27AB0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141264A50(rcx, rdx, r8, r9);
    L_141264AFC:;
    rbx = (u64)(*(u16*)(rsp + 0xf0));
    r11 = (u64)(rsp + 0xd0);
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141264CAC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1413CFB20_sub_141264CAC(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141264D2B;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141264CC0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141264CD8;
    L_141264CC0:;
    rax = (u64)(*(u16*)(rax + 8));
    rcx = (u64)(rdi);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rax + rcx*8));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0x28));
    L_141264CD8:;
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141264D2B;
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_141268300_sub_141264CAC(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)(u32)((u8)(rax));
    rax = F_1424D2F30_sub_141264CAC(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x68) = (u8)((u8)(rbx));
    *(u8*)(rsp + 0x69) = (u8)((u8)(rdi));
    rax = F_1402BC910_sub_141264CAC(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x60)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141264D2B;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)((u64)(&g_rip_142C27AB0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141264CAC(rcx, rdx, r8, r9);
    L_141264D2B:;
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141265FA5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x30);
    rax = F_1415F2A00_sub_141265FA5(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142F87B60));
    rdi = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(rbp - 0x20) = (u16)(r14);
    *(u16*)(rbp - 0x18) = (u16)(r14);
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    *(u16*)(rbp - 0x20) = (u16)(r14);
    *(u16*)(rbp - 0x18) = (u16)(r14);
    *(u16*)(rbx + rax) = (u16)(xmm[0]);
    *(u16*)(rbx + rax + 0x28) = (u16)((u32)(r14));
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    *(u16*)(rbx + rax + 0x30) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rbx + rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rbx + rax + 0x20) = (u16)(0xffffffffffffffffULL);
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rsi = (u64)(*(u16*)(rsp + 0x98));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141266ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142F87E40) = (u16)(((*(u16*)(&g_rip_142F87E40)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(&g_rip_142F87E50) = (u16)(xmm[0]);
    *(u16*)(&g_rip_142F87E60) = (u16)(xmm[0]);
    *(u16*)(&g_rip_142F87E70) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1412675A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x20);
    rsi = (u64)(u32)((u32)(r9));
    rdi = (u64)(u32)((u32)(r8));
    rbx = (u64)(rdx);
    rax = F_140A9A350_sub_1412675A0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdi));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u8*)(rsp + 0x54) = (u8)((!zf ? 1 : 0));
    rax = F_1402BC910_sub_1412675A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14126D170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14126D17F;
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    goto L_14126D189;
    L_14126D17F:;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    L_14126D189:;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14126D199;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_14126D199:;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    r8 = (u64)(rbx + 0x58);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rdx = (u64)(rbx + 0x40);
    rcx = (u64)(rax);
    rax = F_141255EDC_sub_14126D170(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14126DF20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rbx + 0x1900) = (u16)(rax);
    rax = F_1412EB100_sub_14126DF20(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_14126E010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(&g_rip_1431ADF60) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rax = F_1415E5090_sub_14126E010(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140A822B0_sub_14126E010(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(u32)(*(u8*)(rsp + 0x70));
    return rax;
}

u64 sub_14126FD8E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 - 0x44) = (u8)(((*(u8*)(rcx + rcx*4 - 0x44)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x44)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x44)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x84ULL)));
    zf = ((u8)((((u8)(rax)) & (0x84ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x84ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 - 0x4c) = (u8)(((*(u8*)(rcx + rcx*4 - 0x4c)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x4c)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x4c)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x88ULL)));
    zf = ((u8)((((u8)(rax)) & (0x88ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x88ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rsp + 0x8c) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x90) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    rax = F_1402BC910_sub_14126FD8E(rcx, rdx, r8, r9);
    *(u8*)(&g_rip_142F87F20) = (u8)(1ULL);
    rax = F_141099F50_sub_14126FD8E(rcx, rdx, r8, r9);
    return F_14126FCE0_sub_14126FD8E(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x164ULL);
    rax = F_1415D8A00_sub_14126FD8E(rcx, rdx, r8, r9);
    return F_14126FCF0_sub_14126FD8E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141272200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbp + 0x11eb8));
    rax = (u64)(u32)(*(u16*)(&g_rip_142F87F24));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x870)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141272222;
    rcx = (u64)(u32)(0x29ULL);
    rax = F_1415D8A00_sub_141272200(rcx, rdx, r8, r9);
    goto L_14127224D;
    L_141272222:;
    rcx = (u64)(rsp + 0x38);
    rax = F_140A7FC80_sub_141272200(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_142F87B48));
    rax = (u64)(u32)(*(u8*)(&g_rip_142BA6C68));
    rcx = (u64)(rsp + 0x38);
    *(u8*)(rsp + 0x68) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x58) = (u16)(xmm[0]);
    rax = F_1402BC910_sub_141272200(rcx, rdx, r8, r9);
    L_14127224D:;
    r11 = (u64)(rsp + 0xa0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rbp))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x7eULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412722CD;
    { u8 _a = (u8)(*(u8*)(rcx + 0x20)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1412722CD;
    rax = F_1412F2150_sub_141272200(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1412722AD;
    rcx = (u64)(rbx);
    rax = F_1412A53A0_sub_141272200(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1412722AD:;
    rax = (u64)(*(u16*)(rbx + 0x188));
    rcx = (u64)(u32)(*(u16*)(rax + 0x1dc));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0xdULL)));
    zf = ((u32)((((u32)(rcx)) >> (0xdULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412722CD;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_141273210_sub_141272200(rcx, rdx, r8, r9);
    L_1412722CD:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14127223A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x38);
    *(u8*)(rsp + 0x68) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x58) = (u16)(xmm[0]);
    rax = F_1402BC910_sub_14127223A(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xa0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rbp))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x7eULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412722CD;
    { u8 _a = (u8)(*(u8*)(rcx + 0x20)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1412722CD;
    rax = F_1412F2150_sub_14127223A(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1412722AD;
    rcx = (u64)(rbx);
    rax = F_1412A53A0_sub_14127223A(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1412722AD:;
    rax = (u64)(*(u16*)(rbx + 0x188));
    rcx = (u64)(u32)(*(u16*)(rax + 0x1dc));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0xdULL)));
    zf = ((u32)((((u32)(rcx)) >> (0xdULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1412722CD;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_141273210_sub_14127223A(rcx, rdx, r8, r9);
    L_1412722CD:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141273210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x20);
    rbx = (u64)(rdx);
    rax = F_140A9B760_sub_141273210(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rax = F_1402BC910_sub_141273210(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1412743C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141274403;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141274403;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1412743C0_sub_1412743C0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx) = (u16)(xmm[0]);
    L_141274403:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14127FC50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14127FC5E;
    xmm[0] = (u64)(*(u16*)(rbp));
    rax = (u64)(u32)((u32)(r15));
    r14 = (u64)(u32)((u32)(r15));
    goto L_14127FC74;
    L_14127FC5E:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x110));
    *(u16*)(rsp + 0x30) = (u16)(r15);
    *(u16*)(rsp + 0x38) = (u16)(r15);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    L_14127FC74:;
    rcx = (u64)(*(u16*)(rsp + 0x118));
    *(u16*)(rsi + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsi + 0x50) = (u16)((u32)(r14));
    *(u16*)(rsi + 0x54) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx + 8));
    r14 = (u64)(*(u16*)(rsp + 0xc0));
    rbp = (u64)(*(u16*)(rsp + 0x100));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14127FCAE;
    xmm[0] = (u64)(*(u16*)(rcx));
    rcx = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)((u32)(r15));
    return F_14127FCCB_sub_14127FC50(rcx, rdx, r8, r9);
    L_14127FCAE:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x128));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x120));
    *(u16*)(rsp + 0x30) = (u16)(r15);
    return rax;
}

} // namespace wow
