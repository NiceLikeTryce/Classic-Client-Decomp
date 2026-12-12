#include "wow/types.h"

namespace wow {

extern void T_sub_140A00A20();
void sub_140A00A20() { T_sub_140A00A20(); }
extern void T_sub_140A14670();
void sub_140A14670() { T_sub_140A14670(); }
extern void T_sub_140A2EED0();
void sub_140A2EED0() { T_sub_140A2EED0(); }

extern u8 g_sub_140A0CB70; extern void T_sub_140A0CB70(void*, u32);
u32 sub_140A0CB70() { T_sub_140A0CB70(&g_sub_140A0CB70, 1); return 0; }

void sub_140A30790(void** p) { u8* o = *reinterpret_cast<u8**>(p); (*reinterpret_cast<void (***)(void*)>(o))[6](o); }

extern u8 g_sub_140A011B0; extern void T_sub_140A011B0();
void sub_140A011B0() { g_sub_140A011B0 = 1; T_sub_140A011B0(); }

extern u32 g_sub_140A0E010; extern void T_sub_140A0E010(void*, u32);
u32 sub_140A0E010(void* a) { T_sub_140A0E010(a, g_sub_140A0E010 == 2); return 1; }

void sub_140A30610(void** p) { u8* o = *reinterpret_cast<u8**>(p); (*reinterpret_cast<void (***)(void*)>(o))[2](o); }

extern u32 g_sub_14171AA70; extern void T_sub_14171AA70(void*, u32);
u32 sub_14171AA70(void* a) { T_sub_14171AA70(a, g_sub_14171AA70 == 2); return 1; }
extern u8 g_sub_1418C1C50; extern void T_sub_1418C1C50();
void sub_1418C1C50() { g_sub_1418C1C50 = 1; T_sub_1418C1C50(); }

void sub_140A30620(void** p) { u8* o = *reinterpret_cast<u8**>(p); (*reinterpret_cast<void (***)(void*)>(o))[5](o); }

void sub_140A30650(void** p) { u8* o = *reinterpret_cast<u8**>(p); (*reinterpret_cast<void (***)(void*)>(o))[10](o); }

extern void T_sub_140A29C50(u32, u32);
void sub_140A29C50() { T_sub_140A29C50(0, 0); }

extern u8 a1_sub_140A08F00, b1_sub_140A08F00, a2_sub_140A08F00, b2_sub_140A08F00; extern void T_sub_140A08F00(void*, void*);
void sub_140A08F00() { T_sub_140A08F00(&a1_sub_140A08F00, &b1_sub_140A08F00); T_sub_140A08F00(&a2_sub_140A08F00, &b2_sub_140A08F00); }

extern void A_sub_140A08C20(void*); extern void B_sub_140A08C20(void*);
void sub_140A08C20() { u8 buf[0x30]; A_sub_140A08C20(buf); B_sub_140A08C20(buf); }

extern void A_sub_141798400(void*); extern void B_sub_141798400(void*);
void sub_141798400() { u8 buf[0x30]; A_sub_141798400(buf); B_sub_141798400(buf); }
extern void A_sub_141798420(void*); extern void B_sub_141798420(void*);
void sub_141798420() { u8 buf[0x30]; A_sub_141798420(buf); B_sub_141798420(buf); }
extern void A_sub_141819AE0(void*); extern void B_sub_141819AE0(void*);
void sub_141819AE0() { u8 buf[0x30]; A_sub_141819AE0(buf); B_sub_141819AE0(buf); }
extern void A_sub_14181A380(void*); extern void B_sub_14181A380(void*);
void sub_14181A380() { u8 buf[0x30]; A_sub_14181A380(buf); B_sub_14181A380(buf); }
extern void A_sub_141839960(void*); extern void B_sub_141839960(void*);
void sub_141839960() { u8 buf[0x30]; A_sub_141839960(buf); B_sub_141839960(buf); }
extern void A_sub_1419064C0(void*); extern void B_sub_1419064C0(void*);
void sub_1419064C0() { u8 buf[0x30]; A_sub_1419064C0(buf); B_sub_1419064C0(buf); }

extern void A_sub_140A13130(void*);
u32 sub_140A13130(void* a) { if (!a) return 0; A_sub_140A13130(a); return 1; }

extern void* g_sub_140A14680; extern u64 T_sub_140A14680(void*, void*, void*, u32);
u64 sub_140A14680(void* a, void* b, u32 c) { void* d = g_sub_140A14680; if (!d) return 0; return T_sub_140A14680(a, d, b, c); }

extern u8 g_sub_140A13C50; extern void A_sub_140A13C50(void*, u32, void*, u32, u32, u32, u32);
u32 sub_140A13C50(void* a, u32 b, u8* c) { if (!a || b < 0xb) return 0; A_sub_140A13C50(a, b, &g_sub_140A13C50, c[3], c[2], c[1], c[0]); return 1; }

extern void A_sub_140A33A80(u32);
u32 sub_140A33A80(u8* p) { if (!*reinterpret_cast<void**>(p + 8)) A_sub_140A33A80(0xf720007f); return 0; }

extern u8 A_sub_140A0A490(void*);
u32 sub_140A0A490(void* p) { if (!A_sub_140A0A490(p)) return 0; return 1; }

} // namespace wow
