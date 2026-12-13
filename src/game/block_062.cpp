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

extern u8 g_rip_1427A29B0;
extern u8 g_rip_1427AE7C0;
extern u8 g_rip_1427AE7D0;
extern u8 g_rip_1427AE7E8;
extern u8 g_rip_1427AE800;
extern u8 g_rip_1427AE818;
extern u8 g_rip_1427AE828;
extern u8 g_rip_1427AE848;
extern u8 g_rip_1427AE858;
extern u8 g_rip_1427AE868;
extern u8 g_rip_1427AE880;
extern u8 g_rip_1427AE890;
extern u8 g_rip_1427AE8A0;
extern u8 g_rip_1427AE8B0;
extern u8 g_rip_1427AE8D0;
extern u8 g_rip_1427AE8EC;
extern u8 g_rip_1427AE8F8;
extern u8 g_rip_1427AE908;
extern u8 g_rip_1427AE928;
extern u8 g_rip_1427AE940;
extern u8 g_rip_1427AE960;
extern u8 g_rip_1427AE970;
extern u8 g_rip_1427AE988;
extern u8 g_rip_1427AE9A0;
extern u8 g_rip_1427AE9C0;
u64 F_140C99580_sub_140F88110(u64, u64, u64, u64);
extern u8 g_rip_142C21970;
u64 F_14020AD90_sub_140F89B10(u64, u64, u64, u64);
extern u8 g_rip_142C219F0;
extern u8 g_rip_142C219F1;
u64 F_14020ACA0_sub_140F89CE1(u64, u64, u64, u64);
u64 F_14058E010_sub_140F8EB70(u64, u64, u64, u64);
u64 F_14058E010_sub_140F8F040(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F90799(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F90A31(u64, u64, u64, u64);
u64 F_140963700_sub_140F90A31(u64, u64, u64, u64);
u64 F_14058E010_sub_140F90DA0(u64, u64, u64, u64);
u64 F_140592900_sub_140F90DA0(u64, u64, u64, u64);
u64 F_14058E010_sub_140F91090(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F91090(u64, u64, u64, u64);
u64 F_14058E490_sub_140F92A10(u64, u64, u64, u64);
u64 F_14058F540_sub_140F92A10(u64, u64, u64, u64);
u64 F_140591120_sub_140F92A10(u64, u64, u64, u64);
u64 F_140F92A95_sub_140F92A10(u64, u64, u64, u64);
extern u8 g_rip_142797A00;
u64 F_140CADE20_sub_140F93551(u64, u64, u64, u64);
extern u8 g_rip_1425EC000;
extern u8 g_rip_14278C270;
extern u8 g_rip_142797A30;
u64 F_14058E490_sub_140F93570(u64, u64, u64, u64);
u64 F_14058F700_sub_140F93570(u64, u64, u64, u64);
u64 F_14058F810_sub_140F93570(u64, u64, u64, u64);
u64 F_1405900B0_sub_140F93570(u64, u64, u64, u64);
u64 F_140591120_sub_140F93570(u64, u64, u64, u64);
u64 F_140CADFB0_sub_140F93570(u64, u64, u64, u64);
extern u8 g_rip_1425F1774;
u64 F_14058E490_sub_140F9377D(u64, u64, u64, u64);
u64 F_14058F700_sub_140F9377D(u64, u64, u64, u64);
u64 F_14058F810_sub_140F9377D(u64, u64, u64, u64);
u64 F_1405900B0_sub_140F9377D(u64, u64, u64, u64);
u64 F_140591120_sub_140F9377D(u64, u64, u64, u64);
u64 F_140CADE20_sub_140F9377D(u64, u64, u64, u64);
extern u8 g_rip_1427AF598;
u64 F_1405900B0_sub_140F93856(u64, u64, u64, u64);
extern u8 g_rip_1425E1615;
u64 F_1401FFE10_sub_140F95270(u64, u64, u64, u64);
u64 F_14020AD90_sub_140F95270(u64, u64, u64, u64);
u64 F_14058E490_sub_140F95270(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F95270(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F95270(u64, u64, u64, u64);
u64 F_14058F130_sub_140F95270(u64, u64, u64, u64);
u64 F_14058F6B0_sub_140F95270(u64, u64, u64, u64);
u64 F_140590250_sub_140F95270(u64, u64, u64, u64);
u64 F_140590520_sub_140F95270(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F95270(u64, u64, u64, u64);
u64 F_140590B90_sub_140F95270(u64, u64, u64, u64);
u64 F_140591120_sub_140F95270(u64, u64, u64, u64);
u64 F_140CAD880_sub_140F95270(u64, u64, u64, u64);
u64 F_140F954CA_sub_140F95270(u64, u64, u64, u64);
u64 F_1401FFE10_sub_140F95400(u64, u64, u64, u64);
u64 F_14020AD90_sub_140F95400(u64, u64, u64, u64);
u64 F_14058E490_sub_140F95400(u64, u64, u64, u64);
u64 F_14058F130_sub_140F95400(u64, u64, u64, u64);
u64 F_14058F6B0_sub_140F95400(u64, u64, u64, u64);
u64 F_140590250_sub_140F95400(u64, u64, u64, u64);
u64 F_140590520_sub_140F95400(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F95400(u64, u64, u64, u64);
u64 F_140590B90_sub_140F95400(u64, u64, u64, u64);
u64 F_140591120_sub_140F95400(u64, u64, u64, u64);
u64 F_14058E490_sub_140F954D0(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F954D0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F954D0(u64, u64, u64, u64);
u64 F_140590250_sub_140F954D0(u64, u64, u64, u64);
u64 F_140591120_sub_140F954D0(u64, u64, u64, u64);
u64 F_140F93330_sub_140F954D0(u64, u64, u64, u64);
extern u8 g_rip_1427AF590;
u64 F_14058E490_sub_140F955D0(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F955D0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F955D0(u64, u64, u64, u64);
u64 F_140590250_sub_140F955D0(u64, u64, u64, u64);
u64 F_140591120_sub_140F955D0(u64, u64, u64, u64);
u64 F_140C9CD60_sub_140F955D0(u64, u64, u64, u64);
u64 F_140F956C4_sub_140F955D0(u64, u64, u64, u64);
extern u8 g_rip_1427AF658;
extern u8 g_rip_1427AF678;
u64 F_14058E490_sub_140F95B3A(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F95B3A(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140F95B3A(u64, u64, u64, u64);
u64 F_140591120_sub_140F95B3A(u64, u64, u64, u64);
u64 F_140C98F80_sub_140F95B3A(u64, u64, u64, u64);
u64 F_140C99200_sub_140F95B3A(u64, u64, u64, u64);
u64 F_140F95BBC_sub_140F95B3A(u64, u64, u64, u64);
extern u8 g_rip_140F95DA0;
extern u8 g_rip_140F969C0;
extern u8 g_rip_1425E7B90;
extern u8 g_rip_1426D8850;
extern u8 g_rip_1427AF688;
extern u8 g_rip_1427AF698;
extern u8 g_rip_1427AF6A8;
extern u8 g_rip_1427AF6C0;
extern u8 g_rip_1427AF6D0;
extern u8 g_rip_1427AF6E0;
u64 F_14058E490_sub_140F95BFF(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F95BFF(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140F95BFF(u64, u64, u64, u64);
u64 F_1405900B0_sub_140F95BFF(u64, u64, u64, u64);
u64 F_140590250_sub_140F95BFF(u64, u64, u64, u64);
u64 F_140591120_sub_140F95BFF(u64, u64, u64, u64);
u64 F_140C98F80_sub_140F95BFF(u64, u64, u64, u64);
u64 F_140C99200_sub_140F95BFF(u64, u64, u64, u64);
u64 F_140C99400_sub_140F95BFF(u64, u64, u64, u64);
u64 F_14095F750_sub_140F9A8F1(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9BCB0(u64, u64, u64, u64);
u64 F_140968700_sub_140F9BCB0(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F9BCB0(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9C1E0(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9C950(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9CE20(u64, u64, u64, u64);
extern u8 g_rip_140F9D140;
extern u8 g_rip_140F9D220;
extern u8 g_rip_140F9D300;
extern u8 g_rip_140F9D3E0;
extern u8 g_rip_140F9D4C0;
extern u8 g_rip_140F9D5A0;
extern u8 g_rip_140F9D680;
extern u8 g_rip_140F9D760;
extern u8 g_rip_140F9D840;
extern u8 g_rip_140F9D920;
extern u8 g_rip_140F9DA00;
u64 F_141062910_sub_140F9DAE0(u64, u64, u64, u64);
u64 F_141062930_sub_140F9DAE0(u64, u64, u64, u64);
u64 F_141062950_sub_140F9DAE0(u64, u64, u64, u64);
u64 F_141062970_sub_140F9DAE0(u64, u64, u64, u64);
u64 F_141062990_sub_140F9DAE0(u64, u64, u64, u64);
u64 F_1410629B0_sub_140F9DAE0(u64, u64, u64, u64);
u64 F_1410629D0_sub_140F9DAE0(u64, u64, u64, u64);
u64 F_1410629F0_sub_140F9DAE0(u64, u64, u64, u64);
u64 F_141062A10_sub_140F9DAE0(u64, u64, u64, u64);
u64 F_141062A30_sub_140F9DAE0(u64, u64, u64, u64);
u64 F_141062D30_sub_140FA0790(u64, u64, u64, u64);
u64 F_141062D50_sub_140FA0790(u64, u64, u64, u64);
u64 F_141062D70_sub_140FA0790(u64, u64, u64, u64);
u64 F_141062D90_sub_140FA0790(u64, u64, u64, u64);
u64 F_141062DB0_sub_140FA0790(u64, u64, u64, u64);
u64 F_141062DD0_sub_140FA0790(u64, u64, u64, u64);
u64 F_141062DF0_sub_140FA0790(u64, u64, u64, u64);
u64 F_141062E10_sub_140FA0790(u64, u64, u64, u64);
u64 F_141062E30_sub_140FA0790(u64, u64, u64, u64);
u64 F_141062E50_sub_140FA0790(u64, u64, u64, u64);
u64 F_141062E70_sub_140FA0790(u64, u64, u64, u64);
extern u8 g_rip_1427AFA90;
u64 F_14058F7F0_sub_140FA1BF0(u64, u64, u64, u64);
u64 F_1405900B0_sub_140FA1BF0(u64, u64, u64, u64);
u64 F_140590250_sub_140FA1BF0(u64, u64, u64, u64);
u64 F_1405906D0_sub_140FA5070(u64, u64, u64, u64);
u64 F_140591120_sub_140FA5070(u64, u64, u64, u64);
u64 F_140FA53B3_sub_140FA5070(u64, u64, u64, u64);
u64 F_14020AD90_sub_140FA5379(u64, u64, u64, u64);
extern u8 g_rip_1426D98D8;
extern u8 g_rip_142798090;
extern u8 g_rip_1427B01F0;
extern u8 g_rip_1427B0208;
extern u8 g_rip_1427B0220;
extern u8 g_rip_1427B0238;
extern u8 g_rip_1427B0248;
extern u8 g_rip_1427B0258;
extern u8 g_rip_1427B0268;
extern u8 g_rip_1427B0278;
extern u8 g_rip_1427B0290;
u64 F_14058E490_sub_140FA99E0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FA99E0(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140FA99E0(u64, u64, u64, u64);
u64 F_1405900B0_sub_140FA99E0(u64, u64, u64, u64);
u64 F_140590250_sub_140FA99E0(u64, u64, u64, u64);
u64 F_140591120_sub_140FA99E0(u64, u64, u64, u64);
u64 F_140C98F80_sub_140FA99E0(u64, u64, u64, u64);
u64 F_140C99200_sub_140FA99E0(u64, u64, u64, u64);
extern u8 g_rip_140FAA480;
extern u8 g_rip_140FAAB00;
extern u8 g_rip_140FAB180;
extern u8 g_rip_140FAB780;
extern u8 g_rip_140FABD80;
extern u8 g_rip_140FAC830;
extern u8 g_rip_140FAD370;
extern u8 g_rip_140FAD960;
extern u8 g_rip_1427B02A8;
extern u8 g_rip_1427B02B8;
extern u8 g_rip_1427B02D8;
extern u8 g_rip_1427B02F0;
extern u8 g_rip_1427B0310;
extern u8 g_rip_1427B0330;
extern u8 g_rip_1427B0340;
extern u8 g_rip_1427B0350;
extern u8 g_rip_1427B0360;
extern u8 g_rip_1427B0378;
extern u8 g_rip_1427B0388;
extern u8 g_rip_1427B03A0;
extern u8 g_rip_1427B03B8;
extern u8 g_rip_1427B03D0;
extern u8 g_rip_1427B03E0;
extern u8 g_rip_1427B0400;
extern u8 g_rip_1427B0418;
extern u8 g_rip_1427B0438;
extern u8 g_rip_1427B0460;
extern u8 g_rip_1427B0480;
extern u8 g_rip_1427B04A0;
extern u8 g_rip_1427B04B8;
u64 F_14058E490_sub_140FAE450(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FAE450(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140FAE450(u64, u64, u64, u64);
u64 F_1405900B0_sub_140FAE450(u64, u64, u64, u64);
u64 F_140590250_sub_140FAE450(u64, u64, u64, u64);
u64 F_140591120_sub_140FAE450(u64, u64, u64, u64);
u64 F_140C98F80_sub_140FAE450(u64, u64, u64, u64);
u64 F_140C99580_sub_140FAE450(u64, u64, u64, u64);
u64 F_140C996F0_sub_140FAE450(u64, u64, u64, u64);
u64 F_14105C160_sub_140FAE450(u64, u64, u64, u64);
extern u8 g_rip_1427B04D0;
extern u8 g_rip_1427B04E0;
extern u8 g_rip_1427B04F0;
extern u8 g_rip_1427B04F8;
extern u8 g_rip_1427B0510;
extern u8 g_rip_1427B0530;
extern u8 g_rip_1427B0540;
extern u8 g_rip_1427B0550;
u64 F_14058E490_sub_140FAE850(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FAE850(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140FAE850(u64, u64, u64, u64);
u64 F_1405900B0_sub_140FAE850(u64, u64, u64, u64);
u64 F_140590250_sub_140FAE850(u64, u64, u64, u64);
u64 F_140591120_sub_140FAE850(u64, u64, u64, u64);
u64 F_140C98F80_sub_140FAE850(u64, u64, u64, u64);
u64 F_140C99200_sub_140FAE850(u64, u64, u64, u64);
u64 F_140FB51F0_sub_140FAFA50(u64, u64, u64, u64);
u64 F_14058F700_sub_140FB0356(u64, u64, u64, u64);
u64 F_140CBE830_sub_140FB0356(u64, u64, u64, u64);
u64 F_14058E490_sub_140FB065B(u64, u64, u64, u64);
u64 F_14058E490_sub_140FB076F(u64, u64, u64, u64);
u64 F_140C98EE0_sub_140FB076F(u64, u64, u64, u64);
u64 F_14027CD60_sub_140FB1446(u64, u64, u64, u64);
u64 F_14027CD60_sub_140FB1475(u64, u64, u64, u64);
u64 F_14027CD60_sub_140FB14F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140FB1930(u64, u64, u64, u64);
u64 F_140212C10_sub_140FB1930(u64, u64, u64, u64);
u64 F_140212C90_sub_140FB1FBA(u64, u64, u64, u64);
u64 F_14027CD60_sub_140FB1FBA(u64, u64, u64, u64);
extern u8 g_rip_1427B0CB0;
u64 F_140C9CD60_sub_140FB2590(u64, u64, u64, u64);
u64 F_1417E60F0_sub_140FB2590(u64, u64, u64, u64);
u64 F_14058E490_sub_140FB8210(u64, u64, u64, u64);
u64 F_14058F700_sub_140FB8210(u64, u64, u64, u64);
u64 F_14058F750_sub_140FB8210(u64, u64, u64, u64);
u64 F_140591120_sub_140FB8210(u64, u64, u64, u64);
u64 F_140FB833C_sub_140FB8210(u64, u64, u64, u64);
u64 F_140C9CD60_sub_140FBBE40(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140FBBE40(u64, u64, u64, u64);
u64 F_140E14EA0_sub_140FBBE40(u64, u64, u64, u64);
extern u8 g_rip_1427B0718;
extern u8 g_rip_1427B0750;
extern u8 g_rip_1427B0760;
u64 F_14058E490_sub_140FBC540(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140FBC540(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FBC540(u64, u64, u64, u64);
u64 F_140590250_sub_140FBC540(u64, u64, u64, u64);
u64 F_140591120_sub_140FBC540(u64, u64, u64, u64);
u64 F_140CDA210_sub_140FBC540(u64, u64, u64, u64);
u64 F_140E14EA0_sub_140FBC540(u64, u64, u64, u64);
u64 F_140FBC672_sub_140FBC540(u64, u64, u64, u64);
u64 F_14058E490_sub_140FBC7C0(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140FBC7C0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FBC7C0(u64, u64, u64, u64);
u64 F_140591120_sub_140FBC7C0(u64, u64, u64, u64);
u64 F_140E14EA0_sub_140FBC7C0(u64, u64, u64, u64);
u64 F_140FBC843_sub_140FBC7C0(u64, u64, u64, u64);
u64 F_14058E490_sub_140FBCB90(u64, u64, u64, u64);
extern u8 g_rip_1427B0770;
extern u8 g_rip_1427B07C8;
extern u8 g_rip_1427B07D8;
extern u8 g_rip_1427B07E8;
extern u8 g_rip_1427B07F8;
extern u8 g_rip_1427B0808;
extern u8 g_rip_1427B0818;
u64 F_14058E490_sub_140FBCBC0(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140FBCBC0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FBCBC0(u64, u64, u64, u64);
u64 F_140590250_sub_140FBCBC0(u64, u64, u64, u64);
u64 F_140591120_sub_140FBCBC0(u64, u64, u64, u64);
u64 F_140C9CD60_sub_140FBCBC0(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140FBCBC0(u64, u64, u64, u64);
u64 F_140E14EA0_sub_140FBCBC0(u64, u64, u64, u64);
u64 F_140FBCFA0_sub_140FBCBC0(u64, u64, u64, u64);
extern u8 g_rip_1427B0878;
u64 F_14058E490_sub_140FBD220(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140FBD220(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FBD220(u64, u64, u64, u64);
u64 F_140590250_sub_140FBD220(u64, u64, u64, u64);
u64 F_140591120_sub_140FBD220(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140FBD220(u64, u64, u64, u64);
u64 F_140D3EEF0_sub_140FBD220(u64, u64, u64, u64);
u64 F_140FBD43B_sub_140FBD220(u64, u64, u64, u64);
u64 F_14058E490_sub_140FBD4C8(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140FBD4C8(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FBD4C8(u64, u64, u64, u64);
u64 F_140590250_sub_140FBD4C8(u64, u64, u64, u64);
u64 F_140591120_sub_140FBD4C8(u64, u64, u64, u64);
u64 F_140CA2340_sub_140FBD4C8(u64, u64, u64, u64);
u64 F_140FBD544_sub_140FBD4C8(u64, u64, u64, u64);
u64 F_14058E490_sub_140FBD5D0(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140FBD5D0(u64, u64, u64, u64);
u64 F_140591120_sub_140FBD5D0(u64, u64, u64, u64);
u64 F_140FBD654_sub_140FBD5D0(u64, u64, u64, u64);
extern u8 g_rip_1427B0898;
extern u8 g_rip_1427B08B0;
u64 F_14058E490_sub_140FBD8DA(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140FBD8DA(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FBD8DA(u64, u64, u64, u64);
u64 F_140590250_sub_140FBD8DA(u64, u64, u64, u64);
u64 F_140591120_sub_140FBD8DA(u64, u64, u64, u64);
u64 F_140D3EEF0_sub_140FBD8DA(u64, u64, u64, u64);
u64 F_140E14EA0_sub_140FBD8DA(u64, u64, u64, u64);
u64 F_14058E490_sub_140FBDEE0(u64, u64, u64, u64);
u64 F_140591120_sub_140FBDEE0(u64, u64, u64, u64);
u64 F_140FBDF5F_sub_140FBDEE0(u64, u64, u64, u64);
extern u8 g_rip_1427B0960;
u64 F_14058E490_sub_140FBE880(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140FBE880(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FBE880(u64, u64, u64, u64);
u64 F_140590250_sub_140FBE880(u64, u64, u64, u64);
u64 F_140591120_sub_140FBE880(u64, u64, u64, u64);
u64 F_140C9CD60_sub_140FBE880(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140FBE880(u64, u64, u64, u64);
u64 F_140E14EA0_sub_140FBE880(u64, u64, u64, u64);
extern u8 g_rip_1427A52F8;
extern u8 g_rip_1427B0848;
u64 F_14058E490_sub_140FBEB20(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140FBEB20(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FBEB20(u64, u64, u64, u64);
u64 F_140590250_sub_140FBEB20(u64, u64, u64, u64);
u64 F_140591120_sub_140FBEB20(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140FBEB20(u64, u64, u64, u64);
u64 F_140E05ED0_sub_140FBEB20(u64, u64, u64, u64);
extern u8 g_rip_1427A407C;
extern u8 g_rip_1427B0F30;
extern u8 g_rip_1427B0F44;
extern u8 g_rip_1427B0F50;
u64 F_14058E490_sub_140FBEF20(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140FBEF20(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FBEF20(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140FBEF20(u64, u64, u64, u64);
u64 F_1405900B0_sub_140FBEF20(u64, u64, u64, u64);
u64 F_140590250_sub_140FBEF20(u64, u64, u64, u64);
u64 F_140591120_sub_140FBEF20(u64, u64, u64, u64);
u64 F_140C98F80_sub_140FBEF20(u64, u64, u64, u64);
u64 F_140C99200_sub_140FBEF20(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140FBEF20(u64, u64, u64, u64);

u64 sub_140F82380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x48ff60d1ULL);
    rsi = (u64)(u32)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)((u32)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F8277D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0xe5547d2dULL);
    { i32 _d = (i32)(*(u8*)(rsi - 0x38b7c361)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xd2330000ULL)));
    zf = ((u32)((((u32)(rax)) + (0xd2330000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xd2330000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_140F83334(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x44c74874) = (u16)(((*(u16*)(rax + 0x44c74874)) & ((u32)(rbp))));
    zf = ((u16)(((*(u16*)(rax + 0x44c74874)) & ((u32)(rbp)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x44c74874)) & ((u32)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xd2330000ULL)));
    zf = ((u32)((((u32)(rax)) + (0xd2330000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xd2330000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_140F838CD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((0 - ((u8)(rbx))));
    *(u8*)(rdx + 0x16cb5ea4) = (u8)(((*(u8*)(rdx + 0x16cb5ea4)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rdx + 0x16cb5ea4)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rdx + 0x16cb5ea4)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(0x5f3ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_140F83E6D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) + ((u64)(long long)(-0x69LL))));
    zf = ((u32)((((u32)(rbp)) + ((u64)(long long)(-0x69LL)))) == 0); sf = ((u32)((((u32)(rbp)) + ((u64)(long long)(-0x69LL)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0x22ULL);
    *(u16*)(rcx + 0 + 0x44c74864) = (u16)((((u16)(*(u16*)(rcx + 0 + 0x44c74864)) >> ((0x24ULL) & 15)) | ((u16)(*(u16*)(rcx + 0 + 0x44c74864)) << ((16 - ((0x24ULL) & 15)) & 15))));
    rax = (u64)(u32)((((u32)(rax)) + (0xd2330000ULL)));
    zf = ((u32)((((u32)(rax)) + (0xd2330000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xd2330000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_140F85C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x48000000ULL);
    rax = (u64)(u32)(*(u16*)(rbp + 0xb8));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xb8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xb8));
    *(u16*)(rbp + 0xb8) = (u16)(rax);
    *(u16*)(rbp + 0xc0) = (u16)(0xfffffffffffffb5eULL);
    rax = (u64)(*(u16*)(rbp + 0xc0));
    return rax;
}

u64 sub_140F88110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rbp + 0x10) = (u16)(rcx);
    r8 = (u64)((u64)(&g_rip_1427AE7C0));
    rcx = (u64)(rbp + 0x10);
    rdx = (u64)((u64)(&g_rip_1427AE7D0));
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AE7E8));
    rdx = (u64)((u64)(&g_rip_1427AE7D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AE800));
    rdx = (u64)((u64)(&g_rip_1427AE7D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AE818));
    rdx = (u64)((u64)(&g_rip_1427AE7D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AE828));
    rdx = (u64)((u64)(&g_rip_1427AE7D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AE848));
    rdx = (u64)((u64)(&g_rip_1427AE7D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AE858));
    rdx = (u64)((u64)(&g_rip_1427AE7D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AE868));
    rdx = (u64)((u64)(&g_rip_1427AE7D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AE880));
    rdx = (u64)((u64)(&g_rip_1427AE7D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AE890));
    rdx = (u64)((u64)(&g_rip_1427AE7D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AE8A0));
    rdx = (u64)((u64)(&g_rip_1427AE7D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427909F0));
    rdx = (u64)((u64)(&g_rip_1427AE8B0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142790A18));
    rdx = (u64)((u64)(&g_rip_1427AE8B0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142790A28));
    rdx = (u64)((u64)(&g_rip_1427AE8B0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427A29B0));
    rdx = (u64)((u64)(&g_rip_1427AE8D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AE8EC));
    rdx = (u64)((u64)(&g_rip_1427AE8D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AE8F8));
    rdx = (u64)((u64)(&g_rip_1427AE8D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427909F0));
    rdx = (u64)((u64)(&g_rip_1427AE908));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142790A18));
    rdx = (u64)((u64)(&g_rip_1427AE908));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142790A28));
    rdx = (u64)((u64)(&g_rip_1427AE908));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AE928));
    rdx = (u64)((u64)(&g_rip_1427AE940));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AE960));
    rdx = (u64)((u64)(&g_rip_1427AE940));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AE970));
    rdx = (u64)((u64)(&g_rip_1427AE940));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AE988));
    rdx = (u64)((u64)(&g_rip_1427AE940));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427909F0));
    rdx = (u64)((u64)(&g_rip_1427AE9A0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142790A18));
    rdx = (u64)((u64)(&g_rip_1427AE9A0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142790A28));
    rdx = (u64)((u64)(&g_rip_1427AE9A0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1425EC808));
    rdx = (u64)((u64)(&g_rip_1427AE9C0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F88110(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F89B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(((i32)(*(u16*)(rcx + 8)) * (i32)(0x58ULL)));
    rbx = (u64)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F89B7B;
    L_140F89B40:;
    *(u8*)(rbx + 0x54) = (u8)(0ULL);
    *(u8*)(rbx + 0x48) = (u8)(0ULL);
    *(u8*)(rbx + 0x38) = (u8)(0ULL);
    *(u8*)(rbx + 0x33) = (u8)(0ULL);
    *(u8*)(rbx + 0x31) = (u8)(0ULL);
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140F89B72;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F89B10(rcx, rdx, r8, r9);
    L_140F89B72:;
    rbx = (u64)(((rbx) + (0x58ULL)));
    zf = ((u64)(((rbx) + (0x58ULL))) == 0); sf = ((u64)(((rbx) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F89B40;
    L_140F89B7B:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140F89B9F;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C21970));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F89B10(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    L_140F89B9F:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_140F89CE1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    rax = (u64)(rcx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    if (cf) { r8 = (u64)(rdx); }
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C219F1));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C219F0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F89D27;
    L_140F89D11:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F89D11;
    L_140F89D27:;
    rcx = (u64)(r8 + r8*2);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C219F0));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140F89CE1(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsi));
    return rax;
}

u64 sub_140F8A212(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u8*)(rcx - 0x74072c32) = (u8)(((*(u8*)(rcx - 0x74072c32)) >> (5ULL)));
    zf = ((u8)(((*(u8*)(rcx - 0x74072c32)) >> (5ULL))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x74072c32)) >> (5ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140F8AB10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x88) = (u16)(0xb5eULL);
    rdi = (u64)(rsp + 0x78);
    return rax;
}

u64 sub_140F8AB1F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x88));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x88) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(rsp + 0x88) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x88));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x88) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(rsp + 0x88) = (u16)(rax);
    *(u16*)(rsp + 0x90) = (u16)(0xfffffffffffffb5eULL);
    rax = (u64)(*(u16*)(rsp + 0x90));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x90));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140F8EB70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rdx + 0 + 0x48));
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8EB95;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F8EB95;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F8EB70(rcx, rdx, r8, r9);
    L_140F8EB95:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140F8F040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rdx + 0 + 0x48));
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8F065;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F8F065;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F8F040(rcx, rdx, r8, r9);
    L_140F8F065:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140F90799(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(*(u16*)(r12));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1409693E0_sub_140F90799(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_140F90A31(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x1aULL);
    rdi = (u64)(rax);
    rax = F_140963700_sub_140F90A31(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(rsi);
    rax = F_14095F6D0_sub_140F90A31(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F90DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_140592900_sub_140F90DA0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F90DD9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F90DD9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F90DD9;
    rcx = (u64)(rdi);
    rax = F_14058E010_sub_140F90DA0(rcx, rdx, r8, r9);
    L_140F90DD9:;
    r9 = (u64)(*(u16*)(r15));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140F91090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)((((u8)(*(u8*)(rcx)) << (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rcx)) >> ((8 - (((u8)(rcx)) & 7)) & 7))));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F910B9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F910B9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F910B9;
    rcx = (u64)(rdi);
    rax = F_14058E010_sub_140F91090(rcx, rdx, r8, r9);
    L_140F910B9:;
    r9 = (u64)(*(u16*)(r15));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1409693E0_sub_140F91090(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    r14 = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_140F92A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    r14 = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((u32)(r14));
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140F92A10(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F92A59;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F92A10(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(r15));
    goto L_140F92A64;
    L_140F92A59:;
    rdx = (u64)(u32)(*(u8*)(rsi));
    rax = F_14058F540_sub_140F92A10(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(r14));
    L_140F92A64:;
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F92A10(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F92A88;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F92A10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(r15 + rdi);
    return F_140F92A95_sub_140F92A10(rcx, rdx, r8, r9);
    L_140F92A88:;
    rdx = (u64)(u32)(*(u8*)(rsi + 1));
    rax = F_14058F540_sub_140F92A10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F93551(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rbx + 4);
    rcx = (u64)(rsp + 0x40);
    rax = F_140CADE20_sub_140F93551(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)((u64)(&g_rip_142797A00));
    rdx = (u64)(u32)((u32)(rdi));
    return rax;
}

u64 sub_140F93570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F93570(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F93597;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F93570(rcx, rdx, r8, r9);
    goto L_140F935A0;
    L_140F93597:;
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rax = F_14058F810_sub_140F93570(rcx, rdx, r8, r9);
    L_140F935A0:;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)((u64)(&g_rip_1425EC000));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F93570(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F93570(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F935D9;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F93570(rcx, rdx, r8, r9);
    goto L_140F935E2;
    L_140F935D9:;
    rdx = (u64)(*(u16*)(rbx + 0x18));
    rax = F_14058F810_sub_140F93570(rcx, rdx, r8, r9);
    L_140F935E2:;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)((u64)(&g_rip_142797A30));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F93570(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F93570(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F9361B;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F93570(rcx, rdx, r8, r9);
    goto L_140F93623;
    L_140F9361B:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x20));
    rax = F_14058F700_sub_140F93570(rcx, rdx, r8, r9);
    L_140F93623:;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)((u64)(&g_rip_14278C270));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F93570(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x28);
    rcx = (u64)(rsp + 0x40);
    rax = F_140CADFB0_sub_140F93570(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)((u64)(&g_rip_14279C518));
    return rax;
}

u64 sub_140F9377D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rsp + 0x40);
    rax = F_140CADE20_sub_140F9377D(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)((u64)(&g_rip_142797A00));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F9377D(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F9377D(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F937C5;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F9377D(rcx, rdx, r8, r9);
    goto L_140F937CE;
    L_140F937C5:;
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rax = F_14058F810_sub_140F9377D(rcx, rdx, r8, r9);
    L_140F937CE:;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)((u64)(&g_rip_1425EC000));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F9377D(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F9377D(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F93807;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F9377D(rcx, rdx, r8, r9);
    goto L_140F9380F;
    L_140F93807:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x18));
    rax = F_14058F700_sub_140F9377D(rcx, rdx, r8, r9);
    L_140F9380F:;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)((u64)(&g_rip_1425F1774));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F9377D(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F9377D(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F93848;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F9377D(rcx, rdx, r8, r9);
    goto L_140F93852;
    L_140F93848:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x1c));
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rax = F_14058F700_sub_140F9377D(rcx, rdx, r8, r9);
    L_140F93852:;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_140F93856(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_1427AF598));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F93856(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x20);
    rcx = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_140F93E6A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xff12d6c5ULL)));
    zf = ((u32)((((u32)(rax)) | (0xff12d6c5ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xff12d6c5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (0xeULL)));
    zf = ((u64)(((rax) >> (0xeULL))) == 0); sf = ((u64)(((rax) >> (0xeULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*4));
    return rax;
}

u64 sub_140F95270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(r14 + 4);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CAD880_sub_140F95270(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F95270(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x98) = (u16)(rbp);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0xa0) = (u16)(rsi);
    rax = F_14058E490_sub_140F95270(rcx, rdx, r8, r9);
    r12 = (u64)(0x8000000000000000ULL);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F952D5;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F95270(rcx, rdx, r8, r9);
    goto L_140F953BD;
    L_140F952D5:;
    r8 = (u64)((u64)(&g_rip_1425EC000));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140F95270(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F95270(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rbp = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F95270(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F9530C;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F95270(rcx, rdx, r8, r9);
    goto L_140F953B0;
    L_140F9530C:;
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058F130_sub_140F95270(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F95380;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E1615));
    rcx = (u64)(rsp + 0x38);
    rax = F_1401FFE10_sub_140F95270(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F95338;
    rsi = (u64)(rdi);
    goto L_140F95352;
    L_140F95338:;
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)((u64)(&g_rip_1425FC210));
    r9 = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_14058F6B0_sub_140F95270(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    L_140F95352:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x48)) & (u16)(r12); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F95371;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F95270(rcx, rdx, r8, r9);
    L_140F95371:;
    r8 = (u64)(rsi);
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rbx);
    rax = F_140590B90_sub_140F95270(rcx, rdx, r8, r9);
    goto L_140F953B0;
    L_140F95380:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F95270(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F953A2;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F95270(rcx, rdx, r8, r9);
    goto L_140F953B0;
    L_140F953A2:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_140590520_sub_140F95270(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x10) = (u16)(rax);
    L_140F953B0:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F95270(rcx, rdx, r8, r9);
    L_140F953BD:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F95270(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F953E2;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F95270(rcx, rdx, r8, r9);
    return F_140F954CA_sub_140F95270(rcx, rdx, r8, r9);
    L_140F953E2:;
    r8 = (u64)((u64)(&g_rip_142797A30));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140F95270(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_140F95400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405906D0_sub_140F95400(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F95419;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F95400(rcx, rdx, r8, r9);
    goto L_140F954BD;
    L_140F95419:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_14058F130_sub_140F95400(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F9548D;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E1615));
    rcx = (u64)(rsp + 0x38);
    rax = F_1401FFE10_sub_140F95400(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F95445;
    rbp = (u64)(rdi);
    goto L_140F9545F;
    L_140F95445:;
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)((u64)(&g_rip_1425FC210));
    r9 = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_14058F6B0_sub_140F95400(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    L_140F9545F:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x48)) & (u16)(r12); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F9547E;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F95400(rcx, rdx, r8, r9);
    L_140F9547E:;
    r8 = (u64)(rbp);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_140590B90_sub_140F95400(rcx, rdx, r8, r9);
    goto L_140F954BD;
    L_140F9548D:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F95400(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F954AF;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F95400(rcx, rdx, r8, r9);
    goto L_140F954BD;
    L_140F954AF:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140590520_sub_140F95400(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x18) = (u16)(rax);
    L_140F954BD:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F95400(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_140F954D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14058E490_sub_140F954D0(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rbx);
    rsi = (u64)(*(u16*)(rsp + 0xa0));
    rbp = (u64)(*(u16*)(rsp + 0x98));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F95501;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F954D0(rcx, rdx, r8, r9);
    goto L_140F9554D;
    L_140F95501:;
    r8 = (u64)((u64)(&g_rip_14278C270));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140F954D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F954D0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x90) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x90);
    rax = (u64)(r14 + 0x20);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140F93330_sub_140F954D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F954D0(rcx, rdx, r8, r9);
    L_140F9554D:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F954D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F95577;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140591120_sub_140F954D0(rcx, rdx, r8, r9);
    L_140F95577:;
    r8 = (u64)((u64)(&g_rip_14279C518));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140F954D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F954D0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x90) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x90);
    return rax;
}

u64 sub_140F955A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rbp + 0x33)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rbp + 0x33)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rbp + 0x33)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_140F955D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(u32)(1ULL);
    r14 = (u64)(r9);
    rdi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140F955D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F9560E;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F955D0(rcx, rdx, r8, r9);
    goto L_140F95656;
    L_140F9560E:;
    r8 = (u64)((u64)(&g_rip_1427AF590));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140F955D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F955D0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rdx = (u64)(rsp + 0x80);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C9CD60_sub_140F955D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F955D0(rcx, rdx, r8, r9);
    L_140F95656:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F955D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F95678;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F955D0(rcx, rdx, r8, r9);
    return F_140F956C4_sub_140F955D0(rcx, rdx, r8, r9);
    L_140F95678:;
    r8 = (u64)((u64)(&g_rip_142797A00));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140F955D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F955D0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x80);
    rax = (u64)(r14 + 4);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    return rax;
}

u64 sub_140F95B3A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(r13)) + (cf ? 1 : 0)));
    rdi = (u64)(u32)(0x41ffd036ULL);
    rcx = (u64)(u32)(2ULL);
    r8 = (u64)((u64)(&g_rip_142790A28));
    rdx = (u64)((u64)(&g_rip_1427AF658));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140F95B3A(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F95B3A(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F95B3A(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AF678));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F95B3A(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F95B3A(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F95BB4;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F95B3A(rcx, rdx, r8, r9);
    return F_140F95BBC_sub_140F95B3A(rcx, rdx, r8, r9);
    L_140F95BB4:;
    xmm[1] = (u64)(0);
    rax = F_14058F7F0_sub_140F95B3A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F95BFF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AF678));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F95BFF(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F95BFF(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F95C35;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F95BFF(rcx, rdx, r8, r9);
    goto L_140F95C42;
    L_140F95C35:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7B90));
    rax = F_14058F7F0_sub_140F95BFF(rcx, rdx, r8, r9);
    L_140F95C42:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AF688));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F95BFF(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F95BFF(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F95BFF(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F95BFF(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AF678));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F95BFF(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F95BFF(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F95CBB;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F95BFF(rcx, rdx, r8, r9);
    goto L_140F95CC8;
    L_140F95CBB:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1426D8850));
    rax = F_14058F7F0_sub_140F95BFF(rcx, rdx, r8, r9);
    L_140F95CC8:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AF698));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F95BFF(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F95BFF(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(3ULL);
    r8 = (u64)((u64)(&g_rip_1427909F0));
    rdx = (u64)((u64)(&g_rip_1427AF6A8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140F95BFF(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142790A18));
    rdx = (u64)((u64)(&g_rip_1427AF6A8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140F95BFF(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(2ULL);
    r8 = (u64)((u64)(&g_rip_142790A28));
    rdx = (u64)((u64)(&g_rip_1427AF6A8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140F95BFF(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F95DA0));
    r8 = (u64)((u64)(&g_rip_1427AF6C0));
    rdx = (u64)((u64)(&g_rip_1427AF6D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99400_sub_140F95BFF(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140F969C0));
    r8 = (u64)((u64)(&g_rip_1427AF6E0));
    return rax;
}

u64 sub_140F97C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) - (*(u16*)(rax + 0x4d836881)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0xf49708a50ea8130));
    return rax;
}

u64 sub_140F97DE1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0x98));
    *(u16*)(rsp + 0x98) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x98));
    return rax;
}

u64 sub_140F97E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _d = (u32)((u32)(rcx)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    *(u8*)(r8) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140F98FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0xa8));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xa8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xa8));
    *(u16*)(rbp + 0xa8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xa8));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140F9A8F1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F9A8F1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F9BCB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)((((u8)(*(u8*)(rcx)) << (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rcx)) >> ((8 - (((u8)(rcx)) & 7)) & 7))));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9BCD8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9BCD8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F9BCD8;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9BCB0(rcx, rdx, r8, r9);
    L_140F9BCD8:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F9BCB0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F9BCB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F9C1E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x7b) = (u16)(((*(u16*)(rax - 0x7b)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x7b)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x7b)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rdx + 0 + 0x48));
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9C20B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F9C20B;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9C1E0(rcx, rdx, r8, r9);
    L_140F9C20B:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140F9C950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rdx + 0 + 0x48));
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9C975;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F9C975;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9C950(rcx, rdx, r8, r9);
    L_140F9C975:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140F9CE20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xfdULL) - (cf ? 1 : 0)));
    *(u16*)(rcx) = (u16)((((u16)(*(u16*)(rcx)) << ((1ULL) & 15)) | ((u16)(*(u16*)(rcx)) >> ((16 - ((1ULL) & 15)) & 15))));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9CE4B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9CE4B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F9CE4B;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9CE20(rcx, rdx, r8, r9);
    L_140F9CE4B:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140F9DAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_140F9D140));
    rax = F_141062910_sub_140F9DAE0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F9D220));
    rax = F_141062930_sub_140F9DAE0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F9D300));
    rax = F_141062950_sub_140F9DAE0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F9D3E0));
    rax = F_141062970_sub_140F9DAE0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F9D4C0));
    rax = F_141062990_sub_140F9DAE0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F9D5A0));
    rax = F_1410629B0_sub_140F9DAE0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F9D760));
    rax = F_1410629D0_sub_140F9DAE0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F9D680));
    rax = F_1410629F0_sub_140F9DAE0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F9D840));
    rax = F_141062A10_sub_140F9DAE0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F9D920));
    rax = F_141062A30_sub_140F9DAE0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_140F9DA00));
    return rax;
}

u64 sub_140FA0790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141062D30_sub_140FA0790(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141062D50_sub_140FA0790(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141062D70_sub_140FA0790(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141062D90_sub_140FA0790(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141062DB0_sub_140FA0790(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141062DD0_sub_140FA0790(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141062DF0_sub_140FA0790(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141062E10_sub_140FA0790(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141062E30_sub_140FA0790(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141062E50_sub_140FA0790(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141062E70_sub_140FA0790(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FA1BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x17f64abULL)));
    zf = ((u32)((((u32)(rax)) | (0x17f64abULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x17f64abULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058F7F0_sub_140FA1BF0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AFA90));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140FA1BF0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140FA1BF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FA404C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0x47c1d48536b754d4ULL);
    return rax;
}

u64 sub_140FA4A69(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(r8);
    return rax;
}

u64 sub_140FA5070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(u32)(*(u16*)(rdx));
    rbx = (u64)(u32)((u32)(r9));
    rcx = (u64)(*(u16*)(rcx));
    r14 = (u64)(r8);
    rax = F_1405906D0_sub_140FA5070(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140FA50BD;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA50B6;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(r14);
    rax = F_140591120_sub_140FA5070(rcx, rdx, r8, r9);
    return F_140FA53B3_sub_140FA5070(rcx, rdx, r8, r9);
    L_140FA50B6:;
    *(u16*)(rsi) = (u16)((*(u16*)(rsi)) + 1); zf = ((u16)(*(u16*)(rsi)) == 0);
    return F_140FA53B3_sub_140FA5070(rcx, rdx, r8, r9);
    L_140FA50BD:;
    rbx = (u64)(*(u16*)(rdi));
    *(u16*)(rsp + 0x90) = (u16)(rbp);
    rcx = (u64)(rbx);
    rbp = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x70) = (u16)(xmm[6]);
    return rax;
}

u64 sub_140FA5379(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(rsi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    rax = F_14020AD90_sub_140FA5379(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_140FA99E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rbp + 0x10) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rax = F_140C98F80_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140FA99E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427B0208));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA9A43;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FA99E0(rcx, rdx, r8, r9);
    goto L_140FA9A50;
    L_140FA9A43:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7B90));
    rax = F_14058F7F0_sub_140FA99E0(rcx, rdx, r8, r9);
    L_140FA9A50:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427B01F0));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140FA99E0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(1ULL);
    r8 = (u64)((u64)(&g_rip_1427909F0));
    rdx = (u64)((u64)(&g_rip_1427B0220));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140FA99E0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(1ULL);
    r8 = (u64)((u64)(&g_rip_142790A18));
    rdx = (u64)((u64)(&g_rip_1427B0220));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140FA99E0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(1ULL);
    r8 = (u64)((u64)(&g_rip_142790A28));
    rdx = (u64)((u64)(&g_rip_1427B0220));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140FA99E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140FA99E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427B0248));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA9B20;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FA99E0(rcx, rdx, r8, r9);
    goto L_140FA9B28;
    L_140FA9B20:;
    xmm[1] = (u64)(0);
    rax = F_14058F7F0_sub_140FA99E0(rcx, rdx, r8, r9);
    L_140FA9B28:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427B0238));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140FA99E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140FA99E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427B0248));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA9BA1;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FA99E0(rcx, rdx, r8, r9);
    goto L_140FA9BAE;
    L_140FA9BA1:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7B90));
    rax = F_14058F7F0_sub_140FA99E0(rcx, rdx, r8, r9);
    L_140FA9BAE:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427B0258));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140FA99E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140FA99E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427B0248));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA9C27;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FA99E0(rcx, rdx, r8, r9);
    goto L_140FA9C34;
    L_140FA9C27:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1426D8850));
    rax = F_14058F7F0_sub_140FA99E0(rcx, rdx, r8, r9);
    L_140FA9C34:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427B0268));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140FA99E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140FA99E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427B0248));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA9CAD;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FA99E0(rcx, rdx, r8, r9);
    goto L_140FA9CBA;
    L_140FA9CAD:;
    xmm[1] = (u64)(*(u16*)(&g_rip_142798090));
    rax = F_14058F7F0_sub_140FA99E0(rcx, rdx, r8, r9);
    L_140FA9CBA:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427B0278));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140FA99E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140FA99E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427B0248));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA9D33;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FA99E0(rcx, rdx, r8, r9);
    goto L_140FA9D40;
    L_140FA9D33:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1426D98D8));
    rax = F_14058F7F0_sub_140FA99E0(rcx, rdx, r8, r9);
    L_140FA9D40:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427B0290));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140FA99E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140FA99E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FA99E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FAE450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rbp + 0x10) = (u16)(rcx);
    r8 = (u64)((u64)(&g_rip_1427B01F0));
    rcx = (u64)(rbp + 0x10);
    rdx = (u64)((u64)(&g_rip_1427B0208));
    rax = F_140C99580_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427909F0));
    rdx = (u64)((u64)(&g_rip_1427B0220));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142790A18));
    rdx = (u64)((u64)(&g_rip_1427B0220));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142790A28));
    rdx = (u64)((u64)(&g_rip_1427B0220));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427B0238));
    rdx = (u64)((u64)(&g_rip_1427B0248));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427B0258));
    rdx = (u64)((u64)(&g_rip_1427B0248));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427B0268));
    rdx = (u64)((u64)(&g_rip_1427B0248));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427B0278));
    rdx = (u64)((u64)(&g_rip_1427B0248));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427B0290));
    rdx = (u64)((u64)(&g_rip_1427B0248));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427B02A8));
    rdx = (u64)((u64)(&g_rip_1427B0248));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427B02B8));
    rdx = (u64)((u64)(&g_rip_1427B0248));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427B02D8));
    rdx = (u64)((u64)(&g_rip_1427B0248));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427B02F0));
    rdx = (u64)((u64)(&g_rip_1427B0248));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427B0310));
    rdx = (u64)((u64)(&g_rip_1427B0248));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427B0330));
    rdx = (u64)((u64)(&g_rip_1427B0248));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427B0340));
    rdx = (u64)((u64)(&g_rip_1427B0248));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427B0350));
    rdx = (u64)((u64)(&g_rip_1427B0248));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427B0360));
    rdx = (u64)((u64)(&g_rip_1427B0248));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427B0378));
    rdx = (u64)((u64)(&g_rip_1427B0248));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427B0388));
    rdx = (u64)((u64)(&g_rip_1427B0248));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427909F0));
    rdx = (u64)((u64)(&g_rip_1427B03A0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142790A18));
    rdx = (u64)((u64)(&g_rip_1427B03A0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142790A28));
    rdx = (u64)((u64)(&g_rip_1427B03A0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140FAE450(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140FAA480));
    r8 = (u64)((u64)(&g_rip_1427B03B8));
    rdx = (u64)((u64)(&g_rip_1427B03D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C996F0_sub_140FAE450(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140FAAB00));
    r8 = (u64)((u64)(&g_rip_1427B03E0));
    rdx = (u64)((u64)(&g_rip_1427B03D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C996F0_sub_140FAE450(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140FAB180));
    r8 = (u64)((u64)(&g_rip_1427B0400));
    rdx = (u64)((u64)(&g_rip_1427B03D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C996F0_sub_140FAE450(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140FAB780));
    r8 = (u64)((u64)(&g_rip_1427B0418));
    rdx = (u64)((u64)(&g_rip_1427B03D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C996F0_sub_140FAE450(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140FABD80));
    r8 = (u64)((u64)(&g_rip_1427B0438));
    rdx = (u64)((u64)(&g_rip_1427B03D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C996F0_sub_140FAE450(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140FAC830));
    r8 = (u64)((u64)(&g_rip_1427B0460));
    rdx = (u64)((u64)(&g_rip_1427B03D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C996F0_sub_140FAE450(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140FAD370));
    r8 = (u64)((u64)(&g_rip_1427B0480));
    rdx = (u64)((u64)(&g_rip_1427B03D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C996F0_sub_140FAE450(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_140FAD960));
    r8 = (u64)((u64)(&g_rip_1427B04A0));
    rdx = (u64)((u64)(&g_rip_1427B03D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C996F0_sub_140FAE450(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14105C160_sub_140FAE450(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rax + 0x40924d06) = (u16)(((*(u16*)(rax + 0x40924d06)) & (0x55ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x40924d06)) & (0x55ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x40924d06)) & (0x55ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rbp + 0x10) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rax = F_140C98F80_sub_140FAE450(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427B04B8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FAE450(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FAE450(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FAE7D8;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FAE450(rcx, rdx, r8, r9);
    goto L_140FAE7E0;
    L_140FAE7D8:;
    xmm[1] = (u64)(0);
    rax = F_14058F7F0_sub_140FAE450(rcx, rdx, r8, r9);
    L_140FAE7E0:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427A29B0));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140FAE450(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FAE450(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140FAE450(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427B04B8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FAE450(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FAE450(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E7B90));
    return rax;
}

u64 sub_140FAE850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0xe) = (u8)(((*(u8*)(rbp + 0xe)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0xe)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0xe)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FAE850(rcx, rdx, r8, r9);
    goto L_140FAE869;
    xmm[1] = (u64)(xmm[6]);
    rax = F_14058F7F0_sub_140FAE850(rcx, rdx, r8, r9);
    L_140FAE869:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427B04D0));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140FAE850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140FAE850(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FAE850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140FAE850(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427B04B8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FAE850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FAE850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FAE8E2;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FAE850(rcx, rdx, r8, r9);
    goto L_140FAE8EF;
    L_140FAE8E2:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1426D8850));
    rax = F_14058F7F0_sub_140FAE850(rcx, rdx, r8, r9);
    L_140FAE8EF:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427B04E0));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140FAE850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140FAE850(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FAE850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140FAE850(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427B04B8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FAE850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FAE850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FAE968;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FAE850(rcx, rdx, r8, r9);
    goto L_140FAE975;
    L_140FAE968:;
    xmm[1] = (u64)(*(u16*)(&g_rip_142798090));
    rax = F_14058F7F0_sub_140FAE850(rcx, rdx, r8, r9);
    L_140FAE975:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427B04F0));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140FAE850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140FAE850(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FAE850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140FAE850(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427B04B8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FAE850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FAE850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FAE9EE;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FAE850(rcx, rdx, r8, r9);
    goto L_140FAE9FB;
    L_140FAE9EE:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1426D98D8));
    rax = F_14058F7F0_sub_140FAE850(rcx, rdx, r8, r9);
    L_140FAE9FB:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427B04F8));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140FAE850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140FAE850(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(5ULL);
    r8 = (u64)((u64)(&g_rip_1427909F0));
    rdx = (u64)((u64)(&g_rip_1427B0510));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140FAE850(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142790A18));
    rdx = (u64)((u64)(&g_rip_1427B0510));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140FAE850(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(4ULL);
    r8 = (u64)((u64)(&g_rip_142790A28));
    rdx = (u64)((u64)(&g_rip_1427B0510));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140FAE850(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FAE850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140FAE850(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427B0540));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FAE850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FAE850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FAEAC8;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FAE850(rcx, rdx, r8, r9);
    goto L_140FAEAD0;
    L_140FAEAC8:;
    xmm[1] = (u64)(0);
    rax = F_14058F7F0_sub_140FAE850(rcx, rdx, r8, r9);
    L_140FAEAD0:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427B0530));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140FAE850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140FAE850(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FAE850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140FAE850(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427B0540));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FAE850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FAE850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FAEB49;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FAE850(rcx, rdx, r8, r9);
    goto L_140FAEB51;
    L_140FAEB49:;
    xmm[1] = (u64)(xmm[6]);
    rax = F_14058F7F0_sub_140FAE850(rcx, rdx, r8, r9);
    L_140FAEB51:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427B0550));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140FAE850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    return rax;
}

u64 sub_140FAFA50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rdx);
    rdx = (u64)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140FB51F0_sub_140FAFA50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FB0130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140FB0356(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rax = F_140CBE830_sub_140FB0356(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_14058F700_sub_140FB0356(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140FB065B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx - 0x5b21729) = (u16)(((*(u16*)(rbx - 0x5b21729)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbx - 0x5b21729)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbx - 0x5b21729)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FB065B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FB076F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rcx = (u64)(rsp + 0x38);
    r8 = (u64)(u32)(rdx + 5);
    rax = F_140C98EE0_sub_140FB076F(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(u32)(1ULL);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140FB076F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FB0F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140FB1446(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(rdi + 0x28);
    rax = (u64)(u32)(*(u16*)(rbx + 0x24));
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    rax = F_14027CD60_sub_140FB1446(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FB1475(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rdx = (u64)(((rdx) + (0x10ULL)));
    zf = ((u64)(((rdx) + (0x10ULL))) == 0); sf = ((u64)(((rdx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0xc) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14027CD60_sub_140FB1475(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    rdx = (u64)(rbx + 0x50);
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    rcx = (u64)(rdi + 0x50);
    rax = (u64)(u32)(*(u16*)(rbx + 0x3c));
    *(u16*)(rdi + 0x3c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x40));
    *(u16*)(rdi + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x44));
    *(u16*)(rdi + 0x44) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x48));
    *(u16*)(rdi + 0x48) = (u16)((u32)(rax));
    rax = F_14027CD60_sub_140FB1475(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    return rax;
}

u64 sub_140FB14E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_140FB14F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)((u8)(rax));
    rdi = (u64)(rcx);
    rax = (u64)(u32)(*(u8*)(rdx + 1));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 1) = (u8)((u8)(rax));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14027CD60_sub_140FB14F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x30));
    rdx = (u64)(rbx + 0x38);
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    rcx = (u64)(rdi + 0x38);
    rax = (u64)(u32)(*(u16*)(rbx + 0x34));
    *(u16*)(rdi + 0x34) = (u16)((u32)(rax));
    rax = F_14027CD60_sub_140FB14F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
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
    return rax;
}

u64 sub_140FB1580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0xe8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140FB1930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140FB1930(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_140212C10_sub_140FB1930(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x50) = (u8)(0ULL);
    { u8 _a = (u8)(*(u8*)(rbp - 9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140FB197D;
    { u16 _a = (u16)(*(u16*)(rbp - 0x21)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140FB1974;
    rcx = (u64)(*(u16*)(rbp - 0x31));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140FB1930(rcx, rdx, r8, r9);
    L_140FB1974:;
    rcx = (u64)(rbp - 0x51);
    rax = F_140212C10_sub_140FB1930(rcx, rdx, r8, r9);
    L_140FB197D:;
    rax = (u64)(rbx);
    return rax;
}

u64 sub_140FB1B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x57);
    rsp = (u64)(((rsp) - (0xd0ULL)));
    zf = ((u64)(rsp) == (u64)(0xd0ULL)); cf = ((u64)(rsp) < (u64)(0xd0ULL)); sf = ((u64)(((rsp) - (0xd0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 0x50));
    rbx = (u64)(rcx);
    *(u8*)(rbp - 9) = (u8)((u8)(rax));
    return rax;
}

u64 sub_140FB1FBA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x11);
    *(u8*)(rbp - 0x19) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x110) = (u16)(rdi);
    rax = F_14027CD60_sub_140FB1FBA(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 0x59));
    rdx = (u64)(rbp - 0x49);
    *(u16*)(rbp + 0x17) = (u16)((u32)(rax));
    rcx = (u64)(rbp + 0x27);
    rax = (u64)(u32)(*(u16*)(rbp - 0x55));
    *(u16*)(rbp + 0x1b) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 0x51));
    *(u16*)(rbp + 0x1f) = (u16)((u32)(rax));
    rax = F_14027CD60_sub_140FB1FBA(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsi));
    rdx = (u64)(rsi + 8);
    rcx = (u64)(rsp + 0x28);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = F_140212C90_sub_140FB1FBA(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x30));
    rdx = (u64)(rsi + 0x40);
    *(u16*)(rbp - 0x59) = (u16)((u32)(rax));
    rcx = (u64)(rbp - 0x49);
    rax = (u64)(u32)(*(u16*)(rsi + 0x34));
    *(u16*)(rbp - 0x55) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsi + 0x38));
    *(u16*)(rbp - 0x51) = (u16)((u32)(rax));
    rax = F_140212C90_sub_140FB1FBA(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp - 0x19));
    rdx = (u64)(rbp - 0x11);
    rcx = (u64)(rsi + 8);
    *(u8*)(rsi) = (u8)((u8)(rax));
    rax = F_140212C90_sub_140FB1FBA(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x17));
    rdx = (u64)(rbp + 0x27);
    *(u16*)(rsi + 0x30) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140FB2180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_140FB2310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    rbp = (u64)(rdx + 8);
    rsi = (u64)(rcx + 8);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_140FB2590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(rsp - 0x90);
    rsp = (u64)(((rsp) - (0x190ULL)));
    zf = ((u64)(rsp) == (u64)(0x190ULL)); cf = ((u64)(rsp) < (u64)(0x190ULL)); sf = ((u64)(((rsp) - (0x190ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    *(u16*)(rsp + 0x38) = (u16)(rdx);
    rsi = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(r8);
    rbx = (u64)(u32)(1ULL);
    r8 = (u64)((u64)(&g_rip_1427B0CB0));
    rdx = (u64)(rbp + 0xb8);
    *(u16*)(rbp + 0xb8) = (u16)((u32)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x38);
    rax = F_140C9CD60_sub_140FB2590(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rbp - 0x18);
    rax = F_1417E60F0_sub_140FB2590(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rax + 0xa0));
    *(u8*)(rbp - 0x20) = (u8)((u8)(rcx));
    return rax;
}

u64 sub_140FB2920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0xc0));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xc0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xc0));
    *(u16*)(rbp + 0xc0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xc0));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xc0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xc0));
    *(u16*)(rbp + 0xc0) = (u16)(rax);
    *(u16*)(rbp + 0xc8) = (u16)(0xfffffffffffffb5eULL);
    rax = (u64)(*(u16*)(rbp + 0xc8));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xc8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xc8));
    *(u16*)(rbp + 0xc8) = (u16)(rax);
    return rax;
}

u64 sub_140FB8210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    r14 = (u64)(u32)(1ULL);
    rdx = (u64)(u32)((u32)(r14));
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140FB8210(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FB8259;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FB8210(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(r15));
    goto L_140FB8264;
    L_140FB8259:;
    rdx = (u64)(u32)(*(u8*)(rdi));
    rax = F_14058F700_sub_140FB8210(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(r14));
    L_140FB8264:;
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FB8210(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FB8287;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FB8210(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r15));
    goto L_140FB8297;
    L_140FB8287:;
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = F_14058F750_sub_140FB8210(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r14));
    L_140FB8297:;
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140FB8210(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FB82BC;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FB8210(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r15));
    goto L_140FB82CC;
    L_140FB82BC:;
    r8 = (u64)(*(u16*)(rdi + 0x38));
    rdx = (u64)(*(u16*)(rdi + 0x30));
    rax = F_14058F750_sub_140FB8210(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r14));
    L_140FB82CC:;
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140FB8210(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FB82F1;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FB8210(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r15));
    goto L_140FB8301;
    L_140FB82F1:;
    r8 = (u64)(*(u16*)(rdi + 0x60));
    rdx = (u64)(*(u16*)(rdi + 0x58));
    rax = F_14058F750_sub_140FB8210(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r14));
    L_140FB8301:;
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140FB8210(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FB8326;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FB8210(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r15));
    return F_140FB833C_sub_140FB8210(rcx, rdx, r8, r9);
    L_140FB8326:;
    r8 = (u64)(*(u16*)(rdi + 0x88));
    rdx = (u64)(*(u16*)(rdi + 0x80));
    rax = F_14058F750_sub_140FB8210(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FBB7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140FBBE40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r9);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rsp + 0x40);
    rdi = (u64)(r8);
    rsi = (u64)(rdx);
    rax = F_140E14EA0_sub_140FBBE40(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 4);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140C9CD60_sub_140FBBE40(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140C9CD60_sub_140FBBE40(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0xc);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140C9CD60_sub_140FBBE40(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0x10);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140CD22F0_sub_140FBBE40(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0x38);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140C9CD60_sub_140FBBE40(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0x3c);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140C9CD60_sub_140FBBE40(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0x40);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140C9CD60_sub_140FBBE40(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0x44);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    return rax;
}

u64 sub_140FBC230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140FBC540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(r9);
    rsi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140FBC540(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBC563;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBC540(rcx, rdx, r8, r9);
    goto L_140FBC5A4;
    L_140FBC563:;
    r8 = (u64)((u64)(&g_rip_1427B0718));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140FBC540(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBC540(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsp + 0x30);
    rax = F_140E14EA0_sub_140FBC540(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBC540(rcx, rdx, r8, r9);
    L_140FBC5A4:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBC540(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBC5C6;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBC540(rcx, rdx, r8, r9);
    goto L_140FBC60B;
    L_140FBC5C6:;
    r8 = (u64)((u64)(&g_rip_1427B0750));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140FBC540(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBC540(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(rdi + 4);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CDA210_sub_140FBC540(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBC540(rcx, rdx, r8, r9);
    L_140FBC60B:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBC540(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBC62D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBC540(rcx, rdx, r8, r9);
    return F_140FBC672_sub_140FBC540(rcx, rdx, r8, r9);
    L_140FBC62D:;
    r8 = (u64)((u64)(&g_rip_1427B0760));
    return rax;
}

u64 sub_140FBC7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)((u32)(rdx));
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    rdx = (u64)(u32)(1ULL);
    rdi = (u64)(r9);
    rsi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140FBC7C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBC804;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBC7C0(rcx, rdx, r8, r9);
    return F_140FBC843_sub_140FBC7C0(rcx, rdx, r8, r9);
    L_140FBC804:;
    r8 = (u64)((u64)(&g_rip_1427B0718));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140FBC7C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBC7C0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rbp - 0x10);
    rax = F_140E14EA0_sub_140FBC7C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FBCB90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)((u32)(rdx));
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    rdx = (u64)(u32)(1ULL);
    rdi = (u64)(r9);
    rsi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140FBCB90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FBCBC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBCBD4;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBCBC0(rcx, rdx, r8, r9);
    goto L_140FBCC13;
    L_140FBCBD4:;
    r8 = (u64)((u64)(&g_rip_1427B0718));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140FBCBC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBCBC0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rbp - 0x10);
    rax = F_140E14EA0_sub_140FBCBC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBCBC0(rcx, rdx, r8, r9);
    L_140FBCC13:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBCBC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBCC35;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBCBC0(rcx, rdx, r8, r9);
    goto L_140FBCC78;
    L_140FBCC35:;
    r8 = (u64)((u64)(&g_rip_1427B07C8));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140FBCBC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBCBC0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rdi + 4);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_140C9CD60_sub_140FBCBC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBCBC0(rcx, rdx, r8, r9);
    L_140FBCC78:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBCBC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBCC9A;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBCBC0(rcx, rdx, r8, r9);
    goto L_140FBCCDD;
    L_140FBCC9A:;
    r8 = (u64)((u64)(&g_rip_1427B07D8));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140FBCBC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBCBC0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rdi + 8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_140C9CD60_sub_140FBCBC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBCBC0(rcx, rdx, r8, r9);
    L_140FBCCDD:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBCBC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBCCFF;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBCBC0(rcx, rdx, r8, r9);
    goto L_140FBCD42;
    L_140FBCCFF:;
    r8 = (u64)((u64)(&g_rip_1427B07E8));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140FBCBC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBCBC0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rdi + 0xc);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_140C9CD60_sub_140FBCBC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBCBC0(rcx, rdx, r8, r9);
    L_140FBCD42:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBCBC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBCD64;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBCBC0(rcx, rdx, r8, r9);
    goto L_140FBCDA7;
    L_140FBCD64:;
    r8 = (u64)((u64)(&g_rip_1427B07F8));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140FBCBC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBCBC0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rdi + 0x10);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_140C9CD60_sub_140FBCBC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBCBC0(rcx, rdx, r8, r9);
    L_140FBCDA7:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBCBC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBCDC9;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBCBC0(rcx, rdx, r8, r9);
    goto L_140FBCE0C;
    L_140FBCDC9:;
    r8 = (u64)((u64)(&g_rip_1427B0808));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140FBCBC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBCBC0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rdi + 0x14);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_140C9CD60_sub_140FBCBC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBCBC0(rcx, rdx, r8, r9);
    L_140FBCE0C:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBCBC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBCE2E;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBCBC0(rcx, rdx, r8, r9);
    goto L_140FBCE71;
    L_140FBCE2E:;
    r8 = (u64)((u64)(&g_rip_1427B0818));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140FBCBC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBCBC0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rdi + 0x18);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_140C9CD60_sub_140FBCBC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBCBC0(rcx, rdx, r8, r9);
    L_140FBCE71:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBCBC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBCE93;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBCBC0(rcx, rdx, r8, r9);
    goto L_140FBCED6;
    L_140FBCE93:;
    r8 = (u64)((u64)(&g_rip_142778754));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140FBCBC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBCBC0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rdi + 0x20);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_140CD22F0_sub_140FBCBC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBCBC0(rcx, rdx, r8, r9);
    L_140FBCED6:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBCBC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBCEF8;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBCBC0(rcx, rdx, r8, r9);
    goto L_140FBCF3B;
    L_140FBCEF8:;
    r8 = (u64)((u64)(&g_rip_1427B0770));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140FBCBC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBCBC0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rdi + 0x48);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_140C9CD60_sub_140FBCBC0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBCBC0(rcx, rdx, r8, r9);
    L_140FBCF3B:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBCBC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBCF5D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBCBC0(rcx, rdx, r8, r9);
    return F_140FBCFA0_sub_140FBCBC0(rcx, rdx, r8, r9);
    L_140FBCF5D:;
    r8 = (u64)((u64)(&g_rip_14279A868));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140FBCBC0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBCBC0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rdi + 0x4c);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    return rax;
}

u64 sub_140FBD220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(u32)(1ULL);
    rsi = (u64)(r9);
    rdi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140FBD220(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBD25B;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBD220(rcx, rdx, r8, r9);
    goto L_140FBD29C;
    L_140FBD25B:;
    r8 = (u64)((u64)(&g_rip_1425F1774));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140FBD220(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBD220(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rsp + 0x30);
    rax = F_140D3EEF0_sub_140FBD220(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBD220(rcx, rdx, r8, r9);
    L_140FBD29C:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBD220(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBD2BE;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBD220(rcx, rdx, r8, r9);
    goto L_140FBD303;
    L_140FBD2BE:;
    r8 = (u64)((u64)(&g_rip_142778754));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140FBD220(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBD220(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(rsi + 8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CD22F0_sub_140FBD220(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBD220(rcx, rdx, r8, r9);
    L_140FBD303:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBD220(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBD325;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBD220(rcx, rdx, r8, r9);
    goto L_140FBD36A;
    L_140FBD325:;
    r8 = (u64)((u64)(&g_rip_1427AE128));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140FBD220(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBD220(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(rsi + 0x30);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CD22F0_sub_140FBD220(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBD220(rcx, rdx, r8, r9);
    L_140FBD36A:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBD220(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBD38C;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBD220(rcx, rdx, r8, r9);
    goto L_140FBD3D1;
    L_140FBD38C:;
    r8 = (u64)((u64)(&g_rip_1427B0878));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140FBD220(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBD220(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(rsi + 0x58);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CD22F0_sub_140FBD220(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBD220(rcx, rdx, r8, r9);
    L_140FBD3D1:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBD220(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBD3F3;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBD220(rcx, rdx, r8, r9);
    return F_140FBD43B_sub_140FBD220(rcx, rdx, r8, r9);
    L_140FBD3F3:;
    r8 = (u64)((u64)(&g_rip_1427B0770));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140FBD220(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBD220(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(rsi + 0x80);
    return rax;
}

u64 sub_140FBD4C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBD4C8(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBD4C8(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBD4FC;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBD4C8(rcx, rdx, r8, r9);
    return F_140FBD544_sub_140FBD4C8(rcx, rdx, r8, r9);
    L_140FBD4FC:;
    r8 = (u64)((u64)(&g_rip_14279A868));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140FBD4C8(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBD4C8(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(rsi + 0x88);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CA2340_sub_140FBD4C8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FBD5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(u32)(1ULL);
    rdi = (u64)(r9);
    rsi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140FBD5D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBD613;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBD5D0(rcx, rdx, r8, r9);
    return F_140FBD654_sub_140FBD5D0(rcx, rdx, r8, r9);
    L_140FBD613:;
    r8 = (u64)((u64)(&g_rip_1427B0718));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140FBD5D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FBD8DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_140D3EEF0_sub_140FBD8DA(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBD8DA(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBD8DA(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBD91A;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBD8DA(rcx, rdx, r8, r9);
    goto L_140FBD95D;
    L_140FBD91A:;
    r8 = (u64)((u64)(&g_rip_1427B0898));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140FBD8DA(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBD8DA(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rsi + 2);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_140E14EA0_sub_140FBD8DA(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBD8DA(rcx, rdx, r8, r9);
    L_140FBD95D:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBD8DA(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBD97F;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBD8DA(rcx, rdx, r8, r9);
    goto L_140FBD9C2;
    L_140FBD97F:;
    r8 = (u64)((u64)(&g_rip_1427B08B0));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140FBD8DA(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBD8DA(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rsi + 3);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_140D3EEF0_sub_140FBD8DA(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBD8DA(rcx, rdx, r8, r9);
    L_140FBD9C2:;
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_140FBDEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(u32)(1ULL);
    rbp = (u64)(r9);
    rdi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140FBDEE0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBDF1D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBDEE0(rcx, rdx, r8, r9);
    return F_140FBDF5F_sub_140FBDEE0(rcx, rdx, r8, r9);
    L_140FBDF1D:;
    r8 = (u64)((u64)(&g_rip_1427B0718));
    return rax;
}

u64 sub_140FBE880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(u32)(1ULL);
    rdi = (u64)(r9);
    rsi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140FBE880(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBE8C3;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBE880(rcx, rdx, r8, r9);
    goto L_140FBE904;
    L_140FBE8C3:;
    r8 = (u64)((u64)(&g_rip_1427B0718));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140FBE880(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBE880(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsp + 0x30);
    rax = F_140E14EA0_sub_140FBE880(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBE880(rcx, rdx, r8, r9);
    L_140FBE904:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBE880(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBE926;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBE880(rcx, rdx, r8, r9);
    goto L_140FBE96B;
    L_140FBE926:;
    r8 = (u64)((u64)(&g_rip_1425EC000));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140FBE880(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBE880(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(rdi + 8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CD22F0_sub_140FBE880(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBE880(rcx, rdx, r8, r9);
    L_140FBE96B:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBE880(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBE98D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBE880(rcx, rdx, r8, r9);
    goto L_140FBE9D2;
    L_140FBE98D:;
    r8 = (u64)((u64)(&g_rip_1427B0960));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140FBE880(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBE880(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(rdi + 0x30);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140C9CD60_sub_140FBE880(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBE880(rcx, rdx, r8, r9);
    L_140FBE9D2:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_140FBEB20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(u32)(1ULL);
    rsi = (u64)(r9);
    rdi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140FBEB20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBEB63;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBEB20(rcx, rdx, r8, r9);
    goto L_140FBEBA4;
    L_140FBEB63:;
    r8 = (u64)((u64)(&g_rip_1427A52F8));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140FBEB20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBEB20(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsp + 0x30);
    rax = F_140E05ED0_sub_140FBEB20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBEB20(rcx, rdx, r8, r9);
    L_140FBEBA4:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBEB20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBEBC6;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBEB20(rcx, rdx, r8, r9);
    goto L_140FBEC0B;
    L_140FBEBC6:;
    r8 = (u64)((u64)(&g_rip_1427B0848));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140FBEB20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBEB20(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(rsi + 8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CD22F0_sub_140FBEB20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBEB20(rcx, rdx, r8, r9);
    L_140FBEC0B:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBEB20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBEC2D;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBEB20(rcx, rdx, r8, r9);
    goto L_140FBEC72;
    L_140FBEC2D:;
    r8 = (u64)((u64)(&g_rip_142778754));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140FBEB20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBEB20(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(rsi + 0x30);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CD22F0_sub_140FBEB20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBEB20(rcx, rdx, r8, r9);
    L_140FBEC72:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBEB20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FBEF20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(r9);
    rsi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140FBEF20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBEF43;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBEF20(rcx, rdx, r8, r9);
    goto L_140FBEF84;
    L_140FBEF43:;
    r8 = (u64)((u64)(&g_rip_142778754));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140FBEF20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBEF20(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CD22F0_sub_140FBEF20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBEF20(rcx, rdx, r8, r9);
    L_140FBEF84:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBEF20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBEFA6;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBEF20(rcx, rdx, r8, r9);
    goto L_140FBEFEB;
    L_140FBEFA6:;
    r8 = (u64)((u64)(&g_rip_1427AE128));
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_14058ECE0_sub_140FBEF20(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBEF20(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x50);
    rax = (u64)(rdi + 0x28);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CD22F0_sub_140FBEF20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBEF20(rcx, rdx, r8, r9);
    L_140FBEFEB:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rbp + 0x10) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rax = F_140C98F80_sub_140FBEF20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140FBEF20(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427B0F30));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FBEF20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FBEF20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBF063;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBEF20(rcx, rdx, r8, r9);
    goto L_140FBF06B;
    L_140FBF063:;
    xmm[1] = (u64)(0);
    rax = F_14058F7F0_sub_140FBEF20(rcx, rdx, r8, r9);
    L_140FBF06B:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427A407C));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140FBEF20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140FBEF20(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FBEF20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140FBEF20(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427B0F30));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FBEF20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FBEF20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBF0E4;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBEF20(rcx, rdx, r8, r9);
    goto L_140FBF0F1;
    L_140FBF0E4:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7B90));
    rax = F_14058F7F0_sub_140FBEF20(rcx, rdx, r8, r9);
    L_140FBF0F1:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427B0F44));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140FBEF20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140FBEF20(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(2ULL);
    r8 = (u64)((u64)(&g_rip_1427909F0));
    rdx = (u64)((u64)(&g_rip_1427B0F50));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140FBEF20(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142790A18));
    rdx = (u64)((u64)(&g_rip_1427B0F50));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140FBEF20(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(1ULL);
    r8 = (u64)((u64)(&g_rip_142790A28));
    rdx = (u64)((u64)(&g_rip_1427B0F50));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140FBEF20(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FBEF20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    return rax;
}

extern u8 g_rip_13FFFFC00;
extern u8 g_rip_1400C1534;
u64 F_140F82EB7_sub_140F82D1D(u64, u64, u64, u64);
u64 F_140F8444C_sub_140F8440D(u64, u64, u64, u64);
u64 F_140F84B47_sub_140F849AD(u64, u64, u64, u64);
u64 F_140F84FEC_sub_140F84FC4(u64, u64, u64, u64);
u64 F_140F8BC67_sub_140F84FC4(u64, u64, u64, u64);
u64 F_140F8F76B_sub_140F84FC4(u64, u64, u64, u64);
u64 F_140F9C04A_sub_140F84FC4(u64, u64, u64, u64);
u64 F_140FA27D6_sub_140F84FC4(u64, u64, u64, u64);
extern u8 g_rip_14279B474;
extern u8 g_rip_1427A49C8;
extern u8 g_rip_1427AE9E8;
extern u8 g_rip_1427AE9F4;
extern u8 g_rip_1427AE9F8;
extern u8 g_rip_1427AEA10;
extern u8 g_rip_1427AEA30;
extern u8 g_rip_1427AEA40;
extern u8 g_rip_1427AEA60;
extern u8 g_rip_1427AEA70;
extern u8 g_rip_1427AEA80;
extern u8 g_rip_1427AEA90;
u64 F_140C99580_sub_140F883A0(u64, u64, u64, u64);
u64 F_140F89D9B_sub_140F89D51(u64, u64, u64, u64);
u64 F_14020AD90_sub_140F89D80(u64, u64, u64, u64);
u64 F_140F89D70_sub_140F89D80(u64, u64, u64, u64);
u64 F_140F89F23_sub_140F89E90(u64, u64, u64, u64);
u64 F_140F89F66_sub_140F89E90(u64, u64, u64, u64);
u64 F_140F89C20_sub_140F89F10(u64, u64, u64, u64);
u64 F_140F89F00_sub_140F89F10(u64, u64, u64, u64);
u64 F_140F89FB7_sub_140F89F10(u64, u64, u64, u64);
u64 F_140F8A023_sub_140F89F10(u64, u64, u64, u64);
u64 F_140F8A08B_sub_140F89F10(u64, u64, u64, u64);
extern u8 g_rip_142C219C0;
u64 F_14020AD90_sub_140F89FB0(u64, u64, u64, u64);
u64 F_140F89FA0_sub_140F89FB0(u64, u64, u64, u64);
u64 F_140F89C20_sub_140F8A020(u64, u64, u64, u64);
u64 F_14020AD90_sub_140F8A0D0(u64, u64, u64, u64);
u64 F_140213740_sub_140F8A0D0(u64, u64, u64, u64);
u64 F_14027CD60_sub_140F8A0D0(u64, u64, u64, u64);
u64 F_140F8A1BF_sub_140F8A0D0(u64, u64, u64, u64);
u64 F_1417D4B60_sub_140F8A0D0(u64, u64, u64, u64);
extern u8 g_rip_CBF8E3C7;
u64 F_14058E010_sub_140F8E3C0(u64, u64, u64, u64);
u64 F_140592900_sub_140F8E3C0(u64, u64, u64, u64);
u64 F_140968700_sub_140F8E3C0(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F8E3C0(u64, u64, u64, u64);
u64 F_140F8E4B4_sub_140F8E3C0(u64, u64, u64, u64);
u64 F_14058E010_sub_140F8E4E4(u64, u64, u64, u64);
u64 F_140592900_sub_140F8E4E4(u64, u64, u64, u64);
u64 F_14095D700_sub_140F8E4E4(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F8E4E4(u64, u64, u64, u64);
u64 F_140963700_sub_140F8E4E4(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F8E4E4(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F8E4E4(u64, u64, u64, u64);
u64 F_140968700_sub_140F8E4E4(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F8E4E4(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F8E4E4(u64, u64, u64, u64);
u64 F_140F8E360_sub_140F8E4E4(u64, u64, u64, u64);
u64 F_140F8E71A_sub_140F8E4E4(u64, u64, u64, u64);
u64 F_140F8E724_sub_140F8E4E4(u64, u64, u64, u64);
u64 F_140F8E759_sub_140F8E4E4(u64, u64, u64, u64);
u64 F_14058E010_sub_140F8E724(u64, u64, u64, u64);
u64 F_140592900_sub_140F8E724(u64, u64, u64, u64);
u64 F_14095D700_sub_140F8E724(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F8E724(u64, u64, u64, u64);
u64 F_140963700_sub_140F8E724(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F8E724(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F8E724(u64, u64, u64, u64);
u64 F_140968700_sub_140F8E724(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F8E724(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F8E724(u64, u64, u64, u64);
u64 F_140F8E5A0_sub_140F8E724(u64, u64, u64, u64);
u64 F_140F8E95A_sub_140F8E724(u64, u64, u64, u64);
u64 F_140F8E964_sub_140F8E724(u64, u64, u64, u64);
u64 F_140F8E999_sub_140F8E724(u64, u64, u64, u64);
u64 F_14095F840_sub_140F8E930(u64, u64, u64, u64);
u64 F_140F8E850_sub_140F8E930(u64, u64, u64, u64);
u64 F_14058E010_sub_140F8E964(u64, u64, u64, u64);
u64 F_14058E490_sub_140F8E964(u64, u64, u64, u64);
u64 F_14058F810_sub_140F8E964(u64, u64, u64, u64);
u64 F_140591120_sub_140F8E964(u64, u64, u64, u64);
u64 F_140592900_sub_140F8E964(u64, u64, u64, u64);
u64 F_14095D700_sub_140F8E964(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F8E964(u64, u64, u64, u64);
u64 F_140963700_sub_140F8E964(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F8E964(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F8E964(u64, u64, u64, u64);
u64 F_140968700_sub_140F8E964(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F8E964(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F8E964(u64, u64, u64, u64);
u64 F_140F8E7E0_sub_140F8E964(u64, u64, u64, u64);
u64 F_140F8EB9B_sub_140F8E964(u64, u64, u64, u64);
u64 F_140F8EBEE_sub_140F8E964(u64, u64, u64, u64);
u64 F_140F8EBF8_sub_140F8E964(u64, u64, u64, u64);
u64 F_140F8EC25_sub_140F8E964(u64, u64, u64, u64);
u64 F_140592900_sub_140F8EB59(u64, u64, u64, u64);
u64 F_14058E010_sub_140F8EDF2(u64, u64, u64, u64);
u64 F_14058E490_sub_140F8EDF2(u64, u64, u64, u64);
u64 F_14058F810_sub_140F8EDF2(u64, u64, u64, u64);
u64 F_140591120_sub_140F8EDF2(u64, u64, u64, u64);
u64 F_140592900_sub_140F8EDF2(u64, u64, u64, u64);
u64 F_14095D700_sub_140F8EDF2(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F8EDF2(u64, u64, u64, u64);
u64 F_14095F840_sub_140F8EDF2(u64, u64, u64, u64);
u64 F_140963700_sub_140F8EDF2(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F8EDF2(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F8EDF2(u64, u64, u64, u64);
u64 F_140968700_sub_140F8EDF2(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F8EDF2(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F8EDF2(u64, u64, u64, u64);
u64 F_140F8ECB0_sub_140F8EDF2(u64, u64, u64, u64);
u64 F_140F8ED20_sub_140F8EDF2(u64, u64, u64, u64);
u64 F_140F8F06B_sub_140F8EDF2(u64, u64, u64, u64);
u64 F_140F8F0BE_sub_140F8EDF2(u64, u64, u64, u64);
u64 F_140F8F0C8_sub_140F8EDF2(u64, u64, u64, u64);
u64 F_140F8F0F5_sub_140F8EDF2(u64, u64, u64, u64);
u64 F_140592900_sub_140F8F025(u64, u64, u64, u64);
u64 F_14058E010_sub_140F8F2C2(u64, u64, u64, u64);
u64 F_140592900_sub_140F8F2C2(u64, u64, u64, u64);
u64 F_14095D700_sub_140F8F2C2(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F8F2C2(u64, u64, u64, u64);
u64 F_14095F840_sub_140F8F2C2(u64, u64, u64, u64);
u64 F_140963700_sub_140F8F2C2(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F8F2C2(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F8F2C2(u64, u64, u64, u64);
u64 F_140968700_sub_140F8F2C2(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F8F2C2(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F8F2C2(u64, u64, u64, u64);
u64 F_140F8F180_sub_140F8F2C2(u64, u64, u64, u64);
u64 F_140F8F1F0_sub_140F8F2C2(u64, u64, u64, u64);
u64 F_140F8F4F8_sub_140F8F2C2(u64, u64, u64, u64);
u64 F_140F8F53A_sub_140F8F2C2(u64, u64, u64, u64);
u64 F_140F8F544_sub_140F8F2C2(u64, u64, u64, u64);
u64 F_140F8F579_sub_140F8F2C2(u64, u64, u64, u64);
u64 F_14095F840_sub_140F8F510(u64, u64, u64, u64);
u64 F_140F8F430_sub_140F8F510(u64, u64, u64, u64);
u64 F_14058E010_sub_140F8F544(u64, u64, u64, u64);
u64 F_14058E490_sub_140F8F544(u64, u64, u64, u64);
u64 F_14058F540_sub_140F8F544(u64, u64, u64, u64);
u64 F_140591120_sub_140F8F544(u64, u64, u64, u64);
u64 F_140592900_sub_140F8F544(u64, u64, u64, u64);
u64 F_14095D700_sub_140F8F544(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F8F544(u64, u64, u64, u64);
u64 F_140963700_sub_140F8F544(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F8F544(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F8F544(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F8F544(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F8F544(u64, u64, u64, u64);
u64 F_140F8F3C0_sub_140F8F544(u64, u64, u64, u64);
u64 F_140F8F745_sub_140F8F544(u64, u64, u64, u64);
u64 F_140F8F80A_sub_140F8F544(u64, u64, u64, u64);
u64 F_140F8F81C_sub_140F8F544(u64, u64, u64, u64);
u64 F_140F8F849_sub_140F8F544(u64, u64, u64, u64);
u64 F_140592900_sub_140F8F750(u64, u64, u64, u64);
u64 F_140968700_sub_140F8F750(u64, u64, u64, u64);
u64 F_140F8F7B5_sub_140F8F750(u64, u64, u64, u64);
u64 F_140F8F9A8_sub_140F8F979(u64, u64, u64, u64);
u64 F_14058E010_sub_140F8F990(u64, u64, u64, u64);
u64 F_140968700_sub_140F8F990(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F8F990(u64, u64, u64, u64);
u64 F_140F8FA18_sub_140F8F990(u64, u64, u64, u64);
u64 F_14058E010_sub_140F8FCA4(u64, u64, u64, u64);
u64 F_140592900_sub_140F8FCA4(u64, u64, u64, u64);
u64 F_14095D700_sub_140F8FCA4(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F8FCA4(u64, u64, u64, u64);
u64 F_140963700_sub_140F8FCA4(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F8FCA4(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F8FCA4(u64, u64, u64, u64);
u64 F_140968700_sub_140F8FCA4(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F8FCA4(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F8FCA4(u64, u64, u64, u64);
u64 F_140F8FB20_sub_140F8FCA4(u64, u64, u64, u64);
u64 F_140F8FEDA_sub_140F8FCA4(u64, u64, u64, u64);
u64 F_140F8FEE4_sub_140F8FCA4(u64, u64, u64, u64);
u64 F_140F8FF19_sub_140F8FCA4(u64, u64, u64, u64);
u64 F_14058E010_sub_140F8FEE4(u64, u64, u64, u64);
u64 F_140592900_sub_140F8FEE4(u64, u64, u64, u64);
u64 F_14095D700_sub_140F8FEE4(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F8FEE4(u64, u64, u64, u64);
u64 F_140963700_sub_140F8FEE4(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F8FEE4(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F8FEE4(u64, u64, u64, u64);
u64 F_140968700_sub_140F8FEE4(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F8FEE4(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F8FEE4(u64, u64, u64, u64);
u64 F_140F8FD60_sub_140F8FEE4(u64, u64, u64, u64);
u64 F_140F9011A_sub_140F8FEE4(u64, u64, u64, u64);
u64 F_140F90124_sub_140F8FEE4(u64, u64, u64, u64);
u64 F_140F90159_sub_140F8FEE4(u64, u64, u64, u64);
u64 F_14058E010_sub_140F90124(u64, u64, u64, u64);
u64 F_140592900_sub_140F90124(u64, u64, u64, u64);
u64 F_14095D700_sub_140F90124(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F90124(u64, u64, u64, u64);
u64 F_140963700_sub_140F90124(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F90124(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F90124(u64, u64, u64, u64);
u64 F_140968700_sub_140F90124(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F90124(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F90124(u64, u64, u64, u64);
u64 F_140F8FFA0_sub_140F90124(u64, u64, u64, u64);
u64 F_140F9035A_sub_140F90124(u64, u64, u64, u64);
u64 F_140F90364_sub_140F90124(u64, u64, u64, u64);
u64 F_140F90399_sub_140F90124(u64, u64, u64, u64);
u64 F_14095F840_sub_140F90330(u64, u64, u64, u64);
u64 F_140F90250_sub_140F90330(u64, u64, u64, u64);
u64 F_140592900_sub_140F90559(u64, u64, u64, u64);
u64 F_140F905A1_sub_140F90559(u64, u64, u64, u64);
u64 F_140F90C2A_sub_140F90A50(u64, u64, u64, u64);
u64 F_140F90DD9_sub_140F90D7B(u64, u64, u64, u64);
u64 F_140592900_sub_140F91349(u64, u64, u64, u64);
u64 F_140F91388_sub_140F91349(u64, u64, u64, u64);
u64 F_14058E010_sub_140F91370(u64, u64, u64, u64);
u64 F_140968700_sub_140F91370(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F91370(u64, u64, u64, u64);
u64 F_140F913F8_sub_140F91370(u64, u64, u64, u64);
u64 F_14058E010_sub_140F913B5(u64, u64, u64, u64);
u64 F_140592900_sub_140F913B5(u64, u64, u64, u64);
u64 F_14095D700_sub_140F913B5(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F913B5(u64, u64, u64, u64);
u64 F_14095F840_sub_140F913B5(u64, u64, u64, u64);
u64 F_140963700_sub_140F913B5(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F913B5(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F913B5(u64, u64, u64, u64);
u64 F_140968700_sub_140F913B5(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F913B5(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F913B5(u64, u64, u64, u64);
u64 F_140F912C0_sub_140F913B5(u64, u64, u64, u64);
u64 F_140F91330_sub_140F913B5(u64, u64, u64, u64);
u64 F_140F91632_sub_140F913B5(u64, u64, u64, u64);
u64 F_140F91638_sub_140F913B5(u64, u64, u64, u64);
u64 F_140F9167A_sub_140F913B5(u64, u64, u64, u64);
u64 F_140F91684_sub_140F913B5(u64, u64, u64, u64);
u64 F_140F916B9_sub_140F913B5(u64, u64, u64, u64);
u64 F_14095F750_sub_140F91B30(u64, u64, u64, u64);
u64 F_140F91BC1_sub_140F91B30(u64, u64, u64, u64);
u64 F_140F91BD7_sub_140F91B30(u64, u64, u64, u64);
u64 F_14095F750_sub_140F91C10(u64, u64, u64, u64);
u64 F_140F91CA1_sub_140F91C10(u64, u64, u64, u64);
u64 F_140F91CB7_sub_140F91C10(u64, u64, u64, u64);
u64 F_14095F750_sub_140F91CF0(u64, u64, u64, u64);
u64 F_140F91D81_sub_140F91CF0(u64, u64, u64, u64);
u64 F_140F91D97_sub_140F91CF0(u64, u64, u64, u64);
u64 F_14095F750_sub_140F91DD0(u64, u64, u64, u64);
u64 F_140F91E61_sub_140F91DD0(u64, u64, u64, u64);
u64 F_140F91E77_sub_140F91DD0(u64, u64, u64, u64);
u64 F_14095F750_sub_140F91EB0(u64, u64, u64, u64);
u64 F_140F91F41_sub_140F91EB0(u64, u64, u64, u64);
u64 F_140F91F57_sub_140F91EB0(u64, u64, u64, u64);
u64 F_14095F750_sub_140F91F90(u64, u64, u64, u64);
u64 F_140F92021_sub_140F91F90(u64, u64, u64, u64);
u64 F_140F92037_sub_140F91F90(u64, u64, u64, u64);
u64 F_14095F750_sub_140F92070(u64, u64, u64, u64);
u64 F_140F92101_sub_140F92070(u64, u64, u64, u64);
u64 F_140F92117_sub_140F92070(u64, u64, u64, u64);
u64 F_14095F750_sub_140F92150(u64, u64, u64, u64);
u64 F_140F921E1_sub_140F92150(u64, u64, u64, u64);
u64 F_140F921F7_sub_140F92150(u64, u64, u64, u64);
u64 F_14095F750_sub_140F92230(u64, u64, u64, u64);
u64 F_140F922C1_sub_140F92230(u64, u64, u64, u64);
u64 F_140F922D7_sub_140F92230(u64, u64, u64, u64);
u64 F_14095F750_sub_140F92310(u64, u64, u64, u64);
u64 F_140F923A1_sub_140F92310(u64, u64, u64, u64);
u64 F_140F923B7_sub_140F92310(u64, u64, u64, u64);
u64 F_14095F750_sub_140F923F0(u64, u64, u64, u64);
u64 F_140F92481_sub_140F923F0(u64, u64, u64, u64);
u64 F_140F92497_sub_140F923F0(u64, u64, u64, u64);
u64 F_14095F750_sub_140F924D0(u64, u64, u64, u64);
u64 F_140F92561_sub_140F924D0(u64, u64, u64, u64);
u64 F_140F92577_sub_140F924D0(u64, u64, u64, u64);
u64 F_14095F750_sub_140F925B0(u64, u64, u64, u64);
u64 F_140F92641_sub_140F925B0(u64, u64, u64, u64);
u64 F_140F92657_sub_140F925B0(u64, u64, u64, u64);
u64 F_14095F750_sub_140F92690(u64, u64, u64, u64);
u64 F_140F92721_sub_140F92690(u64, u64, u64, u64);
u64 F_140F92737_sub_140F92690(u64, u64, u64, u64);
u64 F_14095F750_sub_140F92770(u64, u64, u64, u64);
u64 F_140F92801_sub_140F92770(u64, u64, u64, u64);
u64 F_140F92817_sub_140F92770(u64, u64, u64, u64);
u64 F_14095F750_sub_140F92850(u64, u64, u64, u64);
u64 F_140F928E1_sub_140F92850(u64, u64, u64, u64);
u64 F_140F928F7_sub_140F92850(u64, u64, u64, u64);
u64 F_14095F750_sub_140F92930(u64, u64, u64, u64);
u64 F_140F929C1_sub_140F92930(u64, u64, u64, u64);
u64 F_140F929D7_sub_140F92930(u64, u64, u64, u64);
u64 F_14095D700_sub_140F92C90(u64, u64, u64, u64);
u64 F_140963700_sub_140F92C90(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F92C90(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F92C90(u64, u64, u64, u64);
u64 F_140F92E84_sub_140F92C90(u64, u64, u64, u64);
u64 F_140F92EB9_sub_140F92C90(u64, u64, u64, u64);
u64 F_140F92ED0_sub_140F932D0(u64, u64, u64, u64);
u64 F_140F9331A_sub_140F932D0(u64, u64, u64, u64);
u64 F_1405900B0_sub_140F93650(u64, u64, u64, u64);
u64 F_140590200_sub_140F93650(u64, u64, u64, u64);
u64 F_140F934E2_sub_140F93650(u64, u64, u64, u64);
u64 F_14058E490_sub_140F93690(u64, u64, u64, u64);
u64 F_14058F700_sub_140F93690(u64, u64, u64, u64);
u64 F_140591120_sub_140F93690(u64, u64, u64, u64);
u64 F_140C98EE0_sub_140F93690(u64, u64, u64, u64);
u64 F_140F9389E_sub_140F93690(u64, u64, u64, u64);
u64 F_140F93DA8_sub_140F93D80(u64, u64, u64, u64);
u64 F_140F93E30_sub_140F93D80(u64, u64, u64, u64);
u64 F_140F93E00_sub_140F93D95(u64, u64, u64, u64);
u64 F_140F93E1B_sub_140F93E00(u64, u64, u64, u64);
u64 F_140F93EAE_sub_140F93E80(u64, u64, u64, u64);
u64 F_140FA8AB2_sub_140F93E80(u64, u64, u64, u64);
u64 F_140FB2B5F_sub_140F94701(u64, u64, u64, u64);
u64 F_1401FFE10_sub_140F956A6(u64, u64, u64, u64);
u64 F_14020AD90_sub_140F956A6(u64, u64, u64, u64);
u64 F_14058E490_sub_140F956A6(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140F956A6(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F956A6(u64, u64, u64, u64);
u64 F_14058F130_sub_140F956A6(u64, u64, u64, u64);
u64 F_14058F6B0_sub_140F956A6(u64, u64, u64, u64);
u64 F_140590250_sub_140F956A6(u64, u64, u64, u64);
u64 F_140590520_sub_140F956A6(u64, u64, u64, u64);
u64 F_1405906D0_sub_140F956A6(u64, u64, u64, u64);
u64 F_140590B90_sub_140F956A6(u64, u64, u64, u64);
u64 F_140591120_sub_140F956A6(u64, u64, u64, u64);
u64 F_140CA24B0_sub_140F956A6(u64, u64, u64, u64);
u64 F_140CAD880_sub_140F956A6(u64, u64, u64, u64);
u64 F_140F93330_sub_140F956A6(u64, u64, u64, u64);
u64 F_140F9590C_sub_140F956A6(u64, u64, u64, u64);
extern u8 g_rip_1427AF640;
u64 F_14058E490_sub_140F95970(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F95970(u64, u64, u64, u64);
u64 F_140591120_sub_140F95970(u64, u64, u64, u64);
u64 F_140C98F80_sub_140F95970(u64, u64, u64, u64);
u64 F_140F959D3_sub_140F95970(u64, u64, u64, u64);
u64 F_140F97B67_sub_140F97B60(u64, u64, u64, u64);
u64 F_140F97BEF_sub_140F97B66(u64, u64, u64, u64);
u64 F_140FA06EA_sub_140F97B66(u64, u64, u64, u64);
u64 F_140FA95E1_sub_140F97B66(u64, u64, u64, u64);
u64 F_140F97C80_sub_140F97C0D(u64, u64, u64, u64);
u64 F_140FB7335_sub_140F97C0D(u64, u64, u64, u64);
u64 F_140F97CB0_sub_140F97C7C(u64, u64, u64, u64);
u64 F_14058E490_sub_140F99880(u64, u64, u64, u64);
u64 F_14058EE00_sub_140F99880(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140F99880(u64, u64, u64, u64);
u64 F_1405900B0_sub_140F99880(u64, u64, u64, u64);
u64 F_140590250_sub_140F99880(u64, u64, u64, u64);
u64 F_140591120_sub_140F99880(u64, u64, u64, u64);
u64 F_140C98F80_sub_140F99880(u64, u64, u64, u64);
u64 F_140C99200_sub_140F99880(u64, u64, u64, u64);
u64 F_140F99C51_sub_140F99880(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9A6B2(u64, u64, u64, u64);
u64 F_14058F7D0_sub_140F9A6B2(u64, u64, u64, u64);
u64 F_140591120_sub_140F9A6B2(u64, u64, u64, u64);
u64 F_140592900_sub_140F9A6B2(u64, u64, u64, u64);
u64 F_14095F840_sub_140F9A6B2(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F9A6B2(u64, u64, u64, u64);
u64 F_140968700_sub_140F9A6B2(u64, u64, u64, u64);
u64 F_140C9CFA0_sub_140F9A6B2(u64, u64, u64, u64);
u64 F_140F9A580_sub_140F9A6B2(u64, u64, u64, u64);
u64 F_140F9A5F5_sub_140F9A6B2(u64, u64, u64, u64);
u64 F_140592900_sub_140F9BC99(u64, u64, u64, u64);
u64 F_140F9BCD8_sub_140F9BC99(u64, u64, u64, u64);
u64 F_140592900_sub_140F9C1C9(u64, u64, u64, u64);
u64 F_140F9C211_sub_140F9C1C9(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9C420(u64, u64, u64, u64);
u64 F_14058E490_sub_140F9C420(u64, u64, u64, u64);
u64 F_14058F540_sub_140F9C420(u64, u64, u64, u64);
u64 F_140591120_sub_140F9C420(u64, u64, u64, u64);
u64 F_140592900_sub_140F9C420(u64, u64, u64, u64);
u64 F_14095F840_sub_140F9C420(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F9C420(u64, u64, u64, u64);
u64 F_140968700_sub_140F9C420(u64, u64, u64, u64);
u64 F_140F9C330_sub_140F9C420(u64, u64, u64, u64);
u64 F_140F9C3B0_sub_140F9C420(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9C462(u64, u64, u64, u64);
u64 F_140592900_sub_140F9C462(u64, u64, u64, u64);
u64 F_14095D700_sub_140F9C462(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F9C462(u64, u64, u64, u64);
u64 F_14095F840_sub_140F9C462(u64, u64, u64, u64);
u64 F_140963700_sub_140F9C462(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F9C462(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F9C462(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F9C462(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F9C462(u64, u64, u64, u64);
u64 F_140F9C330_sub_140F9C462(u64, u64, u64, u64);
u64 F_140F9C3B0_sub_140F9C462(u64, u64, u64, u64);
u64 F_140F9C73A_sub_140F9C462(u64, u64, u64, u64);
u64 F_140F9C744_sub_140F9C462(u64, u64, u64, u64);
u64 F_140F9C779_sub_140F9C462(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9C702(u64, u64, u64, u64);
u64 F_14058E490_sub_140F9C702(u64, u64, u64, u64);
u64 F_14058F810_sub_140F9C702(u64, u64, u64, u64);
u64 F_140591120_sub_140F9C702(u64, u64, u64, u64);
u64 F_140592900_sub_140F9C702(u64, u64, u64, u64);
u64 F_14095D700_sub_140F9C702(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F9C702(u64, u64, u64, u64);
u64 F_14095F840_sub_140F9C702(u64, u64, u64, u64);
u64 F_140963700_sub_140F9C702(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F9C702(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F9C702(u64, u64, u64, u64);
u64 F_140968700_sub_140F9C702(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F9C702(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F9C702(u64, u64, u64, u64);
u64 F_140F9C5C0_sub_140F9C702(u64, u64, u64, u64);
u64 F_140F9C630_sub_140F9C702(u64, u64, u64, u64);
u64 F_140F9C97B_sub_140F9C702(u64, u64, u64, u64);
u64 F_140F9C9CE_sub_140F9C702(u64, u64, u64, u64);
u64 F_140F9C9D8_sub_140F9C702(u64, u64, u64, u64);
u64 F_140F9CA05_sub_140F9C702(u64, u64, u64, u64);
u64 F_140592900_sub_140F9C936(u64, u64, u64, u64);
u64 F_140F9C97B_sub_140F9C936(u64, u64, u64, u64);
u64 F_140592900_sub_140F9CE05(u64, u64, u64, u64);
u64 F_140F9CE51_sub_140F9CE05(u64, u64, u64, u64);
u64 F_140968700_sub_140F9D049(u64, u64, u64, u64);
u64 F_140F9D0A8_sub_140F9D049(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9D060(u64, u64, u64, u64);
u64 F_140592900_sub_140F9D060(u64, u64, u64, u64);
u64 F_140F9D0A2_sub_140F9D060(u64, u64, u64, u64);
u64 F_140F9D0A8_sub_140F9D060(u64, u64, u64, u64);
u64 F_14095F750_sub_140F9D5A0(u64, u64, u64, u64);
u64 F_140F9D631_sub_140F9D5A0(u64, u64, u64, u64);
u64 F_140F9D647_sub_140F9D5A0(u64, u64, u64, u64);
u64 F_14095F750_sub_140F9D680(u64, u64, u64, u64);
u64 F_140F9D711_sub_140F9D680(u64, u64, u64, u64);
u64 F_140F9D727_sub_140F9D680(u64, u64, u64, u64);
u64 F_14095F750_sub_140F9D760(u64, u64, u64, u64);
u64 F_140F9D7F1_sub_140F9D760(u64, u64, u64, u64);
u64 F_140F9D807_sub_140F9D760(u64, u64, u64, u64);
u64 F_14095F750_sub_140F9D840(u64, u64, u64, u64);
u64 F_140F9D8D1_sub_140F9D840(u64, u64, u64, u64);
u64 F_140F9D8E7_sub_140F9D840(u64, u64, u64, u64);
u64 F_14095F750_sub_140F9D920(u64, u64, u64, u64);
u64 F_140F9D9B1_sub_140F9D920(u64, u64, u64, u64);
u64 F_140F9D9C7_sub_140F9D920(u64, u64, u64, u64);
u64 F_14095F750_sub_140F9DA00(u64, u64, u64, u64);
u64 F_140F9DA91_sub_140F9DA00(u64, u64, u64, u64);
u64 F_140F9DAA7_sub_140F9DA00(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F9DBD0(u64, u64, u64, u64);
u64 F_140F9DF1A_sub_140F9DBD0(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9DC40(u64, u64, u64, u64);
u64 F_140592900_sub_140F9DC40(u64, u64, u64, u64);
u64 F_14095D700_sub_140F9DC40(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F9DC40(u64, u64, u64, u64);
u64 F_140963700_sub_140F9DC40(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F9DC40(u64, u64, u64, u64);
u64 F_140F9DEDB_sub_140F9DC40(u64, u64, u64, u64);
u64 F_140F9DEED_sub_140F9DC40(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9DE00(u64, u64, u64, u64);
u64 F_14058E490_sub_140F9DE00(u64, u64, u64, u64);
u64 F_14058F7D0_sub_140F9DE00(u64, u64, u64, u64);
u64 F_140591120_sub_140F9DE00(u64, u64, u64, u64);
u64 F_140592900_sub_140F9DE00(u64, u64, u64, u64);
u64 F_140968700_sub_140F9DE00(u64, u64, u64, u64);
u64 F_140F9DCC0_sub_140F9DE00(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F9DFD0(u64, u64, u64, u64);
u64 F_140963700_sub_140F9DFD0(u64, u64, u64, u64);
u64 F_140F9E12A_sub_140F9DFD0(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9E015(u64, u64, u64, u64);
u64 F_140592900_sub_140F9E015(u64, u64, u64, u64);
u64 F_14095D700_sub_140F9E015(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F9E015(u64, u64, u64, u64);
u64 F_14095F840_sub_140F9E015(u64, u64, u64, u64);
u64 F_140963700_sub_140F9E015(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F9E015(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F9E015(u64, u64, u64, u64);
u64 F_140968700_sub_140F9E015(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F9E015(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F9E015(u64, u64, u64, u64);
u64 F_140F9DFB0_sub_140F9E015(u64, u64, u64, u64);
u64 F_140F9E322_sub_140F9E015(u64, u64, u64, u64);
u64 F_140F9E328_sub_140F9E015(u64, u64, u64, u64);
u64 F_140F9E36A_sub_140F9E015(u64, u64, u64, u64);
u64 F_140F9E374_sub_140F9E015(u64, u64, u64, u64);
u64 F_140F9E3A9_sub_140F9E015(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9E31A(u64, u64, u64, u64);
u64 F_140F9E344_sub_140F9E31A(u64, u64, u64, u64);
u64 F_14095F840_sub_140F9E340(u64, u64, u64, u64);
u64 F_140F9E260_sub_140F9E340(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9E374(u64, u64, u64, u64);
u64 F_140592900_sub_140F9E374(u64, u64, u64, u64);
u64 F_14095D700_sub_140F9E374(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F9E374(u64, u64, u64, u64);
u64 F_140963700_sub_140F9E374(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F9E374(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F9E374(u64, u64, u64, u64);
u64 F_140968700_sub_140F9E374(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F9E374(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F9E374(u64, u64, u64, u64);
u64 F_140F9E1F0_sub_140F9E374(u64, u64, u64, u64);
u64 F_140F9E5AA_sub_140F9E374(u64, u64, u64, u64);
u64 F_140F9E5B4_sub_140F9E374(u64, u64, u64, u64);
u64 F_140F9E5E9_sub_140F9E374(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9E5B4(u64, u64, u64, u64);
u64 F_140592900_sub_140F9E5B4(u64, u64, u64, u64);
u64 F_14095D700_sub_140F9E5B4(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F9E5B4(u64, u64, u64, u64);
u64 F_140963700_sub_140F9E5B4(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F9E5B4(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F9E5B4(u64, u64, u64, u64);
u64 F_140968700_sub_140F9E5B4(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F9E5B4(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F9E5B4(u64, u64, u64, u64);
u64 F_140F9E430_sub_140F9E5B4(u64, u64, u64, u64);
u64 F_140F9E7EA_sub_140F9E5B4(u64, u64, u64, u64);
u64 F_140F9E7F4_sub_140F9E5B4(u64, u64, u64, u64);
u64 F_140F9E829_sub_140F9E5B4(u64, u64, u64, u64);
u64 F_14095F840_sub_140F9E7C0(u64, u64, u64, u64);
u64 F_140F9E6E0_sub_140F9E7C0(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9E7F4(u64, u64, u64, u64);
u64 F_140592900_sub_140F9E7F4(u64, u64, u64, u64);
u64 F_14095D700_sub_140F9E7F4(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F9E7F4(u64, u64, u64, u64);
u64 F_140963700_sub_140F9E7F4(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F9E7F4(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F9E7F4(u64, u64, u64, u64);
u64 F_140968700_sub_140F9E7F4(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F9E7F4(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F9E7F4(u64, u64, u64, u64);
u64 F_140F9E670_sub_140F9E7F4(u64, u64, u64, u64);
u64 F_140F9EA2A_sub_140F9E7F4(u64, u64, u64, u64);
u64 F_140F9EA34_sub_140F9E7F4(u64, u64, u64, u64);
u64 F_140F9EA69_sub_140F9E7F4(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9EA34(u64, u64, u64, u64);
u64 F_140592900_sub_140F9EA34(u64, u64, u64, u64);
u64 F_14095D700_sub_140F9EA34(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F9EA34(u64, u64, u64, u64);
u64 F_140963700_sub_140F9EA34(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F9EA34(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F9EA34(u64, u64, u64, u64);
u64 F_140968700_sub_140F9EA34(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F9EA34(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F9EA34(u64, u64, u64, u64);
u64 F_140F9E8B0_sub_140F9EA34(u64, u64, u64, u64);
u64 F_140F9EC6A_sub_140F9EA34(u64, u64, u64, u64);
u64 F_140F9EC74_sub_140F9EA34(u64, u64, u64, u64);
u64 F_140F9ECA9_sub_140F9EA34(u64, u64, u64, u64);
u64 F_14095F840_sub_140F9EC40(u64, u64, u64, u64);
u64 F_140F9EB60_sub_140F9EC40(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9EC74(u64, u64, u64, u64);
u64 F_140592900_sub_140F9EC74(u64, u64, u64, u64);
u64 F_14095D700_sub_140F9EC74(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F9EC74(u64, u64, u64, u64);
u64 F_140963700_sub_140F9EC74(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F9EC74(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F9EC74(u64, u64, u64, u64);
u64 F_140968700_sub_140F9EC74(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F9EC74(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F9EC74(u64, u64, u64, u64);
u64 F_140F9EAF0_sub_140F9EC74(u64, u64, u64, u64);
u64 F_140F9EEAA_sub_140F9EC74(u64, u64, u64, u64);
u64 F_140F9EEB4_sub_140F9EC74(u64, u64, u64, u64);
u64 F_140F9EEE9_sub_140F9EC74(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9EEB4(u64, u64, u64, u64);
u64 F_140592900_sub_140F9EEB4(u64, u64, u64, u64);
u64 F_14095D700_sub_140F9EEB4(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F9EEB4(u64, u64, u64, u64);
u64 F_140963700_sub_140F9EEB4(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F9EEB4(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F9EEB4(u64, u64, u64, u64);
u64 F_140968700_sub_140F9EEB4(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F9EEB4(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F9EEB4(u64, u64, u64, u64);
u64 F_140F9ED30_sub_140F9EEB4(u64, u64, u64, u64);
u64 F_140F9F0EA_sub_140F9EEB4(u64, u64, u64, u64);
u64 F_140F9F0F4_sub_140F9EEB4(u64, u64, u64, u64);
u64 F_140F9F129_sub_140F9EEB4(u64, u64, u64, u64);
u64 F_14095F840_sub_140F9F0C0(u64, u64, u64, u64);
u64 F_140F9EFE0_sub_140F9F0C0(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9F0F4(u64, u64, u64, u64);
u64 F_140592900_sub_140F9F0F4(u64, u64, u64, u64);
u64 F_14095D700_sub_140F9F0F4(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F9F0F4(u64, u64, u64, u64);
u64 F_140963700_sub_140F9F0F4(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F9F0F4(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F9F0F4(u64, u64, u64, u64);
u64 F_140968700_sub_140F9F0F4(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F9F0F4(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F9F0F4(u64, u64, u64, u64);
u64 F_140F9EF70_sub_140F9F0F4(u64, u64, u64, u64);
u64 F_140F9F32A_sub_140F9F0F4(u64, u64, u64, u64);
u64 F_140F9F334_sub_140F9F0F4(u64, u64, u64, u64);
u64 F_140F9F369_sub_140F9F0F4(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9F334(u64, u64, u64, u64);
u64 F_140592900_sub_140F9F334(u64, u64, u64, u64);
u64 F_14095D700_sub_140F9F334(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F9F334(u64, u64, u64, u64);
u64 F_140963700_sub_140F9F334(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F9F334(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F9F334(u64, u64, u64, u64);
u64 F_140968700_sub_140F9F334(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F9F334(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F9F334(u64, u64, u64, u64);
u64 F_140F9F1B0_sub_140F9F334(u64, u64, u64, u64);
u64 F_140F9F56A_sub_140F9F334(u64, u64, u64, u64);
u64 F_140F9F574_sub_140F9F334(u64, u64, u64, u64);
u64 F_140F9F5A9_sub_140F9F334(u64, u64, u64, u64);
u64 F_14095F840_sub_140F9F540(u64, u64, u64, u64);
u64 F_140F9F460_sub_140F9F540(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9F574(u64, u64, u64, u64);
u64 F_140592900_sub_140F9F574(u64, u64, u64, u64);
u64 F_14095D700_sub_140F9F574(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F9F574(u64, u64, u64, u64);
u64 F_140963700_sub_140F9F574(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F9F574(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F9F574(u64, u64, u64, u64);
u64 F_140968700_sub_140F9F574(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F9F574(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F9F574(u64, u64, u64, u64);
u64 F_140F9F3F0_sub_140F9F574(u64, u64, u64, u64);
u64 F_140F9F7AA_sub_140F9F574(u64, u64, u64, u64);
u64 F_140F9F7B4_sub_140F9F574(u64, u64, u64, u64);
u64 F_140F9F7E9_sub_140F9F574(u64, u64, u64, u64);
u64 F_14058E010_sub_140F9F7B4(u64, u64, u64, u64);
u64 F_140592900_sub_140F9F7B4(u64, u64, u64, u64);
u64 F_14095D700_sub_140F9F7B4(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140F9F7B4(u64, u64, u64, u64);
u64 F_140963700_sub_140F9F7B4(u64, u64, u64, u64);
u64 F_1409680A0_sub_140F9F7B4(u64, u64, u64, u64);
u64 F_1409681C0_sub_140F9F7B4(u64, u64, u64, u64);
u64 F_140968700_sub_140F9F7B4(u64, u64, u64, u64);
u64 F_1409693E0_sub_140F9F7B4(u64, u64, u64, u64);
u64 F_1409695B0_sub_140F9F7B4(u64, u64, u64, u64);
u64 F_140F9F630_sub_140F9F7B4(u64, u64, u64, u64);
u64 F_140F9F9EA_sub_140F9F7B4(u64, u64, u64, u64);
u64 F_140F9F9F4_sub_140F9F7B4(u64, u64, u64, u64);
u64 F_140F9FA29_sub_140F9F7B4(u64, u64, u64, u64);
u64 F_14095F840_sub_140F9F9C0(u64, u64, u64, u64);
u64 F_140F9F8E0_sub_140F9F9C0(u64, u64, u64, u64);
u64 F_14095F750_sub_140F9FEA0(u64, u64, u64, u64);
u64 F_140F9FF31_sub_140F9FEA0(u64, u64, u64, u64);
u64 F_140F9FF47_sub_140F9FEA0(u64, u64, u64, u64);
u64 F_14095F750_sub_140F9FF80(u64, u64, u64, u64);
u64 F_140FA0011_sub_140F9FF80(u64, u64, u64, u64);
u64 F_140FA0027_sub_140F9FF80(u64, u64, u64, u64);
u64 F_14095F750_sub_140FA0060(u64, u64, u64, u64);
u64 F_140FA00F1_sub_140FA0060(u64, u64, u64, u64);
u64 F_140FA0107_sub_140FA0060(u64, u64, u64, u64);
u64 F_14095F750_sub_140FA0140(u64, u64, u64, u64);
u64 F_140FA01D1_sub_140FA0140(u64, u64, u64, u64);
u64 F_140FA01E7_sub_140FA0140(u64, u64, u64, u64);
u64 F_14095F750_sub_140FA0220(u64, u64, u64, u64);
u64 F_140FA02B1_sub_140FA0220(u64, u64, u64, u64);
u64 F_140FA02C7_sub_140FA0220(u64, u64, u64, u64);
u64 F_14095F750_sub_140FA0300(u64, u64, u64, u64);
u64 F_140FA0391_sub_140FA0300(u64, u64, u64, u64);
u64 F_140FA03A7_sub_140FA0300(u64, u64, u64, u64);
u64 F_14095F750_sub_140FA03E0(u64, u64, u64, u64);
u64 F_140FA0471_sub_140FA03E0(u64, u64, u64, u64);
u64 F_140FA0487_sub_140FA03E0(u64, u64, u64, u64);
u64 F_14095F750_sub_140FA04C0(u64, u64, u64, u64);
u64 F_140FA0551_sub_140FA04C0(u64, u64, u64, u64);
u64 F_140FA0567_sub_140FA04C0(u64, u64, u64, u64);
u64 F_141062E90_sub_140FA07E0(u64, u64, u64, u64);
u64 F_141062EB0_sub_140FA07E0(u64, u64, u64, u64);
u64 F_14095D700_sub_140FA0800(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140FA0800(u64, u64, u64, u64);
u64 F_140963700_sub_140FA0800(u64, u64, u64, u64);
u64 F_1409680A0_sub_140FA0800(u64, u64, u64, u64);
u64 F_1409695B0_sub_140FA0800(u64, u64, u64, u64);
u64 F_140FA08C7_sub_140FA0800(u64, u64, u64, u64);
u64 F_140FA09F4_sub_140FA0800(u64, u64, u64, u64);
u64 F_140FA0A29_sub_140FA0800(u64, u64, u64, u64);
u64 F_14058E010_sub_140FA08C0(u64, u64, u64, u64);
u64 F_140592900_sub_140FA08C0(u64, u64, u64, u64);
u64 F_140968700_sub_140FA08C0(u64, u64, u64, u64);
u64 F_1409693E0_sub_140FA08C0(u64, u64, u64, u64);
u64 F_140FA08B3_sub_140FA08C0(u64, u64, u64, u64);
u64 F_140FA09A2_sub_140FA08C0(u64, u64, u64, u64);
u64 F_140FA09A8_sub_140FA08C0(u64, u64, u64, u64);
u64 F_140FA09EA_sub_140FA08C0(u64, u64, u64, u64);
u64 F_14058E010_sub_140FA0B90(u64, u64, u64, u64);
u64 F_140592900_sub_140FA0B90(u64, u64, u64, u64);
u64 F_140968700_sub_140FA0B90(u64, u64, u64, u64);
u64 F_140FA0C04_sub_140FA0B90(u64, u64, u64, u64);
u64 F_14095F840_sub_140FA0C00(u64, u64, u64, u64);
u64 F_140FA0B20_sub_140FA0C00(u64, u64, u64, u64);
u64 F_14058E010_sub_140FA0C34(u64, u64, u64, u64);
u64 F_140592900_sub_140FA0C34(u64, u64, u64, u64);
u64 F_14095D700_sub_140FA0C34(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140FA0C34(u64, u64, u64, u64);
u64 F_140963700_sub_140FA0C34(u64, u64, u64, u64);
u64 F_1409680A0_sub_140FA0C34(u64, u64, u64, u64);
u64 F_1409681C0_sub_140FA0C34(u64, u64, u64, u64);
u64 F_140968700_sub_140FA0C34(u64, u64, u64, u64);
u64 F_1409693E0_sub_140FA0C34(u64, u64, u64, u64);
u64 F_1409695B0_sub_140FA0C34(u64, u64, u64, u64);
u64 F_140FA0AB0_sub_140FA0C34(u64, u64, u64, u64);
u64 F_140FA0E6A_sub_140FA0C34(u64, u64, u64, u64);
u64 F_140FA0E74_sub_140FA0C34(u64, u64, u64, u64);
u64 F_140FA0EA9_sub_140FA0C34(u64, u64, u64, u64);
u64 F_14095F840_sub_140FA0E40(u64, u64, u64, u64);
u64 F_140FA0D60_sub_140FA0E40(u64, u64, u64, u64);
u64 F_14058E010_sub_140FA0E74(u64, u64, u64, u64);
u64 F_140592900_sub_140FA0E74(u64, u64, u64, u64);
u64 F_14095D700_sub_140FA0E74(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140FA0E74(u64, u64, u64, u64);
u64 F_140963700_sub_140FA0E74(u64, u64, u64, u64);
u64 F_1409680A0_sub_140FA0E74(u64, u64, u64, u64);
u64 F_1409681C0_sub_140FA0E74(u64, u64, u64, u64);
u64 F_140968700_sub_140FA0E74(u64, u64, u64, u64);
u64 F_1409693E0_sub_140FA0E74(u64, u64, u64, u64);
u64 F_1409695B0_sub_140FA0E74(u64, u64, u64, u64);
u64 F_140FA0CF0_sub_140FA0E74(u64, u64, u64, u64);
u64 F_140FA10AA_sub_140FA0E74(u64, u64, u64, u64);
u64 F_140FA10B4_sub_140FA0E74(u64, u64, u64, u64);
u64 F_140FA10E9_sub_140FA0E74(u64, u64, u64, u64);
u64 F_14058E010_sub_140FA10B4(u64, u64, u64, u64);
u64 F_140592900_sub_140FA10B4(u64, u64, u64, u64);
u64 F_14095D700_sub_140FA10B4(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140FA10B4(u64, u64, u64, u64);
u64 F_140963700_sub_140FA10B4(u64, u64, u64, u64);
u64 F_1409680A0_sub_140FA10B4(u64, u64, u64, u64);
u64 F_1409681C0_sub_140FA10B4(u64, u64, u64, u64);
u64 F_140968700_sub_140FA10B4(u64, u64, u64, u64);
u64 F_1409693E0_sub_140FA10B4(u64, u64, u64, u64);
u64 F_1409695B0_sub_140FA10B4(u64, u64, u64, u64);
u64 F_140FA0F30_sub_140FA10B4(u64, u64, u64, u64);
u64 F_140FA12EA_sub_140FA10B4(u64, u64, u64, u64);
u64 F_140FA12F4_sub_140FA10B4(u64, u64, u64, u64);
u64 F_140FA1329_sub_140FA10B4(u64, u64, u64, u64);
u64 F_14095F840_sub_140FA12C0(u64, u64, u64, u64);
u64 F_140FA11E0_sub_140FA12C0(u64, u64, u64, u64);
extern u8 g_rip_142798098;
extern u8 g_rip_1427AFA80;
extern u8 g_rip_1427AFA88;
u64 F_14058E490_sub_140FA1AC0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FA1AC0(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140FA1AC0(u64, u64, u64, u64);
u64 F_1405900B0_sub_140FA1AC0(u64, u64, u64, u64);
u64 F_140590250_sub_140FA1AC0(u64, u64, u64, u64);
u64 F_140591120_sub_140FA1AC0(u64, u64, u64, u64);
u64 F_140C98F80_sub_140FA1AC0(u64, u64, u64, u64);
u64 F_14058E490_sub_140FA1BA0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FA1BA0(u64, u64, u64, u64);
u64 F_140C98F80_sub_140FA1BA0(u64, u64, u64, u64);
u64 F_140FA1BED_sub_140FA1BA0(u64, u64, u64, u64);
u64 F_14058E010_sub_140FA4070(u64, u64, u64, u64);
u64 F_140592900_sub_140FA4070(u64, u64, u64, u64);
u64 F_14095D700_sub_140FA4070(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140FA4070(u64, u64, u64, u64);
u64 F_140963700_sub_140FA4070(u64, u64, u64, u64);
u64 F_1409693E0_sub_140FA4070(u64, u64, u64, u64);
u64 F_1409695B0_sub_140FA4070(u64, u64, u64, u64);
u64 F_140FA41EA_sub_140FA4070(u64, u64, u64, u64);
u64 F_140FA41F4_sub_140FA4070(u64, u64, u64, u64);
u64 F_14058E010_sub_140FA4440(u64, u64, u64, u64);
u64 F_140592900_sub_140FA4440(u64, u64, u64, u64);
u64 F_14095D700_sub_140FA4440(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140FA4440(u64, u64, u64, u64);
u64 F_140963700_sub_140FA4440(u64, u64, u64, u64);
u64 F_1409680A0_sub_140FA4440(u64, u64, u64, u64);
u64 F_140968700_sub_140FA4440(u64, u64, u64, u64);
u64 F_1409693E0_sub_140FA4440(u64, u64, u64, u64);
u64 F_1409695B0_sub_140FA4440(u64, u64, u64, u64);
u64 F_140FA462A_sub_140FA4440(u64, u64, u64, u64);
u64 F_140FA4634_sub_140FA4440(u64, u64, u64, u64);
u64 F_140FA4669_sub_140FA4440(u64, u64, u64, u64);
u64 F_14095F840_sub_140FA4629(u64, u64, u64, u64);
u64 F_140FA44B0_sub_140FA4629(u64, u64, u64, u64);
u64 F_16546D376_sub_140FA4629(u64, u64, u64, u64);
u64 F_14095F750_sub_140FA4640(u64, u64, u64, u64);
u64 F_1409681C0_sub_140FA4640(u64, u64, u64, u64);
u64 F_140FA4727_sub_140FA4640(u64, u64, u64, u64);
u64 F_140FA4B50_sub_140FA4800(u64, u64, u64, u64);
u64 F_140FA487F_sub_140FA4820(u64, u64, u64, u64);
u64 F_140FAD6E4_sub_140FA4820(u64, u64, u64, u64);
u64 F_14058E490_sub_140FA53D0(u64, u64, u64, u64);
u64 F_14058F100_sub_140FA53D0(u64, u64, u64, u64);
u64 F_1405904A0_sub_140FA53D0(u64, u64, u64, u64);
u64 F_1405906D0_sub_140FA53D0(u64, u64, u64, u64);
u64 F_140591120_sub_140FA53D0(u64, u64, u64, u64);
u64 F_140FA547B_sub_140FA53D0(u64, u64, u64, u64);
u64 F_140FA54F1_sub_140FA53D0(u64, u64, u64, u64);
u64 F_140FA54F6_sub_140FA53D0(u64, u64, u64, u64);
u64 F_1401FE710_sub_140FA5470(u64, u64, u64, u64);
u64 F_140FB8439_sub_140FA58F6(u64, u64, u64, u64);
u64 F_140FAAF65_sub_140FAAF00(u64, u64, u64, u64);
u64 F_14058E010_sub_140FAFAC0(u64, u64, u64, u64);
u64 F_140592900_sub_140FAFAC0(u64, u64, u64, u64);
u64 F_14095D700_sub_140FAFAC0(u64, u64, u64, u64);
u64 F_14095F6D0_sub_140FAFAC0(u64, u64, u64, u64);
u64 F_14095F840_sub_140FAFAC0(u64, u64, u64, u64);
u64 F_140963700_sub_140FAFAC0(u64, u64, u64, u64);
u64 F_1409680A0_sub_140FAFAC0(u64, u64, u64, u64);
u64 F_1409681C0_sub_140FAFAC0(u64, u64, u64, u64);
u64 F_140968700_sub_140FAFAC0(u64, u64, u64, u64);
u64 F_1409693E0_sub_140FAFAC0(u64, u64, u64, u64);
u64 F_1409695B0_sub_140FAFAC0(u64, u64, u64, u64);
u64 F_140FAFF1F_sub_140FAFAC0(u64, u64, u64, u64);
u64 F_140FAFF29_sub_140FAFAC0(u64, u64, u64, u64);
u64 F_140FAFF56_sub_140FAFAC0(u64, u64, u64, u64);
u64 F_140FAFD00_sub_140FB00E9(u64, u64, u64, u64);
u64 F_140FB010B_sub_140FB00E9(u64, u64, u64, u64);
u64 F_14095F930_sub_140FB0100(u64, u64, u64, u64);
u64 F_140FAFD00_sub_140FB0100(u64, u64, u64, u64);
extern u8 g_rip_1427B0838;
u64 F_14058E490_sub_140FB0370(u64, u64, u64, u64);
u64 F_14058F700_sub_140FB0370(u64, u64, u64, u64);
u64 F_1405900B0_sub_140FB0370(u64, u64, u64, u64);
u64 F_140591120_sub_140FB0370(u64, u64, u64, u64);
u64 F_140C98EE0_sub_140FB0370(u64, u64, u64, u64);
u64 F_140FB0517_sub_140FB0370(u64, u64, u64, u64);
extern u8 g_rip_1427B0738;
u64 F_14058E490_sub_140FB0450(u64, u64, u64, u64);
u64 F_14058F750_sub_140FB0450(u64, u64, u64, u64);
u64 F_14058F7F0_sub_140FB0450(u64, u64, u64, u64);
u64 F_1405900B0_sub_140FB0450(u64, u64, u64, u64);
u64 F_140591120_sub_140FB0450(u64, u64, u64, u64);
u64 F_140F16EC0_sub_140FB0450(u64, u64, u64, u64);
u64 F_140FB0541_sub_140FB0450(u64, u64, u64, u64);
u64 F_140FB08CC_sub_140FB0751(u64, u64, u64, u64);
u64 F_1401FE710_sub_140FB0D10(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140FB0D10(u64, u64, u64, u64);
u64 F_14058EDD0_sub_140FB0D10(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FB0D10(u64, u64, u64, u64);
u64 F_14058F700_sub_140FB0D10(u64, u64, u64, u64);
u64 F_140590250_sub_140FB0D10(u64, u64, u64, u64);
u64 F_140FB0EE1_sub_140FB0D10(u64, u64, u64, u64);
u64 F_140FBEB20_sub_140FB0D10(u64, u64, u64, u64);
u64 F_140FCAFA0_sub_140FB0D10(u64, u64, u64, u64);
u64 F_14020AD90_sub_140FB18E0(u64, u64, u64, u64);
u64 F_140212C10_sub_140FB18E0(u64, u64, u64, u64);
u64 F_140FB10F0_sub_140FB18E0(u64, u64, u64, u64);
u64 F_140FB1943_sub_140FB18E0(u64, u64, u64, u64);
u64 F_140FB194C_sub_140FB18E0(u64, u64, u64, u64);
u64 F_140FB1950_sub_140FB18E0(u64, u64, u64, u64);
u64 F_140FB197D_sub_140FB18E0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140FB1A60(u64, u64, u64, u64);
u64 F_140212C90_sub_140FB1A60(u64, u64, u64, u64);
u64 F_140FB12A0_sub_140FB1A60(u64, u64, u64, u64);
u64 F_140FB1B0A_sub_140FB1A60(u64, u64, u64, u64);
u64 F_140FB1B13_sub_140FB1A60(u64, u64, u64, u64);
u64 F_140FB1B17_sub_140FB1A60(u64, u64, u64, u64);
u64 F_140FB1B44_sub_140FB1A60(u64, u64, u64, u64);
u64 F_140FCAD90_sub_140FB1A60(u64, u64, u64, u64);
u64 F_140FCAF30_sub_140FB1A60(u64, u64, u64, u64);
u64 F_14020AD90_sub_140FB1C4C(u64, u64, u64, u64);
u64 F_140FB1410_sub_140FB1C4C(u64, u64, u64, u64);
u64 F_140FB1CE2_sub_140FB1C4C(u64, u64, u64, u64);
u64 F_140FB1CEB_sub_140FB1C4C(u64, u64, u64, u64);
u64 F_140FCAF30_sub_140FB1C4C(u64, u64, u64, u64);
u64 F_14020AD90_sub_140FB2043(u64, u64, u64, u64);
u64 F_140212C90_sub_140FB2043(u64, u64, u64, u64);
u64 F_140FB1530_sub_140FB2043(u64, u64, u64, u64);
u64 F_140FB20FF_sub_140FB2043(u64, u64, u64, u64);
u64 F_140FB211D_sub_140FB2043(u64, u64, u64, u64);
u64 F_140FB2121_sub_140FB2043(u64, u64, u64, u64);
u64 F_140FB2164_sub_140FB2043(u64, u64, u64, u64);
u64 F_140FCB270_sub_140FB2043(u64, u64, u64, u64);
u64 F_14058E490_sub_140FB8340(u64, u64, u64, u64);
u64 F_140591120_sub_140FB8340(u64, u64, u64, u64);
u64 F_140FB8361_sub_140FB8340(u64, u64, u64, u64);
u64 F_1405906D0_sub_140FBB4D0(u64, u64, u64, u64);
u64 F_140D3EEF0_sub_140FBB4D0(u64, u64, u64, u64);
u64 F_140E14EA0_sub_140FBB4D0(u64, u64, u64, u64);
u64 F_140FBB55E_sub_140FBB4D0(u64, u64, u64, u64);
u64 F_14058E490_sub_140FBC240(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140FBC240(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FBC240(u64, u64, u64, u64);
u64 F_140590250_sub_140FBC240(u64, u64, u64, u64);
u64 F_140591120_sub_140FBC240(u64, u64, u64, u64);
u64 F_140C9CD60_sub_140FBC240(u64, u64, u64, u64);
u64 F_140D3EEF0_sub_140FBC240(u64, u64, u64, u64);
u64 F_140E14EA0_sub_140FBC240(u64, u64, u64, u64);
u64 F_140FB0130_sub_140FBC240(u64, u64, u64, u64);
u64 F_140FBC397_sub_140FBC240(u64, u64, u64, u64);
extern u8 g_rip_1425FDD70;
extern u8 g_rip_1427B0868;
u64 F_14058E490_sub_140FBD9D0(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140FBD9D0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FBD9D0(u64, u64, u64, u64);
u64 F_140590250_sub_140FBD9D0(u64, u64, u64, u64);
u64 F_1405906D0_sub_140FBD9D0(u64, u64, u64, u64);
u64 F_140591120_sub_140FBD9D0(u64, u64, u64, u64);
u64 F_140C9CD60_sub_140FBD9D0(u64, u64, u64, u64);
u64 F_140CA2340_sub_140FBD9D0(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140FBD9D0(u64, u64, u64, u64);
u64 F_140FB0C10_sub_140FBD9D0(u64, u64, u64, u64);
u64 F_140FBDC0D_sub_140FBD9D0(u64, u64, u64, u64);
u64 F_14058E490_sub_140FBE150(u64, u64, u64, u64);
u64 F_140FBE194_sub_140FBE150(u64, u64, u64, u64);
u64 F_14058E490_sub_140FBE2E0(u64, u64, u64, u64);
u64 F_14058ECE0_sub_140FBE2E0(u64, u64, u64, u64);
u64 F_14058EE00_sub_140FBE2E0(u64, u64, u64, u64);
u64 F_140590250_sub_140FBE2E0(u64, u64, u64, u64);
u64 F_140591120_sub_140FBE2E0(u64, u64, u64, u64);
u64 F_140C9CD60_sub_140FBE2E0(u64, u64, u64, u64);
u64 F_140CD22F0_sub_140FBE2E0(u64, u64, u64, u64);
u64 F_140FBE389_sub_140FBE2E0(u64, u64, u64, u64);
u64 F_140FBE3CC_sub_140FBE2E0(u64, u64, u64, u64);

u64 sub_140F82D1D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_13FFFFC00));
    rdx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r9 = (u64)((u64)(&g_rip_1400C1534));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (0xeULL)));
    zf = ((u64)(((rax) >> (0xeULL))) == 0); sf = ((u64)(((rax) >> (0xeULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*4));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140F82EB7_sub_140F82D1D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F8440D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0xd3ULL);
    if ((!zf && (sf == of))) return F_140F8444C_sub_140F8440D(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(((i32)(*(u16*)(rdx + 0x488e6dfd)) * (i32)(0x482444c7ULL)));
    rax = (u64)(u32)((((u32)(rax)) + (0xd2330000ULL)));
    zf = ((u32)((((u32)(rax)) + (0xd2330000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xd2330000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_140F849AD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_13FFFFC00));
    rdx = (u64)(u32)((u32)(r8));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r9 = (u64)((u64)(&g_rip_1400C1534));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (0xeULL)));
    zf = ((u64)(((rax) >> (0xeULL))) == 0); sf = ((u64)(((rax) >> (0xeULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*4));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140F84B47_sub_140F849AD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F84FC4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((cf || zf)) return F_140F84FEC_sub_140F84FC4(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) + (0x66ULL)));
    zf = ((u32)((((u32)(rax)) + (0x66ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x66ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_140F9C04A_sub_140F84FC4(rcx, rdx, r8, r9);
    if ((sf != of)) return F_140FA27D6_sub_140F84FC4(rcx, rdx, r8, r9);
    rbp = (u64)(u32)((((u32)(rbp)) + (0x15e58bc7ULL)));
    zf = ((u32)((((u32)(rbp)) + (0x15e58bc7ULL))) == 0); sf = ((u32)((((u32)(rbp)) + (0x15e58bc7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_140F8F76B_sub_140F84FC4(rcx, rdx, r8, r9);
    rax = F_140F8BC67_sub_140F84FC4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F883A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + rcx*4 + 5) = (u16)((*(u16*)(rbp + rcx*4 + 5)) - 1); zf = ((u16)(*(u16*)(rbp + rcx*4 + 5)) == 0);
    *(u8*)(rsi - 0x7e) = (u8)(((*(u8*)(rsi - 0x7e)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rsi - 0x7e)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rsi - 0x7e)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1826611ULL) + (cf ? 1 : 0)));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F883A0(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AE9E8));
    rdx = (u64)((u64)(&g_rip_1427AE9C0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F883A0(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AE9F4));
    rdx = (u64)((u64)(&g_rip_1427AE9C0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F883A0(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427909F0));
    rdx = (u64)((u64)(&g_rip_1427AE9F8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F883A0(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142790A18));
    rdx = (u64)((u64)(&g_rip_1427AE9F8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F883A0(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142790A28));
    rdx = (u64)((u64)(&g_rip_1427AE9F8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F883A0(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_14279B474));
    rdx = (u64)((u64)(&g_rip_1427AEA10));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F883A0(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AE7C0));
    rdx = (u64)((u64)(&g_rip_1427AEA10));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F883A0(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427A49C8));
    rdx = (u64)((u64)(&g_rip_1427AEA10));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F883A0(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AEA30));
    rdx = (u64)((u64)(&g_rip_1427AEA10));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F883A0(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427909F0));
    rdx = (u64)((u64)(&g_rip_1427AEA40));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F883A0(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142790A18));
    rdx = (u64)((u64)(&g_rip_1427AEA40));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F883A0(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_142790A28));
    rdx = (u64)((u64)(&g_rip_1427AEA40));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F883A0(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AEA60));
    rdx = (u64)((u64)(&g_rip_1427AEA70));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F883A0(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AEA80));
    rdx = (u64)((u64)(&g_rip_1427AEA70));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99580_sub_140F883A0(rcx, rdx, r8, r9);
    r8 = (u64)((u64)(&g_rip_1427AEA90));
    rdx = (u64)((u64)(&g_rip_1427AEA70));
    return rax;
}

u64 sub_140F89D51(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsi));
    r14 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsi + 8));
    rdi = (u64)(rax);
    rbp = (u64)(rcx + rcx*2);
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rbx)));
    zf = ((u64)(((rbp) + (rbx))) == 0); sf = ((u64)(((rbp) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F89D9B_sub_140F89D51(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140F89D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 0x28));
    *(u8*)(rdi + 0x28) = (u8)((u8)(rax));
    rdi = (u64)(((rdi) + (0x30ULL)));
    zf = ((u64)(((rdi) + (0x30ULL))) == 0); sf = ((u64)(((rdi) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x30ULL)));
    zf = ((u64)(((rbx) + (0x30ULL))) == 0); sf = ((u64)(((rbx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F89D70_sub_140F89D80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    rbx = (u64)(*(u16*)(rsi));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(rcx + rcx*2);
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F89DD6;
    L_140F89DB0:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140F89DCD;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F89D80(rcx, rdx, r8, r9);
    L_140F89DCD:;
    rbx = (u64)(((rbx) + (0x30ULL)));
    zf = ((u64)(((rbx) + (0x30ULL))) == 0); sf = ((u64)(((rbx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F89DB0;
    L_140F89DD6:;
    rax = (u64)(*(u16*)(rsi + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140F89E03;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C219F0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F89D80(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x10));
    L_140F89E03:;
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140F89E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(*(u16*)(rdi + 8));
    rbp = (u64)(0x7fffffffffffffffULL);
    { u64 _a = (u64)(r8), _b = (u64)(*(u16*)(rcx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rbx = (u64)(rdi);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    if ((!cf && !zf)) { rbx = (u64)(r14); }
    rsi = (u64)(r14);
    if ((!cf && !zf)) { rsi = (u64)(rdi); }
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) return F_140F89F66_sub_140F89E90(rcx, rdx, r8, r9);
    rdx = (u64)(((rdx) & (rbp)));
    zf = ((u64)(((rdx) & (rbp))) == 0); sf = ((u64)(((rdx) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) return F_140F89F66_sub_140F89E90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rsi));
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(rax);
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F89F23_sub_140F89E90(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(xmm[1]);
    return rax;
}

u64 sub_140F89F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F89F00_sub_140F89F10(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(*(u16*)(rsi));
    rdx = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r9)));
    zf = ((u64)(((rdx) + (r9))) == 0); sf = ((u64)(((rdx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F8A08B_sub_140F89F10(rcx, rdx, r8, r9);
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    r9 = (u64)(r8 + rcx);
    L_140F89F50:;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(r9 + rax) = (u16)(xmm[0]);
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F89F50;
    return F_140F8A08B_sub_140F89F10(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(rbx);
    if ((sf == of)) return F_140F8A023_sub_140F89F10(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsp + 0x50) = (u16)(r15);
    rax = F_140F89C20_sub_140F89F10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    r15 = (u64)(rax);
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rax);
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F89FB7_sub_140F89F10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 0x10);
    *(u16*)(rdx - 0x10) = (u16)(xmm[0]);
    return rax;
}

u64 sub_140F89FB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_140F89FA0_sub_140F89FB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F89FE4;
    L_140F89FD0:;
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 0x10);
    *(u16*)(rcx - 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F89FD0;
    L_140F89FE4:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140F8A007;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C219C0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F89FB0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    L_140F8A007:;
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_140F8A020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(0x8538b48ULL);
    rax = F_140F89C20_sub_140F8A020(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(rax);
    r8 = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(rax);
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F8A064;
    L_140F8A050:;
    xmm[0] = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 0x10);
    *(u16*)(rdx - 0x10) = (u16)(xmm[0]);
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F8A050;
    L_140F8A064:;
    rax = (u64)(*(u16*)(rsi));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (rbp)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (rbp))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (rbp))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x10));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rsi + 0x10) = (u16)(((*(u16*)(rsi + 0x10)) & (rbp)));
    zf = ((u16)(((*(u16*)(rsi + 0x10)) & (rbp))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x10)) & (rbp))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r9);
    rax = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_140F8A0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbp - 0x30);
    rbx = (u64)(r8);
    rsi = (u64)(rdx);
    rax = F_1417D4B60_sub_140F8A0D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rax + 0x28));
    *(u8*)(rbp - 0x38) = (u8)((u8)(rcx));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F8A136;
    rdx = (u64)(rax);
    rcx = (u64)(rbp - 0x60);
    rax = F_14027CD60_sub_140F8A0D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp - 0x38));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F8A136;
    { u8 _a = (u8)(*(u8*)(rbx + 0x28)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140F8A124;
    rdx = (u64)(rbx);
    rcx = (u64)(rbp - 0x60);
    rax = F_140213740_sub_140F8A0D0(rcx, rdx, r8, r9);
    goto L_140F8A173;
    L_140F8A124:;
    rdx = (u64)(rbp - 0x60);
    rcx = (u64)(rbx);
    rax = F_14027CD60_sub_140F8A0D0(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x28) = (u8)(1ULL);
    goto L_140F8A173;
    L_140F8A136:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x28)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140F8A197;
    rdx = (u64)(rbx);
    rcx = (u64)(rbp - 0x60);
    rax = F_14027CD60_sub_140F8A0D0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x28)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbp - 0x38) = (u8)(1ULL);
    if (zf) goto L_140F8A16F;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140F8A16F;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F8A0D0(rcx, rdx, r8, r9);
    L_140F8A16F:;
    *(u8*)(rbx + 0x28) = (u8)(0ULL);
    L_140F8A173:;
    { u8 _a = (u8)(*(u8*)(rbp - 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140F8A197;
    { u16 _a = (u16)(*(u16*)(rbp - 0x50)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140F8A197;
    rcx = (u64)(*(u16*)(rbp - 0x60));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F8A0D0(rcx, rdx, r8, r9);
    L_140F8A197:;
    { u8 _a = (u8)(*(u8*)(rbp - 8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbp - 0x38) = (u8)(0ULL);
    if (zf) return F_140F8A1BF_sub_140F8A0D0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_140F8A1BF_sub_140F8A0D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    return rax;
}

u64 sub_140F8E3C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(&g_rip_CBF8E3C7)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((((u32)(rax)) + (0x1d2e77dULL)));
    zf = ((u32)((((u32)(rax)) + (0x1d2e77dULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1d2e77dULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F8E428;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8E428;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F8E3C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F8E428;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8E428;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F8E428;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F8E3C0(rcx, rdx, r8, r9);
    L_140F8E428:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F8E3C0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F8E3C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F8E498;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8E498;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F8E3C0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F8E492;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8E492;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F8E492;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F8E3C0(rcx, rdx, r8, r9);
    L_140F8E492:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F8E498:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) return F_140F8E4B4_sub_140F8E3C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r12));
    return rax;
}

u64 sub_140F8E4E4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F8E360_sub_140F8E4E4(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F8E4E4(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F8E4E4(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F8E759_sub_140F8E4E4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xabf3cfa61f187c31ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F8E4E4(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F8E724_sub_140F8E4E4(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F8E4E4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F8E4E4(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F8E4E4(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F8E5E3:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8E5F7;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F8E5E3;
    L_140F8E5F7:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F8E71A_sub_140F8E4E4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F8E668;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8E668;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F8E4E4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F8E668;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8E668;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F8E668;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F8E4E4(rcx, rdx, r8, r9);
    L_140F8E668:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F8E4E4(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F8E4E4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F8E6D8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8E6D8;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F8E4E4(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F8E6D2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8E6D2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F8E6D2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F8E4E4(rcx, rdx, r8, r9);
    L_140F8E6D2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F8E6D8:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F8E724(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F8E5A0_sub_140F8E724(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F8E724(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F8E724(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F8E999_sub_140F8E724(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0x4f8ef4afba2f51f1ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F8E724(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F8E964_sub_140F8E724(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F8E724(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F8E724(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F8E724(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F8E823:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8E837;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F8E823;
    L_140F8E837:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F8E95A_sub_140F8E724(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F8E8A8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8E8A8;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F8E724(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F8E8A8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8E8A8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F8E8A8;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F8E724(rcx, rdx, r8, r9);
    L_140F8E8A8:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F8E724(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F8E724(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F8E918;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8E918;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F8E724(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F8E912;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8E912;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F8E912;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F8E724(rcx, rdx, r8, r9);
    L_140F8E912:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F8E918:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F8E930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xe2ULL) + (cf ? 1 : 0)));
    *(u8*)(rcx) = (u8)((((u8)(*(u8*)(rcx)) << (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rcx)) >> ((8 - (((u8)(rcx)) & 7)) & 7))));
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F8E95A;
    L_140F8E942:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F8E850_sub_140F8E930(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F8E942;
    L_140F8E95A:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F8E930(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F8E964(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F8E7E0_sub_140F8E964(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F8E964(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x208ULL)));
    zf = ((u64)(rsp) == (u64)(0x208ULL)); cf = ((u64)(rsp) < (u64)(0x208ULL)); sf = ((u64)(((rsp) - (0x208ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rdx);
    r13 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F8E964(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r13));
    r12 = (u64)(*(u16*)(r13 + 8));
    r12 = (u64)(((r12) << (4ULL)));
    zf = ((u64)(((r12) << (4ULL))) == 0); sf = ((u64)(((r12) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) + (r14)));
    zf = ((u64)(((r12) + (r14))) == 0); sf = ((u64)(((r12) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x230) = (u16)(r12);
    { u64 _a = (u64)(r14), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F8EC25_sub_140F8E964(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x238) = (u16)(rbx);
    *(u16*)(rsp + 0x240) = (u16)(rbp);
    *(u16*)(rsp + 0x248) = (u16)(rsi);
    *(u16*)(rsp + 0x200) = (u16)(rdi);
    rdi = (u64)(0x99f7b0aeea6089a4ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r13);
    rax = F_1409695B0_sub_140F8E964(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F8EBF8_sub_140F8E964(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F8E964(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F8E964(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(rdi);
    rax = F_14095F6D0_sub_140F8E964(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F8EA63:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8EA77;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F8EA63;
    L_140F8EA77:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F8EBEE_sub_140F8E964(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    r12 = (u64)(0x99f7b0aeea6089a4ULL);
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F8EAF9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8EAF9;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F8E964(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F8EAF9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8EAF9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F8EAF9;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F8E964(rcx, rdx, r8, r9);
    L_140F8EAF9:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r12);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F8E964(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rsi);
    rbp = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140F8E964(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F8EB31;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F8E964(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140F8EB3E;
    L_140F8EB31:;
    rdx = (u64)(*(u16*)(r15));
    rax = F_14058F810_sub_140F8E964(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    L_140F8EB3E:;
    r8 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F8E964(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140F8EB9B_sub_140F8E964(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140F8EB59(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x3f) = (u8)(((*(u8*)(rbp + 0x3f)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x3f)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x3f)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F8EB59(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140F8EDF2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((!zf && (sf == of))) goto L_140F8EE04;
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(&g_rip_142CBCB68) = (u16)(r12);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    L_140F8EE04:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F8EE2A;
    L_140F8EE12:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F8ED20_sub_140F8EDF2(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F8EE12;
    L_140F8EE2A:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F8EDF2(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F8ECB0_sub_140F8EDF2(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F8EDF2(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x208ULL)));
    zf = ((u64)(rsp) == (u64)(0x208ULL)); cf = ((u64)(rsp) < (u64)(0x208ULL)); sf = ((u64)(((rsp) - (0x208ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rdx);
    r13 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F8EDF2(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r13));
    r12 = (u64)(*(u16*)(r13 + 8));
    r12 = (u64)(((r12) << (4ULL)));
    zf = ((u64)(((r12) << (4ULL))) == 0); sf = ((u64)(((r12) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) + (r14)));
    zf = ((u64)(((r12) + (r14))) == 0); sf = ((u64)(((r12) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x230) = (u16)(r12);
    { u64 _a = (u64)(r14), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F8F0F5_sub_140F8EDF2(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x238) = (u16)(rbx);
    *(u16*)(rsp + 0x240) = (u16)(rbp);
    *(u16*)(rsp + 0x248) = (u16)(rsi);
    *(u16*)(rsp + 0x200) = (u16)(rdi);
    rdi = (u64)(0x46fb73c87e031871ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r13);
    rax = F_1409695B0_sub_140F8EDF2(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F8F0C8_sub_140F8EDF2(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F8EDF2(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F8EDF2(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(rdi);
    rax = F_14095F6D0_sub_140F8EDF2(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F8EF33:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8EF47;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F8EF33;
    L_140F8EF47:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F8F0BE_sub_140F8EDF2(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    r12 = (u64)(0x46fb73c87e031871ULL);
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F8EFC9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8EFC9;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F8EDF2(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F8EFC9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8EFC9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F8EFC9;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F8EDF2(rcx, rdx, r8, r9);
    L_140F8EFC9:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r12);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F8EDF2(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rsi);
    rbp = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140F8EDF2(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F8F001;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F8EDF2(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140F8F00E;
    L_140F8F001:;
    rdx = (u64)(*(u16*)(r15));
    rax = F_14058F810_sub_140F8EDF2(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    L_140F8F00E:;
    r8 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F8EDF2(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140F8F06B_sub_140F8EDF2(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140F8F025(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) & ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) & ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)((((u8)(*(u8*)(rcx)) << (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rcx)) >> ((8 - (((u8)(rcx)) & 7)) & 7))));
    *(u8*)(rbp + 0x3f) = (u8)(((*(u8*)(rbp + 0x3f)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x3f)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x3f)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F8F025(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140F8F2C2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((!zf && (sf == of))) goto L_140F8F2D4;
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(&g_rip_142CBCB68) = (u16)(r12);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    L_140F8F2D4:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F8F2FA;
    L_140F8F2E2:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F8F1F0_sub_140F8F2C2(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F8F2E2;
    L_140F8F2FA:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F8F2C2(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F8F180_sub_140F8F2C2(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F8F2C2(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F8F2C2(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F8F579_sub_140F8F2C2(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0x37895da17deef6c8ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F8F2C2(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F8F544_sub_140F8F2C2(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F8F2C2(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F8F2C2(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F8F2C2(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F8F403:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8F417;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F8F403;
    L_140F8F417:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F8F53A_sub_140F8F2C2(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F8F488;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8F488;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F8F2C2(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F8F488;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8F488;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F8F488;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F8F2C2(rcx, rdx, r8, r9);
    L_140F8F488:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F8F2C2(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F8F2C2(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140F8F4F8_sub_140F8F2C2(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F8F4F8_sub_140F8F2C2(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F8F2C2(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F8F4F2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8F4F2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F8F4F2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F8F2C2(rcx, rdx, r8, r9);
    L_140F8F4F2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    return rax;
}

u64 sub_140F8F510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)((((u8)(*(u8*)(rcx)) << (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rcx)) >> ((8 - (((u8)(rcx)) & 7)) & 7))));
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F8F53A;
    L_140F8F522:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F8F430_sub_140F8F510(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F8F522;
    L_140F8F53A:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F8F510(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F8F544(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F8F3C0_sub_140F8F544(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F8F544(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x218ULL)));
    zf = ((u64)(rsp) == (u64)(0x218ULL)); cf = ((u64)(rsp) < (u64)(0x218ULL)); sf = ((u64)(((rsp) - (0x218ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F8F544(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rbx));
    r13 = (u64)(*(u16*)(rbx + 8));
    r13 = (u64)(((r13) << (4ULL)));
    zf = ((u64)(((r13) << (4ULL))) == 0); sf = ((u64)(((r13) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(((r13) + (r15)));
    zf = ((u64)(((r13) + (r15))) == 0); sf = ((u64)(((r13) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x250) = (u16)(r13);
    { u64 _a = (u64)(r15), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F8F849_sub_140F8F544(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x248) = (u16)(rbp);
    *(u16*)(rsp + 0x210) = (u16)(rsi);
    rsi = (u64)(0xcfeb674191bf0aedULL);
    *(u16*)(rsp + 0x208) = (u16)(rdi);
    *(u16*)(rsp + 0x200) = (u16)(r14);
    rdx = (u64)(r15);
    rcx = (u64)(rbx);
    rax = F_1409695B0_sub_140F8F544(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F8F81C_sub_140F8F544(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F8F544(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rdi = (u64)(rax);
    rax = F_140963700_sub_140F8F544(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(rsi);
    rax = F_14095F6D0_sub_140F8F544(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F8F643:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8F657;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F8F643;
    L_140F8F657:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F8F80A_sub_140F8F544(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    r13 = (u64)(0xcfeb674191bf0aedULL);
    rsi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F8F6D9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8F6D9;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_140592900_sub_140F8F544(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F8F6D9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8F6D9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F8F6D9;
    rcx = (u64)(rdi);
    rax = F_14058E010_sub_140F8F544(rcx, rdx, r8, r9);
    L_140F8F6D9:;
    r9 = (u64)(*(u16*)(r15));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rdi);
    rax = F_1409693E0_sub_140F8F544(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    r14 = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140F8F544(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F8F712;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F8F544(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140F8F721;
    L_140F8F712:;
    rdx = (u64)(u32)(*(u8*)(r12));
    rax = F_14058F540_sub_140F8F544(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(1ULL);
    L_140F8F721:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_14058E490_sub_140F8F544(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140F8F745_sub_140F8F544(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    return rax;
}

u64 sub_140F8F750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(1ULL);
    rdx = (u64)(u32)(rax + rbp);
    r8 = (u64)(u32)((u32)(r14));
    rcx = (u64)(rdi);
    rax = F_140968700_sub_140F8F750(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140F8F7B5_sub_140F8F750(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F8F7B5_sub_140F8F750(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_140592900_sub_140F8F750(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rsi);
    return rax;
}

u64 sub_140F8F979(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1d2d1beULL)));
    zf = ((u32)((((u32)(rax)) + (0x1d2d1beULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1d2d1beULL))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F8F9A8_sub_140F8F979(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F8F9A8_sub_140F8F979(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F8F990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F8F9A8;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F8F990(rcx, rdx, r8, r9);
    L_140F8F9A8:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F8F990(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F8F990(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140F8FA18_sub_140F8F990(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140F8FCA4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F8FB20_sub_140F8FCA4(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F8FCA4(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F8FCA4(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F8FF19_sub_140F8FCA4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xe145ea471f454b75ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F8FCA4(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F8FEE4_sub_140F8FCA4(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F8FCA4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F8FCA4(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F8FCA4(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F8FDA3:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8FDB7;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F8FDA3;
    L_140F8FDB7:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F8FEDA_sub_140F8FCA4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F8FE28;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8FE28;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F8FCA4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F8FE28;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8FE28;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F8FE28;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F8FCA4(rcx, rdx, r8, r9);
    L_140F8FE28:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F8FCA4(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F8FCA4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F8FE98;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8FE98;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F8FCA4(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F8FE92;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8FE92;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F8FE92;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F8FCA4(rcx, rdx, r8, r9);
    L_140F8FE92:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F8FE98:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F8FEE4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F8FD60_sub_140F8FEE4(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F8FEE4(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F8FEE4(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F90159_sub_140F8FEE4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xeccc87c457d24752ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F8FEE4(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F90124_sub_140F8FEE4(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F8FEE4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F8FEE4(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F8FEE4(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F8FFE3:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F8FFF7;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F8FFE3;
    L_140F8FFF7:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9011A_sub_140F8FEE4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F90068;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F90068;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F8FEE4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F90068;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F90068;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F90068;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F8FEE4(rcx, rdx, r8, r9);
    L_140F90068:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F8FEE4(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F8FEE4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F900D8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F900D8;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F8FEE4(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F900D2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F900D2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F900D2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F8FEE4(rcx, rdx, r8, r9);
    L_140F900D2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F900D8:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F90124(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F8FFA0_sub_140F90124(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F90124(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F90124(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F90399_sub_140F90124(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0x8770fc5ff23b7c22ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F90124(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F90364_sub_140F90124(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F90124(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F90124(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F90124(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F90223:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F90237;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F90223;
    L_140F90237:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9035A_sub_140F90124(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F902A8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F902A8;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F90124(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F902A8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F902A8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F902A8;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F90124(rcx, rdx, r8, r9);
    L_140F902A8:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F90124(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F90124(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F90318;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F90318;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F90124(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F90312;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F90312;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F90312;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F90124(rcx, rdx, r8, r9);
    L_140F90312:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F90318:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F90330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc8ULL) + (cf ? 1 : 0)));
    *(u8*)(rcx) = (u8)((((u8)(*(u8*)(rcx)) << (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rcx)) >> ((8 - (((u8)(rcx)) & 7)) & 7))));
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9035A;
    L_140F90342:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F90250_sub_140F90330(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F90342;
    L_140F9035A:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F90330(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F90559(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F905A1_sub_140F90559(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F90559(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    return rax;
}

u64 sub_140F90A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_140F90A53:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F90A67;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F90A53;
    L_140F90A67:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F90C2A_sub_140F90A50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    r13 = (u64)(0x1ab7a232af41e95eULL);
    rsi = (u64)(*(u16*)(&g_rip_142CBCB40));
    return rax;
}

u64 sub_140F90D7B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x1d2bdb9ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x1d2bdb9ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x1d2bdb9ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) return F_140F90DD9_sub_140F90D7B(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140F91069(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x2d4527fb) = (u16)(((*(u16*)(rcx - 0x2d4527fb)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx - 0x2d4527fb)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx - 0x2d4527fb)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + rax*2 - 0x7d) = (u16)(((*(u16*)(rdi + rax*2 - 0x7d)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rdi + rax*2 - 0x7d)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rdi + rax*2 - 0x7d)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1d2bad3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u8*)(rbp + 0x3e) = (u8)(((*(u8*)(rbp + 0x3e)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbp + 0x3e)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x3e)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140F91349(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) return F_140F91388_sub_140F91349(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F91349(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    return rax;
}

u64 sub_140F91370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F91388;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F91370(rcx, rdx, r8, r9);
    L_140F91388:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F91370(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F91370(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140F913F8_sub_140F91370(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140F913B5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0xd2ULL);
    *(u16*)(rbp + 0x3e) = (u16)(((*(u16*)(rbp + 0x3e)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0x3e)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x3e)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F913B5(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F913F2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F913F2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F913F2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F913B5(rcx, rdx, r8, r9);
    L_140F913F2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F91414;
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(&g_rip_142CBCB68) = (u16)(r12);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    L_140F91414:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9143A;
    L_140F91422:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F91330_sub_140F913B5(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F91422;
    L_140F9143A:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F913B5(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F912C0_sub_140F913B5(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F913B5(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F913B5(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F916B9_sub_140F913B5(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0x841bb2aec5bdf310ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F913B5(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F91684_sub_140F913B5(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F913B5(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F913B5(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F913B5(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F91543:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F91557;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F91543;
    L_140F91557:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9167A_sub_140F913B5(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F915C8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F915C8;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F913B5(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F915C8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F915C8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F915C8;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F913B5(rcx, rdx, r8, r9);
    L_140F915C8:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F913B5(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F913B5(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140F91638_sub_140F913B5(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F91638_sub_140F913B5(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F913B5(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F91632_sub_140F913B5(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F91632_sub_140F913B5(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) return F_140F91632_sub_140F913B5(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F91B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F91B30(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F91BD7_sub_140F91B30(rcx, rdx, r8, r9);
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
    if (zf) return F_140F91BC1_sub_140F91B30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F91C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F91C10(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F91CB7_sub_140F91C10(rcx, rdx, r8, r9);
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
    if (zf) return F_140F91CA1_sub_140F91C10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F91CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F91CF0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F91D97_sub_140F91CF0(rcx, rdx, r8, r9);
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
    if (zf) return F_140F91D81_sub_140F91CF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F91DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F91DD0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F91E77_sub_140F91DD0(rcx, rdx, r8, r9);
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
    if (zf) return F_140F91E61_sub_140F91DD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F91EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F91EB0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F91F57_sub_140F91EB0(rcx, rdx, r8, r9);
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
    if (zf) return F_140F91F41_sub_140F91EB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F91F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F91F90(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F92037_sub_140F91F90(rcx, rdx, r8, r9);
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
    if (zf) return F_140F92021_sub_140F91F90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F92070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F92070(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F92117_sub_140F92070(rcx, rdx, r8, r9);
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
    if (zf) return F_140F92101_sub_140F92070(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F92150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F92150(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F921F7_sub_140F92150(rcx, rdx, r8, r9);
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
    if (zf) return F_140F921E1_sub_140F92150(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F92230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F92230(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F922D7_sub_140F92230(rcx, rdx, r8, r9);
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
    if (zf) return F_140F922C1_sub_140F92230(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F92310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F92310(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F923B7_sub_140F92310(rcx, rdx, r8, r9);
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
    if (zf) return F_140F923A1_sub_140F92310(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F923F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F923F0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F92497_sub_140F923F0(rcx, rdx, r8, r9);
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
    if (zf) return F_140F92481_sub_140F923F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F924D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F924D0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F92577_sub_140F924D0(rcx, rdx, r8, r9);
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
    if (zf) return F_140F92561_sub_140F924D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F925B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F925B0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F92657_sub_140F925B0(rcx, rdx, r8, r9);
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
    if (zf) return F_140F92641_sub_140F925B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F92690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F92690(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F92737_sub_140F92690(rcx, rdx, r8, r9);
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
    if (zf) return F_140F92721_sub_140F92690(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F92770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F92770(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F92817_sub_140F92770(rcx, rdx, r8, r9);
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
    if (zf) return F_140F92801_sub_140F92770(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F92850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F92850(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F928F7_sub_140F92850(rcx, rdx, r8, r9);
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
    if (zf) return F_140F928E1_sub_140F92850(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F92930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F92930(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F929D7_sub_140F92930(rcx, rdx, r8, r9);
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
    if (zf) return F_140F929C1_sub_140F92930(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F92C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F92C90(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F92EB9_sub_140F92C90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0x62fa794e5fa04ad0ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F92C90(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F92E84_sub_140F92C90(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F92C90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F92C90(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    return rax;
}

u64 sub_140F932D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140F932D0:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F932E1;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F932D0;
    L_140F932E1:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F932F7;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140F92ED0_sub_140F932D0(rcx, rdx, r8, r9);
    goto L_140F9330B;
    L_140F932F7:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9330B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20998)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_140F9331A_sub_140F932D0(rcx, rdx, r8, r9);
    L_140F9330B:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142D20980));
    return rax;
}

u64 sub_140F93650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140F93650(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_140590200_sub_140F93650(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x58ULL)));
    zf = ((u64)(((rbx) + (0x58ULL))) == 0); sf = ((u64)(((rbx) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F934E2_sub_140F93650(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(1ULL);
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F93690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F93690(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F936C6;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F93690(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140F936C6:;
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    *(u16*)(rsp + 0x58) = (u16)(r14);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rax = F_140C98EE0_sub_140F93690(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 8));
    r15 = (u64)(u32)((u32)(rax));
    rbp = (u64)(rcx + rcx*4);
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rbx)));
    zf = ((u64)(((rbp) + (rbx))) == 0); sf = ((u64)(((rbp) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9389E_sub_140F93690(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058F700_sub_140F93690(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    r8 = (u64)(u32)(rdx + 6);
    return rax;
}

u64 sub_140F93D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u8*)(rax - 5));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0xe8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_140F93E30_sub_140F93D80(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(r8 - 7)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_140F93DA8_sub_140F93D80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(r8 - 6));
    return rax;
}

u64 sub_140F93D95(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u8*)(rax - 6));
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x10ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x10ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x10ULL)); sf = ((u8)((((u8)(rax)) - (0x10ULL))) >> (7)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xf7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F93DA8;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140F93DAF;
    L_140F93DA8:;
    rdx = (u64)(u32)(*(u8*)(r8 - 6));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140F93DAF:;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140F93DC3;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (0x38ULL)));
    zf = ((u8)((((u8)(rcx)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (0x10ULL)));
    zf = ((u8)((u8)(rcx)) == (u8)(0x10ULL)); cf = ((u8)((u8)(rcx)) < (u8)(0x10ULL)); sf = ((u8)((((u8)(rcx)) - (0x10ULL))) >> (7)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(0xf7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F93DC3;
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    goto L_140F93DC5;
    L_140F93DC3:;
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140F93DC5:;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(r8 - 4)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140F93DE2;
    rdx = (u64)(u32)(*(u8*)(r8 - 3));
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x10ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x10ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x10ULL)); sf = ((u8)((((u8)(rax)) - (0x10ULL))) >> (7)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xf7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F93DE2;
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    goto L_140F93DE7;
    L_140F93DE2:;
    rdx = (u64)(u32)(*(u8*)(r8 - 3));
    L_140F93DE7:;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_140F93E00_sub_140F93D95(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F93E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u8*)(r8 - 2));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_140F93E1B_sub_140F93E00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(r8 - 1));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140F93E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) | (0ULL)));
    zf = ((u8)((((u8)(rdx)) | (0ULL))) == 0); sf = ((u8)((((u8)(rdx)) | (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((u8)(rax));
    if (!cf) return F_140F93EAE_sub_140F93E80(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (0xc6623011ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0xc6623011ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0xc6623011ULL)); sf = ((u32)((((u32)(rcx)) - (0xc6623011ULL))) >> (31)) & 1; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - (0x2fULL)));
    zf = ((u8)((u8)(rdx)) == (u8)(0x2fULL)); cf = ((u8)((u8)(rdx)) < (u8)(0x2fULL)); sf = ((u8)((((u8)(rdx)) - (0x2fULL))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x40ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x40ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x40ULL)); sf = ((u8)((((u8)(rax)) - (0x40ULL))) >> (7)) & 1; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((0 - ((u8)(rdx))));
    if (!sf) return F_140FA8AB2_sub_140F93E80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F94701(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + (0x30ULL)));
    zf = ((u8)((((u8)(rbx)) + (0x30ULL))) == 0); sf = ((u8)((((u8)(rbx)) + (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) - (0x69234568ULL)));
    zf = ((u32)((u32)(rbp)) == (u32)(0x69234568ULL)); cf = ((u32)((u32)(rbp)) < (u32)(0x69234568ULL)); sf = ((u32)((((u32)(rbp)) - (0x69234568ULL))) >> (31)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (0x4fULL)));
    zf = ((u8)((((u8)(rcx)) + (0x4fULL))) == 0); sf = ((u8)((((u8)(rcx)) + (0x4fULL))) >> (7)) & 1; cf = 0; of = 0;
    if ((zf || (sf != of))) return F_140FB2B5F_sub_140F94701(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi - 0x7b38b744));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xf0ULL)));
    zf = ((u8)((((u8)(rax)) & (0xf0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xf0ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) | (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) | (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xd2330000ULL)));
    zf = ((u32)((((u32)(rax)) + (0xd2330000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xd2330000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0xaf0));
    *(u16*)(rsp + 0xaf0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xaf0));
    rax = (u64)(((rax) ^ (0xd9fULL)));
    zf = ((u64)(((rax) ^ (0xd9fULL))) == 0); sf = ((u64)(((rax) ^ (0xd9fULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xaf0) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xaf0));
    rax = (u64)(((rax) ^ (0x86cULL)));
    zf = ((u64)(((rax) ^ (0x86cULL))) == 0); sf = ((u64)(((rax) ^ (0x86cULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140F956A6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CAD880_sub_140F956A6(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F956A6(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F956A6(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F956E9;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F956A6(rcx, rdx, r8, r9);
    goto L_140F957FF;
    L_140F956E9:;
    r8 = (u64)((u64)(&g_rip_1425EC000));
    *(u16*)(rsp + 0x90) = (u16)(rsi);
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140F956A6(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F956A6(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140F956A6(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F95728;
    rdx = (u64)(rdi);
    rax = F_140591120_sub_140F956A6(rcx, rdx, r8, r9);
    goto L_140F957EA;
    L_140F95728:;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_14058F130_sub_140F956A6(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F957BA;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x88) = (u16)(rbp);
    rdx = (u64)((u64)(&g_rip_1425E1615));
    rcx = (u64)(rsp + 0x38);
    rax = F_1401FFE10_sub_140F956A6(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F95760;
    rbp = (u64)(rdi);
    goto L_140F9577A;
    L_140F95760:;
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)((u64)(&g_rip_1425FC210));
    r9 = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_14058F6B0_sub_140F956A6(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    L_140F9577A:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x48)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F957A3;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140F956A6(rcx, rdx, r8, r9);
    L_140F957A3:;
    r8 = (u64)(rbp);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_140590B90_sub_140F956A6(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x88));
    goto L_140F957EA;
    L_140F957BA:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F956A6(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F957DC;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F956A6(rcx, rdx, r8, r9);
    goto L_140F957EA;
    L_140F957DC:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_140590520_sub_140F956A6(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x10) = (u16)(rax);
    L_140F957EA:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F956A6(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x90));
    L_140F957FF:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F956A6(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F95821;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F956A6(rcx, rdx, r8, r9);
    goto L_140F9586D;
    L_140F95821:;
    r8 = (u64)((u64)(&g_rip_1425F1774));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140F956A6(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F956A6(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x80);
    rax = (u64)(r14 + 0x18);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140F93330_sub_140F956A6(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F956A6(rcx, rdx, r8, r9);
    L_140F9586D:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F956A6(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F9588F;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F956A6(rcx, rdx, r8, r9);
    goto L_140F958DB;
    L_140F9588F:;
    r8 = (u64)((u64)(&g_rip_1427AF598));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140F956A6(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140F956A6(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x80) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x80);
    rax = (u64)(r14 + 0x1c);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140CA24B0_sub_140F956A6(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140F956A6(rcx, rdx, r8, r9);
    L_140F958DB:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140F956A6(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140F9590C_sub_140F956A6(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    return rax;
}

u64 sub_140F95970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rbp + 0x10) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rax = F_140C98F80_sub_140F95970(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F95970(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AF640));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F95970(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F95970(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140F959D3_sub_140F95970(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F95970(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F97B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (0ULL)));
    zf = ((u8)((((u8)(rax)) << (0ULL))) == 0); sf = ((u8)((((u8)(rax)) << (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    if ((cf || zf)) return F_140F97B67_sub_140F97B60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F97B66(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140FA95E1_sub_140F97B66(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) + (0x6f531e1bULL)));
    zf = ((u32)((((u32)(rax)) + (0x6f531e1bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x6f531e1bULL))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) return F_140F97BEF_sub_140F97B66(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) + (0xb50ddc4fULL)));
    zf = ((u32)((((u32)(rcx)) + (0xb50ddc4fULL))) == 0); sf = ((u32)((((u32)(rcx)) + (0xb50ddc4fULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(0x69ULL);
    if ((cf || zf)) return F_140FA06EA_sub_140F97B66(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) | (0x3e158b48ULL)));
    zf = ((u32)((((u32)(rax)) | (0x3e158b48ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x3e158b48ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140F97C0D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!cf) return F_140FB7335_sub_140F97C0D(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rax = (u64)(u32)((((u32)(rax)) - (0x7045dba2ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x7045dba2ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x7045dba2ULL)); sf = ((u32)((((u32)(rax)) - (0x7045dba2ULL))) >> (31)) & 1; of = 0;
    if ((sf == of)) return F_140F97C80_sub_140F97C0D(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((((u32)(rdi)) + (0x32ULL)));
    zf = ((u32)((((u32)(rdi)) + (0x32ULL))) == 0); sf = ((u32)((((u32)(rdi)) + (0x32ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc1ULL)));
    zf = ((u8)((((u8)(rax)) + (0xc1ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xc1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = 0; rdx = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((0 - ((u8)(rcx))));
    rbx = (rbx & ~0xFFULL) | (u8)(0xf8ULL);
    return rax;
}

u64 sub_140F97C6B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) << (0x75ULL)));
    zf = ((u32)((((u32)(rdi)) << (0x75ULL))) == 0); sf = ((u32)((((u32)(rdi)) << (0x75ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xb1ULL)));
    zf = ((u8)((((u8)(rax)) + (0xb1ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xb1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rdx)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(r8 - 4)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140F97C7C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_140F97C92;
    rdx = (u64)(u32)(*(u8*)(r8 - 3));
    rax = (u64)(u32)((u8)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x10ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x10ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x10ULL)); sf = ((u8)((((u8)(rax)) - (0x10ULL))) >> (7)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xf7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F97C92;
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    goto L_140F97C97;
    L_140F97C92:;
    rdx = (u64)(u32)(*(u8*)(r8 - 3));
    L_140F97C97:;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_140F97CB0_sub_140F97C7C(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(r8 - 2));
    return rax;
}

u64 sub_140F99880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rbp + 0x10) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rax = F_140C98F80_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F99880(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AF7B8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F998E3;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F99880(rcx, rdx, r8, r9);
    goto L_140F998EB;
    L_140F998E3:;
    xmm[1] = (u64)(0);
    rax = F_14058F7F0_sub_140F99880(rcx, rdx, r8, r9);
    L_140F998EB:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1425EC6AC));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F99880(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F99880(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AF7B8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F99964;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F99880(rcx, rdx, r8, r9);
    goto L_140F99971;
    L_140F99964:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7B90));
    rax = F_14058F7F0_sub_140F99880(rcx, rdx, r8, r9);
    L_140F99971:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1425EC69C));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F99880(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F99880(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AF7B8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F999EA;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F99880(rcx, rdx, r8, r9);
    goto L_140F999F7;
    L_140F999EA:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1426D8850));
    rax = F_14058F7F0_sub_140F99880(rcx, rdx, r8, r9);
    L_140F999F7:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AF7C4));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F99880(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F99880(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AF7B8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F99A70;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F99880(rcx, rdx, r8, r9);
    goto L_140F99A7D;
    L_140F99A70:;
    xmm[1] = (u64)(*(u16*)(&g_rip_142798090));
    rax = F_14058F7F0_sub_140F99880(rcx, rdx, r8, r9);
    L_140F99A7D:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AF7C8));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F99880(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(4ULL);
    r8 = (u64)((u64)(&g_rip_1427909F0));
    rdx = (u64)((u64)(&g_rip_1427AF7D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140F99880(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142790A18));
    rdx = (u64)((u64)(&g_rip_1427AF7D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140F99880(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(3ULL);
    r8 = (u64)((u64)(&g_rip_142790A28));
    rdx = (u64)((u64)(&g_rip_1427AF7D0));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C99200_sub_140F99880(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F99880(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AF7E8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F99B4A;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F99880(rcx, rdx, r8, r9);
    goto L_140F99B52;
    L_140F99B4A:;
    xmm[1] = (u64)(0);
    rax = F_14058F7F0_sub_140F99880(rcx, rdx, r8, r9);
    L_140F99B52:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AF7E0));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F99880(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F99880(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AF7E8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F99BCB;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F99880(rcx, rdx, r8, r9);
    goto L_140F99BD8;
    L_140F99BCB:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7B90));
    rax = F_14058F7F0_sub_140F99880(rcx, rdx, r8, r9);
    L_140F99BD8:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AF800));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140F99880(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140F99880(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AF7E8));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140F99880(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140F99C51_sub_140F99880(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F9A6B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x174cd71ULL) + (cf ? 1 : 0)));
    rax = F_140591120_sub_140F9A6B2(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140F9A6CA;
    rax = F_14058F7D0_sub_140F9A6B2(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(1ULL);
    L_140F9A6CA:;
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x250);
    rax = F_140C9CFA0_sub_140F9A6B2(rcx, rdx, r8, r9);
    rdx = (u64)(r13 + 0xa);
    rcx = (u64)(rsp + 0x250);
    rbx = (u64)(u32)(rax + rbp);
    rax = F_140C9CFA0_sub_140F9A6B2(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(r15));
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(rbx + rax);
    rax = F_140968700_sub_140F9A6B2(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9A74E;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9A74E;
    rdx = (u64)(r14);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9A6B2(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(r14);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9A748;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9A748;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(r14);
    if (zf) goto L_140F9A748;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9A6B2(rcx, rdx, r8, r9);
    L_140F9A748:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F9A74E:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F9A769;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    L_140F9A769:;
    rdi = (u64)(((rdi) + (0x10ULL)));
    zf = ((u64)(((rdi) + (0x10ULL))) == 0); sf = ((u64)(((rdi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rdi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9A78B;
    L_140F9A777:;
    { u16 _a = (u16)(*(u16*)(rdi + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9A7F4;
    rdi = (u64)(((rdi) + (0x10ULL)));
    zf = ((u64)(((rdi) + (0x10ULL))) == 0); sf = ((u64)(((rdi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rdi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9A777;
    L_140F9A78B:;
    rbx = (u64)(*(u16*)(rsp + 0x258));
    rbp = (u64)(0xeca966bf913fac0cULL);
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F9A6B2(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x240));
    r12 = (u64)(((r12) + (0x10ULL)));
    zf = ((u64)(((r12) + (0x10ULL))) == 0); sf = ((u64)(((r12) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r12), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F9A580_sub_140F9A6B2(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x200));
    r14 = (u64)(*(u16*)(rsp + 0x208));
    rsi = (u64)(*(u16*)(rsp + 0x210));
    rbp = (u64)(*(u16*)(rsp + 0x248));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F9A6B2(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x218ULL)));
    zf = ((u64)(((rsp) + (0x218ULL))) == 0); sf = ((u64)(((rsp) + (0x218ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140F9A7F4:;
    rbp = (u64)(0xeca966bf913fac0cULL);
    return F_140F9A5F5_sub_140F9A6B2(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F9BC99(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) return F_140F9BCD8_sub_140F9BC99(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9BC99(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    return rax;
}

u64 sub_140F9C1C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F9C211_sub_140F9C1C9(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9C1C9(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    return rax;
}

u64 sub_140F9C420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rbp = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140F9C420(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F9C441;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F9C420(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140F9C44F;
    L_140F9C441:;
    rdx = (u64)(u32)(*(u8*)(r15));
    rax = F_14058F540_sub_140F9C420(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    L_140F9C44F:;
    r8 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F9C420(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9C4AC;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9C4AC;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9C420(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9C4A6;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9C4A6;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F9C4A6;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9C420(rcx, rdx, r8, r9);
    L_140F9C4A6:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F9C4AC:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F9C4C7;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    L_140F9C4C7:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9C4ED;
    L_140F9C4D5:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F9C3B0_sub_140F9C420(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9C4D5;
    L_140F9C4ED:;
    r12 = (u64)(*(u16*)(rsp + 0x230));
    rdi = (u64)(0x933d7fc2fcd125a9ULL);
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F9C420(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F9C330_sub_140F9C420(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x200));
    rsi = (u64)(*(u16*)(rsp + 0x248));
    rbp = (u64)(*(u16*)(rsp + 0x240));
    rbx = (u64)(*(u16*)(rsp + 0x238));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F9C420(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x208ULL)));
    zf = ((u64)(((rsp) + (0x208ULL))) == 0); sf = ((u64)(((rsp) + (0x208ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140F9C462(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_140F9C4AC;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9C4AC;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9C462(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9C4A6;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9C4A6;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F9C4A6;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9C462(rcx, rdx, r8, r9);
    L_140F9C4A6:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F9C4AC:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F9C4C7;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    L_140F9C4C7:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9C4ED;
    L_140F9C4D5:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F9C3B0_sub_140F9C462(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9C4D5;
    L_140F9C4ED:;
    r12 = (u64)(*(u16*)(rsp + 0x230));
    rdi = (u64)(0x933d7fc2fcd125a9ULL);
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F9C462(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F9C330_sub_140F9C462(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x200));
    rsi = (u64)(*(u16*)(rsp + 0x248));
    rbp = (u64)(*(u16*)(rsp + 0x240));
    rbx = (u64)(*(u16*)(rsp + 0x238));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F9C462(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x208ULL)));
    zf = ((u64)(((rsp) + (0x208ULL))) == 0); sf = ((u64)(((rsp) + (0x208ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F9C462(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9C779_sub_140F9C462(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0x264531ef245b4708ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F9C462(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9C744_sub_140F9C462(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F9C462(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F9C462(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F9C462(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F9C603:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9C617;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9C603;
    L_140F9C617:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9C73A_sub_140F9C462(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F9C688;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9C688;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9C462(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9C688;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9C688;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F9C688;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9C462(rcx, rdx, r8, r9);
    L_140F9C688:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F9C462(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_140F9C702(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((!zf && (sf == of))) goto L_140F9C714;
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(&g_rip_142CBCB68) = (u16)(r12);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    L_140F9C714:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9C73A;
    L_140F9C722:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F9C630_sub_140F9C702(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9C722;
    L_140F9C73A:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F9C702(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F9C5C0_sub_140F9C702(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F9C702(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x208ULL)));
    zf = ((u64)(rsp) == (u64)(0x208ULL)); cf = ((u64)(rsp) < (u64)(0x208ULL)); sf = ((u64)(((rsp) - (0x208ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rdx);
    r13 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F9C702(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r13));
    r12 = (u64)(*(u16*)(r13 + 8));
    r12 = (u64)(((r12) << (4ULL)));
    zf = ((u64)(((r12) << (4ULL))) == 0); sf = ((u64)(((r12) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) + (r14)));
    zf = ((u64)(((r12) + (r14))) == 0); sf = ((u64)(((r12) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x230) = (u16)(r12);
    { u64 _a = (u64)(r14), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9CA05_sub_140F9C702(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x238) = (u16)(rbx);
    *(u16*)(rsp + 0x240) = (u16)(rbp);
    *(u16*)(rsp + 0x248) = (u16)(rsi);
    *(u16*)(rsp + 0x200) = (u16)(rdi);
    rdi = (u64)(0x24d4e1c8f16bb512ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r13);
    rax = F_1409695B0_sub_140F9C702(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9C9D8_sub_140F9C702(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F9C702(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F9C702(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(rdi);
    rax = F_14095F6D0_sub_140F9C702(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F9C843:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9C857;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9C843;
    L_140F9C857:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9C9CE_sub_140F9C702(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    r12 = (u64)(0x24d4e1c8f16bb512ULL);
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F9C8D9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9C8D9;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9C702(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9C8D9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9C8D9;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F9C8D9;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9C702(rcx, rdx, r8, r9);
    L_140F9C8D9:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r12);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F9C702(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rsi);
    rbp = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140F9C702(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F9C911;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F9C702(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140F9C91E;
    L_140F9C911:;
    rdx = (u64)(*(u16*)(r15));
    rax = F_14058F810_sub_140F9C702(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    L_140F9C91E:;
    r8 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F9C702(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9C97B_sub_140F9C702(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140F9C936(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    if (!zf) return F_140F9C97B_sub_140F9C936(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9C936(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140F9CE05(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9CE51_sub_140F9CE05(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F9CE51_sub_140F9CE05(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9CE05(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    return rax;
}

u64 sub_140F9D049(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + rcx*4 - 0x40) = (u16)((*(u16*)(rbx + rcx*4 - 0x40)) + 1); zf = ((u16)(*(u16*)(rbx + rcx*4 - 0x40)) == 0);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F9D049(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9D0A8_sub_140F9D049(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F9D060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F9D0A8_sub_140F9D060(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9D060(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9D0A2_sub_140F9D060(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F9D0A2_sub_140F9D060(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) return F_140F9D0A2_sub_140F9D060(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9D060(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F9D5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F9D5A0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9D647_sub_140F9D5A0(rcx, rdx, r8, r9);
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
    if (zf) return F_140F9D631_sub_140F9D5A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F9D680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F9D680(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9D727_sub_140F9D680(rcx, rdx, r8, r9);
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
    if (zf) return F_140F9D711_sub_140F9D680(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F9D760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F9D760(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9D807_sub_140F9D760(rcx, rdx, r8, r9);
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
    if (zf) return F_140F9D7F1_sub_140F9D760(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F9D840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F9D840(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9D8E7_sub_140F9D840(rcx, rdx, r8, r9);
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
    if (zf) return F_140F9D8D1_sub_140F9D840(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F9D920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F9D920(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9D9C7_sub_140F9D920(rcx, rdx, r8, r9);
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
    if (zf) return F_140F9D9B1_sub_140F9D920(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F9DA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F9DA00(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9DAA7_sub_140F9DA00(rcx, rdx, r8, r9);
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
    if (zf) return F_140F9DA91_sub_140F9DA00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F9DBD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x218ULL)));
    zf = ((u64)(rsp) == (u64)(0x218ULL)); cf = ((u64)(rsp) < (u64)(0x218ULL)); sf = ((u64)(((rsp) - (0x218ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F9DBD0(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rbx));
    r13 = (u64)(*(u16*)(rbx + 8));
    r13 = (u64)(((r13) << (4ULL)));
    zf = ((u64)(((r13) << (4ULL))) == 0); sf = ((u64)(((r13) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(((r13) + (r12)));
    zf = ((u64)(((r13) + (r12))) == 0); sf = ((u64)(((r13) + (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x250) = (u16)(r13);
    { u64 _a = (u64)(r12), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9DF1A_sub_140F9DBD0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x248) = (u16)(rbp);
    *(u16*)(rsp + 0x210) = (u16)(rsi);
    rsi = (u64)(0xb09a1e252a354997ULL);
    *(u16*)(rsp + 0x208) = (u16)(rdi);
    *(u16*)(rsp + 0x200) = (u16)(r14);
    return rax;
}

u64 sub_140F9DC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(r12);
    rcx = (u64)(rbx);
    rax = F_1409695B0_sub_140F9DC40(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9DEED_sub_140F9DC40(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F9DC40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r12));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rdi = (u64)(rax);
    rax = F_140963700_sub_140F9DC40(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r12));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(rsi);
    rax = F_14095F6D0_sub_140F9DC40(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F9DC85:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9DC99;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9DC85;
    L_140F9DC99:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9DEDB_sub_140F9DC40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    r13 = (u64)(0xb09a1e252a354997ULL);
    rbp = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F9DD19;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9DD19;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rax = F_140592900_sub_140F9DC40(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9DD19;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9DD19;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F9DD19;
    rcx = (u64)(rdi);
    rax = F_14058E010_sub_140F9DC40(rcx, rdx, r8, r9);
    L_140F9DD19:;
    r9 = (u64)(*(u16*)(r12));
    rdx = (u64)(r13);
    return rax;
}

u64 sub_140F9DE00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_140F9DE23;
    rax = F_14058E490_sub_140F9DE00(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140F9DE1E;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140F9DE00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140F9DE28;
    L_140F9DE1E:;
    rax = F_14058F7D0_sub_140F9DE00(rcx, rdx, r8, r9);
    L_140F9DE23:;
    rax = (u64)(u32)(1ULL);
    L_140F9DE28:;
    rdx = (u64)(u32)(rax + rsi);
    r8 = (u64)(u32)((u32)(r14));
    rcx = (u64)(rdi);
    rax = F_140968700_sub_140F9DE00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9DE88;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9DE88;
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = F_140592900_sub_140F9DE00(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rbp);
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9DE82;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9DE82;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rbp);
    if (zf) goto L_140F9DE82;
    rcx = (u64)(rdi);
    rax = F_14058E010_sub_140F9DE00(rcx, rdx, r8, r9);
    L_140F9DE82:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F9DE88:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F9DEA3;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    L_140F9DEA3:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9DEC9;
    L_140F9DEB1:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F9DCC0_sub_140F9DE00(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9DEB1;
    L_140F9DEC9:;
    r13 = (u64)(*(u16*)(rsp + 0x250));
    rsi = (u64)(0xb09a1e252a354997ULL);
    rcx = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_140F9DFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F9DFD0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F9DFD0(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F9DFF3:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E007;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9DFF3;
    L_140F9E007:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9E12A_sub_140F9DFD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F9E015(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F9E020:;
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F9E078;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E078;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9E015(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9E078;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E078;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F9E078;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9E015(rcx, rdx, r8, r9);
    L_140F9E078:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F9E015(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F9E015(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9E0E8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E0E8;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9E015(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9E0E2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E0E2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F9E0E2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9E015(rcx, rdx, r8, r9);
    L_140F9E0E2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F9E0E8:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140F9E104;
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(&g_rip_142CBCB68) = (u16)(r12);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    L_140F9E104:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9E12A;
    L_140F9E112:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E020;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9E112;
    L_140F9E12A:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F9E015(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F9DFB0_sub_140F9E015(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F9E015(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F9E015(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9E3A9_sub_140F9E015(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xc1058980402e2f03ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F9E015(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9E374_sub_140F9E015(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F9E015(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F9E015(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F9E015(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F9E233:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E247;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9E233;
    L_140F9E247:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9E36A_sub_140F9E015(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F9E2B8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E2B8;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9E015(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9E2B8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E2B8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F9E2B8;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9E015(rcx, rdx, r8, r9);
    L_140F9E2B8:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F9E015(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F9E015(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9E328_sub_140F9E015(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F9E328_sub_140F9E015(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9E015(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9E322_sub_140F9E015(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F9E322_sub_140F9E015(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) return F_140F9E322_sub_140F9E015(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F9E31A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9E31A(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) return F_140F9E344_sub_140F9E31A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F9E340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xe8ULL)));
    zf = ((u8)((((u8)(rax)) + (0xe8ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xe8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((((u16)(*(u16*)(rcx)) << ((1ULL) & 15)) | ((u16)(*(u16*)(rcx)) >> ((16 - ((1ULL) & 15)) & 15))));
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9E36A;
    L_140F9E352:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F9E260_sub_140F9E340(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9E352;
    L_140F9E36A:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F9E340(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F9E374(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F9E1F0_sub_140F9E374(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F9E374(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F9E374(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9E5E9_sub_140F9E374(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xf5bee7fbedb71a71ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F9E374(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9E5B4_sub_140F9E374(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F9E374(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F9E374(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F9E374(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F9E473:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E487;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9E473;
    L_140F9E487:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9E5AA_sub_140F9E374(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F9E4F8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E4F8;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9E374(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9E4F8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E4F8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F9E4F8;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9E374(rcx, rdx, r8, r9);
    L_140F9E4F8:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F9E374(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F9E374(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9E568;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E568;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9E374(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9E562;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E562;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F9E562;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9E374(rcx, rdx, r8, r9);
    L_140F9E562:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F9E568:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F9E5B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F9E430_sub_140F9E5B4(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F9E5B4(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F9E5B4(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9E829_sub_140F9E5B4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xd1d3a2f019b98e66ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F9E5B4(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9E7F4_sub_140F9E5B4(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F9E5B4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F9E5B4(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F9E5B4(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F9E6B3:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E6C7;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9E6B3;
    L_140F9E6C7:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9E7EA_sub_140F9E5B4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F9E738;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E738;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9E5B4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9E738;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E738;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F9E738;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9E5B4(rcx, rdx, r8, r9);
    L_140F9E738:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F9E5B4(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F9E5B4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9E7A8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E7A8;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9E5B4(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9E7A2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E7A2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F9E7A2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9E5B4(rcx, rdx, r8, r9);
    L_140F9E7A2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F9E7A8:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F9E7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rcx) = (u16)((((u16)(*(u16*)(rcx)) << ((1ULL) & 15)) | ((u16)(*(u16*)(rcx)) >> ((16 - ((1ULL) & 15)) & 15))));
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9E7EA;
    L_140F9E7D2:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F9E6E0_sub_140F9E7C0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9E7D2;
    L_140F9E7EA:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F9E7C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F9E7F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F9E670_sub_140F9E7F4(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F9E7F4(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F9E7F4(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9EA69_sub_140F9E7F4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xad13a9b1f467c826ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F9E7F4(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9EA34_sub_140F9E7F4(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F9E7F4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F9E7F4(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F9E7F4(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F9E8F3:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E907;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9E8F3;
    L_140F9E907:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9EA2A_sub_140F9E7F4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F9E978;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E978;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9E7F4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9E978;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E978;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F9E978;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9E7F4(rcx, rdx, r8, r9);
    L_140F9E978:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F9E7F4(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F9E7F4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9E9E8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E9E8;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9E7F4(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9E9E2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9E9E2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F9E9E2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9E7F4(rcx, rdx, r8, r9);
    L_140F9E9E2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F9E9E8:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F9EA34(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F9E8B0_sub_140F9EA34(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F9EA34(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F9EA34(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9ECA9_sub_140F9EA34(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xdc8ef54ded1d0509ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F9EA34(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9EC74_sub_140F9EA34(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F9EA34(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F9EA34(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F9EA34(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F9EB33:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9EB47;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9EB33;
    L_140F9EB47:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9EC6A_sub_140F9EA34(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F9EBB8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9EBB8;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9EA34(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9EBB8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9EBB8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F9EBB8;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9EA34(rcx, rdx, r8, r9);
    L_140F9EBB8:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F9EA34(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F9EA34(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9EC28;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9EC28;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9EA34(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9EC22;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9EC22;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F9EC22;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9EA34(rcx, rdx, r8, r9);
    L_140F9EC22:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F9EC28:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F9EC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xdfULL)));
    zf = ((u8)((((u8)(rax)) + (0xdfULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xdfULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((((u16)(*(u16*)(rcx)) << ((1ULL) & 15)) | ((u16)(*(u16*)(rcx)) >> ((16 - ((1ULL) & 15)) & 15))));
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9EC6A;
    L_140F9EC52:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F9EB60_sub_140F9EC40(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9EC52;
    L_140F9EC6A:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F9EC40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F9EC74(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F9EAF0_sub_140F9EC74(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F9EC74(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F9EC74(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9EEE9_sub_140F9EC74(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xb1dd69c40c711ccaULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F9EC74(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9EEB4_sub_140F9EC74(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F9EC74(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F9EC74(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F9EC74(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F9ED73:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9ED87;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9ED73;
    L_140F9ED87:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9EEAA_sub_140F9EC74(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F9EDF8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9EDF8;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9EC74(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9EDF8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9EDF8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F9EDF8;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9EC74(rcx, rdx, r8, r9);
    L_140F9EDF8:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F9EC74(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F9EC74(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9EE68;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9EE68;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9EC74(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9EE62;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9EE62;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F9EE62;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9EC74(rcx, rdx, r8, r9);
    L_140F9EE62:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F9EE68:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F9EEB4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F9ED30_sub_140F9EEB4(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F9EEB4(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F9EEB4(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9F129_sub_140F9EEB4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xef47b68ac6c0116cULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F9EEB4(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9F0F4_sub_140F9EEB4(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F9EEB4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F9EEB4(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F9EEB4(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F9EFB3:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9EFC7;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9EFB3;
    L_140F9EFC7:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9F0EA_sub_140F9EEB4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F9F038;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F038;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9EEB4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9F038;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F038;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F9F038;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9EEB4(rcx, rdx, r8, r9);
    L_140F9F038:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F9EEB4(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F9EEB4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9F0A8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F0A8;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9EEB4(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9F0A2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F0A2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F9F0A2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9EEB4(rcx, rdx, r8, r9);
    L_140F9F0A2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F9F0A8:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F9F0C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rcx) = (u16)((((u16)(*(u16*)(rcx)) << ((1ULL) & 15)) | ((u16)(*(u16*)(rcx)) >> ((16 - ((1ULL) & 15)) & 15))));
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9F0EA;
    L_140F9F0D2:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F9EFE0_sub_140F9F0C0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9F0D2;
    L_140F9F0EA:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F9F0C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F9F0F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F9EF70_sub_140F9F0F4(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F9F0F4(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F9F0F4(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9F369_sub_140F9F0F4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0x2e84e5fc128d92f2ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F9F0F4(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9F334_sub_140F9F0F4(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F9F0F4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F9F0F4(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F9F0F4(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F9F1F3:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F207;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9F1F3;
    L_140F9F207:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9F32A_sub_140F9F0F4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F9F278;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F278;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9F0F4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9F278;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F278;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F9F278;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9F0F4(rcx, rdx, r8, r9);
    L_140F9F278:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F9F0F4(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F9F0F4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9F2E8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F2E8;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9F0F4(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9F2E2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F2E2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F9F2E2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9F0F4(rcx, rdx, r8, r9);
    L_140F9F2E2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F9F2E8:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F9F334(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F9F1B0_sub_140F9F334(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F9F334(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F9F334(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9F5A9_sub_140F9F334(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0x3ce75c3eeac9d995ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F9F334(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9F574_sub_140F9F334(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F9F334(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F9F334(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F9F334(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F9F433:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F447;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9F433;
    L_140F9F447:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9F56A_sub_140F9F334(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F9F4B8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F4B8;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9F334(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9F4B8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F4B8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F9F4B8;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9F334(rcx, rdx, r8, r9);
    L_140F9F4B8:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F9F334(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F9F334(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9F528;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F528;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9F334(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9F522;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F522;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F9F522;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9F334(rcx, rdx, r8, r9);
    L_140F9F522:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F9F528:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F9F540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((((u16)(*(u16*)(rcx)) << ((1ULL) & 15)) | ((u16)(*(u16*)(rcx)) >> ((16 - ((1ULL) & 15)) & 15))));
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9F56A;
    L_140F9F552:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F9F460_sub_140F9F540(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9F552;
    L_140F9F56A:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F9F540(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F9F574(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F9F3F0_sub_140F9F574(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F9F574(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F9F574(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9F7E9_sub_140F9F574(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xb971e97e0382726cULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F9F574(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9F7B4_sub_140F9F574(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F9F574(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F9F574(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F9F574(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F9F673:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F687;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9F673;
    L_140F9F687:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9F7AA_sub_140F9F574(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F9F6F8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F6F8;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9F574(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9F6F8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F6F8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F9F6F8;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9F574(rcx, rdx, r8, r9);
    L_140F9F6F8:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F9F574(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F9F574(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9F768;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F768;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9F574(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9F762;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F762;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F9F762;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9F574(rcx, rdx, r8, r9);
    L_140F9F762:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F9F768:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F9F7B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140F9F630_sub_140F9F7B4(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140F9F7B4(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140F9F7B4(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9FA29_sub_140F9F7B4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0x3d4cc92f97a5fd33ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140F9F7B4(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9F9F4_sub_140F9F7B4(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140F9F7B4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140F9F7B4(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140F9F7B4(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140F9F8B3:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F8C7;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9F8B3;
    L_140F9F8C7:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140F9F9EA_sub_140F9F7B4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140F9F938;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F938;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9F7B4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9F938;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F938;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140F9F938;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9F7B4(rcx, rdx, r8, r9);
    L_140F9F938:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140F9F7B4(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140F9F7B4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9F9A8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F9A8;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140F9F7B4(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140F9F9A2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140F9F9A2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140F9F9A2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140F9F7B4(rcx, rdx, r8, r9);
    L_140F9F9A2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140F9F9A8:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140F9F9C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rcx) = (u16)((((u16)(*(u16*)(rcx)) << ((1ULL) & 15)) | ((u16)(*(u16*)(rcx)) >> ((16 - ((1ULL) & 15)) & 15))));
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140F9F9EA;
    L_140F9F9D2:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140F9F8E0_sub_140F9F9C0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140F9F9D2;
    L_140F9F9EA:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140F9F9C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F9FEA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F9FEA0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140F9FF47_sub_140F9FEA0(rcx, rdx, r8, r9);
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
    if (zf) return F_140F9FF31_sub_140F9FEA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140F9FF80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140F9FF80(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140FA0027_sub_140F9FF80(rcx, rdx, r8, r9);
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
    if (zf) return F_140FA0011_sub_140F9FF80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FA0060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140FA0060(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140FA0107_sub_140FA0060(rcx, rdx, r8, r9);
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
    if (zf) return F_140FA00F1_sub_140FA0060(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FA0140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140FA0140(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140FA01E7_sub_140FA0140(rcx, rdx, r8, r9);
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
    if (zf) return F_140FA01D1_sub_140FA0140(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FA0220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140FA0220(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140FA02C7_sub_140FA0220(rcx, rdx, r8, r9);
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
    if (zf) return F_140FA02B1_sub_140FA0220(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FA0300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140FA0300(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140FA03A7_sub_140FA0300(rcx, rdx, r8, r9);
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
    if (zf) return F_140FA0391_sub_140FA0300(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FA03E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140FA03E0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140FA0487_sub_140FA03E0(rcx, rdx, r8, r9);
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
    if (zf) return F_140FA0471_sub_140FA03E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FA04C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F750_sub_140FA04C0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140FA0567_sub_140FA04C0(rcx, rdx, r8, r9);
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
    if (zf) return F_140FA0551_sub_140FA04C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FA07E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rbx)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rbx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rax = F_141062E90_sub_140FA07E0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141062EB0_sub_140FA07E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FA0800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140FA0800(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140FA0A29_sub_140FA0800(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0x1aa0cc4d409741b9ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140FA0800(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140FA09F4_sub_140FA0800(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140FA0800(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140FA0800(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140FA0800(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140FA08C7_sub_140FA0800(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_140FA08C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140FA08B3_sub_140FA08C0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140FA09EA_sub_140FA08C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140FA0938;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA0938;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140FA08C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA0938;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA0938;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140FA0938;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140FA08C0(rcx, rdx, r8, r9);
    L_140FA0938:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140FA08C0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140FA08C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140FA09A8_sub_140FA08C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140FA09A8_sub_140FA08C0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140FA08C0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140FA09A2_sub_140FA08C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140FA09A2_sub_140FA08C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) return F_140FA09A2_sub_140FA08C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140FA08C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FA0B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_140968700_sub_140FA0B90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA0BE8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA0BE8;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140FA0B90(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA0BE2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA0BE2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140FA0BE2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140FA0B90(rcx, rdx, r8, r9);
    L_140FA0BE2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140FA0BE8:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) return F_140FA0C04_sub_140FA0B90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FA0C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(0x834801d1ULL);
    return rax;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140FA0C2A;
    L_140FA0C12:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140FA0B20_sub_140FA0C00(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140FA0C12;
    L_140FA0C2A:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140FA0C00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FA0C34(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140FA0AB0_sub_140FA0C34(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140FA0C34(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140FA0C34(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140FA0EA9_sub_140FA0C34(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0x9d021f21a2bdf6c7ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140FA0C34(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140FA0E74_sub_140FA0C34(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140FA0C34(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140FA0C34(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140FA0C34(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140FA0D33:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA0D47;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140FA0D33;
    L_140FA0D47:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140FA0E6A_sub_140FA0C34(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140FA0DB8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA0DB8;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140FA0C34(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA0DB8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA0DB8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140FA0DB8;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140FA0C34(rcx, rdx, r8, r9);
    L_140FA0DB8:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140FA0C34(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140FA0C34(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA0E28;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA0E28;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140FA0C34(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA0E22;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA0E22;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140FA0E22;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140FA0C34(rcx, rdx, r8, r9);
    L_140FA0E22:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140FA0E28:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140FA0E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xbdULL)));
    zf = ((u8)((((u8)(rax)) + (0xbdULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xbdULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((((u16)(*(u16*)(rcx)) << ((1ULL) & 15)) | ((u16)(*(u16*)(rcx)) >> ((16 - ((1ULL) & 15)) & 15))));
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140FA0E6A;
    L_140FA0E52:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140FA0D60_sub_140FA0E40(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140FA0E52;
    L_140FA0E6A:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140FA0E40(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FA0E74(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140FA0CF0_sub_140FA0E74(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140FA0E74(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140FA0E74(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140FA10E9_sub_140FA0E74(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0x9a137bec3c46a85dULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140FA0E74(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140FA10B4_sub_140FA0E74(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140FA0E74(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140FA0E74(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140FA0E74(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140FA0F73:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA0F87;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140FA0F73;
    L_140FA0F87:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140FA10AA_sub_140FA0E74(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140FA0FF8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA0FF8;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140FA0E74(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA0FF8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA0FF8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140FA0FF8;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140FA0E74(rcx, rdx, r8, r9);
    L_140FA0FF8:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140FA0E74(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140FA0E74(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA1068;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA1068;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140FA0E74(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA1062;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA1062;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140FA1062;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140FA0E74(rcx, rdx, r8, r9);
    L_140FA1062:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140FA1068:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140FA10B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140FA0F30_sub_140FA10B4(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140FA10B4(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140FA10B4(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140FA1329_sub_140FA10B4(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0x79370b6c540e60daULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140FA10B4(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140FA12F4_sub_140FA10B4(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140FA10B4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140FA10B4(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140FA10B4(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140FA11B3:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA11C7;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140FA11B3;
    L_140FA11C7:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140FA12EA_sub_140FA10B4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140FA1238;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA1238;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140FA10B4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA1238;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA1238;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140FA1238;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140FA10B4(rcx, rdx, r8, r9);
    L_140FA1238:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140FA10B4(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140FA10B4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA12A8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA12A8;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140FA10B4(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA12A2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA12A2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140FA12A2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140FA10B4(rcx, rdx, r8, r9);
    L_140FA12A2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140FA12A8:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_140FA12C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rax - 0x7cb7fe2f)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140FA12EA;
    L_140FA12D2:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140FA11E0_sub_140FA12C0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140FA12D2;
    L_140FA12EA:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140FA12C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FA1AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx + 1) = (u8)(((*(u8*)(rdx + 1)) + ((u8)(rbx)) + (cf ? 1 : 0)));
    rax = F_14058E490_sub_140FA1AC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA1AE1;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FA1AC0(rcx, rdx, r8, r9);
    goto L_140FA1AEE;
    L_140FA1AE1:;
    xmm[1] = (u64)(*(u16*)(&g_rip_1426D98D8));
    rax = F_14058F7F0_sub_140FA1AC0(rcx, rdx, r8, r9);
    L_140FA1AEE:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AFA80));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140FA1AC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140FA1AC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FA1AC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140FA1AC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AFA68));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FA1AC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FA1AC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA1B67;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FA1AC0(rcx, rdx, r8, r9);
    goto L_140FA1B74;
    L_140FA1B67:;
    xmm[1] = (u64)(*(u16*)(&g_rip_142798098));
    rax = F_14058F7F0_sub_140FA1AC0(rcx, rdx, r8, r9);
    L_140FA1B74:;
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)((u64)(&g_rip_1427AFA88));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_1405900B0_sub_140FA1AC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(0xfffffffdULL);
    rax = F_140590250_sub_140FA1AC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0xffffd8eeULL);
    rdx = (u64)((u64)(&g_rip_142790A60));
    return rax;
}

u64 sub_140FA1BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x48017eeeULL);
    rcx = (u64)(u32)(rbp + 0x10);
    rax = F_140C98F80_sub_140FA1BA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rax = F_14058EE00_sub_140FA1BA0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1427AFA68));
    rcx = (u64)(rbp + 0x10);
    rax = F_140C98F80_sub_140FA1BA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FA1BA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140FA1BED_sub_140FA1BA0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    return rax;
}

u64 sub_140FA4070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140FA4070(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140FA41F4_sub_140FA4070(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140FA4070(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140FA4070(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140FA4070(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140FA40B3:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA40C7;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140FA40B3;
    L_140FA40C7:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140FA41EA_sub_140FA4070(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140FA4138;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA4138;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140FA4070(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA4138;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA4138;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140FA4138;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140FA4070(rcx, rdx, r8, r9);
    L_140FA4138:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140FA4070(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140FA4440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140FA4440(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140FA4669_sub_140FA4440(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0x6d07ad748b4bdc43ULL);
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140FA4440(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140FA4634_sub_140FA4440(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140FA4440(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140FA4440(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140FA4440(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140FA44F3:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA4507;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140FA44F3;
    L_140FA4507:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140FA462A_sub_140FA4440(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140FA4520:;
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140FA4578;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA4578;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140FA4440(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA4578;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA4578;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140FA4578;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140FA4440(rcx, rdx, r8, r9);
    L_140FA4578:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140FA4440(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140FA4440(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA45E8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA45E8;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140FA4440(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FA45E2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA45E2;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140FA45E2;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140FA4440(rcx, rdx, r8, r9);
    L_140FA45E2:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140FA45E8:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140FA4604;
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(&g_rip_142CBCB68) = (u16)(r12);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    L_140FA4604:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140FA462A_sub_140FA4440(rcx, rdx, r8, r9);
    L_140FA4612:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FA4520;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140FA4612;
    return rax;
}

u64 sub_140FA4629(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_16546D376_sub_140FA4629(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rax = F_14095F840_sub_140FA4629(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_140FA44B0_sub_140FA4629(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FA4640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + rcx*4 - 0x54) = (u16)((*(u16*)(rbx + rcx*4 - 0x54)) - 1); zf = ((u16)(*(u16*)(rbx + rcx*4 - 0x54)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0ULL)));
    zf = ((u8)((((u8)(rax)) & (0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x5c) = (u8)(((*(u8*)(rbx + rcx*4 - 0x5c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x5c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x5c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)(0x24024ULL);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0x24ULL);
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x230));
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140FA4640(rcx, rdx, r8, r9);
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
    rax = F_14095F750_sub_140FA4640(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(&g_rip_142B9F900));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140FA4727_sub_140FA4640(rcx, rdx, r8, r9);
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
    if (zf) goto L_140FA4711;
    L_140FA4700:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140FA4711;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA4700;
    L_140FA4711:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_140FA4727_sub_140FA4640(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_140FA4800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(r8);
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) return F_140FA4B50_sub_140FA4800(rcx, rdx, r8, r9);
    { u64 _a = (u64)(r8), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_140FA4B50_sub_140FA4800(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FA4820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_140FA487F_sub_140FA4820(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((u8)(rax));
    if (!zf) return F_140FA487F_sub_140FA4820(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0x85d9807bULL);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (0x73ULL)));
    zf = ((u8)((((u8)(rdx)) + (0x73ULL))) == 0); sf = ((u8)((((u8)(rdx)) + (0x73ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140FAD6E4_sub_140FA4820(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (0xc4ULL)));
    zf = ((u8)((((u8)(rcx)) + (0xc4ULL))) == 0); sf = ((u8)((((u8)(rcx)) + (0xc4ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140FA53D0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rax = F_1405906D0_sub_140FA53D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140FA5419;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA5412;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(rsi);
    rax = F_140591120_sub_140FA53D0(rcx, rdx, r8, r9);
    return F_140FA54F6_sub_140FA53D0(rcx, rdx, r8, r9);
    L_140FA5412:;
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    return F_140FA54F6_sub_140FA53D0(rcx, rdx, r8, r9);
    L_140FA5419:;
    rbp = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x60) = (u16)(r14);
    r14 = (u64)(*(u16*)(rdi));
    rcx = (u64)(r14);
    rax = F_14058F100_sub_140FA53D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_140FA547B_sub_140FA53D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(r14);
    rax = F_1405904A0_sub_140FA53D0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (1ULL)));
    zf = ((u8)((((u8)(rax)) | (1ULL))) == 0); sf = ((u8)((((u8)(rax)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_140FA547B_sub_140FA53D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FA53D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FA5466;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FA53D0(rcx, rdx, r8, r9);
    return F_140FA54F1_sub_140FA53D0(rcx, rdx, r8, r9);
    L_140FA5466:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1405904A0_sub_140FA53D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x80));
    return rax;
}

u64 sub_140FA5470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x80ULL)));
    zf = ((u8)((((u8)(rax)) & (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x748914ff))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x748914ff)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x748914ff)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rax - 0x73)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(0x800000000000000fULL);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rbp);
    *(u8*)(rsp + 0x38) = (u8)((u8)(rbp));
    rax = F_1401FE710_sub_140FA5470(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(rax) = (u8)((u8)(rbp));
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_140FA58F6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(0x5309c7f1ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0x29ULL);
    rax = (u64)(u32)((((u32)(rax)) + ((u64)(long long)(-0x1fLL))));
    zf = ((u32)((((u32)(rax)) + ((u64)(long long)(-0x1fLL)))) == 0); sf = ((u32)((((u32)(rax)) + ((u64)(long long)(-0x1fLL)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(0xb7ULL);
    if ((cf || zf)) return F_140FB8439_sub_140FA58F6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FAAF00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(0xf7d5c98ULL);
    rbx = (rbx & ~0xFFULL) | (u8)((0 - ((u8)(rbx))));
    if (cf) return F_140FAAF65_sub_140FAAF00(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - (0xaaULL)));
    zf = ((u8)((u8)(rbx)) == (u8)(0xaaULL)); cf = ((u8)((u8)(rbx)) < (u8)(0xaaULL)); sf = ((u8)((((u8)(rbx)) - (0xaaULL))) >> (7)) & 1; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(0x79ULL);
    *(u8*)(rbx + 0x4881f728) = (u8)((0 - (*(u8*)(rbx + 0x4881f728))));
    *(u16*)(rbp + 0x20) = (u16)(0x5f3ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x20));
    *(u16*)(rbp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x20));
    rax = (u64)(((rax) ^ (0xd9fULL)));
    zf = ((u64)(((rax) ^ (0xd9fULL))) == 0); sf = ((u64)(((rax) ^ (0xd9fULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x20));
    rax = (u64)(((rax) ^ (0x86cULL)));
    zf = ((u64)(((rax) ^ (0x86cULL))) == 0); sf = ((u64)(((rax) ^ (0x86cULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x20));
    *(u16*)(rbp + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x20));
    return rax;
}

u64 sub_140FAFAC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140FAFAC0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r15));
    rbp = (u64)(*(u16*)(r15 + 8));
    rbp = (u64)(((rbp) << (4ULL)));
    zf = ((u64)(((rbp) << (4ULL))) == 0); sf = ((u64)(((rbp) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140FAFCE9;
    *(u16*)(rsp + 0x230) = (u16)(rbx);
    *(u16*)(rsp + 0x238) = (u16)(rsi);
    *(u16*)(rsp + 0x240) = (u16)(rdi);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x200) = (u16)(r13);
    r13 = (u64)(0xc038547fff6b1222ULL);
    L_140FAFB30:;
    rdx = (u64)(r14);
    rcx = (u64)(r15);
    rax = F_1409695B0_sub_140FAFAC0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FAFCB4;
    rax = F_14095D700_sub_140FAFAC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rsi = (u64)(rax);
    rax = F_140963700_sub_140FAFAC0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(r13);
    rax = F_14095F6D0_sub_140FAFAC0(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140FAFB73:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FAFB87;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140FAFB73;
    L_140FAFB87:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140FAFCAA;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140FAFBA0:;
    rdi = (u64)(*(u16*)(&g_rip_142CBCB40));
    rax = (u64)(u32)((((u32)(rax)) + (1ULL)));
    zf = ((u32)((((u32)(rax)) + (1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    if (zf) goto L_140FAFBF8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FAFBF8;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140FAFAC0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(&g_rip_142CBCB40) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FAFBF8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FAFBF8;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rax);
    if (zf) goto L_140FAFBF8;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140FAFAC0(rcx, rdx, r8, r9);
    L_140FAFBF8:;
    r9 = (u64)(*(u16*)(r14));
    rdx = (u64)(r13);
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsi);
    rax = F_1409693E0_sub_140FAFAC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_140968700_sub_140FAFAC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FAFC68;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB4C)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FAFC68;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140592900_sub_140FAFAC0(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBCB40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FAFC62;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB68)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FAFC62;
    { u16 _a = (u16)(*(u16*)(&g_rip_142CBCB70)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_142CBCB68) = (u16)(rdi);
    if (zf) goto L_140FAFC62;
    rcx = (u64)(rsi);
    rax = F_14058E010_sub_140FAFAC0(rcx, rdx, r8, r9);
    L_140FAFC62:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    L_140FAFC68:;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140FAFC84;
    rax = (u64)(u32)((u32)(r12));
    *(u16*)(&g_rip_142CBCB68) = (u16)(r12);
    *(u16*)(&g_rip_142CBCB48) = (u16)((u32)(rax));
    L_140FAFC84:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140FAFCAA;
    L_140FAFC92:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FAFBA0;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140FAFC92;
    L_140FAFCAA:;
    rcx = (u64)(rsp + 0x50);
    rax = F_14095F840_sub_140FAFAC0(rcx, rdx, r8, r9);
    L_140FAFCB4:;
    r14 = (u64)(((r14) + (0x10ULL)));
    zf = ((u64)(((r14) + (0x10ULL))) == 0); sf = ((u64)(((r14) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140FAFB30;
    r13 = (u64)(*(u16*)(rsp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x240));
    rsi = (u64)(*(u16*)(rsp + 0x238));
    rbx = (u64)(*(u16*)(rsp + 0x230));
    L_140FAFCE9:;
    rcx = (u64)(rsp + 0x70);
    rax = F_1409681C0_sub_140FAFAC0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x210ULL)));
    zf = ((u64)(((rsp) + (0x210ULL))) == 0); sf = ((u64)(((rsp) + (0x210ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x218ULL)));
    zf = ((u64)(rsp) == (u64)(0x218ULL)); cf = ((u64)(rsp) < (u64)(0x218ULL)); sf = ((u64)(((rsp) - (0x218ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(rdx);
    r12 = (u64)(rcx);
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1409680A0_sub_140FAFAC0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r12));
    r15 = (u64)(*(u16*)(r12 + 8));
    r15 = (u64)(((r15) << (4ULL)));
    zf = ((u64)(((r15) << (4ULL))) == 0); sf = ((u64)(((r15) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (r14)));
    zf = ((u64)(((r15) + (r14))) == 0); sf = ((u64)(((r15) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x250) = (u16)(r15);
    { u64 _a = (u64)(r14), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140FAFF56_sub_140FAFAC0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x248) = (u16)(rbx);
    *(u16*)(rsp + 0x210) = (u16)(rbp);
    *(u16*)(rsp + 0x208) = (u16)(rsi);
    *(u16*)(rsp + 0x200) = (u16)(rdi);
    rdi = (u64)(0x8a1bc6c93364e25fULL);
    rdx = (u64)(r14);
    rcx = (u64)(r12);
    rax = F_1409695B0_sub_140FAFAC0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_140FAFF29_sub_140FAFAC0(rcx, rdx, r8, r9);
    rax = F_14095D700_sub_140FAFAC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x1aULL);
    rbp = (u64)(rax);
    rax = F_140963700_sub_140FAFAC0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r14));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(rdi);
    rax = F_14095F6D0_sub_140FAFAC0(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x20);
    L_140FAFDB3:;
    { u16 _a = (u16)(*(u16*)(rbx + 4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140FAFDC7;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140FAFDB3;
    L_140FAFDC7:;
    rax = (u64)(rsp + 0x50);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_140FAFF1F_sub_140FAFAC0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBCB48));
    r15 = (u64)(0x8a1bc6c93364e25fULL);
    return rax;
}

u64 sub_140FB00E9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_140FAFD00_sub_140FB00E9(rcx, rdx, r8, r9);
    return F_140FB010B_sub_140FB00E9(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142D20988)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_140FB010B_sub_140FB00E9(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FB0100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rax - 0x7d))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x7d)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x7d)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1d7088fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u8*)(rdi + rcx + 0x48) = (u8)(((*(u8*)(rdi + rcx + 0x48)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdi + rcx + 0x48)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdi + rcx + 0x48)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)((u64)(&g_rip_142D20980));
    rax = F_140FAFD00_sub_140FB0100(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_14095F930_sub_140FB0100(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140FB0370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    r8 = (u64)((u64)(&g_rip_1427B0838));
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1405900B0_sub_140FB0370(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rcx)) ^ (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rcx)) ^ (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rdx - 0x645e8e24) = (u16)((((u16)(*(u16*)(rax + rdx - 0x645e8e24)) << (((u8)(rcx)) & 15)) | ((u16)(*(u16*)(rax + rdx - 0x645e8e24)) >> ((16 - (((u8)(rcx)) & 15)) & 15))));
    { u64 _r = (u64)(rax) & (u64)(0x48bddf66ULL); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rdx + 0x50)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx));
    rbx = (u64)(rdx);
    if (zf) return F_140FB0517_sub_140FB0370(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rcx = (u64)(rsp + 0x38);
    r8 = (u64)(u32)(rdx + 5);
    rax = F_140C98EE0_sub_140FB0370(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(u32)(1ULL);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_14058E490_sub_140FB0370(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FB03FA;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FB0370(rcx, rdx, r8, r9);
    goto L_140FB0402;
    L_140FB03FA:;
    rdx = (u64)(u32)(*(u8*)(rbx));
    rax = F_14058F700_sub_140FB0370(rcx, rdx, r8, r9);
    L_140FB0402:;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    r8 = (u64)((u64)(&g_rip_1427B0718));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140FB0370(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FB0370(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FB043B;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FB0370(rcx, rdx, r8, r9);
    goto L_140FB0444;
    L_140FB043B:;
    rdx = (u64)(u32)(*(u8*)(rbx + 1));
    rax = F_14058F700_sub_140FB0370(rcx, rdx, r8, r9);
    L_140FB0444:;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    r8 = (u64)((u64)(&g_rip_1427B0728));
    return rax;
}

u64 sub_140FB0450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140FB0450(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 8);
    rcx = (u64)(rsp + 0x38);
    rax = F_140F16EC0_sub_140FB0450(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    r8 = (u64)((u64)(&g_rip_1427B0738));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140FB0450(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FB0450(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FB049E;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FB0450(rcx, rdx, r8, r9);
    goto L_140FB04AE;
    L_140FB049E:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x20));
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_140FB0450(rcx, rdx, r8, r9);
    L_140FB04AE:;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    r8 = (u64)((u64)(&g_rip_14279A868));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140FB0450(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FB0450(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FB04E7;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FB0450(rcx, rdx, r8, r9);
    goto L_140FB04F4;
    L_140FB04E7:;
    r8 = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)(*(u16*)(rbx + 0x28));
    rax = F_14058F750_sub_140FB0450(rcx, rdx, r8, r9);
    L_140FB04F4:;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    r8 = (u64)((u64)(&g_rip_1427B0740));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405900B0_sub_140FB0450(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(1ULL);
    rax = F_14058E490_sub_140FB0450(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140FB0541_sub_140FB0450(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    return rax;
}

u64 sub_140FB0751(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rdx + 0x50)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx));
    rbx = (u64)(rdx);
    if (zf) return F_140FB08CC_sub_140FB0751(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140FB0D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)((u8)(rdx)) << (((u8)(rcx)) & 7)) | ((u8)((u8)(rdx)) >> ((8 - (((u8)(rcx)) & 7)) & 7))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp + 7);
    *(u16*)(rbp - 0x11) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 1) = (u16)(rax);
    *(u16*)(rbp - 0x31) = (u16)(r12);
    *(u16*)(rbp - 9) = (u16)(r12);
    *(u8*)(rbp + 7) = (u8)(0ULL);
    rax = F_1401FE710_sub_140FB0D10(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x11));
    rdx = (u64)(u32)(r15 + 1);
    *(u8*)(rax) = (u8)(0ULL);
    rcx = (u64)(*(u16*)(r13));
    *(u16*)(rbp - 9) = (u16)(r12);
    *(u8*)(rbp + 0x17) = (u8)(0ULL);
    rax = F_14058F700_sub_140FB0D10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi));
    rcx = (u64)(*(u16*)(r13));
    rax = F_14058EDD0_sub_140FB0D10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r13));
    rax = F_14058EE00_sub_140FB0D10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r13));
    r9 = (u64)(rbp - 0x69);
    r8 = (u64)(rdi);
    rdx = (u64)(u32)((u32)(rax));
    rax = F_140FBEB20_sub_140FB0D10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r13));
    rdx = (u64)(u32)(0xfffffffeULL);
    rax = F_140590250_sub_140FB0D10(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14 + 0x10));
    rax = (u64)(0x7fffffffffffffffULL);
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14 + 8));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140FB0DB4;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(r14);
    rax = F_140FCAFA0_sub_140FB0D10(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 8));
    L_140FB0DB4:;
    rdi = (u64)(((long long)(rax) * (long long)(0x88ULL)));
    rdi = (u64)(((rdi) + (*(u16*)(r14))));
    zf = ((u64)(((rdi) + (*(u16*)(r14)))) == 0); sf = ((u64)(((rdi) + (*(u16*)(r14)))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) return F_140FB0EE1_sub_140FB0D10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 0x69));
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = (u64)(rdi + 0x20);
    rsi = (u64)(*(u16*)(rbp - 0x59));
    r12 = (u64)(*(u16*)(rbp - 0x61));
    rdx = (u64)(rsi);
    *(u16*)(rdi + 0x18) = (u16)(rcx);
    rcx = (u64)(rdi + 8);
    *(u16*)(rdi + 8) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)(0ULL);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_140FB0D10(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FB0E12;
    rcx = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)(rsi);
    rdx = (u64)(r12);
    rax = F_1404FEE30_sub_140FB0D10(rcx, rdx, r8, r9);
    L_140FB0E12:;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(0x800000000000000fULL);
    *(u8*)(rsi + rax) = (u8)(0ULL);
    rax = (u64)(rdi + 0x48);
    *(u16*)(rdi + 0x10) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rbp - 0x31));
    r12 = (u64)(*(u16*)(rbp - 0x39));
    rdx = (u64)(rsi);
    *(u16*)(rdi + 0x40) = (u16)(rcx);
    rcx = (u64)(rdi + 0x30);
    *(u16*)(rdi + 0x38) = (u16)(0ULL);
    *(u16*)(rdi + 0x30) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_140FB0D10(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FB0E67;
    rcx = (u64)(*(u16*)(rdi + 0x30));
    r8 = (u64)(rsi);
    rdx = (u64)(r12);
    rax = F_1404FEE30_sub_140FB0D10(rcx, rdx, r8, r9);
    L_140FB0E67:;
    rax = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(0x800000000000000fULL);
    *(u8*)(rsi + rax) = (u8)(0ULL);
    rax = (u64)(rdi + 0x70);
    *(u16*)(rdi + 0x38) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rbp - 9));
    r12 = (u64)(*(u16*)(rbp - 0x11));
    rdx = (u64)(rsi);
    *(u16*)(rdi + 0x68) = (u16)(rcx);
    rcx = (u64)(rdi + 0x58);
    *(u16*)(rdi + 0x60) = (u16)(0ULL);
    *(u16*)(rdi + 0x58) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_140FB0D10(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140FB0EBC;
    rcx = (u64)(*(u16*)(rdi + 0x58));
    r8 = (u64)(rsi);
    rdx = (u64)(r12);
    rax = F_1404FEE30_sub_140FB0D10(rcx, rdx, r8, r9);
    L_140FB0EBC:;
    rax = (u64)(*(u16*)(rdi + 0x58));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rbp + 0x67));
    *(u8*)(rsi + rax) = (u8)(0ULL);
    return rax;
}

u64 sub_140FB18E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140FB18E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0xf);
    rax = F_140212C10_sub_140FB18E0(rcx, rdx, r8, r9);
    return F_140FB1950_sub_140FB18E0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x59);
    rcx = (u64)(rbx);
    rax = F_140FB10F0_sub_140FB18E0(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x50) = (u8)(1ULL);
    return F_140FB1950_sub_140FB18E0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x50)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_140FB197D_sub_140FB18E0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp - 0x59);
    rax = F_140FB10F0_sub_140FB18E0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x50)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbp - 9) = (u8)(1ULL);
    if (zf) return F_140FB194C_sub_140FB18E0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_140FB1943_sub_140FB18E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x28));
    return rax;
}

u64 sub_140FB1A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(rbx + 8);
    *(u8*)(rbx) = (u8)((u8)(rax));
    rax = (u64)(rbp + 0xf);
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140FB1A82;
    rcx = (u64)(rdi);
    rax = F_140FCAF30_sub_140FB1A60(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0xf);
    rcx = (u64)(rdi);
    rax = F_140FCAD90_sub_140FB1A60(rcx, rdx, r8, r9);
    L_140FB1A82:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x27));
    rcx = (u64)(rbx + 0x28);
    rdx = (u64)(rbp + 0x2f);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rax = F_140212C90_sub_140FB1A60(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 0x3f)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140FB1AB3;
    rcx = (u64)(*(u16*)(rbp + 0x2f));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140FB1A60(rcx, rdx, r8, r9);
    L_140FB1AB3:;
    rcx = (u64)(rbp + 0xf);
    rax = F_140FCAF30_sub_140FB1A60(rcx, rdx, r8, r9);
    return F_140FB1B17_sub_140FB1A60(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x59);
    rcx = (u64)(rbx);
    rax = F_140FB12A0_sub_140FB1A60(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x50) = (u8)(1ULL);
    return F_140FB1B17_sub_140FB1A60(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x50)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_140FB1B44_sub_140FB1A60(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp - 0x59);
    rax = F_140FB12A0_sub_140FB1A60(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x50)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbp - 9) = (u8)(1ULL);
    if (zf) return F_140FB1B13_sub_140FB1A60(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_140FB1B0A_sub_140FB1A60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FB1C4C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u16*)(rbp + 0x33) = (u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140FB1C4C(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0xf);
    rax = F_140FCAF30_sub_140FB1C4C(rcx, rdx, r8, r9);
    goto L_140FB1CBE;
    rdx = (u64)(rbp - 0x59);
    rcx = (u64)(rbx);
    rax = F_140FB1410_sub_140FB1C4C(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x50) = (u8)(1ULL);
    goto L_140FB1CBE;
    { u8 _a = (u8)(*(u8*)(rbx + 0x50)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_140FB1CEB_sub_140FB1C4C(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp - 0x59);
    rax = F_140FB1410_sub_140FB1C4C(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x50)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbp - 9) = (u8)(1ULL);
    if (zf) goto L_140FB1CBA;
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140FB1CB1;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140FB1C4C(rcx, rdx, r8, r9);
    L_140FB1CB1:;
    rcx = (u64)(rbx + 8);
    rax = F_140FCAF30_sub_140FB1C4C(rcx, rdx, r8, r9);
    L_140FB1CBA:;
    *(u8*)(rbx + 0x50) = (u8)(0ULL);
    L_140FB1CBE:;
    { u8 _a = (u8)(*(u8*)(rbp - 9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_140FB1CEB_sub_140FB1C4C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x21)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_140FB1CE2_sub_140FB1C4C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x31));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    return rax;
}

u64 sub_140FB2043(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x1b));
    *(u16*)(rsi + 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x1f));
    *(u16*)(rsi + 0x38) = (u16)((u32)(rax));
    rax = F_140212C90_sub_140FB2043(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 0x37)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rsp + 0x110));
    if ((sf != of)) goto L_140FB207F;
    rcx = (u64)(*(u16*)(rbp + 0x27));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140FB2043(rcx, rdx, r8, r9);
    L_140FB207F:;
    { u16 _a = (u16)(*(u16*)(rbp - 1)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_140FB2121_sub_140FB2043(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x11));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140FB2043(rcx, rdx, r8, r9);
    return F_140FB2121_sub_140FB2043(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsi);
    rax = F_140FB1530_sub_140FB2043(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    *(u8*)(rsi + 0x68) = (u8)(1ULL);
    rax = F_140FCB270_sub_140FB2043(rcx, rdx, r8, r9);
    return F_140FB2121_sub_140FB2043(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsi + 0x68)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_140FB2164_sub_140FB2043(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x20);
    rax = F_140FB1530_sub_140FB2043(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsi + 0x68)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rbp - 0x21) = (u8)(1ULL);
    if (zf) return F_140FB211D_sub_140FB2043(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 0x50)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_140FB20FF_sub_140FB2043(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140FB2043(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FB8340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14058E490_sub_140FB8340(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140FB8361_sub_140FB8340(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FB8340(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FBB4D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    rax = F_140E14EA0_sub_140FBB4D0(rcx, rdx, r8, r9);
    rax = (u64)(rsi + 1);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x40);
    rax = F_140D3EEF0_sub_140FBB4D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp);
    rax = F_1405906D0_sub_140FBB4D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) return F_140FBB55E_sub_140FBB4D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rbp);
    rax = F_1405906D0_sub_140FBB4D0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_140FBB55E_sub_140FBB4D0(rcx, rdx, r8, r9);
    rax = (u64)(rsi + 8);
    return rax;
}

u64 sub_140FBC240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rsp + 0x40);
    rdi = (u64)(r8);
    rsi = (u64)(rdx);
    rax = F_140C9CD60_sub_140FBC240(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 4);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140C9CD60_sub_140FBC240(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    rax = F_140FB0130_sub_140FBC240(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _a = (u8)(*(u8*)(rsi - 0x4c712560)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (rbx & ~0xFFULL) | (u8)(0xbULL);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(u32)(1ULL);
    rbp = (u64)(r9);
    rdi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140FBC240(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBC2ED;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBC240(rcx, rdx, r8, r9);
    goto L_140FBC32F;
    L_140FBC2ED:;
    r8 = (u64)((u64)(&g_rip_1427B0718));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140FBC240(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBC240(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rsp + 0x30);
    rax = F_140E14EA0_sub_140FBC240(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBC240(rcx, rdx, r8, r9);
    L_140FBC32F:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBC240(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBC351;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBC240(rcx, rdx, r8, r9);
    return F_140FBC397_sub_140FBC240(rcx, rdx, r8, r9);
    L_140FBC351:;
    r8 = (u64)((u64)(&g_rip_1427B0728));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140FBC240(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBC240(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(rbp + 1);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_140D3EEF0_sub_140FBC240(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBC240(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FBD9D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBD9E4;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBD9D0(rcx, rdx, r8, r9);
    goto L_140FBDA27;
    L_140FBD9E4:;
    r8 = (u64)((u64)(&g_rip_142778754));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140FBD9D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBD9D0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rsi + 8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_140CD22F0_sub_140FBD9D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBD9D0(rcx, rdx, r8, r9);
    L_140FBDA27:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBD9D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBDA49;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBD9D0(rcx, rdx, r8, r9);
    goto L_140FBDA8C;
    L_140FBDA49:;
    r8 = (u64)((u64)(&g_rip_1425FDD70));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140FBD9D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBD9D0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rsi + 0x30);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_140CD22F0_sub_140FBD9D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBD9D0(rcx, rdx, r8, r9);
    L_140FBDA8C:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBD9D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBDAAE;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBD9D0(rcx, rdx, r8, r9);
    goto L_140FBDB21;
    L_140FBDAAE:;
    r8 = (u64)((u64)(&g_rip_1427B0868));
    *(u16*)(rsp + 0x68) = (u16)(r14);
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140FBD9D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBD9D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(rbx);
    r14 = (u64)(u32)((u32)(rax));
    rax = F_1405906D0_sub_140FBD9D0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_140FBDB04;
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    rax = F_1405906D0_sub_140FBD9D0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140FBDB04;
    r9 = (u64)(rsi + 0x58);
    r8 = (u64)(rdi);
    rdx = (u64)(rbp + 0x20);
    rcx = (u64)(rbp - 0x10);
    rax = F_140FB0C10_sub_140FBD9D0(rcx, rdx, r8, r9);
    goto L_140FBDB0F;
    L_140FBDB04:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_140591120_sub_140FBD9D0(rcx, rdx, r8, r9);
    L_140FBDB0F:;
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBD9D0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x68));
    L_140FBDB21:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBD9D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBDB43;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBD9D0(rcx, rdx, r8, r9);
    goto L_140FBDB86;
    L_140FBDB43:;
    r8 = (u64)((u64)(&g_rip_1427B0770));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140FBD9D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBD9D0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rsi + 0x70);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_140C9CD60_sub_140FBD9D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBD9D0(rcx, rdx, r8, r9);
    L_140FBDB86:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBD9D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBDBA8;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBD9D0(rcx, rdx, r8, r9);
    goto L_140FBDBEB;
    L_140FBDBA8:;
    r8 = (u64)((u64)(&g_rip_14279A868));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_14058ECE0_sub_140FBD9D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBD9D0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rsi + 0x74);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_140CA2340_sub_140FBD9D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBD9D0(rcx, rdx, r8, r9);
    L_140FBDBEB:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBD9D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140FBDC0D_sub_140FBD9D0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    return rax;
}

u64 sub_140FBE150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)((u32)(rdx));
    *(u16*)(rbp - 0x10) = (u16)(rcx);
    rdx = (u64)(u32)(1ULL);
    rdi = (u64)(r9);
    rsi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = F_14058E490_sub_140FBE150(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140FBE194_sub_140FBE150(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140FBE2E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x45ULL)));
    zf = ((u8)((((u8)(rax)) | (0x45ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x45ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_140C9CD60_sub_140FBE2E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBE2E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBE2E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140FBE324;
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBE2E0(rcx, rdx, r8, r9);
    goto L_140FBE367;
    L_140FBE324:;
    r8 = (u64)((u64)(&g_rip_142778754));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14058ECE0_sub_140FBE2E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058EE00_sub_140FBE2E0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(rbp + 0x20);
    rax = (u64)(rdi + 0x10);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbp - 0x10);
    rax = F_140CD22F0_sub_140FBE2E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xfffffffeULL);
    rcx = (u64)(rbx);
    rax = F_140590250_sub_140FBE2E0(rcx, rdx, r8, r9);
    L_140FBE367:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14058E490_sub_140FBE2E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_140FBE389_sub_140FBE2E0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426E7428));
    rax = F_140591120_sub_140FBE2E0(rcx, rdx, r8, r9);
    return F_140FBE3CC_sub_140FBE2E0(rcx, rdx, r8, r9);
    return rax;
}

} // namespace wow
