#include "wow/types.h"

namespace wow {

extern u8 g_obj62, g_dtor62;
extern void init_obj62(void* p);
extern void atexit_62(void* fn);

void sub_140FA4400() {
    init_obj62(&g_obj62);
    atexit_62(&g_dtor62);
}

extern void T_sub_140F8A0C0(void*, void*, void*);
void sub_140F8A0C0(void* a, void* b) { T_sub_140F8A0C0(0, a, b); }
extern void T_sub_140F92C70(void*, void*, void*);
void sub_140F92C70(void* a, void* b) { T_sub_140F92C70(0, a, b); }
extern void T_sub_140F92C80(void*, void*, void*);
void sub_140F92C80(void* a, void* b) { T_sub_140F92C80(0, a, b); }
extern void T_sub_140FA1820();
void sub_140FA1820() { T_sub_140FA1820(); }
extern void T_sub_140FA1830();
void sub_140FA1830() { T_sub_140FA1830(); }
extern void T_sub_140FA1840();
void sub_140FA1840() { T_sub_140FA1840(); }
extern void T_sub_140FA4D30(void*, void*, void*);
void sub_140FA4D30(void* a, void* b) { T_sub_140FA4D30(0, a, b); }
extern void T_sub_140FA4D40(void*, void*, void*);
void sub_140FA4D40(void* a, void* b) { T_sub_140FA4D40(0, a, b); }
extern void T_sub_140FAF9E0(void*, void*, void*);
void sub_140FAF9E0(void* a, void* b) { T_sub_140FAF9E0(0, a, b); }
extern void T_sub_140FAF9F0(void*, void*, void*);
void sub_140FAF9F0(void* a, void* b) { T_sub_140FAF9F0(0, a, b); }
extern void T_sub_140FAFA00(void*, void*, void*);
void sub_140FAFA00(void* a, void* b) { T_sub_140FAFA00(0, a, b); }
extern void T_sub_140FAFA10(void*, void*, void*);
void sub_140FAFA10(void* a, void* b) { T_sub_140FAFA10(0, a, b); }
extern void T_sub_140FAFA20(void*, void*, void*);
void sub_140FAFA20(void* a, void* b) { T_sub_140FAFA20(0, a, b); }
extern void T_sub_140FAFA30(void*, void*, void*);
void sub_140FAFA30(void* a, void* b) { T_sub_140FAFA30(0, a, b); }
extern void T_sub_140FAFA40(void*, void*, void*);
void sub_140FAFA40(void* a, void* b) { T_sub_140FAFA40(0, a, b); }
extern void T_sub_140FAFA60(void*, void*, void*);
void sub_140FAFA60(void* a, void* b) { T_sub_140FAFA60(0, a, b); }
extern void T_sub_140FAFA70(void*, void*, void*);
void sub_140FAFA70(void* a, void* b) { T_sub_140FAFA70(0, a, b); }
extern void T_sub_140FAFA80(void*, void*, void*);
void sub_140FAFA80(void* a, void* b) { T_sub_140FAFA80(0, a, b); }
extern void T_sub_140FAFA90(void*, void*, void*);
void sub_140FAFA90(void* a, void* b) { T_sub_140FAFA90(0, a, b); }
extern void T_sub_140FAFAA0(void*, void*, void*);
void sub_140FAFAA0(void* a, void* b) { T_sub_140FAFAA0(0, a, b); }
extern void T_sub_140FAFAB0(void*, void*, void*);
void sub_140FAFAB0(void* a, void* b) { T_sub_140FAFAB0(0, a, b); }

extern void F1_sub_140F9DB70(u32), F2_sub_140F9DB70(u32), F3_sub_140F9DB70(u32), F4_sub_140F9DB70(u32), F5_sub_140F9DB70(u32), F6_sub_140F9DB70(u32), F7_sub_140F9DB70(u32), F8_sub_140F9DB70(u32), F9_sub_140F9DB70(u32), F10_sub_140F9DB70(u32), F11_sub_140F9DB70(u32);
void sub_140F9DB70() { F1_sub_140F9DB70(0); F2_sub_140F9DB70(0); F3_sub_140F9DB70(0); F4_sub_140F9DB70(0); F5_sub_140F9DB70(0); F6_sub_140F9DB70(0); F7_sub_140F9DB70(0); F8_sub_140F9DB70(0); F9_sub_140F9DB70(0); F10_sub_140F9DB70(0); F11_sub_140F9DB70(0); }

extern void F1_sub_140CB7230(u32), F2_sub_140CB7230(u32), F3_sub_140CB7230(u32), F4_sub_140CB7230(u32), F5_sub_140CB7230(u32), F6_sub_140CB7230(u32), F7_sub_140CB7230(u32), F8_sub_140CB7230(u32), F9_sub_140CB7230(u32), F10_sub_140CB7230(u32), F11_sub_140CB7230(u32);
void sub_140CB7230() { F1_sub_140CB7230(0); F2_sub_140CB7230(0); F3_sub_140CB7230(0); F4_sub_140CB7230(0); F5_sub_140CB7230(0); F6_sub_140CB7230(0); F7_sub_140CB7230(0); F8_sub_140CB7230(0); F9_sub_140CB7230(0); F10_sub_140CB7230(0); F11_sub_140CB7230(0); }

extern u8 g1_sub_140F99850, g2_sub_140F99850, g3_sub_140F99850; extern void A_sub_140F99850(void*, void*, void*, void*);

extern u8 a_sub_140F99850; extern u8 b_sub_140F99850; extern void f_sub_140F99850(); extern void A_sub_140F99850(void**, void*, void*, void*); void sub_140F99850(void* p) { void* x = p; A_sub_140F99850(&x, &a_sub_140F99850, &b_sub_140F99850, reinterpret_cast<void*>(f_sub_140F99850)); }

void F1_sub_140FA3D60(u32);
void sub_140FA3D60() { F1_sub_140FA3D60(0); }

extern u8 g_rip_142BE45A0;
extern u8 g_rip_142C21998;
u64 F_14020AD90_sub_140F89A90(u64, u64, u64, u64);
u64 F_140F8A0D0_sub_140F8A0B8(u64, u64, u64, u64);
extern u8 g_rip_142CBCB40;
extern u8 g_rip_142CBCB48;
extern u8 g_rip_142CBCB68;
extern u8 g_rip_142CBCB70;
u64 F_14058E010_sub_140F8EDB0(u64, u64, u64, u64);
u64 F_140592900_sub_140F8EDB0(u64, u64, u64, u64);
u64 F_14058E010_sub_140F8F280(u64, u64, u64, u64);
u64 F_140592900_sub_140F8F280(u64, u64, u64, u64);
u64 F_14095F930_sub_140F91879(u64, u64, u64, u64);
extern u8 g_rip_142D20980;
extern u8 g_rip_142D20988;
extern u8 g_rip_142D20998;
u64 F_14095F930_sub_140F91AD0(u64, u64, u64, u64);
u64 F_140F8E9B0_sub_140F91AD0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F91BB0(u64, u64, u64, u64);
u64 F_140F8EC40_sub_140F91BB0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F91C90(u64, u64, u64, u64);
u64 F_140F8EE80_sub_140F91C90(u64, u64, u64, u64);
u64 F_14095F930_sub_140F91D70(u64, u64, u64, u64);
u64 F_140F8F110_sub_140F91D70(u64, u64, u64, u64);
u64 F_14095F930_sub_140F91E50(u64, u64, u64, u64);
u64 F_140F8F350_sub_140F91E50(u64, u64, u64, u64);
u64 F_14095F930_sub_140F91F30(u64, u64, u64, u64);
u64 F_140F8F590_sub_140F91F30(u64, u64, u64, u64);
u64 F_14095F930_sub_140F92010(u64, u64, u64, u64);
u64 F_140F8F870_sub_140F92010(u64, u64, u64, u64);
u64 F_14095F930_sub_140F920F0(u64, u64, u64, u64);
u64 F_140F8FAB0_sub_140F920F0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F921D0(u64, u64, u64, u64);
u64 F_140F8FCF0_sub_140F921D0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F922B0(u64, u64, u64, u64);
u64 F_140F8FF30_sub_140F922B0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F92390(u64, u64, u64, u64);
u64 F_140F90170_sub_140F92390(u64, u64, u64, u64);
u64 F_14095F930_sub_140F92470(u64, u64, u64, u64);
u64 F_140F903B0_sub_140F92470(u64, u64, u64, u64);
u64 F_14095F930_sub_140F92550(u64, u64, u64, u64);
u64 F_140F90650_sub_140F92550(u64, u64, u64, u64);
u64 F_14095F930_sub_140F92630(u64, u64, u64, u64);
u64 F_140F909A0_sub_140F92630(u64, u64, u64, u64);
u64 F_14095F930_sub_140F92710(u64, u64, u64, u64);
u64 F_140F90C90_sub_140F92710(u64, u64, u64, u64);
u64 F_14095F930_sub_140F927F0(u64, u64, u64, u64);
u64 F_140F90F70_sub_140F927F0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F928D0(u64, u64, u64, u64);
u64 F_140F91250_sub_140F928D0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F929B0(u64, u64, u64, u64);
u64 F_140F91490_sub_140F929B0(u64, u64, u64, u64);
extern u8 g_rip_140F916D0;
extern u8 g_rip_140F917B0;
extern u8 g_rip_140F91890;
extern u8 g_rip_140F91970;
extern u8 g_rip_140F91A50;
extern u8 g_rip_140F91B30;
extern u8 g_rip_140F91C10;
extern u8 g_rip_140F91CF0;
extern u8 g_rip_140F91DD0;
extern u8 g_rip_140F91EB0;
extern u8 g_rip_140F91F90;
extern u8 g_rip_140F92070;
extern u8 g_rip_140F92150;
extern u8 g_rip_140F92230;
extern u8 g_rip_140F92310;
extern u8 g_rip_140F923F0;
u64 F_141061D80_sub_140F92A90(u64, u64, u64, u64);
u64 F_141061DA0_sub_140F92A90(u64, u64, u64, u64);
u64 F_141061DC0_sub_140F92A90(u64, u64, u64, u64);
u64 F_141061DE0_sub_140F92A90(u64, u64, u64, u64);
u64 F_141061E00_sub_140F92A90(u64, u64, u64, u64);
u64 F_141061E20_sub_140F92A90(u64, u64, u64, u64);
u64 F_141061E40_sub_140F92A90(u64, u64, u64, u64);
u64 F_141061E60_sub_140F92A90(u64, u64, u64, u64);
u64 F_141061E80_sub_140F92A90(u64, u64, u64, u64);
u64 F_141061EA0_sub_140F92A90(u64, u64, u64, u64);
u64 F_141061EC0_sub_140F92A90(u64, u64, u64, u64);
u64 F_141061EE0_sub_140F92A90(u64, u64, u64, u64);
u64 F_141061F00_sub_140F92A90(u64, u64, u64, u64);
u64 F_141061F20_sub_140F92A90(u64, u64, u64, u64);
u64 F_141061F40_sub_140F92A90(u64, u64, u64, u64);
u64 F_141062000_sub_140F92C50(u64, u64, u64, u64);
u64 F_141062020_sub_140F92C50(u64, u64, u64, u64);
u64 F_140590250_sub_140F955AE(u64, u64, u64, u64);
u64 F_140CADC20_sub_140F955AE(u64, u64, u64, u64);
extern u8 g_rip_142C21A88;
u64 F_14020AD90_sub_140F97800(u64, u64, u64, u64);
u64 F_140F97A00_sub_140F97800(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F9C409(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9C6C0(u64, u64, u64, u64);
u64 F_140592900_sub_140F9C6C0(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9CB90(u64, u64, u64, u64);
u64 F_140592900_sub_140F9CB90(u64, u64, u64, u64);
u64 F_14095F930_sub_140F9D540(u64, u64, u64, u64);
u64 F_140F9C020_sub_140F9D540(u64, u64, u64, u64);
u64 F_14095F930_sub_140F9D620(u64, u64, u64, u64);
u64 F_140F9C2C0_sub_140F9D620(u64, u64, u64, u64);
u64 F_14095F930_sub_140F9D700(u64, u64, u64, u64);
u64 F_140F9C550_sub_140F9D700(u64, u64, u64, u64);
u64 F_14095F930_sub_140F9D7E0(u64, u64, u64, u64);
u64 F_140F9C790_sub_140F9D7E0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F9D8C0(u64, u64, u64, u64);
u64 F_140F9CA20_sub_140F9D8C0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F9D9A0(u64, u64, u64, u64);
u64 F_140F9CC60_sub_140F9D9A0(u64, u64, u64, u64);
u64 F_14095F930_sub_140F9DA80(u64, u64, u64, u64);
u64 F_140F9CF00_sub_140F9DA80(u64, u64, u64, u64);
u64 F_14095F930_sub_140F9FBE9(u64, u64, u64, u64);
u64 F_14095F930_sub_140F9FE40(u64, u64, u64, u64);
u64 F_140F9E600_sub_140F9FE40(u64, u64, u64, u64);
u64 F_14095F930_sub_140F9FF20(u64, u64, u64, u64);
u64 F_140F9E840_sub_140F9FF20(u64, u64, u64, u64);
u64 F_14095F930_sub_140FA0000(u64, u64, u64, u64);
u64 F_140F9EA80_sub_140FA0000(u64, u64, u64, u64);
u64 F_14095F930_sub_140FA00E0(u64, u64, u64, u64);
u64 F_140F9ECC0_sub_140FA00E0(u64, u64, u64, u64);
u64 F_14095F930_sub_140FA01C0(u64, u64, u64, u64);
u64 F_140F9EF00_sub_140FA01C0(u64, u64, u64, u64);
u64 F_14095F930_sub_140FA02A0(u64, u64, u64, u64);
u64 F_140F9F140_sub_140FA02A0(u64, u64, u64, u64);
u64 F_14095F930_sub_140FA0380(u64, u64, u64, u64);
u64 F_140F9F380_sub_140FA0380(u64, u64, u64, u64);
u64 F_14095F930_sub_140FA0460(u64, u64, u64, u64);
u64 F_140F9F5C0_sub_140FA0460(u64, u64, u64, u64);
u64 F_14095F930_sub_140FA0540(u64, u64, u64, u64);
u64 F_140F9F800_sub_140FA0540(u64, u64, u64, u64);
u64 F_14095F930_sub_140FA14E9(u64, u64, u64, u64);
u64 F_14095F930_sub_140FA1740(u64, u64, u64, u64);
u64 F_140FA1100_sub_140FA1740(u64, u64, u64, u64);
u64 F_14058E010_sub_140FA4170(u64, u64, u64, u64);
u64 F_140592900_sub_140FA4170(u64, u64, u64, u64);
u64 F_14095F930_sub_140FA43E5(u64, u64, u64, u64);
u64 F_140FA4000_sub_140FA43E5(u64, u64, u64, u64);
u64 F_14095F930_sub_140FA4720(u64, u64, u64, u64);
u64 F_140FA4440_sub_140FA4720(u64, u64, u64, u64);
u64 F_14027CD60_sub_140FB1390(u64, u64, u64, u64);
u64 F_14027CD60_sub_140FB1550(u64, u64, u64, u64);
u64 F_14020AD90_sub_140FB16A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140FB1780(u64, u64, u64, u64);
u64 F_14020AD90_sub_140FB2100(u64, u64, u64, u64);
extern u8 g_rip_1427B0740;
u64 F_14058F750_sub_140FB9980(u64, u64, u64, u64);
u64 F_1405900B0_sub_140FB9980(u64, u64, u64, u64);
u64 F_1405900B0_sub_140FBA8E0(u64, u64, u64, u64);
extern u8 g_rip_1426E7428;
extern u8 g_rip_142778754;
extern u8 g_rip_1427AE128;
u64 F_14058E490_sub_140FBB410(u64, u64, u64, u64);
u64 F_14058F750_sub_140FBB410(u64, u64, u64, u64);
u64 F_1405900B0_sub_140FBB410(u64, u64, u64, u64);
u64 F_140591120_sub_140FBB410(u64, u64, u64, u64);
u64 F_140C98EE0_sub_140FBB410(u64, u64, u64, u64);
u64 F_140C9CD60_sub_140FBB6F0(u64, u64, u64, u64);
u64 F_140CA2340_sub_140FBB6F0(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140FBB6F0(u64, u64, u64, u64);
u64 F_140C9CD60_sub_140FBB810(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140FBB810(u64, u64, u64, u64);
u64 F_1405906D0_sub_140FBBBF0(u64, u64, u64, u64);
u64 F_140591120_sub_140FBBBF0(u64, u64, u64, u64);
u64 F_140C9CD60_sub_140FBBBF0(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140FBBBF0(u64, u64, u64, u64);
u64 F_140D3EEF0_sub_140FBBBF0(u64, u64, u64, u64);
u64 F_140E14EA0_sub_140FBBBF0(u64, u64, u64, u64);
u64 F_140FB0C10_sub_140FBBBF0(u64, u64, u64, u64);
u64 F_140CA2340_sub_140FBBDF0(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140FBBDF0(u64, u64, u64, u64);
u64 F_14058E490_sub_140FBC160(u64, u64, u64, u64);
u64 F_140590440_sub_140FBC160(u64, u64, u64, u64);
u64 F_1405906D0_sub_140FBC160(u64, u64, u64, u64);
u64 F_140591120_sub_140FBC160(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140FBC160(u64, u64, u64, u64);
u64 F_140E05ED0_sub_140FBC160(u64, u64, u64, u64);
u64 F_14058E490_sub_140FBC470(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140FBC470(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FBC470(u64, u64, u64, u64);
u64 F_140590250_sub_140FBC470(u64, u64, u64, u64);
u64 F_140591120_sub_140FBC470(u64, u64, u64, u64);
u64 F_140CA2340_sub_140FBC470(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140FBC470(u64, u64, u64, u64);
extern u8 g_rip_14279A868;
u64 F_14058E490_sub_140FBC6B0(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140FBC6B0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FBC6B0(u64, u64, u64, u64);
u64 F_140590250_sub_140FBC6B0(u64, u64, u64, u64);
u64 F_140591120_sub_140FBC6B0(u64, u64, u64, u64);
u64 F_140C9CD60_sub_140FBC6B0(u64, u64, u64, u64);
u64 F_140CA2340_sub_140FBC6B0(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140FBC6B0(u64, u64, u64, u64);
extern u8 g_rip_1427B0888;
u64 F_14058E490_sub_140FBD420(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140FBD420(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FBD420(u64, u64, u64, u64);
u64 F_140590250_sub_140FBD420(u64, u64, u64, u64);
u64 F_140590440_sub_140FBD420(u64, u64, u64, u64);
u64 F_1405906D0_sub_140FBD420(u64, u64, u64, u64);
u64 F_140591120_sub_140FBD420(u64, u64, u64, u64);
u64 F_140C9CD60_sub_140FBD420(u64, u64, u64, u64);
u64 F_140FBD4C8_sub_140FBD420(u64, u64, u64, u64);
u64 F_140FBD4DA_sub_140FBD420(u64, u64, u64, u64);
extern u8 g_rip_1427B0728;
u64 F_14058E490_sub_140FBD864(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140FBD864(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FBD864(u64, u64, u64, u64);
u64 F_140590250_sub_140FBD864(u64, u64, u64, u64);
u64 F_140591120_sub_140FBD864(u64, u64, u64, u64);
u64 F_140E14EA0_sub_140FBD864(u64, u64, u64, u64);
u64 F_140FBD8F8_sub_140FBD864(u64, u64, u64, u64);
extern u8 g_rip_1427B0910;
extern u8 g_rip_1427B0920;
u64 F_14058E490_sub_140FBE388(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140FBE388(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FBE388(u64, u64, u64, u64);
u64 F_140590250_sub_140FBE388(u64, u64, u64, u64);
u64 F_140591120_sub_140FBE388(u64, u64, u64, u64);
u64 F_140C9CD60_sub_140FBE388(u64, u64, u64, u64);
u64 F_140FBE431_sub_140FBE388(u64, u64, u64, u64);
extern u8 g_rip_1427B08C8;
extern u8 g_rip_1427B0938;
u64 F_14058E490_sub_140FBE3F5(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140FBE3F5(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FBE3F5(u64, u64, u64, u64);
u64 F_140590250_sub_140FBE3F5(u64, u64, u64, u64);
u64 F_140591120_sub_140FBE3F5(u64, u64, u64, u64);
u64 F_140C9CD60_sub_140FBE3F5(u64, u64, u64, u64);
u64 F_140FBE560_sub_140FBE3F5(u64, u64, u64, u64);
extern u8 g_rip_1427B0978;
u64 F_14058E490_sub_140FBE9E0(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140FBE9E0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FBE9E0(u64, u64, u64, u64);
u64 F_140590250_sub_140FBE9E0(u64, u64, u64, u64);
u64 F_140591120_sub_140FBE9E0(u64, u64, u64, u64);
u64 F_140C9CD60_sub_140FBE9E0(u64, u64, u64, u64);
u64 F_140CA2340_sub_140FBE9E0(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140FBE9E0(u64, u64, u64, u64);

u64 sub_140F89A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    rdi = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(((rdi) << (7ULL)));
    zf = ((u64)(((rdi) << (7ULL))) == 0); sf = ((u64)(((rdi) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F89ADB;
    L_140F89AB5:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140F89AD2;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F89A90(rcx, rdx, r8, r9);
    L_140F89AD2:;
    rbx = (u64)(((rbx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rbx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rbx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rbx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F89AB5;
    L_140F89ADB:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140F89AFF;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C21998));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F89A90(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    L_140F89AFF:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F8A090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi + 8));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(r14 + 8) = (u16)(rax);
    *(u16*)(rdi + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F8A0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140F8A0B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_140F8A0D0_sub_140F8A0B8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F8EDB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140592900_sub_140F8EDB0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F8EDE2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8EDE2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F8EDE2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F8EDB0(rcx, rdx, r8, r9);
    L_140F8EDE2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140F8F280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140592900_sub_140F8F280(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F8F2B2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8F2B2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F8F2B2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F8F280(rcx, rdx, r8, r9);
    L_140F8F2B2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140F91879(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14095F930_sub_140F91879(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F91AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F91AD0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F91AE1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F91AD0;
    L_140F91AE1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F91AF7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F8E9B0_sub_140F91AD0(rcx, rdx, r8, r9);
    goto L_140F91B0B;
    L_140F91AF7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F91B0B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F91B1A;
    L_140F91B0B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F8E9B0_sub_140F91AD0(rcx, rdx, r8, r9);
    L_140F91B1A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F91AD0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F91BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F91BB0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F91BC1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F91BB0;
    L_140F91BC1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F91BD7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F8EC40_sub_140F91BB0(rcx, rdx, r8, r9);
    goto L_140F91BEB;
    L_140F91BD7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F91BEB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F91BFA;
    L_140F91BEB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F8EC40_sub_140F91BB0(rcx, rdx, r8, r9);
    L_140F91BFA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F91BB0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F91C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F91C90:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F91CA1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F91C90;
    L_140F91CA1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F91CB7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F8EE80_sub_140F91C90(rcx, rdx, r8, r9);
    goto L_140F91CCB;
    L_140F91CB7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F91CCB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F91CDA;
    L_140F91CCB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F8EE80_sub_140F91C90(rcx, rdx, r8, r9);
    L_140F91CDA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F91C90(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F91D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F91D70:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F91D81;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F91D70;
    L_140F91D81:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F91D97;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F8F110_sub_140F91D70(rcx, rdx, r8, r9);
    goto L_140F91DAB;
    L_140F91D97:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F91DAB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F91DBA;
    L_140F91DAB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F8F110_sub_140F91D70(rcx, rdx, r8, r9);
    L_140F91DBA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F91D70(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F91E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F91E50:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F91E61;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F91E50;
    L_140F91E61:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F91E77;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F8F350_sub_140F91E50(rcx, rdx, r8, r9);
    goto L_140F91E8B;
    L_140F91E77:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F91E8B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F91E9A;
    L_140F91E8B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F8F350_sub_140F91E50(rcx, rdx, r8, r9);
    L_140F91E9A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F91E50(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F91F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F91F30:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F91F41;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F91F30;
    L_140F91F41:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F91F57;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F8F590_sub_140F91F30(rcx, rdx, r8, r9);
    goto L_140F91F6B;
    L_140F91F57:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F91F6B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F91F7A;
    L_140F91F6B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F8F590_sub_140F91F30(rcx, rdx, r8, r9);
    L_140F91F7A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F91F30(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F92010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F92010:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F92021;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F92010;
    L_140F92021:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F92037;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F8F870_sub_140F92010(rcx, rdx, r8, r9);
    goto L_140F9204B;
    L_140F92037:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9204B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F9205A;
    L_140F9204B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F8F870_sub_140F92010(rcx, rdx, r8, r9);
    L_140F9205A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F92010(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F920F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F920F0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F92101;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F920F0;
    L_140F92101:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F92117;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F8FAB0_sub_140F920F0(rcx, rdx, r8, r9);
    goto L_140F9212B;
    L_140F92117:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9212B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F9213A;
    L_140F9212B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F8FAB0_sub_140F920F0(rcx, rdx, r8, r9);
    L_140F9213A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F920F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F921D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F921D0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F921E1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F921D0;
    L_140F921E1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F921F7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F8FCF0_sub_140F921D0(rcx, rdx, r8, r9);
    goto L_140F9220B;
    L_140F921F7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9220B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F9221A;
    L_140F9220B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F8FCF0_sub_140F921D0(rcx, rdx, r8, r9);
    L_140F9221A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F921D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F922B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F922B0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F922C1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F922B0;
    L_140F922C1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F922D7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F8FF30_sub_140F922B0(rcx, rdx, r8, r9);
    goto L_140F922EB;
    L_140F922D7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F922EB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F922FA;
    L_140F922EB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F8FF30_sub_140F922B0(rcx, rdx, r8, r9);
    L_140F922FA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F922B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F92390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F92390:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F923A1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F92390;
    L_140F923A1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F923B7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F90170_sub_140F92390(rcx, rdx, r8, r9);
    goto L_140F923CB;
    L_140F923B7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F923CB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F923DA;
    L_140F923CB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F90170_sub_140F92390(rcx, rdx, r8, r9);
    L_140F923DA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F92390(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F92470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F92470:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F92481;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F92470;
    L_140F92481:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F92497;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F903B0_sub_140F92470(rcx, rdx, r8, r9);
    goto L_140F924AB;
    L_140F92497:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F924AB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F924BA;
    L_140F924AB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F903B0_sub_140F92470(rcx, rdx, r8, r9);
    L_140F924BA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F92470(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F92550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F92550:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F92561;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F92550;
    L_140F92561:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F92577;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F90650_sub_140F92550(rcx, rdx, r8, r9);
    goto L_140F9258B;
    L_140F92577:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9258B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F9259A;
    L_140F9258B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F90650_sub_140F92550(rcx, rdx, r8, r9);
    L_140F9259A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F92550(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F92630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F92630:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F92641;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F92630;
    L_140F92641:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F92657;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F909A0_sub_140F92630(rcx, rdx, r8, r9);
    goto L_140F9266B;
    L_140F92657:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9266B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F9267A;
    L_140F9266B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F909A0_sub_140F92630(rcx, rdx, r8, r9);
    L_140F9267A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F92630(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F92710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F92710:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F92721;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F92710;
    L_140F92721:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F92737;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F90C90_sub_140F92710(rcx, rdx, r8, r9);
    goto L_140F9274B;
    L_140F92737:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9274B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F9275A;
    L_140F9274B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F90C90_sub_140F92710(rcx, rdx, r8, r9);
    L_140F9275A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F92710(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F927F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F927F0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F92801;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F927F0;
    L_140F92801:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F92817;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F90F70_sub_140F927F0(rcx, rdx, r8, r9);
    goto L_140F9282B;
    L_140F92817:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9282B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F9283A;
    L_140F9282B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F90F70_sub_140F927F0(rcx, rdx, r8, r9);
    L_140F9283A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F927F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F928D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F928D0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F928E1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F928D0;
    L_140F928E1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F928F7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F91250_sub_140F928D0(rcx, rdx, r8, r9);
    goto L_140F9290B;
    L_140F928F7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9290B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F9291A;
    L_140F9290B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F91250_sub_140F928D0(rcx, rdx, r8, r9);
    L_140F9291A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F928D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F929B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F929B0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F929C1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F929B0;
    L_140F929C1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F929D7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F91490_sub_140F929B0(rcx, rdx, r8, r9);
    goto L_140F929EB;
    L_140F929D7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F929EB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F929FA;
    L_140F929EB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F91490_sub_140F929B0(rcx, rdx, r8, r9);
    L_140F929FA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F929B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F92A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x73) = (u16)((*(u16*)(rcx - 0x73)) + 1); zf = ((u16)(*(u16*)(rcx - 0x73)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x3eULL)));
    zf = ((u8)((((u8)(rax)) + (0x3eULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x3eULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_140F916D0));
    rax = F_141061D80_sub_140F92A90(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F917B0));
    rax = F_141061DA0_sub_140F92A90(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F91890));
    rax = F_141061DC0_sub_140F92A90(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F91970));
    rax = F_141061DE0_sub_140F92A90(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F91A50));
    rax = F_141061E00_sub_140F92A90(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F91B30));
    rax = F_141061E20_sub_140F92A90(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F91C10));
    rax = F_141061E40_sub_140F92A90(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F91CF0));
    rax = F_141061E60_sub_140F92A90(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F91DD0));
    rax = F_141061E80_sub_140F92A90(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F91EB0));
    rax = F_141061EA0_sub_140F92A90(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F91F90));
    rax = F_141061EC0_sub_140F92A90(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F92070));
    rax = F_141061EE0_sub_140F92A90(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F92150));
    rax = F_141061F00_sub_140F92A90(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F92230));
    rax = F_141061F20_sub_140F92A90(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F92310));
    rax = F_141061F40_sub_140F92A90(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F923F0));
    return rax;
}

u64 sub_140F92C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141062000_sub_140F92C50(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141062020_sub_140F92C50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F93DEC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u8*)(r8 - 2));
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x10ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x10ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x10ULL)); sf = ((u8)((((u8)(rax)) - (0x10ULL))) >> (7)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xf7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140F94864(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0xaf8) = (u16)(rax);
    return rax;
}

u64 sub_140F955AE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140CADC20_sub_140F955AE(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590250_sub_140F955AE(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F97800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    r14 = (u64)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rcx));
    rsi = (u64)(rax + rax*4);
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rdi)));
    zf = ((u64)(((rsi) + (rdi))) == 0); sf = ((u64)(((rsi) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9786B;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rdi + 0x48);
    L_140F97833:;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140F97856;
    { u16 _a = (u16)(*(u16*)(rbx - 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140F97856;
    rcx = (u64)(*(u16*)(rbx - 0x28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F97800(rcx, rdx, r8, r9);
    L_140F97856:;
    *(u8*)(rbx) = (u8)(0ULL);
    rdi = (u64)(((rdi) + (0x50ULL)));
    zf = ((u64)(((rdi) + (0x50ULL))) == 0); sf = ((u64)(((rdi) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x50ULL)));
    zf = ((u64)(((rbx) + (0x50ULL))) == 0); sf = ((u64)(((rbx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F97833;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_140F9786B:;
    { u16 _a = (u16)(*(u16*)(r14 + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    if ((sf != of)) goto L_140F97899;
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)((u64)(&g_rip_142C21A88));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F97800(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(0ULL);
    L_140F97899:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140F97A00_sub_140F97800(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F9C409(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r12);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F9C409(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_140F9C6C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140592900_sub_140F9C6C0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9C6F2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9C6F2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F9C6F2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9C6C0(rcx, rdx, r8, r9);
    L_140F9C6F2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140F9CB90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140592900_sub_140F9CB90(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9CBC2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9CBC2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F9CBC2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9CB90(rcx, rdx, r8, r9);
    L_140F9CBC2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140F9D540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F9D540:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9D551;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F9D540;
    L_140F9D551:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9D567;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F9C020_sub_140F9D540(rcx, rdx, r8, r9);
    goto L_140F9D57B;
    L_140F9D567:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9D57B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F9D58A;
    L_140F9D57B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F9C020_sub_140F9D540(rcx, rdx, r8, r9);
    L_140F9D58A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F9D540(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F9D620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F9D620:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9D631;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F9D620;
    L_140F9D631:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9D647;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F9C2C0_sub_140F9D620(rcx, rdx, r8, r9);
    goto L_140F9D65B;
    L_140F9D647:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9D65B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F9D66A;
    L_140F9D65B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F9C2C0_sub_140F9D620(rcx, rdx, r8, r9);
    L_140F9D66A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F9D620(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F9D700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F9D700:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9D711;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F9D700;
    L_140F9D711:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9D727;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F9C550_sub_140F9D700(rcx, rdx, r8, r9);
    goto L_140F9D73B;
    L_140F9D727:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9D73B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F9D74A;
    L_140F9D73B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F9C550_sub_140F9D700(rcx, rdx, r8, r9);
    L_140F9D74A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F9D700(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F9D7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F9D7E0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9D7F1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F9D7E0;
    L_140F9D7F1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9D807;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F9C790_sub_140F9D7E0(rcx, rdx, r8, r9);
    goto L_140F9D81B;
    L_140F9D807:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9D81B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F9D82A;
    L_140F9D81B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F9C790_sub_140F9D7E0(rcx, rdx, r8, r9);
    L_140F9D82A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F9D7E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F9D8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F9D8C0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9D8D1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F9D8C0;
    L_140F9D8D1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9D8E7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F9CA20_sub_140F9D8C0(rcx, rdx, r8, r9);
    goto L_140F9D8FB;
    L_140F9D8E7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9D8FB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F9D90A;
    L_140F9D8FB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F9CA20_sub_140F9D8C0(rcx, rdx, r8, r9);
    L_140F9D90A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F9D8C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F9D9A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F9D9A0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9D9B1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F9D9A0;
    L_140F9D9B1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9D9C7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F9CC60_sub_140F9D9A0(rcx, rdx, r8, r9);
    goto L_140F9D9DB;
    L_140F9D9C7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9D9DB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F9D9EA;
    L_140F9D9DB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F9CC60_sub_140F9D9A0(rcx, rdx, r8, r9);
    L_140F9D9EA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F9D9A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F9DA80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F9DA80:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9DA91;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F9DA80;
    L_140F9DA91:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9DAA7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F9CF00_sub_140F9DA80(rcx, rdx, r8, r9);
    goto L_140F9DABB;
    L_140F9DAA7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9DABB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F9DACA;
    L_140F9DABB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F9CF00_sub_140F9DA80(rcx, rdx, r8, r9);
    L_140F9DACA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F9DA80(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F9FBE9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14095F930_sub_140F9FBE9(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F9FE40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F9FE40:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9FE51;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F9FE40;
    L_140F9FE51:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9FE67;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F9E600_sub_140F9FE40(rcx, rdx, r8, r9);
    goto L_140F9FE7B;
    L_140F9FE67:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9FE7B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F9FE8A;
    L_140F9FE7B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F9E600_sub_140F9FE40(rcx, rdx, r8, r9);
    L_140F9FE8A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F9FE40(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F9FF20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F9FF20:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9FF31;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F9FF20;
    L_140F9FF31:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9FF47;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F9E840_sub_140F9FF20(rcx, rdx, r8, r9);
    goto L_140F9FF5B;
    L_140F9FF47:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9FF5B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F9FF6A;
    L_140F9FF5B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F9E840_sub_140F9FF20(rcx, rdx, r8, r9);
    L_140F9FF6A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140F9FF20(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FA0000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140FA0000:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140FA0011;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA0000;
    L_140FA0011:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA0027;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F9EA80_sub_140FA0000(rcx, rdx, r8, r9);
    goto L_140FA003B;
    L_140FA0027:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA003B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140FA004A;
    L_140FA003B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F9EA80_sub_140FA0000(rcx, rdx, r8, r9);
    L_140FA004A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140FA0000(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FA00E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140FA00E0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140FA00F1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA00E0;
    L_140FA00F1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA0107;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F9ECC0_sub_140FA00E0(rcx, rdx, r8, r9);
    goto L_140FA011B;
    L_140FA0107:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA011B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140FA012A;
    L_140FA011B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F9ECC0_sub_140FA00E0(rcx, rdx, r8, r9);
    L_140FA012A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140FA00E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FA01C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140FA01C0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140FA01D1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA01C0;
    L_140FA01D1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA01E7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F9EF00_sub_140FA01C0(rcx, rdx, r8, r9);
    goto L_140FA01FB;
    L_140FA01E7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA01FB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140FA020A;
    L_140FA01FB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F9EF00_sub_140FA01C0(rcx, rdx, r8, r9);
    L_140FA020A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140FA01C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FA02A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140FA02A0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140FA02B1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA02A0;
    L_140FA02B1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA02C7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F9F140_sub_140FA02A0(rcx, rdx, r8, r9);
    goto L_140FA02DB;
    L_140FA02C7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA02DB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140FA02EA;
    L_140FA02DB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F9F140_sub_140FA02A0(rcx, rdx, r8, r9);
    L_140FA02EA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140FA02A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FA0380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140FA0380:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140FA0391;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA0380;
    L_140FA0391:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA03A7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F9F380_sub_140FA0380(rcx, rdx, r8, r9);
    goto L_140FA03BB;
    L_140FA03A7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA03BB;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140FA03CA;
    L_140FA03BB:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F9F380_sub_140FA0380(rcx, rdx, r8, r9);
    L_140FA03CA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140FA0380(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FA0460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140FA0460:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140FA0471;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA0460;
    L_140FA0471:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA0487;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F9F5C0_sub_140FA0460(rcx, rdx, r8, r9);
    goto L_140FA049B;
    L_140FA0487:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA049B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140FA04AA;
    L_140FA049B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F9F5C0_sub_140FA0460(rcx, rdx, r8, r9);
    L_140FA04AA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140FA0460(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FA0540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140FA0540:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140FA0551;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA0540;
    L_140FA0551:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA0567;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F9F800_sub_140FA0540(rcx, rdx, r8, r9);
    goto L_140FA057B;
    L_140FA0567:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA057B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140FA058A;
    L_140FA057B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140F9F800_sub_140FA0540(rcx, rdx, r8, r9);
    L_140FA058A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140FA0540(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FA14E9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14095F930_sub_140FA14E9(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FA1740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140FA1740:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140FA1751;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA1740;
    L_140FA1751:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA1767;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140FA1100_sub_140FA1740(rcx, rdx, r8, r9);
    goto L_140FA177B;
    L_140FA1767:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA177B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140FA178A;
    L_140FA177B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140FA1100_sub_140FA1740(rcx, rdx, r8, r9);
    L_140FA178A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140FA1740(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FA3D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x208ULL)));
    zf = ((u64)(rsp) == (u64)(0x208ULL)); cf = ((u64)(rsp) < (u64)(0x208ULL)); sf = ((u64)(((rsp) - (0x208ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rdx);
    r13 = (u64)(rcx);
    return rax;
}

u64 sub_140FA4170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140592900_sub_140FA4170(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA41A2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA41A2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140FA41A2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140FA4170(rcx, rdx, r8, r9);
    L_140FA41A2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140FA43E5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140FA4000_sub_140FA43E5(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140FA43E5(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FA4434(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140FA4720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140FA4440_sub_140FA4720(rcx, rdx, r8, r9);
    goto L_140FA473B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA473B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140FA474A;
    L_140FA473B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140FA4440_sub_140FA4720(rcx, rdx, r8, r9);
    L_140FA474A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140FA4720(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FA6BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_140FAB580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x20) = (u16)(0xb5eULL);
    rdi = (u64)(rbp + 0x10);
    rax = (u64)(*(u16*)(rbp + 0x20));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x20));
    *(u16*)(rbp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x20));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x20));
    *(u16*)(rbp + 0x20) = (u16)(rax);
    *(u16*)(rbp + 0x28) = (u16)(0xfffffffffffffb5eULL);
    rax = (u64)(*(u16*)(rbp + 0x28));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140FABB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x20) = (u16)(0xb5eULL);
    rdi = (u64)(rbp + 0x10);
    rax = (u64)(*(u16*)(rbp + 0x20));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x20));
    *(u16*)(rbp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x20));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x20));
    *(u16*)(rbp + 0x20) = (u16)(rax);
    *(u16*)(rbp + 0x28) = (u16)(0xfffffffffffffb5eULL);
    rax = (u64)(*(u16*)(rbp + 0x28));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140FB1390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)((u8)(rax));
    rdi = (u64)(rcx);
    rax = (u64)(u32)(*(u8*)(rdx + 1));
    *(u8*)(rcx + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 2));
    *(u8*)(rcx + 2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 3));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 3) = (u8)((u8)(rax));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14027CD60_sub_140FB1390(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x30);
    rcx = (u64)(rdi + 0x30);
    rax = F_14027CD60_sub_140FB1390(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FB1550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xffULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0xffULL)); cf = ((u8)((u8)(rax)) < (u8)(0xffULL)); sf = ((u8)((((u8)(rax)) - (0xffULL))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x30));
    rdx = (u64)(rbx + 0x40);
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    rcx = (u64)(rdi + 0x40);
    rax = (u64)(u32)(*(u16*)(rbx + 0x34));
    *(u16*)(rdi + 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    rax = F_14027CD60_sub_140FB1550(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FB16A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140FB16A0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140FB16C9;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140FB16A0(rcx, rdx, r8, r9);
    L_140FB16C9:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140FB16EC;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_140FB16A0(rcx, rdx, r8, r9);
    L_140FB16EC:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140FB1780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    if ((sf != of)) goto L_140FB17A7;
    rcx = (u64)(*(u16*)(rcx + 0x58));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140FB1780(rcx, rdx, r8, r9);
    L_140FB17A7:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140FB17C5;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140FB1780(rcx, rdx, r8, r9);
    L_140FB17C5:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140FB17E8;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_140FB1780(rcx, rdx, r8, r9);
    L_140FB17E8:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FB2100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rsi + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140FB211D;
    rcx = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140FB2100(rcx, rdx, r8, r9);
    L_140FB211D:;
    *(u8*)(rsi + 0x68) = (u8)(0ULL);
    { u8 _a = (u8)(*(u8*)(rbp - 0x21)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140FB2164;
    { u16 _a = (u16)(*(u16*)(rbp - 0x39)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140FB2145;
    rcx = (u64)(*(u16*)(rbp - 0x49));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140FB2100(rcx, rdx, r8, r9);
    L_140FB2145:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x71)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140FB2164;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140FB2100(rcx, rdx, r8, r9);
    L_140FB2164:;
    r11 = (u64)(rsp + 0x100);
    rax = (u64)(rsi);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FB2580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FB9980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rbx + 0x18));
    rax = F_14058F750_sub_140FB9980(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427B0740));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140FB9980(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(1ULL);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FBA8E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x17f5e5bULL)));
    zf = ((u32)((((u32)(rax)) + (0x17f5e5bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x17f5e5bULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140FBA8E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FBB410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(rdx + 2);
    rax = F_140C98EE0_sub_140FBB410(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(u32)(1ULL);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140FBB410(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBB45A;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBB410(rcx, rdx, r8, r9);
    goto L_140FBB466;
    L_140FBB45A:;
    r8 = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(*(u16*)(rbx));
    rax = F_14058F750_sub_140FBB410(rcx, rdx, r8, r9);
    L_140FBB466:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)((u64)(&g_rip_142778754));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140FBB410(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FBB410(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBB49F;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBB410(rcx, rdx, r8, r9);
    goto L_140FBB4AC;
    L_140FBB49F:;
    r8 = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)(*(u16*)(rbx + 0x28));
    rax = F_14058F750_sub_140FBB410(rcx, rdx, r8, r9);
    L_140FBB4AC:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)((u64)(&g_rip_1427AE128));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140FBB410(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FBB6F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140CD22F0_sub_140FBB6F0(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0x58);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140CD22F0_sub_140FBB6F0(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0x80);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140CD22F0_sub_140FBB6F0(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0xa8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140CD22F0_sub_140FBB6F0(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0xd0);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140C9CD60_sub_140FBB6F0(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0xd4);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140CA2340_sub_140FBB6F0(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0xd8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140CD22F0_sub_140FBB6F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FBB810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140C9CD60_sub_140FBB810(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0xc);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140C9CD60_sub_140FBB810(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0x10);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140C9CD60_sub_140FBB810(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0x14);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140C9CD60_sub_140FBB810(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0x18);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140C9CD60_sub_140FBB810(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0x20);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140CD22F0_sub_140FBB810(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0x48);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140C9CD60_sub_140FBB810(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FBBBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r9);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    rbp = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x40);
    rdi = (u64)(r8);
    rbx = (u64)(rdx);
    rax = F_140E14EA0_sub_140FBBBF0(rcx, rdx, r8, r9);
    rax = (u64)(rsi + 1);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x40);
    rax = F_140D3EEF0_sub_140FBBBF0(rcx, rdx, r8, r9);
    rax = (u64)(rsi + 2);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x40);
    rax = F_140E14EA0_sub_140FBBBF0(rcx, rdx, r8, r9);
    rax = (u64)(rsi + 3);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x40);
    rax = F_140D3EEF0_sub_140FBBBF0(rcx, rdx, r8, r9);
    rax = (u64)(rsi + 8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x40);
    rax = F_140CD22F0_sub_140FBBBF0(rcx, rdx, r8, r9);
    rax = (u64)(rsi + 0x30);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x40);
    rax = F_140CD22F0_sub_140FBBBF0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp);
    rax = F_1405906D0_sub_140FBBBF0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140FBBCE6;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp);
    rax = F_1405906D0_sub_140FBBBF0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140FBBCE6;
    r9 = (u64)(rsi + 0x58);
    r8 = (u64)(rdi);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x40);
    rax = F_140FB0C10_sub_140FBBBF0(rcx, rdx, r8, r9);
    goto L_140FBBCF1;
    L_140FBBCE6:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbp);
    rax = F_140591120_sub_140FBBBF0(rcx, rdx, r8, r9);
    L_140FBBCF1:;
    rax = (u64)(rsi + 0x70);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x40);
    rax = F_140C9CD60_sub_140FBBBF0(rcx, rdx, r8, r9);
    rax = (u64)(rsi + 0x74);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    return rax;
}

u64 sub_140FBBDF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x45ULL)));
    zf = ((u8)((((u8)(rax)) & (0x45ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x45ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x40);
    rax = F_140CA2340_sub_140FBBDF0(rcx, rdx, r8, r9);
    rax = (u64)(rbp + 0x28);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x40);
    rax = F_140CD22F0_sub_140FBBDF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FBC160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x40);
    rsi = (u64)(r8);
    rdi = (u64)(rdx);
    rax = F_140E05ED0_sub_140FBC160(rcx, rdx, r8, r9);
    rax = (u64)(rbp + 8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140CD22F0_sub_140FBC160(rcx, rdx, r8, r9);
    rax = (u64)(rbp + 0x30);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140CD22F0_sub_140FBC160(rcx, rdx, r8, r9);
    rax = (u64)(rbp + 0x58);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140CD22F0_sub_140FBC160(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140FBC160(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140FBC1E6;
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140FBC160(rcx, rdx, r8, r9);
    goto L_140FBC219;
    L_140FBC1E6:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FBC160(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBC205;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBC160(rcx, rdx, r8, r9);
    goto L_140FBC219;
    L_140FBC205:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = F_140590440_sub_140FBC160(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    *(u8*)(rbp + 0x80) = (u8)((u8)(rax));
    L_140FBC219:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FBC470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(rbp + 0x20);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CA2340_sub_140FBC470(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBC470(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBC470(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBC4CA;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140FBC470(rcx, rdx, r8, r9);
    L_140FBC4CA:;
    r8 = (u64)((u64)(&g_rip_1427B0740));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140FBC470(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBC470(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(rbp + 0x28);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CD22F0_sub_140FBC470(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590250_sub_140FBC470(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FBC520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    return rax;
}

u64 sub_140FBC6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi + 0xc);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C9CD60_sub_140FBC6B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBC6B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBC6B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBC6FB;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBC6B0(rcx, rdx, r8, r9);
    goto L_140FBC740;
    L_140FBC6FB:;
    r8 = (u64)((u64)(&g_rip_14279A868));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140FBC6B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBC6B0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(rdi + 0x10);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CA2340_sub_140FBC6B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBC6B0(rcx, rdx, r8, r9);
    L_140FBC740:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBC6B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBC762;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBC6B0(rcx, rdx, r8, r9);
    goto L_140FBC7A7;
    L_140FBC762:;
    r8 = (u64)((u64)(&g_rip_1427B0740));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140FBC6B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBC6B0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(rdi + 0x18);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CD22F0_sub_140FBC6B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBC6B0(rcx, rdx, r8, r9);
    L_140FBC7A7:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FBD420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C9CD60_sub_140FBD420(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBD420(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBD420(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBD45D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBD420(rcx, rdx, r8, r9);
    return F_140FBD4DA_sub_140FBD420(rcx, rdx, r8, r9);
    L_140FBD45D:;
    r8 = (u64)((u64)(&g_rip_1427B0888));
    *(u16*)(rsp + 0x68) = (u16)(r14);
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140FBD420(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBD420(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    r14 = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140FBD420(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140FBD496;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140FBD420(rcx, rdx, r8, r9);
    return F_140FBD4C8_sub_140FBD420(rcx, rdx, r8, r9);
    L_140FBD496:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FBD420(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBD4B5;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBD420(rcx, rdx, r8, r9);
    return F_140FBD4C8_sub_140FBD420(rcx, rdx, r8, r9);
    L_140FBD4B5:;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_140590440_sub_140FBD420(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rsi + 0x84) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140FBD864(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14058EE00_sub_140FBD864(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rbp - 0x10);
    rax = F_140E14EA0_sub_140FBD864(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBD864(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBD864(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBD8B5;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBD864(rcx, rdx, r8, r9);
    return F_140FBD8F8_sub_140FBD864(rcx, rdx, r8, r9);
    L_140FBD8B5:;
    r8 = (u64)((u64)(&g_rip_1427B0728));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140FBD864(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBD864(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rsi + 1);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140FBE388(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_1427B0910));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140FBE388(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBE388(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rdi + 0x38);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_140C9CD60_sub_140FBE388(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBE388(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBE388(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBE3EE;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBE388(rcx, rdx, r8, r9);
    return F_140FBE431_sub_140FBE388(rcx, rdx, r8, r9);
    L_140FBE3EE:;
    r8 = (u64)((u64)(&g_rip_1427B0920));
    return rax;
}

u64 sub_140FBE3F5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140FBE3F5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBE3F5(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rdi + 0x3c);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_140C9CD60_sub_140FBE3F5(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBE3F5(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBE3F5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBE453;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBE3F5(rcx, rdx, r8, r9);
    goto L_140FBE496;
    L_140FBE453:;
    r8 = (u64)((u64)(&g_rip_1427B08C8));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140FBE3F5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBE3F5(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rdi + 0x40);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_140C9CD60_sub_140FBE3F5(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBE3F5(rcx, rdx, r8, r9);
    L_140FBE496:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBE3F5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBE4B8;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBE3F5(rcx, rdx, r8, r9);
    goto L_140FBE4FB;
    L_140FBE4B8:;
    r8 = (u64)((u64)(&g_rip_1427B0938));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140FBE3F5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBE3F5(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rdi + 0x44);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_140C9CD60_sub_140FBE3F5(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBE3F5(rcx, rdx, r8, r9);
    L_140FBE4FB:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBE3F5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBE51D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBE3F5(rcx, rdx, r8, r9);
    return F_140FBE560_sub_140FBE3F5(rcx, rdx, r8, r9);
    L_140FBE51D:;
    r8 = (u64)((u64)(&g_rip_14279A868));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140FBE3F5(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBE3F5(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rdi + 0x48);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    return rax;
}

u64 sub_140FBE9E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBE9F4;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBE9E0(rcx, rdx, r8, r9);
    goto L_140FBEA39;
    L_140FBE9F4:;
    r8 = (u64)((u64)(&g_rip_1427B0978));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140FBE9E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBE9E0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(rdi + 0x34);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C9CD60_sub_140FBE9E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBE9E0(rcx, rdx, r8, r9);
    L_140FBEA39:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBE9E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBEA5B;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBE9E0(rcx, rdx, r8, r9);
    goto L_140FBEAA0;
    L_140FBEA5B:;
    r8 = (u64)((u64)(&g_rip_14279A868));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140FBE9E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBE9E0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(rdi + 0x38);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CA2340_sub_140FBE9E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBE9E0(rcx, rdx, r8, r9);
    L_140FBEAA0:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBE9E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBEAC2;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBE9E0(rcx, rdx, r8, r9);
    goto L_140FBEB07;
    L_140FBEAC2:;
    r8 = (u64)((u64)(&g_rip_1427B0740));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140FBE9E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBE9E0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(rdi + 0x40);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CD22F0_sub_140FBE9E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBE9E0(rcx, rdx, r8, r9);
    L_140FBEB07:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_14279C518;
u64 F_14058ECE0_sub_140F958F3(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F958F3(u64, u64, u64, u64);
u64 F_140590250_sub_140F958F3(u64, u64, u64, u64);
u64 F_140591120_sub_140F958F3(u64, u64, u64, u64);
u64 F_140CADC20_sub_140F958F3(u64, u64, u64, u64);
extern u8 g_rip_1425F0704;
extern u8 g_rip_1427AF738;
extern u8 g_rip_1427AF750;
u64 F_14058E490_sub_140F98990(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F98990(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F98990(u64, u64, u64, u64);
u64 F_140590250_sub_140F98990(u64, u64, u64, u64);
u64 F_140590440_sub_140F98990(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F98990(u64, u64, u64, u64);
u64 F_140591120_sub_140F98990(u64, u64, u64, u64);
u64 F_140F978B0_sub_140F98990(u64, u64, u64, u64);
u64 F_140F98B51_sub_140F98990(u64, u64, u64, u64);
extern u8 g_rip_1425EC69C;
extern u8 g_rip_1425EC6AC;
extern u8 g_rip_142779580;
extern u8 g_rip_1427909F0;
extern u8 g_rip_142790A18;
extern u8 g_rip_142790A28;
extern u8 g_rip_1427AF7B8;
extern u8 g_rip_1427AF7C4;
extern u8 g_rip_1427AF7C8;
extern u8 g_rip_1427AF7D0;
extern u8 g_rip_1427AF7E0;
extern u8 g_rip_1427AF7E8;
extern u8 g_rip_1427AF800;
extern u8 g_rip_1427AF810;
extern u8 g_rip_1427AF820;
extern u8 g_rip_1427AF830;
extern u8 g_rip_1427AF840;
extern u8 g_rip_1427AF850;
extern u8 g_rip_1427AF870;
extern u8 g_rip_1427AF880;
extern u8 g_rip_1427AF8A0;
extern u8 g_rip_1427AF8B0;
u64 F_140C99580_sub_140F9A050(u64, u64, u64, u64);
extern u8 g_rip_142B9F8F8;
extern u8 g_rip_142B9F900;
extern u8 g_rip_142CBCB4C;
u64 F_14058E010_sub_140FA4D50(u64, u64, u64, u64);
u64 F_140592900_sub_140FA4D50(u64, u64, u64, u64);
u64 F_14095D700_sub_140FA4D50(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140FA4D50(u64, u64, u64, u64);
u64 F_14095F750_sub_140FA4D50(u64, u64, u64, u64);
u64 F_14095F840_sub_140FA4D50(u64, u64, u64, u64);
u64 F_14095F930_sub_140FA4D50(u64, u64, u64, u64);
u64 F_140963700_sub_140FA4D50(u64, u64, u64, u64);
u64 F_1409680A0_sub_140FA4D50(u64, u64, u64, u64);
u64 F_1409681C0_sub_140FA4D50(u64, u64, u64, u64);
u64 F_140968700_sub_140FA4D50(u64, u64, u64, u64);
u64 F_1409693E0_sub_140FA4D50(u64, u64, u64, u64);
u64 F_1409695B0_sub_140FA4D50(u64, u64, u64, u64);
u64 F_140FA4D50_sub_140FA4D50(u64, u64, u64, u64);
u64 F_14027CD60_sub_140FB1190(u64, u64, u64, u64);
u64 F_14020AD90_sub_140FB1B00(u64, u64, u64, u64);
u64 F_140FCAF30_sub_140FB1B00(u64, u64, u64, u64);
u64 F_14058F750_sub_140FBA740(u64, u64, u64, u64);
u64 F_1405900B0_sub_140FBA740(u64, u64, u64, u64);
u64 F_140591120_sub_140FBA740(u64, u64, u64, u64);
u64 F_140590250_sub_140FBE118(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140FBE118(u64, u64, u64, u64);

u64 sub_140F958F3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) - (*(u16*)(rbp + 1)) - (cf ? 1 : 0)));
    rbx = (u64)(*(u16*)(rsp + 0x98));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140F958F3(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_14279C518));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140F958F3(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F958F3(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x80);
    rax = (u64)(r14 + 0x20);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CADC20_sub_140F958F3(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x98));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590250_sub_140F958F3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F98990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rsi + 0x28);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_140F978B0_sub_140F98990(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F98990(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x68) = (u16)(r14);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F98990(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F989E3;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F98990(rcx, rdx, r8, r9);
    goto L_140F98A54;
    L_140F989E3:;
    r8 = (u64)((u64)(&g_rip_1427AF738));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140F98990(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F98990(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    r14 = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F98990(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F98A18;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F98990(rcx, rdx, r8, r9);
    goto L_140F98A47;
    L_140F98A18:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F98990(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F98A37;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F98990(rcx, rdx, r8, r9);
    goto L_140F98A47;
    L_140F98A37:;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_140590440_sub_140F98990(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rsi + 0x30) = (u8)((u8)(rax));
    L_140F98A47:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F98990(rcx, rdx, r8, r9);
    L_140F98A54:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F98990(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F98A76;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F98990(rcx, rdx, r8, r9);
    goto L_140F98AE7;
    L_140F98A76:;
    r8 = (u64)((u64)(&g_rip_1427AF750));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140F98990(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F98990(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    r14 = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F98990(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F98AAB;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F98990(rcx, rdx, r8, r9);
    goto L_140F98ADA;
    L_140F98AAB:;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F98990(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F98ACA;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F98990(rcx, rdx, r8, r9);
    goto L_140F98ADA;
    L_140F98ACA:;
    rdx = (u64)(u32)((u32)(r14));
    rax = F_140590440_sub_140F98990(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    *(u8*)(rsi + 0x31) = (u8)((u8)(rax));
    L_140F98ADA:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F98990(rcx, rdx, r8, r9);
    L_140F98AE7:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F98990(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F98B0E;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F98990(rcx, rdx, r8, r9);
    return F_140F98B51_sub_140F98990(rcx, rdx, r8, r9);
    L_140F98B0E:;
    r8 = (u64)((u64)(&g_rip_1425F0704));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140F98990(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F98990(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rsi + 0x34);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    return rax;
}

u64 sub_140F9A050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    r8 = (u64)((u64)(&g_rip_1425EC6AC));
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)((u64)(&g_rip_1427AF7B8));
    rax = F_140C99580_sub_140F9A050(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1425EC69C));
    rdx = (u64)((u64)(&g_rip_1427AF7B8));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F9A050(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AF7C4));
    rdx = (u64)((u64)(&g_rip_1427AF7B8));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F9A050(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AF7C8));
    rdx = (u64)((u64)(&g_rip_1427AF7B8));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F9A050(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427909F0));
    rdx = (u64)((u64)(&g_rip_1427AF7D0));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F9A050(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142790A18));
    rdx = (u64)((u64)(&g_rip_1427AF7D0));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F9A050(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142790A28));
    rdx = (u64)((u64)(&g_rip_1427AF7D0));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F9A050(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AF7E0));
    rdx = (u64)((u64)(&g_rip_1427AF7E8));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F9A050(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AF800));
    rdx = (u64)((u64)(&g_rip_1427AF7E8));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F9A050(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AF810));
    rdx = (u64)((u64)(&g_rip_1427AF7E8));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F9A050(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AF820));
    rdx = (u64)((u64)(&g_rip_1427AF7E8));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F9A050(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AF830));
    rdx = (u64)((u64)(&g_rip_1427AF7E8));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F9A050(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AF840));
    rdx = (u64)((u64)(&g_rip_1427AF7E8));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F9A050(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142779580));
    rdx = (u64)((u64)(&g_rip_1427AF7E8));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F9A050(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427909F0));
    rdx = (u64)((u64)(&g_rip_1427AF850));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F9A050(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142790A18));
    rdx = (u64)((u64)(&g_rip_1427AF850));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F9A050(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142790A28));
    rdx = (u64)((u64)(&g_rip_1427AF850));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F9A050(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AF870));
    rdx = (u64)((u64)(&g_rip_1427AF880));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F9A050(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AF8A0));
    rdx = (u64)((u64)(&g_rip_1427AF880));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F9A050(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427909F0));
    rdx = (u64)((u64)(&g_rip_1427AF8B0));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F9A050(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142790A18));
    rdx = (u64)((u64)(&g_rip_1427AF8B0));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F9A050(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142790A28));
    rdx = (u64)((u64)(&g_rip_1427AF8B0));
    rcx = (u64)(rsp + 0x30);
    rax = F_140C99580_sub_140F9A050(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140FA4D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140FA4D50(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140FA4F79;
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xdc6034133369d96bULL);
    L_140FA4DC0:;
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140FA4D50(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA4F44;
    rax = F_14095D700_sub_140FA4D50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140FA4D50(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140FA4D50(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140FA4E03:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA4E17;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140FA4E03;
    L_140FA4E17:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140FA4F3A;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140FA4E30:;
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140FA4E88;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA4E88;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140FA4D50(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA4E88;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA4E88;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140FA4E88;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140FA4D50(rcx, rdx, r8, r9);
    L_140FA4E88:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140FA4D50(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140FA4D50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA4EF8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA4EF8;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140FA4D50(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA4EF2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA4EF2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140FA4EF2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140FA4D50(rcx, rdx, r8, r9);
    L_140FA4EF2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140FA4EF8:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140FA4F14;
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(&g_rip_142CBCB68) = (u16)(r12);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    L_140FA4F14:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140FA4F3A;
    L_140FA4F22:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA4E30;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140FA4F22;
    L_140FA4F3A:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140FA4D50(rcx, rdx, r8, r9);
    L_140FA4F44:;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140FA4DC0;
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    L_140FA4F79:;
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140FA4D50(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140FA4D50(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA5037;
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
    rax = (u64)(*(u16*)(&g_rip_142B9F8F8));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    rdx = (u64)(r8 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA5021;
    L_140FA5010:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140FA5021;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA5010;
    L_140FA5021:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA5037;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140FA4D50_sub_140FA4D50(rcx, rdx, r8, r9);
    goto L_140FA504B;
    L_140FA5037:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA504B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140FA505A;
    L_140FA504B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140FA4D50_sub_140FA4D50(rcx, rdx, r8, r9);
    L_140FA505A:;
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140FA4D50(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FB1190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    rbx = (u64)(rdx);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rdi = (u64)(rcx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14027CD60_sub_140FB1190(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x30);
    rcx = (u64)(rdi + 0x30);
    rax = F_14027CD60_sub_140FB1190(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x58);
    rcx = (u64)(rdi + 0x58);
    rax = F_14027CD60_sub_140FB1190(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x80);
    rcx = (u64)(rdi + 0x80);
    rax = F_14027CD60_sub_140FB1190(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0xa8);
    rcx = (u64)(rdi + 0xa8);
    rax = F_14027CD60_sub_140FB1190(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0xd0));
    rdx = (u64)(rbx + 0xd8);
    *(u16*)(rdi + 0xd0) = (u16)((u32)(rax));
    rcx = (u64)(rdi + 0xd8);
    rax = (u64)(u32)(*(u16*)(rbx + 0xd4));
    *(u16*)(rdi + 0xd4) = (u16)((u32)(rax));
    rax = F_14027CD60_sub_140FB1190(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx - 0x76b7a197) = (u16)((((u16)(*(u16*)(rbx - 0x76b7a197)) << ((0x5cULL) & 15)) | ((u16)(*(u16*)(rbx - 0x76b7a197)) >> ((16 - ((0x5cULL) & 15)) & 15))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    rbx = (u64)(rdx);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rdi = (u64)(rcx);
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
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x18) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14027CD60_sub_140FB1190(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x48));
    rdx = (u64)(rbx + 0x50);
    *(u16*)(rdi + 0x48) = (u16)((u32)(rax));
    rcx = (u64)(rdi + 0x50);
    rax = (u64)(u32)(*(u16*)(rbx + 0x4c));
    *(u16*)(rdi + 0x4c) = (u16)((u32)(rax));
    rax = F_14027CD60_sub_140FB1190(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FB13D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x77) = (u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(rbp)) + (cf ? 1 : 0)));
    rdx = (rdx & ~0xFFULL) | (u8)(0x99ULL);
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x70));
    rdx = (u64)(rbx + 0x78);
    return rax;
}

u64 sub_140FB1460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x37ULL) - (cf ? 1 : 0)));
    *(u8*)(0x48d8efb16c01c764) = (u8)((u8)(rax));
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_140FB1B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140FB1B00(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_140FCAF30_sub_140FB1B00(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x50) = (u8)(0ULL);
    { u8 _a = (u8)(*(u8*)(rbp - 9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140FB1B44;
    { u16 _a = (u16)(*(u16*)(rbp - 0x21)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140FB1B3B;
    rcx = (u64)(*(u16*)(rbp - 0x31));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140FB1B00(rcx, rdx, r8, r9);
    L_140FB1B3B:;
    rcx = (u64)(rbp - 0x51);
    rax = F_140FCAF30_sub_140FB1B00(rcx, rdx, r8, r9);
    L_140FB1B44:;
    r11 = (u64)(rsp + 0xd0);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rdi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FBA740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    *(u8*)(r13 + 0x480e75c0) = (u8)(((*(u8*)(r13 + 0x480e75c0)) + ((u8)(r8)) + (cf ? 1 : 0)));
    rdx = (u64)(u32)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBA740(rcx, rdx, r8, r9);
    goto L_140FBA768;
    r8 = (u64)(*(u16*)(rbx + 0x80));
    rdx = (u64)(*(u16*)(rbx + 0x78));
    rax = F_14058F750_sub_140FBA740(rcx, rdx, r8, r9);
    L_140FBA768:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427B0740));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140FBA740(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(1ULL);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FBE118(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CD22F0_sub_140FBE118(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140590250_sub_140FBE118(rcx, rdx, r8, r9);
    return rax;
}

extern u8 g_rip_1425FC210;
extern u8 g_rip_14279A7E8;
u64 F_1401FFE10_sub_140F978B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140F978B0(u64, u64, u64, u64);
u64 F_1405261E0_sub_140F978B0(u64, u64, u64, u64);
u64 F_14058E490_sub_140F978B0(u64, u64, u64, u64);
u64 F_14058F100_sub_140F978B0(u64, u64, u64, u64);
u64 F_14058F6B0_sub_140F978B0(u64, u64, u64, u64);
u64 F_1405905C0_sub_140F978B0(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F978B0(u64, u64, u64, u64);
u64 F_140591120_sub_140F978B0(u64, u64, u64, u64);
u64 F_140F979DC_sub_140F978B0(u64, u64, u64, u64);
u64 F_140F979E1_sub_140F978B0(u64, u64, u64, u64);
extern u8 g_rip_1425EC808;
extern u8 g_rip_142790A60;
extern u8 g_rip_1427AFA68;
u64 F_14058E490_sub_140FA1850(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FA1850(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140FA1850(u64, u64, u64, u64);
u64 F_1405900B0_sub_140FA1850(u64, u64, u64, u64);
u64 F_140590250_sub_140FA1850(u64, u64, u64, u64);
u64 F_140591120_sub_140FA1850(u64, u64, u64, u64);
u64 F_140C98F80_sub_140FA1850(u64, u64, u64, u64);
extern u8 g_rip_1425E8200;
extern u8 g_rip_1427AFD78;
u64 F_14058E490_sub_140FA6EE0(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140FA6EE0(u64, u64, u64, u64);
u64 F_1405900B0_sub_140FA6EE0(u64, u64, u64, u64);
u64 F_140591120_sub_140FA6EE0(u64, u64, u64, u64);
u64 F_140C98EE0_sub_140FA6EE0(u64, u64, u64, u64);
u64 F_140FA6FC6_sub_140FA6EE0(u64, u64, u64, u64);

u64 sub_140F978B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rdx));
    rbp = (u64)(u32)((u32)(r9));
    rcx = (u64)(*(u16*)(rcx));
    rsi = (u64)(r8);
    rax = F_1405906D0_sub_140F978B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F978F9;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F978F2;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140F978B0(rcx, rdx, r8, r9);
    return F_140F979E1_sub_140F978B0(rcx, rdx, r8, r9);
    L_140F978F2:;
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    return F_140F979E1_sub_140F978B0(rcx, rdx, r8, r9);
    L_140F978F9:;
    rbp = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x60) = (u16)(r14);
    r14 = (u64)(*(u16*)(rdi));
    rcx = (u64)(r14);
    rax = F_14058F100_sub_140F978B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F97961;
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(r14);
    rax = F_1405905C0_sub_140F978B0(rcx, rdx, r8, r9);
    rax = F_1405261E0_sub_140F978B0(rcx, rdx, r8, r9);
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F97961;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F978B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F9794A;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F978B0(rcx, rdx, r8, r9);
    return F_140F979DC_sub_140F978B0(rcx, rdx, r8, r9);
    L_140F9794A:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405905C0_sub_140F978B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    *(u16*)(rax) = (u16)(xmm[0]);
    return F_140F979DC_sub_140F978B0(rcx, rdx, r8, r9);
    L_140F97961:;
    rbx = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(*(u16*)(rdi));
    rax = F_1405905C0_sub_140F978B0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x17ULL);
    rdx = (u64)((u64)(&g_rip_14279A7E8));
    rcx = (u64)(rsp + 0x20);
    rax = F_1401FFE10_sub_140F978B0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140F979A6;
    r8 = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_1425FC210));
    rcx = (u64)(*(u16*)(rdi));
    r9 = (u64)(rsi);
    rax = F_14058F6B0_sub_140F978B0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    L_140F979A6:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F979CF;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F978B0(rcx, rdx, r8, r9);
    L_140F979CF:;
    rcx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_140FA1850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    rdx = (u64)((u64)(&g_rip_142790A60));
    *(u16*)(rbp + 0x10) = (u16)(rcx);
    r8 = (u64)(u32)(0xffffd8eeULL);
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    rcx = (u64)(rbp + 0x10);
    *(u16*)(rsp + 0x20) = (u16)(xmm[9]);
    rax = F_140C98F80_sub_140FA1850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140FA1850(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AFA68));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FA1850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FA1850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA18C3;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FA1850(rcx, rdx, r8, r9);
    goto L_140FA18CB;
    L_140FA18C3:;
    xmm[1] = (u64)(0);
    rax = F_14058F7F0_sub_140FA1850(rcx, rdx, r8, r9);
    L_140FA18CB:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1425EC808));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140FA1850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140FA1850(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    return rax;
}

u64 sub_140FA6EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rbp + 0x10) = (u16)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x10);
    r8 = (u64)(u32)(rdx + 7);
    rax = F_140C98EE0_sub_140FA6EE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140FA6EE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA6F2E;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FA6EE0(rcx, rdx, r8, r9);
    goto L_140FA6F3D;
    L_140FA6F2E:;
    rax = (u64)(u32)(*(u16*)(rbx));
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_140FA6EE0(rcx, rdx, r8, r9);
    L_140FA6F3D:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1425E8200));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140FA6EE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FA6EE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA6F73;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FA6EE0(rcx, rdx, r8, r9);
    goto L_140FA6F83;
    L_140FA6F73:;
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_140FA6EE0(rcx, rdx, r8, r9);
    L_140FA6F83:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AFD78));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140FA6EE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FA6EE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA6FB9;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FA6EE0(rcx, rdx, r8, r9);
    return F_140FA6FC6_sub_140FA6EE0(rcx, rdx, r8, r9);
    L_140FA6FB9:;
    xmm[1] = (u64)(*(u16*)(rbx + 8));
    return rax;
}

} // namespace wow
