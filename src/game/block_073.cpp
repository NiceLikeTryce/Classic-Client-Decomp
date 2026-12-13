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

} // namespace wow
