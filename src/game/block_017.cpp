#include "wow/types.h"

namespace wow {

extern void T_sub_140440B70(void*);
void sub_140440B70(u8* p) { T_sub_140440B70(p + (-4040)); }
extern void T_sub_140440B80(void*);
void sub_140440B80(u8* p) { T_sub_140440B80(p + (-7504)); }
extern void T_sub_140440B90(void*);
void sub_140440B90(u8* p) { T_sub_140440B90(p + (-7504)); }
extern void T_sub_140442790(void*);
void sub_140442790(u8* p) { T_sub_140442790(p + (-7504)); }
extern void T_sub_1404550B0(void*);
void sub_1404550B0(u8* p) { T_sub_1404550B0(p + (1088)); }
extern void T_sub_1404550C0(void*);
void sub_1404550C0(u8* p) { T_sub_1404550C0(p + (1088)); }
extern void T_sub_14045A110(void*);
void sub_14045A110(u8* p) { T_sub_14045A110(p + (768)); }
extern void T_sub_14045A3C0(void*);
void sub_14045A3C0(u8* p) { T_sub_14045A3C0(p + (768)); }
extern void T_sub_14045D1D0(void*);
void sub_14045D1D0(u8* p) { T_sub_14045D1D0(p + (768)); }
extern void T_sub_14047BCC0();
void sub_14047BCC0() { T_sub_14047BCC0(); }

extern void T_sub_14044A100(void*, u32, void*);
void sub_14044A100(void* a, void* b) { T_sub_14044A100(a, 1, b); }
extern void T_sub_14044A110(void*, u32, void*);
void sub_14044A110(void* a, void* b) { T_sub_14044A110(a, 2, b); }
extern void T_sub_14044A120(void*, u32, void*);
void sub_14044A120(void* a, void* b) { T_sub_14044A120(a, 3, b); }
extern void T_sub_14044A130(void*, u32, void*);
void sub_14044A130(void* a, void* b) { T_sub_14044A130(a, 4, b); }
extern void T_sub_14044A140(void*, u32, void*);
void sub_14044A140(void* a, void* b) { T_sub_14044A140(a, 5, b); }
extern void T_sub_14044A150(void*, u32, void*);
void sub_14044A150(void* a, void* b) { T_sub_14044A150(a, 6, b); }
extern void T_sub_14044A160(void*, u32, void*);
void sub_14044A160(void* a, void* b) { T_sub_14044A160(a, 7, b); }
extern void T_sub_14044A170(void*, u32, void*);
void sub_14044A170(void* a, void* b) { T_sub_14044A170(a, 8, b); }
extern void T_sub_14044A180(void*, u32, void*);
void sub_14044A180(void* a, void* b) { T_sub_14044A180(a, 9, b); }
extern void T_sub_14044A190(void*, u32, void*);
void sub_14044A190(void* a, void* b) { T_sub_14044A190(a, 0xa, b); }
extern void T_sub_14044A1A0(void*, u32, void*);
void sub_14044A1A0(void* a, void* b) { T_sub_14044A1A0(a, 0xb, b); }
extern void T_sub_14044A1B0(void*, u32, void*);
void sub_14044A1B0(void* a, void* b) { T_sub_14044A1B0(a, 0xc, b); }
extern void T_sub_14044A5C0(void*, u32, void*);
void sub_14044A5C0(void* a, void* b) { T_sub_14044A5C0(a, 0x14, b); }
extern void T_sub_14044A5D0(void*, u32, void*);
void sub_14044A5D0(void* a, void* b) { T_sub_14044A5D0(a, 0x15, b); }
extern void T_sub_14044A5F0(void*, u32, void*);
void sub_14044A5F0(void* a, void* b) { T_sub_14044A5F0(a, 0x17, b); }
extern void T_sub_14044A600(void*, u32, void*);
void sub_14044A600(void* a, void* b) { T_sub_14044A600(a, 0x18, b); }

extern void A_sub_140455EC0(void*); extern void* g_sub_140455EC0; extern void B_sub_140455EC0(void*, void*);
void sub_140455EC0(u8* p) { A_sub_140455EC0(p + 0x440); B_sub_140455EC0(*reinterpret_cast<u8**>(p + 0x4f0) + 0x20, g_sub_140455EC0); }

extern void T_sub_140460FC0(void*, void*, u32);
void sub_140460FC0(void* a, u8* b, void* c, u32 d) { T_sub_140460FC0(c, b - 0x1d50, d); }

u8* sub_14047FE60(void* a, u8* d) { u64 z = 0; *reinterpret_cast<u64*>(d) = z; *reinterpret_cast<u64*>(d + 8) = z; *reinterpret_cast<u64*>(d + 0x10) = z; *reinterpret_cast<u64*>(d + 0x18) = z; *reinterpret_cast<u64*>(d + 0x20) = z; *reinterpret_cast<u64*>(d + 0x28) = z; *reinterpret_cast<u32*>(d + 0x30) = (u32)z; return d; }


extern void T_sub_140461000(void*, void*, u32);
void sub_140461000(void* a, u8* b, void* c, u32 d) { T_sub_140461000(c, b - 0xfc8, d); }

extern void A_sub_140460F70(void*); extern void B_sub_140460F70(void*); extern void C_sub_140460F70(void*);
void sub_140460F70(u8* p, void* b) { u8* r = p + 0x220; A_sub_140460F70(r); B_sub_140460F70(b); C_sub_140460F70(r); }

extern void T_sub_140460FE0(void*, void*);
void sub_140460FE0(void* a, u8* b) { T_sub_140460FE0(a, b - 0x1d50); }

extern void T_sub_140460FB0(void*, void*);
void sub_140460FB0(void* a, u8* b) { T_sub_140460FB0(a, b - 0x1d50); }

extern void A_sub_140455E40(void*); extern void* g_sub_140455E40; extern void B_sub_140455E40(void*, void*);
void sub_140455E40(u8* p) { A_sub_140455E40(p + 0x440); B_sub_140455E40(*reinterpret_cast<u8**>(p + 0x490) + 0x20, g_sub_140455E40); }

extern void T_sub_140461020(void*, void*);
void sub_140461020(void* a, u8* b) { T_sub_140461020(a, b - 0xfc8); }

void sub_14045D1E0(u8* a, u8* b) { if (b == *reinterpret_cast<u8**>(a + 0x828) || !b) return; *reinterpret_cast<u8**>(a + 0x828) = b; a[0x830] = 1; if (a[0x2958] != b[0x49]) a[0x74] = 1; }

extern void T_sub_140454B50(void*, void*, void*);
void sub_140454B50(u8* a, u8* b, u8* c) { void* x = b ? **reinterpret_cast<void***>(b + 0x20) : 0; void* y = c ? **reinterpret_cast<void***>(c + 0x20) : 0; T_sub_140454B50(*reinterpret_cast<u8**>(a + 0x4c0) + 0x20, x, y); }

extern void A_sub_140460A80(void*); extern void B_sub_140460A80(void*); extern void C_sub_140460A80(void*); extern void D_sub_140460A80(void*, u32); extern void E_sub_140460A80(void*);
void sub_140460A80(u8* a, u8* b) { u8* r = a + 0x220; A_sub_140460A80(r); if (b) { B_sub_140460A80(b + 0x30); C_sub_140460A80(b + 0x10); D_sub_140460A80(b, 0x50); } E_sub_140460A80(r); }

void sub_14045D210(u8* a, u8* b) { if (b == *reinterpret_cast<u8**>(a + 0x888) || !b) return; *reinterpret_cast<u8**>(a + 0x888) = b; a[0x890] = 1; if (a[0x29b8] != b[0x49]) a[0x74] = 1; }

extern void A_sub_14046AC10(void*); extern void B_sub_14046AC10(void*); extern void C_sub_14046AC10(void*); extern void D_sub_14046AC10(void*, u32);
void sub_14046AC10(u8* p) { if (!p) return; A_sub_14046AC10(p + 0x158); B_sub_14046AC10(p + 0x38); C_sub_14046AC10(p + 0x10); D_sub_14046AC10(p, 0x1e0); }

extern void* g_sub_140455E80; extern void A_sub_140455E80(void*); extern void T_sub_140455E80(void*, void*);
void sub_140455E80(u8* p) { A_sub_140455E80(p + 0x440); T_sub_140455E80(*reinterpret_cast<u8**>(p + 0x4c0) + 0x20, g_sub_140455E80); }

extern u8 g_sub_14045D240; extern void A_sub_14045D240(void*, void*, u32, u32, u8);
void sub_14045D240(u8* p, u8* b, u8 c) { if (!b || !g_sub_14045D240) return; A_sub_14045D240(*reinterpret_cast<u8**>(p + 0x790) + 0x20, *reinterpret_cast<void**>(b + 0x20), *reinterpret_cast<u32*>(b + 0x40), *reinterpret_cast<u32*>(b), c != 1); }

extern void A_sub_14044E840(void*, void*); extern void T_sub_14044E840(void*);
void sub_14044E840(u8* p) { p[0x8d]++; void* o = *reinterpret_cast<void**>(p + p[0x8d] * 8); *reinterpret_cast<void**>(p + 0x80) = o; A_sub_14044E840(reinterpret_cast<u8*>(o) + 0x20, **reinterpret_cast<void***>(p + 0x78)); T_sub_14044E840(p + 8); }

extern u8 g_sub_14045D280; extern void A_sub_14045D280(void*, void*, u32, u32, u8);
void sub_14045D280(u8* p, u8* b, u8 c) { if (!b || !g_sub_14045D280) return; A_sub_14045D280(*reinterpret_cast<u8**>(p + 0x7f0) + 0x20, *reinterpret_cast<void**>(b + 0x20), *reinterpret_cast<u32*>(b + 0x40), *reinterpret_cast<u32*>(b), c != 1); }

extern u8 g_sub_14044BB60; extern void A_sub_14044BB60(void*, void*, i32, u32); extern void B_sub_14044BB60(void*, void*); extern void C_sub_14044BB60(void*, u32);

extern u8 g_sub_14047DAD0; extern void A_sub_14047DAD0(void*, void*, i32, u32); extern void B_sub_14047DAD0(void*, void*);

extern void A_sub_140460F00(void*); extern void* B_sub_140460F00(void*, u32); extern void C_sub_140460F00(void*, void*); extern void T_sub_140460F00(void*);
void sub_140460F00(u8* p, u32 b, void* c) { A_sub_140460F00(p + 0x220); C_sub_140460F00(B_sub_140460F00(p + 0x98, b), c); T_sub_140460F00(p + 0x220); }

extern u8* A_sub_14044DEE0(void*, void*, u32, u32);





extern u8* A_sub_14044DEE0(u8*, void*, u32, u32); void* sub_14044DEE0(u8* p, u8* d, u32 e, u32 f) { u8* r11 = *reinterpret_cast<u8**>(p + 0x58); if (!r11 || ((*reinterpret_cast<u32*>(r11 + 0x14) - 1 + f) & -f) + e > *reinterpret_cast<u32*>(r11 + 0x18)) r11 = A_sub_14044DEE0(p, d, e, f); else *reinterpret_cast<u32*>(r11 + 0x14) = ((*reinterpret_cast<u32*>(r11 + 0x14) - 1 + f) & -f); u32 edx = *reinterpret_cast<u32*>(r11 + 0x14); *reinterpret_cast<void**>(d + 8) = *reinterpret_cast<void**>(r11 + 8); *reinterpret_cast<u32*>(d + 0x10) = edx; *reinterpret_cast<u32*>(r11 + 0x10) = edx; *reinterpret_cast<u32*>(r11 + 0x14) = edx + e; *reinterpret_cast<void**>(d) = *reinterpret_cast<void**>(r11); return d; }


extern void T_sub_140458F50(u8*, void*); void sub_140458F50(u8* p, u8* d) { T_sub_140458F50(*reinterpret_cast<u8**>(p + 0x4f0) + 0x20, d ? *reinterpret_cast<void**>(d + 0x10) : nullptr); }

extern void T_sub_140458F70(u8*, void*); void sub_140458F70(u8* p, u8* d) { T_sub_140458F70(*reinterpret_cast<u8**>(p + 0x4f0) + 0x20, d ? **reinterpret_cast<void***>(d + 0x20) : nullptr); }

extern u8 g_sub_1404675B0; extern void A_sub_1404675B0(void*); extern void B_sub_1404675B0(void*, u32); extern void C_sub_1404675B0(void*, void*, void*, u32); extern void T_sub_1404675B0(void*); void sub_1404675B0(u8* p) { A_sub_1404675B0(&g_sub_1404675B0); B_sub_1404675B0(&g_sub_1404675B0, 0); C_sub_1404675B0(p, *reinterpret_cast<void**>(p + 0x5d0), &g_sub_1404675B0, 0); T_sub_1404675B0(p + 0x5d0); }

extern u8 vt_sub_14047D780; extern void T_sub_14047D780(void*); void sub_14047D780(u8* p) { *reinterpret_cast<void**>(p) = &vt_sub_14047D780; u8* c = *reinterpret_cast<u8**>(p + 0x50); if (c) { (*reinterpret_cast<void(***)(void*)>(c))[2](c); *reinterpret_cast<u64*>(p + 0x50) = 0; } c = *reinterpret_cast<u8**>(p + 0x30); if (c) { (*reinterpret_cast<void(***)(void*)>(c))[2](c); *reinterpret_cast<u64*>(p + 0x30) = 0; } T_sub_14047D780(p); }

extern void A_sub_14047F950(void*, void*); extern void T_sub_14047F950(void*, void*); void sub_14047F950(u8* p, u8* d) { *reinterpret_cast<void**>(p + 0x18) = d; A_sub_14047F950(p + 0x20, d + 8); T_sub_14047F950(p + 0x48, d + 8); }






extern u8 g_sub_14044BB60; extern void A_sub_14044BB60(u64, u8*, u32, u32); extern void B_sub_14044BB60(u8*, u64); extern void C_sub_14044BB60(u8*, u32); u8* sub_14044BB60(u8* p, u32 d) { if (*reinterpret_cast<long long*>(p + 0x18) >= 0) { A_sub_14044BB60(*reinterpret_cast<u64*>(p + 8), &g_sub_14044BB60, (u32)-6, 0); *reinterpret_cast<u64*>(p + 8) = 0; } u64 q = *reinterpret_cast<u64*>(p); if (q) B_sub_14044BB60(p, q); if (d & 1) C_sub_14044BB60(p, 0x20); return p; }

extern u8 g_sub_14047DAD0; extern void A_sub_14047DAD0(u64, u8*, u32, u32); extern void B_sub_14047DAD0(u8*, u8*); u8* sub_14047DAD0(u8* p, u8* q) { *reinterpret_cast<u64*>(p) = *reinterpret_cast<u64*>(q); *reinterpret_cast<u32*>(p + 8) = *reinterpret_cast<u32*>(q + 8); u8* a = p + 0x10; u8* b = q + 0x10; if (a != b) { if (*reinterpret_cast<long long*>(a + 0x10) >= 0) { A_sub_14047DAD0(*reinterpret_cast<u64*>(a), &g_sub_14047DAD0, (u32)-6, 0); *reinterpret_cast<u64*>(a) = 0; } B_sub_14047DAD0(a, b); } return p; }

extern u8 a_sub_140443040, b_sub_140443040; extern void A_sub_140443040(u8*, i32, u8*); extern void B_sub_140443040(u8*, u64); void sub_140443040(u8* p) { u8* a = *reinterpret_cast<u8**>(p); if (!a) return; u8* b = *reinterpret_cast<u8**>(p + 8); if (!b) return; ++*reinterpret_cast<u64*>(p + 0x18); auto vt = *reinterpret_cast<i32 (*const**)(u8*, u8*, u64)>(a); i32 r = vt[0xe](a, b, *reinterpret_cast<u64*>(p + 0x18)); if (r < 0) { A_sub_140443040(&a_sub_140443040, r, &b_sub_140443040); --*reinterpret_cast<u64*>(p + 0x18); B_sub_140443040(p, *reinterpret_cast<u64*>(p + 0x18)); } }

void sub_140458630(u8* p, u8 a, u8 b) { u8* q = p + (u32)a * 8; u32 m = 1u << b; *reinterpret_cast<u32*>(q + 0x8e8) |= m; *reinterpret_cast<u32*>(q + 0x8ec) |= m; }

extern void A_sub_140441A00(u8*, u64); void sub_140441A00(u8* p, u8* q) { A_sub_140441A00(p - 0xfc8, q ? **reinterpret_cast<u64**>(q + 0x20) : 0); }

extern void A_sub_140441A20(u8*, u64); void sub_140441A20(u8* p, u8* q) { A_sub_140441A20(p - 0x1d50, q ? *reinterpret_cast<u64*>(q + 0x18) : 0); }

extern void A_sub_140441A40(u8*, u64); void sub_140441A40(u8* p, u8* q) { A_sub_140441A40(p - 0x1d50, q ? **reinterpret_cast<u64**>(q + 0x20) : 0); }

void F1_sub_14044A0F0(u64, u32, u64);
void sub_14044A0F0(u64 c, u64 d) {
    F1_sub_14044A0F0(c, 0, d);
}

u64 F_1404405F0_sub_14044084D(u64, u64, u64, u64);
u64 F_140441CE6_sub_140441C59(u64, u64, u64, u64);
u64 F_14043C110_sub_1404426F0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140442850(u64, u64, u64, u64);
extern u8 g_rip_142BEA560;
u64 F_14020AD90_sub_140443B40(u64, u64, u64, u64);
extern u8 g_rip_142BE8F08;
u64 F_14020AD90_sub_140443BC0(u64, u64, u64, u64);
extern u8 g_rip_142BEA210;
u64 F_14020AD90_sub_140443CC0(u64, u64, u64, u64);
u64 F_140443CA0_sub_140443CC0(u64, u64, u64, u64);
extern u8 g_rip_142BEA1A0;
u64 F_14020AD90_sub_140443E40(u64, u64, u64, u64);
u64 F_14036E040_sub_140443E40(u64, u64, u64, u64);
u64 F_140209E60_sub_140447C3F(u64, u64, u64, u64);
u64 F_14020AD90_sub_140447C91(u64, u64, u64, u64);
u64 F_1598110A0_sub_140448350(u64, u64, u64, u64);
u64 F_1403EF360_sub_140448F2A(u64, u64, u64, u64);
u64 F_140448AD0_sub_140448F2A(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_142BE9920;
extern u8 g_rip_142BEA028;
u64 F_14020AD90_sub_14044B49C(u64, u64, u64, u64);
u64 F_14020AD90_sub_14044BA50(u64, u64, u64, u64);
u64 F_140453260_sub_14044BA50(u64, u64, u64, u64);
extern u8 g_rip_142CB2250;
extern u8 g_rip_142CB276C;
u64 F_14044AF50_sub_14044BD40(u64, u64, u64, u64);
u64 F_14044C1B0_sub_14044BD40(u64, u64, u64, u64);
u64 F_1404A59D0_sub_14044BD40(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14044BD40(u64, u64, u64, u64);
u64 F_1404A59D0_sub_14044BFD0(u64, u64, u64, u64);
u64 F_14044AF50_sub_14044C730(u64, u64, u64, u64);
u64 F_1404A59D0_sub_14044C730(u64, u64, u64, u64);
u64 F_14044B0E0_sub_14044E270(u64, u64, u64, u64);
u64 F_140480F20_sub_14044E270(u64, u64, u64, u64);
extern u8 g_rip_142CB2109;
extern u8 g_rip_142CB2690;
extern u8 g_rip_142CB2848;
extern u8 g_rip_142CB7300;
u64 F_140453A60_sub_14044E900(u64, u64, u64, u64);
u64 F_14047FB00_sub_14044E900(u64, u64, u64, u64);
u64 F_1404993E0_sub_14044E900(u64, u64, u64, u64);
u64 F_1404E0F20_sub_14044E900(u64, u64, u64, u64);
u64 F_1404E0F60_sub_14044E900(u64, u64, u64, u64);
extern u8 g_rip_142CB2770;
extern u8 g_rip_142CB2928;
u64 F_140453A60_sub_14044E9E0(u64, u64, u64, u64);
u64 F_1404C02F0_sub_14044E9E0(u64, u64, u64, u64);
u64 F_1404E0F20_sub_14044E9E0(u64, u64, u64, u64);
u64 F_1404E0F60_sub_14044E9E0(u64, u64, u64, u64);
extern u8 g_rip_142CB2550;
u64 F_140494AF0_sub_14044ED00(u64, u64, u64, u64);
extern u8 g_rip_142CB5618;
u64 F_14044A100_sub_14044EE04(u64, u64, u64, u64);
u64 F_1404B7B30_sub_14044EE04(u64, u64, u64, u64);
u64 F_1404BFE70_sub_14044EE04(u64, u64, u64, u64);
u64 F_140453660_sub_140452C87(u64, u64, u64, u64);
u64 F_1404BFDC0_sub_140452CA0(u64, u64, u64, u64);
u64 F_1404539F0_sub_140453526(u64, u64, u64, u64);
extern u8 g_rip_142BE9F00;
u64 F_14020AD90_sub_140453590(u64, u64, u64, u64);
u64 F_14040B900_sub_140453590(u64, u64, u64, u64);
u64 F_140486F30_sub_140455250(u64, u64, u64, u64);
u64 F_1404959A0_sub_140455250(u64, u64, u64, u64);
u64 F_140486F30_sub_140455297(u64, u64, u64, u64);
u64 F_1404B0F30_sub_140455397(u64, u64, u64, u64);
extern u8 g_rip_142CB2708;
u64 F_1404BE7F0_sub_1404554D0(u64, u64, u64, u64);
u64 F_14044D070_sub_140455876(u64, u64, u64, u64);
u64 F_14044E4A0_sub_140455E10(u64, u64, u64, u64);
u64 F_1404556D0_sub_140455E10(u64, u64, u64, u64);
u64 F_140459750_sub_140455E10(u64, u64, u64, u64);
extern u8 g_rip_142CB2638;
extern u8 g_rip_142CB28F0;
u64 F_140495920_sub_140455FC0(u64, u64, u64, u64);
u64 F_140496410_sub_140455FC0(u64, u64, u64, u64);
extern u8 g_rip_142CB28E0;
extern u8 g_rip_142CB2900;
extern u8 g_rip_142CB2100;
u64 F_1404167F0_sub_140458230(u64, u64, u64, u64);
u64 F_1404BCB20_sub_140458230(u64, u64, u64, u64);
extern u8 g_rip_142CB2719;
u64 F_1404167F0_sub_1404582B0(u64, u64, u64, u64);
u64 F_1404BCB20_sub_1404582B0(u64, u64, u64, u64);
u64 F_1404BE860_sub_1404582B0(u64, u64, u64, u64);
u64 F_1404BB440_sub_140458F14(u64, u64, u64, u64);
extern u8 g_rip_142CB28E8;
u64 F_140495920_sub_14045903B(u64, u64, u64, u64);
u64 F_140496410_sub_14045903B(u64, u64, u64, u64);
u64 F_1404B25F0_sub_14045A668(u64, u64, u64, u64);
extern u8 g_rip_142BE9790;
extern u8 g_rip_142CB25C0;
extern u8 g_rip_142CB25C8;
extern u8 g_rip_142CB25D0;
u64 F_14020AD90_sub_14045AB18(u64, u64, u64, u64);
u64 F_18A45F5A6_sub_14045F58E(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1404605FC(u64, u64, u64, u64);
u64 F_1404E0F60_sub_140460EE0(u64, u64, u64, u64);
u64 F_1404E0F60_sub_14046156A(u64, u64, u64, u64);
u64 F_14020AD90_sub_140462600(u64, u64, u64, u64);
extern u8 g_rip_142BEA940;
extern u8 g_rip_142BEAA70;
u64 F_14020AD90_sub_140462620(u64, u64, u64, u64);
u64 F_14020AD90_sub_14046266D(u64, u64, u64, u64);
extern u8 g_rip_142BEA7E0;
extern u8 g_rip_142BEA870;
u64 F_14020AD90_sub_140462770(u64, u64, u64, u64);
u64 F_140461970_sub_140462770(u64, u64, u64, u64);
extern u8 g_rip_142BEA820;
extern u8 g_rip_142BEA848;
u64 F_14020AD90_sub_140462970(u64, u64, u64, u64);
u64 F_14020AD90_sub_140462A20(u64, u64, u64, u64);
u64 F_14042F2E0_sub_140463DB0(u64, u64, u64, u64);
u64 F_1404E0910_sub_140463DB0(u64, u64, u64, u64);
u64 F_1404E0940_sub_140463DB0(u64, u64, u64, u64);
extern u8 g_rip_1426BAFE0;
extern u8 g_rip_1426BB060;
u64 F_1403EF360_sub_140464CD9(u64, u64, u64, u64);
u64 F_14043BBC0_sub_140464CD9(u64, u64, u64, u64);
u64 F_140464DA0_sub_140464CD9(u64, u64, u64, u64);
u64 F_140464DB9_sub_140464CD9(u64, u64, u64, u64);
u64 F_1404E0F20_sub_140464CD9(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140466390(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1404664AB(u64, u64, u64, u64);
extern u8 g_rip_142CB5B70;
u64 F_140428DC0_sub_14046754D(u64, u64, u64, u64);
u64 F_14042A320_sub_14046754D(u64, u64, u64, u64);
u64 F_1404E0F60_sub_14046754D(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14046754D(u64, u64, u64, u64);
extern u8 g_rip_142BEB120;
u64 F_14020AD90_sub_1404694D0(u64, u64, u64, u64);
extern u8 g_rip_142BE4700;
extern u8 g_rip_142CB2B10;
u64 F_14020AD90_sub_140469790(u64, u64, u64, u64);
u64 F_140423770_sub_140469790(u64, u64, u64, u64);
u64 F_1404694C0_sub_140469790(u64, u64, u64, u64);
u64 F_1404E0F20_sub_140469790(u64, u64, u64, u64);
u64 F_1404E0F60_sub_140469790(u64, u64, u64, u64);
u64 F_1404694C0_sub_140469880(u64, u64, u64, u64);
u64 F_1404351B0_sub_140469EC0(u64, u64, u64, u64);
u64 F_1404351D0_sub_140469EC0(u64, u64, u64, u64);
u64 F_1404351F0_sub_140469EC0(u64, u64, u64, u64);
u64 F_140435210_sub_140469EC0(u64, u64, u64, u64);
u64 F_140441190_sub_140469EC0(u64, u64, u64, u64);
u64 F_140441350_sub_140469EC0(u64, u64, u64, u64);
extern u8 g_rip_142BEA758;
u64 F_14020AD90_sub_14046AAD0(u64, u64, u64, u64);
u64 F_140462AB0_sub_14046AAD0(u64, u64, u64, u64);
u64 F_1404E0F60_sub_14046AAD0(u64, u64, u64, u64);
u64 F_140470FA0_sub_14046E210(u64, u64, u64, u64);
u64 F_1404710E0_sub_14046E210(u64, u64, u64, u64);
extern u8 g_rip_142BEA718;
u64 F_14020AD90_sub_14046F4B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14046F870(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14046F870(u64, u64, u64, u64);
u64 F_1404FF610_sub_14046F870(u64, u64, u64, u64);
extern u8 g_rip_142BEAFF9;
extern u8 g_rip_142BEAE78;
u64 F_14020AD90_sub_140471620(u64, u64, u64, u64);
extern u8 g_rip_1426BB7B0;
extern u8 g_rip_1426BB7C8;
extern u8 g_rip_1426BB7E0;
extern u8 g_rip_1426BB7F8;
u64 F_140473FD0_sub_140473B20(u64, u64, u64, u64);
u64 F_1404746C9_sub_1404746E0(u64, u64, u64, u64);
u64 F_14047EC20_sub_140476680(u64, u64, u64, u64);
u64 F_140498CB0_sub_140476740(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14047BA3C(u64, u64, u64, u64);
extern u8 g_rip_142BEB1E0;
extern u8 g_rip_142BEB240;
u64 F_14020AD90_sub_14047D400(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14047D990(u64, u64, u64, u64);
u64 F_14020AD90_sub_14047D990(u64, u64, u64, u64);
u64 F_140216650_sub_14047D990(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14047DA40(u64, u64, u64, u64);
u64 F_140216650_sub_14047DA40(u64, u64, u64, u64);
u64 F_140499480_sub_14047DB20(u64, u64, u64, u64);
extern u8 g_rip_1426BFAE8;
u64 F_140473FD0_sub_14047DF40(u64, u64, u64, u64);
extern u8 g_rip_1425D02A0;
extern u8 g_rip_1425D0248;
u64 F_14047F6CB_sub_14047F6A3(u64, u64, u64, u64);
u64 F_14048A4F0_sub_14047F6A3(u64, u64, u64, u64);

u64 sub_14044084D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    return F_1404405F0_sub_14044084D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140440BFE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + rbp*4 + 0xbc8) = (u16)((u32)(rcx));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140441190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_140441C59(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdx));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140441C71;
    rax = (u64)(rbp);
    rax = (u64)(((rax) & (rdx)));
    zf = ((u64)(((rax) & (rdx))) == 0); sf = ((u64)(((rax) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140441C71;
    r12 = (u64)(r14);
    return F_140441CE6_sub_140441C59(rcx, rdx, r8, r9);
    L_140441C71:;
    rbp = (u64)(*(u16*)(rsp + 0xc8));
    rcx = (u64)(r9);
    rax = (u64)(*(u16*)(r9));
    r12 = (u64)(r14);
    rdx = (u64)(u32)(*(u16*)(r10 + r13 + 0x26b9500));
    r8 = (u64)(*(u16*)(rbp + r14*8 + 0x20));
    return rax;
}

u64 sub_140441EAE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404426F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    r9 = (u64)(u32)((u32)(r14));
    rcx = (u64)(rdi + 0xfe0);
    r8 = (u64)(u32)(2ULL);
    rdx = (u64)(u32)((u8)(r15));
    rax = F_14043C110_sub_1404426F0(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x80));
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    r13 = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) ^ ((u32)(rbx))));
    zf = ((u16)(((*(u16*)(rax)) ^ ((u32)(rbx)))) == 0); sf = ((u16)(((*(u16*)(rax)) ^ ((u32)(rbx)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140442850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r13));
    rdx = (u64)(u32)(rax + 0xd);
    rcx = (u64)(u32)(rax + 0x58);
    *(u16*)(rsp + 0x20) = (u16)(0x14dbULL);
    rax = F_14020ACA0_sub_140442850(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    *(u16*)(rax) = (u16)(r13);
    rcx = (u64)(rax + 0x38);
    return rax;
}

u64 sub_140443B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rcx);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140443B8A;
    L_140443B70:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140443B81;
    *(u16*)(rbx) = (u16)(rbp);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_140443B81:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140443B70;
    L_140443B8A:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140443BA9;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BEA560));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140443B40(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbp);
    L_140443BA9:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_140443BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rcx);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140443C0A;
    L_140443BF0:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140443C01;
    *(u16*)(rbx) = (u16)(rbp);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_140443C01:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140443BF0;
    L_140443C0A:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140443C29;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BE8F08));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140443BC0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbp);
    L_140443C29:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140443CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140443CC0:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_140443CA0_sub_140443CC0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)((u64)(&g_rip_142BEA210));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140443CC0(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140443CC0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140443E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140443E40:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140443E40;
    *(u16*)(rsi + 8) = (u16)(rcx);
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140443E82;
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140443E66;
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    goto L_140443E82;
    L_140443E66:;
    rax = (u64)(*(u16*)(rdx + 0x10));
    rcx = (u64)(rdx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140443E7E;
    L_140443E72:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140443E72;
    L_140443E7E:;
    *(u16*)(rsi + 0x10) = (u16)(rcx);
    L_140443E82:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x18)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140443E90;
    rcx = (u64)(rsi);
    rax = F_14036E040_sub_140443E40(rcx, rdx, r8, r9);
    L_140443E90:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BEA1A0));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140443E40(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x20) = (u16)((*(u16*)(rsi + 0x20)) - 1); zf = ((u16)(*(u16*)(rsi + 0x20)) == 0);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14044502A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsi + 0x18));
    L_140445030:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14044503B;
    { u64 _a = (u64)(rdx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140445040;
    L_14044503B:;
    { u64 _a = (u64)(rdx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140445085;
    L_140445040:;
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rbp)));
    zf = ((u64)(((rcx) & (rbp))) == 0); sf = ((u64)(((rcx) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140445030;
    r10 = (u64)(((r10) + (r10)));
    zf = ((u64)(((r10) + (r10))) == 0); sf = ((u64)(((r10) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8 + r10*8);
    *(u16*)(r11 + 0x10) = (u16)(rax);
    L_140445066:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rbp = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(r11 + 8) = (u16)(rax);
    rax = (u64)(r11);
    *(u16*)(r11) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x18));
    return rax;
    L_140445085:;
    r10 = (u64)(((r10) << (4ULL)));
    zf = ((u64)(((r10) << (4ULL))) == 0); sf = ((u64)(((r10) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (r8)));
    zf = ((u64)(((r10) + (r8))) == 0); sf = ((u64)(((r10) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + 0x10) = (u16)(r10);
    goto L_140445066;
    return rax;
}

u64 sub_140447422(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1404475A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1404475DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u16*)(rsp + 0x30) = (u16)(r14);
    return rax;
}

u64 sub_140447C3F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xa8ULL);
    rcx = (u64)(r14);
    rax = F_140209E60_sub_140447C3F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140447C91(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140447C91(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r12 + 0x10));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r12) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(r12 + 0x10) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140448230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140448350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 9) = (u8)(((*(u8*)(rax - 9)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 9)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 9)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return F_1598110A0_sub_140448350(rcx, rdx, r8, r9);
    r14 = (u64)(rdx);
    r14 = (u64)(((long long)(r14) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(r14) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r14) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r14);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140448F2A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x2271b19ULL)));
    zf = ((u32)((((u32)(rax)) + (0x2271b19ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x2271b19ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbp);
    rax = F_1403EF360_sub_140448F2A(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rbp);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140448AD0_sub_140448F2A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140449350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r14 + rax*8);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140449371;
    L_140449360:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140449368;
    *(u16*)(rcx) = (u16)(rdi);
    L_140449368:;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140449360;
    L_140449371:;
    *(u16*)(rsi + 8) = (u16)(r15);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140449A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x88ULL)));
    zf = ((u64)(rsp) == (u64)(0x88ULL)); cf = ((u64)(rsp) < (u64)(0x88ULL)); sf = ((u64)(((rsp) - (0x88ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(r8 + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(r8);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    rbp = (u64)(u32)(1ULL);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rsi = (u64)(rcx);
    *(u16*)(rax + 0x20) = (u16)(rdi);
    return rax;
}

u64 sub_14044A1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rdx)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14044A21B;
    r9 = (u64)((u64)(&g_rip_13FFFFC00));
    r8 = (u64)(u32)(*(u16*)(r9 + rax*4 + 0x44a824));
    r8 = (u64)(((r8) + (r9)));
    zf = ((u64)(((r8) + (r9))) == 0); sf = ((u64)(((r8) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rax + 0x10));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14044A211;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    L_14044A211:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    L_14044A21B:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14044A200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14044A490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_14044A61B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14044AD90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r10));
    *(u16*)(r9) = (u16)(rax);
    rax = (u64)(*(u16*)(r10 - 8));
    *(u16*)(r9 - 8) = (u16)(rax);
    return rax;
}

u64 sub_14044B310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x490279e6ULL)));
    zf = ((u32)((((u32)(rax)) | (0x490279e6ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x490279e6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE9920));
    return rax;
}

u64 sub_14044B49C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142BEA028));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14044B49C(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(r15);
    return rax;
}

u64 sub_14044BA50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14044BA50(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(0ULL);
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_140453260_sub_14044BA50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14044BD40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(r9));
    rbp = (u64)(r8);
    rbx = (u64)(rdx);
    rsi = (u64)(rcx);
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14044BD67;
    rdi = (u64)(u32)(*(u16*)(rdx));
    L_14044BD67:;
    rax = F_14044C1B0_sub_14044BD40(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rbp);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdi));
    rax = F_1404FEE30_sub_14044BD40(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 5)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsp + 0x60) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    if (zf) goto L_14044BE15;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14044BD9B;
    rdi = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rsp + 0x60) = (u16)((u32)(rdi));
    L_14044BD9B:;
    { u8 _a = (u8)(*(u8*)(rbx + 4)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14044BDD4;
    { u8 _a = (u8)(*(u8*)(&g_rip_142CB2250)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14044BDD4;
    *(u8*)(&g_rip_142CB276C) = (u8)(1ULL);
    rcx = (u64)(rsi + 0x90);
    r8 = (u64)(rsp + 0x60);
    rdx = (u64)(rsp + 0x48);
    rax = F_14044AF50_sub_14044BD40(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rax + 6) = (u16)(0x101ULL);
    goto L_14044BE1B;
    L_14044BDD4:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x40));
    r9 = (u64)(rsp + 0x20);
    rcx = (u64)(*(u16*)(rsi + 0x80));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x24) = (u16)((u32)(rbp));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    r8 = (u64)(*(u16*)(rbx + 0x28));
    rdx = (u64)(*(u16*)(rbx + 0x20));
    rax = F_1404A59D0_sub_14044BD40(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x38));
    *(u16*)(rbx + 0x30) = (u16)(rax);
    *(u16*)(rbx + 0x40) = (u16)((u32)(rbp));
    L_14044BE15:;
    *(u16*)(rbx + 6) = (u16)(0x101ULL);
    L_14044BE1B:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14044BFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x40));
    r9 = (u64)(rsp + 0x20);
    rcx = (u64)(*(u16*)(rsi + 0xb0));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x24) = (u16)((u32)(rbp));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    r8 = (u64)(*(u16*)(rbx + 0x28));
    rdx = (u64)(*(u16*)(rbx + 0x20));
    rax = F_1404A59D0_sub_14044BFD0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x38));
    *(u16*)(rbx + 0x30) = (u16)(rax);
    *(u16*)(rbx + 0x40) = (u16)((u32)(rbp));
    *(u16*)(rbx + 6) = (u16)(0x101ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14044C730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 + 2) = (u8)(((*(u8*)(rbx + rcx*4 + 2)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 2)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 2)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(r8));
    { u8 _a = (u8)(*(u8*)(rdx + 4)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14044C778;
    { u8 _a = (u8)(*(u8*)(&g_rip_142CB2250)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14044C778;
    *(u8*)(&g_rip_142CB276C) = (u8)(1ULL);
    rcx = (u64)(((rcx) + (0x90ULL)));
    zf = ((u64)(((rcx) + (0x90ULL))) == 0); sf = ((u64)(((rcx) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x50);
    rdx = (u64)(rsp + 0x48);
    rax = F_14044AF50_sub_14044C730(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rbx + 6) = (u16)(0x101ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14044C778:;
    rax = (u64)(u32)(*(u16*)(rdx + 0x40));
    r9 = (u64)(rsp + 0x20);
    rcx = (u64)(*(u16*)(rcx + 0x80));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x24) = (u16)(0ULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r8));
    r8 = (u64)(*(u16*)(rdx + 0x28));
    rdx = (u64)(*(u16*)(rdx + 0x20));
    rax = F_1404A59D0_sub_14044C730(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x28));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x38));
    *(u16*)(rbx + 0x30) = (u16)(rax);
    *(u16*)(rbx + 0x40) = (u16)(0ULL);
    *(u16*)(rbx + 6) = (u16)(0x101ULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14044E270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rcx*4 + 0x44) = (u8)(((*(u8*)(rbp + rcx*4 + 0x44)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x44)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x44)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x98) = (u16)(r12);
    rdx = (u64)(rsp + 0x90);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_140480F20_sub_14044E270(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x98));
    rdx = (u64)(rsp + 0x90);
    rcx = (u64)(r15);
    *(u16*)(rsp + 0x90) = (u16)(rax);
    rax = F_14044B0E0_sub_14044E270(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14044E900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(&g_rip_142CB2109)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rdx);
    if (zf) goto L_14044E9D4;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14044E9D4;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rcx = (u64)((u64)(&g_rip_142CB7300));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rax = F_1404E0F20_sub_14044E900(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB2690));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(((rcx) + (0x68ULL)));
    zf = ((u64)(((rcx) + (0x68ULL))) == 0); sf = ((u64)(((rcx) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140453A60_sub_14044E900(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)((u64)(&g_rip_142CB2848));
    rcx = (u64)((u64)(&g_rip_142CB7300));
    rax = (u64)(u32)(*(u8*)(rbx));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u8*)(rdx));
    rax = (u64)(u32)(r8 + 1);
    *(u8*)(rdx) = (u8)((u8)(rax));
    *(u8*)(rbx + 0x19) = (u8)((u8)(r8));
    rdx = (u64)(u32)(*(u8*)(rbx));
    rax = (u64)(*(u16*)(&g_rip_142CB2690));
    rdi = (u64)(*(u16*)(rax + rdx*8 + 0x48));
    rax = F_1404E0F60_sub_14044E900(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x19));
    rdx = (u64)(rdi);
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rsi + 0x50));
    if (!zf) goto L_14044E9BB;
    r9 = (u64)(u32)((u32)(rax));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14047FB00_sub_14044E900(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14044E9BB:;
    r8 = (u64)(u32)((u32)(rax));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404993E0_sub_14044E900(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14044E9D4:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14044E9E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(&g_rip_142CB2109)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rdx);
    if (zf) goto L_14044EA94;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14044EA94;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rcx = (u64)((u64)(&g_rip_142CB7300));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rax = F_1404E0F20_sub_14044E9E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB2770));
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(((rcx) + (0x68ULL)));
    zf = ((u64)(((rcx) + (0x68ULL))) == 0); sf = ((u64)(((rcx) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140453A60_sub_14044E9E0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)((u64)(&g_rip_142CB2928));
    rcx = (u64)((u64)(&g_rip_142CB7300));
    rax = (u64)(u32)(*(u8*)(rdi));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u8*)(rdx));
    rax = (u64)(u32)(r8 + 1);
    *(u8*)(rdx) = (u8)((u8)(rax));
    *(u8*)(rdi + 0x19) = (u8)((u8)(r8));
    rdx = (u64)(u32)(*(u8*)(rdi));
    rax = (u64)(*(u16*)(&g_rip_142CB2770));
    rbx = (u64)(*(u16*)(rax + rdx*8 + 0x48));
    rax = F_1404E0F60_sub_14044E9E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x80));
    rdx = (u64)(rbx);
    r8 = (u64)(u32)(*(u8*)(rdi + 0x19));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404C02F0_sub_14044E9E0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14044EA94:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14044ED00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14044ED00:;
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(&g_rip_142CB2550));
    rax = F_140494AF0_sub_14044ED00(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14044ED00;
    *(u8*)(rsi + 0x5c) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u8*)(rcx + 0x5c) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14044EE04(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14044EE10:;
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(&g_rip_142CB2550));
    rax = F_1404BFE70_sub_14044EE04(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)((u64)(&g_rip_142CB5618));
    rax = F_14044A100_sub_14044EE04(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14044EE10;
    rcx = (u64)(*(u16*)(rsi + 0x30));
    *(u16*)(rcx + 0x10) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsi + 0x30));
    rdi = (u64)(rbx + 8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14044EE68;
    L_14044EE50:;
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(&g_rip_142CB2550));
    rax = F_1404B7B30_sub_14044EE04(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14044EE50;
    L_14044EE68:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rsi + 0x44) = (u8)(0ULL);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140452B66(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u16*)(rdi));
    r8 = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_140452C87(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140453660_sub_140452C87(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140452CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (*(u16*)(rax - 0x75))));
    zf = ((u32)((((u32)(rcx)) & (*(u16*)(rax - 0x75)))) == 0); sf = ((u32)((((u32)(rcx)) & (*(u16*)(rax - 0x75)))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u8*)(rbx + 9));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140452CCA;
    rcx = (u64)(rbp + 0x20);
    r9 = (u64)(u32)((u8)(rdi));
    rdx = (u64)(r14);
    rax = F_1404BFDC0_sub_140452CA0(rcx, rdx, r8, r9);
    *(u8*)(rbx + 9) = (u8)((u8)(rdi));
    L_140452CCA:;
    rbx = (u64)(*(u16*)(rsp + 0x78));
    r14 = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140452CE7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x60ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x60ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x60ULL)); sf = ((u32)((((u32)(rsp)) - (0x60ULL))) >> (31)) & 1; of = 0;
    rbp = (u64)(*(u16*)(rcx + 0xb0));
    rdi = (u64)(rdx);
    rsi = (u64)(u32)((u8)(r8));
    return rax;
}

u64 sub_1404531A6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u16*)(rdi));
    r8 = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_140453526(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rax = F_1404539F0_sub_140453526(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rax);
    return rax;
}

u64 sub_140453590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404535BB;
    L_1404535A2:;
    rdx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404535B2;
    rcx = (u64)(rbx);
    rax = F_14040B900_sub_140453590(rcx, rdx, r8, r9);
    L_1404535B2:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404535A2;
    L_1404535BB:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1404535DF;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BE9F00));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140453590(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    L_1404535DF:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404537A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 8) = (u16)(rax);
    r10 = (u64)(((r10) << (4ULL)));
    zf = ((u64)(((r10) << (4ULL))) == 0); sf = ((u64)(((r10) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rbp)));
    zf = ((u64)(((r10) + (rbp))) == 0); sf = ((u64)(((r10) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(r10);
    *(u8*)(rbx + 0x18) = (u8)(1ULL);
    L_1404537B3:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 8) = (u16)(rax);
    r11 = (u64)(((r11) << (4ULL)));
    zf = ((u64)(((r11) << (4ULL))) == 0); sf = ((u64)(((r11) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) + (rbp)));
    zf = ((u64)(((r11) + (rbp))) == 0); sf = ((u64)(((r11) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(r11);
    *(u8*)(rbx + 0x18) = (u8)(0ULL);
    goto L_1404537B3;
    return rax;
}

u64 sub_1404544DF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 8) = (u16)(rsi);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14045494D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 8) = (u16)(r12);
    rcx = (u64)(rdx - 0x18);
    return rax;
}

u64 sub_140454B25(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140454B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(r8);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140454BA4;
    rax = (u64)(*(u16*)(rdx + 0x20));
    rdx = (u64)(*(u16*)(rax));
    goto L_140454BA7;
    L_140454BA4:;
    rdx = (u64)(r8);
    L_140454BA7:;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140455250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140455250:;
    rcx = (u64)(*(u16*)(rbp + 0x490));
    rdx = (u64)(u32)(rbx + 3);
    rax = (u64)(u32)(*(u16*)(rdi + 0xe0));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(rdi));
    r8 = (u64)(*(u16*)(rsi));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1404959A0_sub_140455250(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(rdi + 4);
    rsi = (u64)(rsi + 8);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140455250;
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    r14 = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rbp + 0x490));
    r9 = (u64)(u32)((u32)(r15));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r12));
    rdx = (u64)(u32)((u32)(r13));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140486F30_sub_140455250(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140455297(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x490));
    r9 = (u64)(u32)((u32)(r15));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r12));
    rdx = (u64)(u32)((u32)(r13));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_140486F30_sub_140455297(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140455397(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(r13));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404B0F30_sub_140455397(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404554D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x930) = (u16)(rax);
    rcx = (u64)(*(u16*)(rcx + 0x4f0));
    rdx = (u64)(*(u16*)(&g_rip_142CB2708));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1404BE7F0_sub_1404554D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404555D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r9 + 0x40));
    *(u16*)(rcx + r10*4 + 0x6f8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r9));
    *(u16*)(rcx + r10*4 + 0x7d8) = (u16)((u32)(rax));
    rcx = (u64)(u32)((u8)(r8));
    rax = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + r11*8 + 0x8b8) = (u16)(((*(u16*)(rbx + r11*8 + 0x8b8)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + r11*8 + 0x8b8)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + r11*8 + 0x8b8)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + r11*8 + 0x8bc) = (u16)(((*(u16*)(rbx + r11*8 + 0x8bc)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + r11*8 + 0x8bc)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + r11*8 + 0x8bc)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140455871(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140455876(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    return F_14044D070_sub_140455876(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140455890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_140455970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rdx) = (u16)((*(u16*)(rdx)) + 1); zf = ((u16)(*(u16*)(rdx)) == 0);
    r8 = (u64)(rdx + 0x10);
    rbx = (u64)(*(u16*)(rdx));
    rdx = (u64)(u32)(*(u16*)(r8));
    rax = (u64)(*(u16*)(rcx + 0x550));
    { u16 _a = (u16)(*(u16*)(rax + rdx*8)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_140455994;
    *(u16*)(rax + rdx*8) = (u16)(rbx);
    L_140455994:;
    r9 = (u64)(rcx + 0x528);
    rax = (u64)(*(u16*)(r9));
    rcx = (u64)(*(u16*)(r9 + 8));
    rdx = (u64)(rax + rcx*4);
    return rax;
}

u64 sub_140455E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14044E4A0_sub_140455E10(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x550);
    rdx = (u64)(u32)(1ULL);
    rax = F_140459750_sub_140455E10(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404556D0_sub_140455E10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140455FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140455FCB;
    rax = (u64)(*(u16*)(r9 + 0x20));
    goto L_140455FD2;
    L_140455FCB:;
    rax = (u64)(*(u16*)(&g_rip_142CB28F0));
    L_140455FD2:;
    rcx = (u64)(*(u16*)(rcx + 0x490));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140456019;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140455FF4;
    r10 = (u64)(u32)(*(u8*)(&g_rip_142CB2638));
    L_140455FF4:;
    rax = (u64)(rsp + 0x30);
    r9 = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(r10));
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rax = F_140496410_sub_140455FC0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140456019:;
    r9 = (u64)(u32)((u32)(r8));
    rax = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rdx = (u64)(u32)(r8 + 1);
    rax = F_140495920_sub_140455FC0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140456985(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rbx + 0x7f0) = (u16)((u32)(rdx));
    *(u16*)(rax + rbx + 0x7f8) = (u16)(r10);
    *(u16*)(rax + rbx + 0x800) = (u16)(r10);
    *(u16*)(rax + rbx + 0x808) = (u16)(r10);
    *(u16*)(rbx + rdx*8 + 0x8b8) = (u16)(r10);
    rcx = (u64)(*(u16*)(&g_rip_142CB28E0));
    *(u16*)(r8 + 0x8d8) = (u16)(rcx);
    *(u16*)(r8 + 0x8e0) = (u16)(rcx);
    *(u16*)(r8 + 0x8e8) = (u16)(rcx);
    return rax;
}

u64 sub_140456A75(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(9ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x9b8) = (u16)(rcx);
    *(u16*)(r8 + 0x9c0) = (u16)(rcx);
    *(u16*)(r8 + 0x9c8) = (u16)(rcx);
    *(u16*)(r8 + 0x9d0) = (u16)(rcx);
    *(u16*)(r8 + 0x9d8) = (u16)(rcx);
    *(u16*)(r8 + 0x9e0) = (u16)(rcx);
    *(u16*)(r8 + 0x9e8) = (u16)(rcx);
    *(u16*)(r8 + 0x9f0) = (u16)(rcx);
    *(u16*)(r8 + 0x9f8) = (u16)(rcx);
    return rax;
}

u64 sub_140456B3B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0xa98) = (u16)(rcx);
    *(u16*)(r8 + 0xaa0) = (u16)(rcx);
    *(u16*)(r8 + 0xaa8) = (u16)(rcx);
    *(u16*)(r8 + 0xab0) = (u16)(rcx);
    *(u16*)(r8 + 0xab8) = (u16)(rcx);
    *(u16*)(r8 + 0xac0) = (u16)(rcx);
    *(u16*)(r8 + 0xac8) = (u16)(rcx);
    *(u16*)(r8 + 0xad0) = (u16)(rcx);
    rcx = (u64)(*(u16*)(&g_rip_142CB2900));
    return rax;
}

u64 sub_140456B7C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) << (7ULL)));
    zf = ((u64)(((rax) << (7ULL))) == 0); sf = ((u64)(((rax) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) << (6ULL)));
    zf = ((u64)(((rdx) << (6ULL))) == 0); sf = ((u64)(((rdx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140458230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(&g_rip_142CB2109)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(rcx);
    rdi = (u64)(u32)((u32)(r8));
    if (zf) goto L_1404582A1;
    rdx = (u64)(u32)((u8)(rdx));
    rax = (u64)(rdi + 0x461);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rbx = (u64)(rcx + rdx*8);
    rdx = (u64)(r9);
    rcx = (u64)((u64)(&g_rip_142CB2100));
    rax = F_1404167F0_sub_140458230(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsi + 0x4c0));
    r9 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rdx = (u64)(u32)(r8 + 2);
    rax = F_1404BCB20_sub_140458230(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_1404582A1:;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404582B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(&g_rip_142CB2109)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbp = (u64)(rcx);
    rbx = (u64)(u32)((u32)(r8));
    rdi = (u64)(u32)((u8)(rdx));
    if (zf) goto L_14045835F;
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    r10 = (u64)(u32)((u32)(rdi));
    rsi = (u64)(rcx + 0x2338);
    r10 = (u64)(((r10) << (4ULL)));
    zf = ((u64)(((r10) << (4ULL))) == 0); sf = ((u64)(((r10) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rbx)));
    zf = ((u64)(((r10) + (rbx))) == 0); sf = ((u64)(((r10) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CB2100));
    rdx = (u64)(r9);
    rsi = (u64)(rsi + r10*8);
    rax = F_1404167F0_sub_1404582B0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rax);
    rcx = (u64)(*(u16*)(rbp + 0x4f0));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14045833E;
    rdx = (u64)(u32)(1ULL);
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140458324;
    rdx = (u64)(u32)(*(u8*)(&g_rip_142CB2719));
    L_140458324:;
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rax = F_1404BE860_sub_1404582B0(rcx, rdx, r8, r9);
    goto L_14045835A;
    L_14045833E:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    r9 = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rdx = (u64)(u32)(r8 + 2);
    rax = F_1404BCB20_sub_1404582B0(rcx, rdx, r8, r9);
    L_14045835A:;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    L_14045835F:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140458B53(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0xb8);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    r8 = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_140458B64(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x38);
    return rax;
}

u64 sub_140458F14(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rdx + 0x10));
    rcx = (u64)(*(u16*)(rcx + 0x4c0));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1404BB440_sub_140458F14(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14045903B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140459045;
    rax = (u64)(*(u16*)(r9 + 0x10));
    goto L_14045904C;
    L_140459045:;
    rax = (u64)(*(u16*)(&g_rip_142CB28E8));
    L_14045904C:;
    *(u16*)(r11) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r8));
    rcx = (u64)(*(u16*)(rcx + 0x490));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(r11);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140459080;
    rdx = (u64)(u32)(r8 + 0x12);
    rax = F_140496410_sub_14045903B(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140459080:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140495920_sub_14045903B(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140459133(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u16*)(r11 - 0x30) = (u16)(rdi);
    return rax;
}

u64 sub_140459750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rdx);
    return rax;
}

u64 sub_14045A668(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1404B25F0_sub_14045A668(rcx, rdx, r8, r9);
    goto L_14045A677;
    *(u16*)(rcx + 0xf0) = (u16)((*(u16*)(rcx + 0xf0)) + 1); zf = ((u16)(*(u16*)(rcx + 0xf0)) == 0);
    L_14045A677:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14045AB18(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _r = (u16)(*(u16*)(rdx)) & (u16)((u32)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14045AB40;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE9790));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14045AB18(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(&g_rip_142CB25D0));
    rax = (u64)(*(u16*)(&g_rip_142CB25C8));
    L_14045AB40:;
    r9 = (u64)(((r9) & (rsi)));
    zf = ((u64)(((r9) & (rsi))) == 0); sf = ((u64)(((r9) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CB25C0) = (u16)(rbx);
    *(u16*)(&g_rip_142CB25D0) = (u16)(r9);
    goto L_14045AB5A;
    rbx = (u64)(*(u16*)(&g_rip_142CB25C0));
    L_14045AB5A:;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14045AB8A;
    rax = (u64)(u32)(*(u8*)(rdi + 0x79d));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    *(u16*)(rcx) = (u16)(rdi);
    *(u16*)(&g_rip_142CB25C8) = (u16)((*(u16*)(&g_rip_142CB25C8)) + 1); zf = ((u16)(*(u16*)(&g_rip_142CB25C8)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14045AB8A:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(&g_rip_142CB25C8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14045B342(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14045B6FA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x29a0) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14045D776(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi + 0x2978);
    r9 = (u64)(*(u16*)(r8 + 0x18));
    *(u16*)(rcx) = (u16)(r9);
    *(u16*)(rsi + 0x2988) = (u16)(0x101ULL);
    { u8 _a = (u8)(*(u8*)(rax + 8)), _b = (u8)(0x1cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u8*)(rsi + 0x29a0) = (u8)((u8)(rax));
    *(u8*)(rsi + 0x29a1) = (u8)((u8)(rax));
    goto L_14045D7A6;
    rcx = (u64)(r14);
    L_14045D7A6:;
    *(u16*)(rsi + 0x2898) = (u16)(rcx);
    rbx = (u64)(rsi + 0x28c8);
    *(u16*)(rsi + 0x2888) = (u16)((u32)(r14));
    rdi = (u64)(u32)((u32)(r14));
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    rdx = (u64)(u32)((u32)(rdi));
    return rax;
}

u64 sub_14045F58E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_18A45F5A6_sub_14045F58E(rcx, rdx, r8, r9);
    *(u16*)(rax + rcx + 0x13f0) = (u16)((u32)(rcx));
    *(u16*)(rax + r9 + 0x13f8) = (u16)(rcx);
    return rax;
}

u64 sub_14045F64E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 0x1580) = (u16)((u32)(rbx));
    *(u16*)(rdx + 0x1588) = (u16)(r11);
    *(u16*)(rdx + 0x1590) = (u16)(r11);
    return rax;
}

u64 sub_1404605FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_1404605FC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140460900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140460910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140460EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(*(u16*)(rax));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_140460EE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14046156A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_14046156A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404618B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x75)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140461922(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r11 + r9*4 - 0x3d) = (u8)(((*(u8*)(r11 + r9*4 - 0x3d)) | ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r11 + r9*4 - 0x3d)) | ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r11 + r9*4 - 0x3d)) | ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdi));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    r8 = (u64)(((r8) >> (3ULL)));
    zf = ((u64)(((r8) >> (3ULL))) == 0); sf = ((u64)(((r8) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) & (rax)));
    zf = ((u64)(((r8) & (rax))) == 0); sf = ((u64)(((r8) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140461990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(rdx);
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r15 = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_140461BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r8 + 0x18) = (u16)(r9);
    rax = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(r8) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx - 8));
    *(u16*)(r8 + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(r8 + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(r8 + 0x18) = (u16)(rax);
    *(u16*)(rcx - 0x10) = (u16)(r9);
    *(u16*)(rcx - 8) = (u16)(r9);
    *(u16*)(rcx) = (u16)(r9);
    *(u16*)(rcx + 8) = (u16)(r9);
    return rax;
}

u64 sub_140462600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_140462600(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140462620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_140462663;
    L_140462640:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BEA940));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + rbx*8));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140462620(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140462640;
    L_140462663:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BEAA70));
    return rax;
}

u64 sub_14046266D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_14046266D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140462770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x10));
    rdi = (u64)(rcx);
    rdx = (u64)(*(u16*)(rcx + 0x18));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x28) = (u16)(rcx);
    *(u16*)(rax - 0x20) = (u16)(rdx);
    rdx = (u64)(rax - 0x28);
    *(u16*)(rax - 0x18) = (u16)(rcx);
    rcx = (u64)(rax - 0x18);
    *(u16*)(rax - 0x10) = (u16)(r8);
    r8 = (u64)(u32)(*(u8*)(rsp + 0x50));
    rax = F_140461970_sub_140462770(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1404627E3;
    L_1404627C0:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BEA870));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + rbx*8));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140462770(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404627C0;
    L_1404627E3:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BEA7E0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_140462770(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140462970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1404629A3;
    L_140462980:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BEA848));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + rbx*8));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140462970(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140462980;
    L_1404629A3:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BEA820));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_140462970(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140462A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_140462A20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140462EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0xd) = (u16)((u32)(rcx));
    *(u8*)(rax + 0xf) = (u8)((u8)(rcx));
    *(u16*)(rax + 4) = (u16)(rcx);
    *(u8*)(rax + 0xc) = (u8)((u8)(rcx));
    *(u16*)(rax + 0x10) = (u16)(rcx);
    *(u16*)(rax + 0x18) = (u16)(rcx);
    *(u16*)(rax + 0x20) = (u16)(rcx);
    *(u16*)(rax + 0x28) = (u16)(rcx);
    *(u16*)(rax) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404635CF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    return rax;
}

u64 sub_140463DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rdx));
    rdi = (u64)(rdx);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140463DF3;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rcx + 0x60);
    rcx = (u64)(rbx);
    rax = F_1404E0910_sub_140463DB0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rdi + 0xc));
    rcx = (u64)(rsi + 8);
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    rax = F_14042F2E0_sub_140463DB0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1404E0940_sub_140463DB0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_140463DF3:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140464B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rax = (u64)(*(u16*)(rcx + 0x18));
    rbx = (u64)(rcx);
    r11 = (u64)(u32)((u32)(rdx));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rdx = (u64)(*(u16*)(rcx + 0x20));
    rdx = (u64)(((rdx) + (r11)));
    zf = ((u64)(((rdx) + (r11))) == 0); sf = ((u64)(((rdx) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(rdx);
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) >> (3ULL)));
    zf = ((u64)(((r10) >> (3ULL))) == 0); sf = ((u64)(((r10) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) & (rax)));
    zf = ((u64)(((r10) & (rax))) == 0); sf = ((u64)(((r10) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(rdx + rdx*2);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + r10*8));
    *(u8*)(rax + rcx*8 + 0xc) = (u8)((u8)(r8));
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rax = (u64)(*(u16*)(rbx + 0x18));
    rcx = (u64)(((rcx) + (r11)));
    zf = ((u64)(((rcx) + (r11))) == 0); sf = ((u64)(((rcx) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rdx = (u64)(rcx);
    rdx = (u64)(((rdx) >> (3ULL)));
    zf = ((u64)(((rdx) >> (3ULL))) == 0); sf = ((u64)(((rdx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (7ULL)));
    zf = ((u32)((((u32)(rcx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rcx + rcx*2);
    rax = (u64)(*(u16*)(rax + rdx*8));
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8 + 0x18) = (u16)((u32)(r9));
    rdx = (u64)(*(u16*)(rbx + 0x20));
    rax = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)(((rdx) + (r11)));
    zf = ((u64)(((rdx) + (r11))) == 0); sf = ((u64)(((rdx) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) >> (3ULL)));
    zf = ((u64)(((r8) >> (3ULL))) == 0); sf = ((u64)(((r8) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    r8 = (u64)(((r8) & (rax)));
    zf = ((u64)(((r8) & (rax))) == 0); sf = ((u64)(((r8) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    rdx = (u64)(rdx + rdx*2);
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + r8*8));
    *(u16*)(rcx + rdx*8 + 0x1c) = (u16)((u32)(rax));
    rdx = (u64)(*(u16*)(rbx + 0x20));
    rax = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)(((rdx) + (r11)));
    zf = ((u64)(((rdx) + (r11))) == 0); sf = ((u64)(((rdx) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r8 = (u64)(rdx);
    rbx = (u64)(*(u16*)(rsp + 8));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) >> (3ULL)));
    zf = ((u64)(((r8) >> (3ULL))) == 0); sf = ((u64)(((r8) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) & (rax)));
    zf = ((u64)(((r8) & (rax))) == 0); sf = ((u64)(((r8) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rdx + rdx*2);
    rcx = (u64)(*(u16*)(rcx + r8*8));
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rdx*8 + 0x28) = (u16)(rax);
    return rax;
}

u64 sub_140464CD9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(rsi + 0xfe0);
    r8 = (u64)(u32)(rdx + 7);
    rax = F_14043BBC0_sub_140464CD9(rcx, rdx, r8, r9);
    return F_140464DB9_sub_140464CD9(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    r8 = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_1426BAFE0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140464D28;
    r8 = (u64)((u64)(&g_rip_1426BB060));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142CB2100));
    rax = F_1403EF360_sub_140464CD9(rcx, rdx, r8, r9);
    return F_140464DA0_sub_140464CD9(rcx, rdx, r8, r9);
    L_140464D28:;
    rcx = (u64)(r15 + 0x220);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rax = F_1404E0F20_sub_140464CD9(rcx, rdx, r8, r9);
    rcx = (u64)(r15 + 0x98);
    return rax;
}

u64 sub_140464DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140464DB9;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_140464DB9:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140466390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142BEAA70));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(0xbULL);
    rax = F_14020ACA0_sub_140466390(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15 + 8));
    rsi = (u64)(rax);
    rdi = (u64)(*(u16*)(r15 + 0x10));
    rdx = (u64)(*(u16*)(r15));
    rdi = (u64)(((rdi) >> (3ULL)));
    zf = ((u64)(((rdi) >> (3ULL))) == 0); sf = ((u64)(((rdi) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8 - 1);
    rdi = (u64)(((rdi) & (rcx)));
    zf = ((u64)(((rdi) & (rcx))) == 0); sf = ((u64)(((rdi) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    return rax;
}

u64 sub_1404664AB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rcx*4 + 5) = (u8)(((*(u8*)(rbp + rcx*4 + 5)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 5)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 5)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rax + rdi*2 + 2);
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(0xbULL);
    rcx = (u64)(u32)(0x100ULL);
    rax = F_14020ACA0_sub_1404664AB(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    *(u16*)(rdi + rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(r15));
    return rax;
}

u64 sub_140466D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14046706C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_14046754D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsi);
    rcx = (u64)(rax);
    rax = F_1404FEE30_sub_14046754D(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)((u64)(&g_rip_142CB5B70));
    rdx = (u64)(rdi);
    rax = F_140428DC0_sub_14046754D(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x28)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14046757B;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_1404E0F60_sub_14046754D(rcx, rdx, r8, r9);
    L_14046757B:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) & (*(u8*)(rbp + 0x483883a2))));
    zf = ((u8)((((u8)(rbx)) & (*(u8*)(rbp + 0x483883a2)))) == 0); sf = ((u8)((((u8)(rbx)) & (*(u8*)(rbp + 0x483883a2)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_142CB5B70));
    return F_14042A320_sub_14046754D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140467664(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x49fffc2cULL);
    rdi = (u64)(u32)(*(u16*)(rsi + 0x20));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1404694D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rcx);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14046950A;
    L_1404694F0:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140469501;
    *(u16*)(rbx) = (u16)(rbp);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_140469501:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404694F0;
    L_14046950A:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140469529;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BEB120));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1404694D0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbp);
    L_140469529:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140469790(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    r14 = (u64)(rcx);
    rcx = (u64)((u64)(&g_rip_142CB7300));
    rax = F_1404E0F20_sub_140469790(rcx, rdx, r8, r9);
    rsi = (u64)(r14 + 0x10);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(r14 + 0x90);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140469836;
    L_1404697D0:;
    rbx = (u64)(*(u16*)(rsi));
    rax = (u64)(*(u16*)(rsi + 8));
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14046982D;
    L_1404697E0:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((u64)(&g_rip_142CB7300));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rbx) = (u16)(r15);
    rax = F_1404E0F20_sub_140469790(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142CB2B10));
    rdx = (u64)(rsp + 0x40);
    rax = F_140423770_sub_140469790(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142CB7300));
    rax = F_1404E0F60_sub_140469790(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140469824;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_140469824:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404697E0;
    L_14046982D:;
    rsi = (u64)(((rsi) + (0x20ULL)));
    zf = ((u64)(((rsi) + (0x20ULL))) == 0); sf = ((u64)(((rsi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404697D0;
    L_140469836:;
    rcx = (u64)((u64)(&g_rip_142CB7300));
    rax = F_1404E0F60_sub_140469790(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(4ULL);
    rbx = (u64)(r14 + 0x110);
    rsi = (u64)(u32)((u32)(rdi));
    L_140469850:;
    rsi = (u64)((rsi) - 1); zf = ((u64)(rsi) == 0);
    rbx = (u64)(rbx - 0x20);
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140469876;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE4700));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140469790(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(r15);
    L_140469876:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140469850;
    rbx = (u64)(r14 + 0x90);
    L_140469882:;
    rbx = (u64)(((rbx) - (0x20ULL)));
    zf = ((u64)(rbx) == (u64)(0x20ULL)); cf = ((u64)(rbx) < (u64)(0x20ULL)); sf = ((u64)(((rbx) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbx);
    rax = F_1404694C0_sub_140469790(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140469882;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140469880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_140469882:;
    rbx = (u64)(((rbx) - (0x20ULL)));
    zf = ((u64)(rbx) == (u64)(0x20ULL)); cf = ((u64)(rbx) < (u64)(0x20ULL)); sf = ((u64)(((rbx) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbx);
    rax = F_1404694C0_sub_140469880(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140469882;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140469EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx));
    rdi = (u64)(rcx);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140469F0E;
    rax = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (zf) goto L_140469F71;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (zf) goto L_140469F44;
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (zf) goto L_140469F14;
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (zf) goto L_140469F14;
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140469F09;
    rcx = (u64)(rdx + 8);
    rdx = (u64)(u32)(*(u8*)(rdx + 0x19));
    rax = F_1404351D0_sub_140469EC0(rcx, rdx, r8, r9);
    L_140469F09:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_140469F0E:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140469F14:;
    r8 = (u64)(*(u16*)(r8));
    rbx = (u64)(rdx + 8);
    rdx = (u64)(u32)(*(u8*)(rdx + 0x19));
    rcx = (u64)(rbx);
    rax = F_140435210_sub_140469EC0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0x18ULL)));
    zf = ((u64)(((rdx) + (0x18ULL))) == 0); sf = ((u64)(((rdx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140441350_sub_140469EC0(rcx, rdx, r8, r9);
    L_140469F44:;
    rbx = (u64)(rdx + 8);
    rdx = (u64)(u32)(*(u8*)(rdx + 0x19));
    rcx = (u64)(rbx);
    rax = F_1404351F0_sub_140469EC0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0x18ULL)));
    zf = ((u64)(((rdx) + (0x18ULL))) == 0); sf = ((u64)(((rdx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140441190_sub_140469EC0(rcx, rdx, r8, r9);
    L_140469F71:;
    rcx = (u64)(rdx + 8);
    r8 = (u64)(((r8) + (0x38ULL)));
    zf = ((u64)(((r8) + (0x38ULL))) == 0); sf = ((u64)(((r8) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u8*)(rcx + 0x11));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404351B0_sub_140469EC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14046A287(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + rcx*4 - 0x54) = (u16)((*(u16*)(rbx + rcx*4 - 0x54)) - 1); zf = ((u16)(*(u16*)(rbx + rcx*4 - 0x54)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xb0ULL)));
    zf = ((u8)((((u8)(rax)) & (0xb0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xb0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14046AAD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140462AB0_sub_14046AAD0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14046AAF9;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)((u64)(&g_rip_142BEA758));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14046AAD0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    L_14046AAF9:;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14046AB0E;
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_14046AB0E:;
    rcx = (u64)((u64)(&g_rip_142CB7300));
    r11 = (u64)(rsp + 0x410);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_14046AAD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14046E210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x51c));
    rcx = (u64)(rsi + 0xcc0);
    rax = F_1404710E0_sub_14046E210(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 0x1b0));
    rcx = (u64)(rsi + 0xdd0);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = F_140470FA0_sub_14046E210(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsi + 0x1b0));
    r15 = (u64)(rsi + 0x700);
    rbx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rsp + 0x1f0) = (u16)(r15);
    return rax;
}

u64 sub_14046F4B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BEA718));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14046F4B0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14046F870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsi + rax*8);
    rax = F_1404FEE30_sub_14046F870(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 8));
    r8 = (u64)(r14);
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + rax*8);
    rax = F_1404FF610_sub_14046F870(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    rdx = (u64)((u64)(&g_rip_142BEA820));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14046F870(rcx, rdx, r8, r9);
    *(u16*)(r15 + 0x10) = (u16)(((*(u16*)(r15 + 0x10)) & (0xfULL)));
    zf = ((u16)(((*(u16*)(r15 + 0x10)) & (0xfULL))) == 0); sf = ((u16)(((*(u16*)(r15 + 0x10)) & (0xfULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r15) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(r15 + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140470662(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    rbx = (u64)(rax + rcx);
    rcx = (u64)(*(u16*)(r15 + 8));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    *(u16*)(r15 + 0x18) = (u16)(rax);
    return rax;
}

u64 sub_140470ECE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142BEAFF9));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_140471005(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BEAE78));
    return rax;
}

u64 sub_140471265(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r11 - 0x18) = (u16)(rsi);
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r11 - 0x28) = (u16)(r12);
    return rax;
}

u64 sub_1404714C7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BEA718));
    return rax;
}

u64 sub_140471620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x60));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140471643;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BEA718));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140471620(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x10));
    L_140471643:;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_14047183E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140471CDC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r10));
    r10 = (u64)(((r10) + (4ULL)));
    zf = ((u64)(((r10) + (4ULL))) == 0); sf = ((u64)(((r10) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140473B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0x14ULL)));
    zf = ((u64)(((rax) >> (0x14ULL))) == 0); sf = ((u64)(((rax) >> (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbx));
    rax = (u64)((u64)(&g_rip_1426BB7B0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsi = (u64)(rcx);
    rax = F_140473FD0_sub_140473B20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 8));
    r9 = (u64)(u32)((u32)(rbx));
    rax = (u64)(((rax) >> (0x14ULL)));
    zf = ((u64)(((rax) >> (0x14ULL))) == 0); sf = ((u64)(((rax) >> (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1426BB7C8));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140473FD0_sub_140473B20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    r9 = (u64)(u32)((u32)(rbx));
    rax = (u64)(((rax) >> (0x14ULL)));
    zf = ((u64)(((rax) >> (0x14ULL))) == 0); sf = ((u64)(((rax) >> (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1426BB7E0));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140473FD0_sub_140473B20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x18));
    r9 = (u64)(u32)((u32)(rbx));
    rax = (u64)(((rax) >> (0x14ULL)));
    zf = ((u64)(((rax) >> (0x14ULL))) == 0); sf = ((u64)(((rax) >> (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1426BB7F8));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140473FD0_sub_140473B20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x20));
    return rax;
}

u64 sub_1404746E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((u8)(rbp));
    return F_1404746C9_sub_1404746E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140474E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(*(u16*)(rcx + 0x158));
    rbx = (u64)(rcx + 8);
    rsi = (u64)(r8);
    rbp = (u64)(rdx);
    rdi = (u64)(rcx);
    r9 = (u64)(r10*2 + 1);
    r9 = (u64)(((r9) + (r10)));
    zf = ((u64)(((r9) + (r10))) == 0); sf = ((u64)(((r9) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(rcx + r9*8);
    { u64 _a = (u64)(rbx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140476560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x1a0));
    rsi = (u64)(rsp + 0x70);
    return rax;
}

u64 sub_140476680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r9 = (u64)(rsp + 0xe0);
    rax = (u64)(rsp + 0x70);
    r8 = (u64)(u32)((u32)(r15));
    rdx = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_14047EC20_sub_140476680(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x150);
    return rax;
}

u64 sub_1404766B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404766C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x150ULL)));
    zf = ((u64)(rsp) == (u64)(0x150ULL)); cf = ((u64)(rsp) < (u64)(0x150ULL)); sf = ((u64)(((rsp) - (0x150ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140476740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x44ULL)));
    zf = ((u8)((((u8)(rax)) + (0x44ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x44ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rax));
    r9 = (u64)(u32)((((u32)(r9)) << (4ULL)));
    zf = ((u32)((((u32)(r9)) << (4ULL))) == 0); sf = ((u32)((((u32)(r9)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | (0x3000000ULL)));
    zf = ((u32)((((u32)(r8)) | (0x3000000ULL))) == 0); sf = ((u32)((((u32)(r8)) | (0x3000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    r8 = (u64)(u32)((((u32)(r8)) >> (4ULL)));
    zf = ((u32)((((u32)(r8)) >> (4ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rbp))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_140498CB0_sub_140476740(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rax);
    rbp = (u64)(u32)((((u32)(rbp)) + (0x10000ULL)));
    zf = ((u32)((((u32)(rbp)) + (0x10000ULL))) == 0); sf = ((u32)((((u32)(rbp)) + (0x10000ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140476850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_1404769E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_140476B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    return rax;
}

u64 sub_140477010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    return rax;
}

u64 sub_1404771A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_140477330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_1404774C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    return rax;
}

u64 sub_140477960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    return rax;
}

u64 sub_140477AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_140477C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_140477E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    return rax;
}

u64 sub_140477F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx + 0x10));
    rbp = (u64)(rcx);
    r8 = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_1404782BB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14047A648(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x2024));
    return rax;
}

u64 sub_14047A688(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rdi + 0x2020));
    return rax;
}

u64 sub_14047A878(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rdi + 0x2020));
    return rax;
}

u64 sub_14047AA68(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rdi + 0x2020));
    return rax;
}

u64 sub_14047AC58(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rdi + 0x1020));
    return rax;
}

u64 sub_14047AFBF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xcd20453cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(u32)(0x9d7e6d0bULL);
    *(u16*)(rbx + rcx*4 - 0x24) = (u16)(((*(u16*)(rbx + rcx*4 - 0x24)) - ((u32)(rcx))));
    zf = ((u16)(*(u16*)(rbx + rcx*4 - 0x24)) == (u16)((u32)(rcx))); cf = ((u16)(*(u16*)(rbx + rcx*4 - 0x24)) < (u16)((u32)(rcx))); sf = ((u16)(((*(u16*)(rbx + rcx*4 - 0x24)) - ((u32)(rcx)))) >> (15)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x2024));
    r15 = (u64)(r9);
    r12 = (u64)(r8);
    r13 = (u64)(rdx);
    rdi = (u64)(rcx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14047B88C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14047B916(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x70438948ULL);
    *(u16*)(rbx + 0x78) = (u16)(rax);
    *(u16*)(rbx + 0x80) = (u16)(rax);
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x40) = (u16)(7ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14047BA3C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(((rdi) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rdi) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rdi) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    r8 = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404FEE30_sub_14047BA3C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14047C4D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x1d78) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x1d88) = (u16)(rax);
    *(u16*)(rcx + 0x1d98) = (u16)(rax);
    *(u16*)(rcx + 0x1da8) = (u16)(rax);
    *(u16*)(rcx + 0x1db8) = (u16)(rax);
    *(u16*)(rcx + 0x1dc8) = (u16)(rax);
    *(u16*)(rcx + 0x1dd8) = (u16)(rax);
    *(u16*)(rcx + 0x1de8) = (u16)(rax);
    *(u16*)(rcx + 0x1df8) = (u16)(rax);
    *(u16*)(rcx + 0x1e08) = (u16)(rax);
    *(u16*)(rcx + 0x1e18) = (u16)(rax);
    *(u16*)(rcx + 0x1e28) = (u16)(rax);
    *(u16*)(rcx + 0x1e38) = (u16)(rax);
    *(u16*)(rcx + 0x1e48) = (u16)(rax);
    *(u16*)(rcx + 0x1e58) = (u16)(rax);
    *(u16*)(rcx + 0x1e68) = (u16)(rax);
    *(u16*)(rcx + 0x1e78) = (u16)(rax);
    *(u16*)(rcx + 0x1e88) = (u16)(rax);
    *(u16*)(rcx + 0x1e98) = (u16)(rax);
    *(u16*)(rcx + 0x1ea8) = (u16)(rax);
    *(u16*)(rcx + 0x1eb8) = (u16)(rax);
    return rax;
}

u64 sub_14047D300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x10)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14047D3F7;
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14047D3ED;
    rcx = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14047D345;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rsi);
    L_14047D345:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14047D358;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(rsi);
    L_14047D358:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14047D36B;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x18) = (u16)(rsi);
    L_14047D36B:;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14047D37E;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(rsi);
    L_14047D37E:;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14047D391;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)(rsi);
    L_14047D391:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14047D3A2;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rsi);
    L_14047D3A2:;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14047D3B5;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(rsi);
    L_14047D3B5:;
    rcx = (u64)(*(u16*)(rbx + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14047D3C8;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x40) = (u16)(rsi);
    L_14047D3C8:;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14047D3DB;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x48) = (u16)(rsi);
    L_14047D3DB:;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    L_14047D3ED:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    L_14047D3F7:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14047D400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14047D488;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14047D465;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    L_14047D423:;
    rcx = (u64)(*(u16*)(rax + rdi*8));
    rdx = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14047D455;
    L_14047D430:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142BEB1E0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14047D400(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14047D430;
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rax);
    L_14047D455:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14047D423;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdx);
    L_14047D465:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BEB240));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14047D400(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 8) = (u16)(0ULL);
    L_14047D488:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14047D600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14047D990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    if (zf) goto L_14047D9AE;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14047D9D6;
    L_14047D9AE:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14047D9CF;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14047D990(rcx, rdx, r8, r9);
    L_14047D9CF:;
    *(u16*)(rbx) = (u16)(1ULL);
    L_14047D9D6:;
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    if (zf) goto L_14047D9FC;
    rsi = (u64)(*(u16*)(rdi));
    rsi = (u64)(((rsi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rsi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rsi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (!zf) goto L_14047D9FF;
    rax = (u64)(rbx);
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14047D9FC:;
    rsi = (u64)(rdi);
    L_14047D9FF:;
    rax = (u64)(*(u16*)(rsi));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14047DA9A;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(*(u16*)(rsp + 0x38));
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14047DA2E;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14047DA33;
    L_14047DA2E:;
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14047DA9F;
    L_14047DA33:;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14047DA44;
    { u64 _a = (u64)(rax), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14047DA44;
    rax = (u64)(rbx);
    goto L_14047DA72;
    L_14047DA44:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_14047D990(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14047DA72;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_14047DA72:;
    r8 = (u64)(*(u16*)(rsi));
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_140216650_sub_14047D990(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14047DA9A:;
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14047DAA8;
    L_14047DA9F:;
    rax = (u64)(*(u16*)(rdi));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14047DAAB;
    L_14047DAA8:;
    rax = (u64)(rdi);
    L_14047DAAB:;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rdi) = (u16)(1ULL);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14047DA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    goto L_14047DA72;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_14047DA40(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14047DA72;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_14047DA72:;
    r8 = (u64)(*(u16*)(rsi));
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_140216650_sub_14047DA40(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14047DAA8;
    rax = (u64)(*(u16*)(rdi));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14047DAAB;
    L_14047DAA8:;
    rax = (u64)(rdi);
    L_14047DAAB:;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rdi) = (u16)(1ULL);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14047DB20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_140499480_sub_14047DB20(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14047DF40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(u32)(*(u8*)(rdx + r10));
    rcx = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426BFAE8));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rbp + 0x10) = (u16)(1ULL);
    *(u16*)(rbp + 0x14) = (u16)(0ULL);
    r9 = (u64)(*(u16*)(rbp + 0x10));
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rax = F_140473FD0_sub_14047DF40(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0x18));
    rdi = (u64)(*(u16*)(rbp + 0x20));
    rsp = (u64)(rbp);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14047DFEB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D02A0)))(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(rbx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + rcx*2) = (u16)((u16)(rax));
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0x10));
    rdi = (u64)(*(u16*)(rbp + 0x18));
    rsp = (u64)(rbp);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14047E0DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x40ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x40ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x40ULL)); sf = ((u32)((((u32)(rsp)) - (0x40ULL))) >> (31)) & 1; of = 0;
    *(u16*)(rax + 0x10) = (u16)(r12);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 0x18) = (u16)(r14);
    r13 = (u64)(rdx);
    *(u16*)(rax + 0x20) = (u16)(r15);
    return rax;
}

u64 sub_14047EFFD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x48) = (u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x48)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0248)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rbx + 0x88);
    return rax;
}

u64 sub_14047F6A3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return F_14047F6CB_sub_14047F6A3(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp + 0x60));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(*(u16*)(rbp + 8));
    rax = F_14048A4F0_sub_14047F6A3(rcx, rdx, r8, r9);
    return F_14047F6CB_sub_14047F6A3(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp + 0x60));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(*(u16*)(rbp + 8));
    return rax;
}

u64 F_140445640_sub_140442BA0(u64, u64, u64, u64);
u64 F_1404E0910_sub_140442BA0(u64, u64, u64, u64);
u64 F_1404E0940_sub_140442BA0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140443EC0(u64, u64, u64, u64);
u64 F_14036E040_sub_140443EC0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140444052(u64, u64, u64, u64);
u64 F_14020AD90_sub_140444A70(u64, u64, u64, u64);
u64 F_140401390_sub_140444A70(u64, u64, u64, u64);
u64 F_140401640_sub_140444A70(u64, u64, u64, u64);
u64 F_140443440_sub_140444A70(u64, u64, u64, u64);
extern u8 g_rip_142BE8AB0;
extern u8 g_rip_142BE8AB1;
u64 F_14020ACA0_sub_140445B91(u64, u64, u64, u64);
extern u8 g_rip_142BE8E50;
extern u8 g_rip_142BE8E51;
u64 F_140422120_sub_140448D09(u64, u64, u64, u64);
u64 F_140436C80_sub_140448D09(u64, u64, u64, u64);
u64 F_1404E0F60_sub_140448D09(u64, u64, u64, u64);
extern u8 g_rip_1426BA9D8;
u64 F_1404431D0_sub_140449169(u64, u64, u64, u64);
extern u8 g_rip_142BEA5A8;
extern u8 g_rip_142BEA5A9;
u64 F_140453260_sub_14044B808(u64, u64, u64, u64);
u64 F_14020AD90_sub_14044D320(u64, u64, u64, u64);
u64 F_14040BA40_sub_14044D320(u64, u64, u64, u64);
u64 F_14044A100_sub_14044D320(u64, u64, u64, u64);
u64 F_1404535F0_sub_14044D320(u64, u64, u64, u64);
u64 F_1404BFE70_sub_14044D320(u64, u64, u64, u64);
extern u8 g_rip_1426B2470;
u64 F_14020AD90_sub_14044DA10(u64, u64, u64, u64);
u64 F_14044DA60_sub_14044DE60(u64, u64, u64, u64);
u64 F_14044A990_sub_14044E7B0(u64, u64, u64, u64);
u64 F_140453E60_sub_14044E7B0(u64, u64, u64, u64);
u64 F_14047F950_sub_14044E7B0(u64, u64, u64, u64);
extern u8 g_rip_142CB2688;
u64 F_140494AF0_sub_14044ECB0(u64, u64, u64, u64);
u64 F_1404537F0_sub_14044FBDE(u64, u64, u64, u64);
u64 F_1404BFE10_sub_14044FBDE(u64, u64, u64, u64);
u64 F_140453660_sub_140452770(u64, u64, u64, u64);
u64 F_1404537F0_sub_140452770(u64, u64, u64, u64);
u64 F_1404BFDC0_sub_140452770(u64, u64, u64, u64);
u64 F_1404BFE10_sub_140452770(u64, u64, u64, u64);
u64 F_14044E030_sub_140455D70(u64, u64, u64, u64);
u64 F_1404556D0_sub_140455D70(u64, u64, u64, u64);
u64 F_140459750_sub_140455D70(u64, u64, u64, u64);
u64 F_140458F90_sub_1404586D5(u64, u64, u64, u64);
u64 F_140495920_sub_1404586D5(u64, u64, u64, u64);
u64 F_140496410_sub_1404586D5(u64, u64, u64, u64);
extern u8 g_rip_142BE9240;
u64 F_14020ACA0_sub_140459D4E(u64, u64, u64, u64);
u64 F_1404E0940_sub_140463172(u64, u64, u64, u64);
extern u8 g_rip_142BEAC90;
extern u8 g_rip_142BEAC91;
u64 F_14020ACA0_sub_140465DA0(u64, u64, u64, u64);
extern u8 g_rip_142BEA9E0;
extern u8 g_rip_142BEA9E1;
u64 F_14020ACA0_sub_140465E50(u64, u64, u64, u64);
u64 F_14020AD90_sub_140465E50(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140465E50(u64, u64, u64, u64);
u64 F_1404FF610_sub_140465E50(u64, u64, u64, u64);
extern u8 g_rip_142BEAC48;
extern u8 g_rip_142BEAC49;
u64 F_14020ACA0_sub_140466841(u64, u64, u64, u64);
extern u8 g_rip_142BEA8B0;
extern u8 g_rip_142BEA8B1;
extern u8 g_rip_142BEAB80;
extern u8 g_rip_142BEAB81;
u64 F_14020ACA0_sub_140466F20(u64, u64, u64, u64);
u64 F_14020AD90_sub_140466F20(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140466F20(u64, u64, u64, u64);
u64 F_1404FF610_sub_140466F20(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140466F62(u64, u64, u64, u64);
u64 F_14020AD90_sub_140466F62(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140466F62(u64, u64, u64, u64);
u64 F_1404FF610_sub_140466F62(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140467071(u64, u64, u64, u64);
u64 F_14046A870_sub_14046AB40(u64, u64, u64, u64);
u64 F_14046F5A0_sub_14046AB40(u64, u64, u64, u64);
u64 F_14046F790_sub_14046AB40(u64, u64, u64, u64);
extern u8 g_rip_142BEA849;
u64 F_14020ACA0_sub_14046F5B0(u64, u64, u64, u64);
extern u8 g_rip_1426BC0F0;
extern u8 g_rip_1426BC100;
extern u8 g_rip_1426BC120;
extern u8 g_rip_1426BC130;
extern u8 g_rip_1426BC140;
extern u8 g_rip_1426BC158;
extern u8 g_rip_1426BC170;
extern u8 g_rip_1426BC190;
extern u8 g_rip_1426BC1B0;
extern u8 g_rip_1426BC1D8;
extern u8 g_rip_1426BC1F0;
extern u8 g_rip_1426BC210;
extern u8 g_rip_1426BC228;
extern u8 g_rip_1426BC240;
extern u8 g_rip_1426BC248;
extern u8 g_rip_1426BC258;
extern u8 g_rip_1426BC270;
extern u8 g_rip_1426BC288;
extern u8 g_rip_1426BC298;
extern u8 g_rip_1426BC2B0;
extern u8 g_rip_1426BC2D0;
extern u8 g_rip_1426BC2E8;
extern u8 g_rip_1426BC300;
extern u8 g_rip_1426BC318;
extern u8 g_rip_1426BC328;
extern u8 g_rip_1426BC340;
extern u8 g_rip_1426BC360;
extern u8 g_rip_1426BC378;
extern u8 g_rip_1426BC390;
extern u8 g_rip_1426BC3A8;
extern u8 g_rip_1426BC3C0;
extern u8 g_rip_1426BC3D8;
extern u8 g_rip_1426BC3F0;
extern u8 g_rip_1426BC408;
extern u8 g_rip_1426BC428;
extern u8 g_rip_1426BC440;
extern u8 g_rip_1426BC450;
extern u8 g_rip_1426BC460;
extern u8 g_rip_1426BC470;
extern u8 g_rip_1426BC488;
extern u8 g_rip_1426BC4A0;
u64 F_140473FD0_sub_140472ED0(u64, u64, u64, u64);
u64 F_140494A50_sub_140476190(u64, u64, u64, u64);
u64 F_1404D30E0_sub_140476190(u64, u64, u64, u64);
u64 F_1404D3110_sub_140476190(u64, u64, u64, u64);
u64 F_14047EC20_sub_140476590(u64, u64, u64, u64);
u64 F_14047EC68_sub_140476590(u64, u64, u64, u64);
u64 F_140498650_sub_140476590(u64, u64, u64, u64);
u64 F_140498CB0_sub_140476590(u64, u64, u64, u64);
u64 F_140494A50_sub_14047813E(u64, u64, u64, u64);
u64 F_140499750_sub_14047C610(u64, u64, u64, u64);
u64 F_1404FF610_sub_14047CE10(u64, u64, u64, u64);
extern u8 g_rip_1426BFADC;
u64 F_140473FD0_sub_14047DED0(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_14047DED0(u64, u64, u64, u64);

u64 sub_140441D92(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x84ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x84ULL) & 7)) & 7))));
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) - ((u32)(rax)) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x18) = (u16)(r8);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140441E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rsp + 0x9b);
    rbx = (u64)((~(rbx)));
    rbx = (u64)(((rbx) & (r8)));
    zf = ((u64)(((rbx) & (r8))) == 0); sf = ((u64)(((rbx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    return rax;
}

u64 sub_140442BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1404E0910_sub_140442BA0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(0xb98ULL);
    rax = (u64)(u32)(0xc18ULL);
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(u32)(0xc38ULL);
    rbx = (u64)(u32)(*(u16*)(rax + r15));
    rax = (u64)(u32)(0xbb8ULL);
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    rcx = (u64)(((rcx) + (r15)));
    zf = ((u64)(((rcx) + (r15))) == 0); sf = ((u64)(((rcx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140445640_sub_140442BA0(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((((u32)(r14)) - ((u32)(rbx))));
    zf = ((u32)((u32)(r14)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(r14)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(r14)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rax) = (u16)((u32)(r14));
    rax = F_1404E0940_sub_140442BA0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(r15 + 0xa10));
    rdi = (u64)(*(u16*)(rbx + 0x88));
    return rax;
}

u64 sub_140443EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rdx);
    rdx = (u64)(*(u16*)(rdx + 0x10));
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140443EFE;
    rax = (u64)(*(u16*)(rdx + 8));
    rbx = (u64)(rdx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140443F24;
    L_140443EF0:;
    rbx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140443EF0;
    goto L_140443F24;
    L_140443EFE:;
    rax = (u64)(*(u16*)(rdi));
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rax + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140443F1C;
    L_140443F10:;
    rbx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rax + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140443F10;
    L_140443F1C:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) { rbx = (u64)(rax); }
    L_140443F24:;
    rax = (u64)(*(u16*)(rdi + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140443FB2;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140443FAA;
    rdx = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rax) = (u16)(rbx);
    rax = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rbx + 8) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140443F71;
    r8 = (u64)(*(u16*)(rbx));
    rax = (u64)(r8);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140443F5C;
    *(u16*)(rdx) = (u16)(r8);
    rax = (u64)(*(u16*)(rbx));
    L_140443F5C:;
    *(u16*)(rax + 8) = (u16)(rdx);
    rax = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rax) = (u16)(rbx);
    goto L_140443F74;
    L_140443F71:;
    r8 = (u64)(rbx);
    L_140443F74:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140443F7E;
    *(u16*)(rcx) = (u16)(rbx);
    goto L_140443F91;
    L_140443F7E:;
    rax = (u64)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140443F8D;
    *(u16*)(rax + 8) = (u16)(rbx);
    goto L_140443F91;
    L_140443F8D:;
    *(u16*)(rax + 0x10) = (u16)(rbx);
    L_140443F91:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(u32)(*(u8*)(rbx + 0x18));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rdi + 0x18));
    *(u8*)(rbx + 0x18) = (u8)((u8)(rax));
    *(u8*)(rdi + 0x18) = (u8)((u8)(rcx));
    goto L_140444042;
    L_140443FAA:;
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(rax);
    goto L_140443FBA;
    L_140443FB2:;
    r8 = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140443FBD;
    L_140443FBA:;
    *(u16*)(rdx) = (u16)(r8);
    L_140443FBD:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140443FC7;
    *(u16*)(rcx) = (u16)(rdx);
    goto L_140443FDA;
    L_140443FC7:;
    rax = (u64)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140443FD6;
    *(u16*)(rax + 8) = (u16)(rdx);
    goto L_140443FDA;
    L_140443FD6:;
    *(u16*)(rax + 0x10) = (u16)(rdx);
    L_140443FDA:;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140444010;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140443FF0;
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rcx + 8) = (u16)(rax);
    goto L_140444010;
    L_140443FF0:;
    rax = (u64)(*(u16*)(rdx + 8));
    rcx = (u64)(rdx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14044400C;
    L_140444000:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140444000;
    L_14044400C:;
    *(u16*)(rsi + 8) = (u16)(rcx);
    L_140444010:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140444042;
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140444026;
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    goto L_140444042;
    L_140444026:;
    rax = (u64)(*(u16*)(rdx + 0x10));
    rcx = (u64)(rdx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14044403E;
    L_140444032:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140444032;
    L_14044403E:;
    *(u16*)(rsi + 0x10) = (u16)(rcx);
    L_140444042:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x18)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140444050;
    rcx = (u64)(rsi);
    rax = F_14036E040_sub_140443EC0(rcx, rdx, r8, r9);
    L_140444050:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BEA210));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140443EC0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x20) = (u16)((*(u16*)(rsi + 0x20)) - 1); zf = ((u16)(*(u16*)(rsi + 0x20)) == 0);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140444052(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rdx = (u64)((u64)(&g_rip_142BEA210));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140444052(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x20) = (u16)((*(u16*)(rsi + 0x20)) - 1); zf = ((u16)(*(u16*)(rsi + 0x20)) == 0);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140444670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    r9 = (u64)(*(u16*)(rdx));
    r10 = (u64)(rcx);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(r9);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r9)));
    zf = ((u64)(((rax) ^ (r9))) == 0); sf = ((u64)(((rax) ^ (r9))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(*(u16*)(r10));
    rbx = (u64)(*(u16*)(r10 + 8));
    r11 = (u64)((r11) - 1); zf = ((u64)(r11) == 0);
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r11)));
    zf = ((u64)(((rcx) & (r11))) == 0); sf = ((u64)(((rcx) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140444701;
    rdx = (u64)(*(u16*)(r10 + 0x18));
    L_1404446D8:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404446E3;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404446E8;
    L_1404446E3:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140444709;
    L_1404446E8:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (r11)));
    zf = ((u64)(((rcx) & (r11))) == 0); sf = ((u64)(((rcx) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1404446D8;
    L_140444701:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    L_140444709:;
    rbx = (u64)(*(u16*)(rsp + 8));
    *(u16*)(rax) = (u16)(0xffffffffffffffffULL);
    rax = (u64)(u32)(1ULL);
    *(u16*)(r10 + 0x18) = (u16)((*(u16*)(r10 + 0x18)) + 1); zf = ((u16)(*(u16*)(r10 + 0x18)) == 0);
    return rax;
    return rax;
}

u64 sub_140444A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140444A70(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(0ULL);
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = F_140443440_sub_140444A70(rcx, rdx, r8, r9);
    rbp = (u64)(r14);
    rbx = (u64)(rdi - 0x20);
    rbp = (u64)(((rbp) - (rsi)));
    zf = ((u64)(rbp) == (u64)(rsi)); cf = ((u64)(rbp) < (u64)(rsi)); sf = ((u64)(((rbp) - (rsi))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(2ULL);
    L_140444AA0:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x70);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140444AB6;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rbx) = (u16)(0ULL);
    L_140444AB6:;
    rcx = (u64)(*(u16*)(rbx + rbp));
    *(u16*)(rbx + rbp) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140444AC9;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_140444AC9:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140444AA0;
    rax = (u64)(u32)(*(u8*)(rdi - 0x10));
    rbx = (u64)(r13 + 8);
    *(u8*)(rdi + r13 - 0x10) = (u8)((u8)(rax));
    rsi = (u64)(rdi + 8);
    rax = (u64)(u32)(*(u8*)(rdi - 0xf));
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + r13 - 0xf) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdi - 8));
    *(u16*)(rdi + r13 - 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rdi + r13) = (u16)(rax);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140444B18;
    rcx = (u64)(rbx);
    rax = F_140401640_sub_140444A70(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_140401390_sub_140444A70(rcx, rdx, r8, r9);
    L_140444B18:;
    rbx = (u64)(r13 + 0x20);
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140444F81(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0xe8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx + 0xec) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx + 0xf0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx + 0xf4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx + 0xf8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx));
    *(u16*)(rcx + 0xfc) = (u16)((u32)(rax));
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(*(u16*)(r8));
    rsi = (u64)(rcx);
    rcx = (u64)(0xff51afd7ed558ccdULL);
    return rax;
}

u64 sub_140445B91(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r15 + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(*(u16*)(r15 + 0x18));
    rbx = (u64)(rax + rcx);
    rcx = (u64)(*(u16*)(r15 + 8));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    *(u16*)(r15 + 0x18) = (u16)(rax);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r15));
    rdi = (u64)(rcx*8);
    { u16 _a = (u16)(*(u16*)(rdi + rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140445C34;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE8AB0));
    rcx = (u64)((u64)(&g_rip_142BE8AB1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140445C04;
    L_140445BF0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    rbp = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140445BF0;
    L_140445C04:;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142BE8AB0));
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(0xbULL);
    rcx = (u64)(u32)(0xc0ULL);
    rax = F_14020ACA0_sub_140445B91(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    *(u16*)(rdi + rcx) = (u16)(rax);
    L_140445C34:;
    rax = (u64)(*(u16*)(r15));
    rbx = (u64)(u32)((((u32)(rbx)) & (7ULL)));
    zf = ((u32)((((u32)(rbx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + rax));
    return rax;
}

u64 sub_140445C6C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rbx + rcx*4 - 7) = (u8)(((*(u8*)(rbx + rcx*4 - 7)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(rdx + rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140447E70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((1ULL) & 7)) & 7))));
    *(u16*)(rax + 0x3b) = (u16)((((u16)(*(u16*)(rax + 0x3b)) >> ((0xd3ULL) & 15)) | ((u16)(*(u16*)(rax + 0x3b)) << ((16 - ((0xd3ULL) & 15)) & 15))));
    if (cf) { rdx = (u64)(rbx); }
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142BE8E51));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE8E50));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140448D09(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rbx);
    rax = F_140436C80_sub_140448D09(rcx, rdx, r8, r9);
    rdx = (u64)(((i32)(*(u16*)(rdi + 0x28)) * (i32)(0x1e8ULL)));
    rcx = (u64)(*(u16*)(rdi + 0x20));
    r8 = (u64)(u32)(*(u8*)(rsp + 0x38));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140422120_sub_140448D09(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142CB7300));
    *(u16*)(rdi + 0x28) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_140448D09(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140449162(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    *(u16*)(rbp + rcx*4 + 0x42) = (u16)(((*(u16*)(rbp + rcx*4 + 0x42)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbp + rcx*4 + 0x42)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx*4 + 0x42)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140449169(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rbp + 0x4c1679c0) = (u8)(((*(u8*)(rbp + 0x4c1679c0)) - ((u8)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((u64)(&g_rip_1426BA9D8));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404431D0_sub_140449169(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140449790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rdx + rcx);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r9 = (u64)(u32)(0x811c9dc5ULL);
    if (!cf) { r10 = (u64)(rcx); }
    rcx = (u64)((u64)(&g_rip_142BEA5A9));
    r10 = (u64)(((r10) + (rdx)));
    zf = ((u64)(((r10) + (rdx))) == 0); sf = ((u64)(((r10) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r10);
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BEA5A8));
    return rax;
}

u64 sub_1404497D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1404497D0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404497D0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r11));
    r8 = (u64)((u64)(&g_rip_142BEA5A8));
    rcx = (u64)(((long long)(r10) * (long long)(0x1e8ULL)));
    rdx = (u64)(u32)(0xbULL);
    return rax;
}

u64 sub_140449D5F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) << (0xd2ULL)));
    zf = ((u8)(((*(u8*)(rbx)) << (0xd2ULL))) == 0); sf = ((u8)(((*(u8*)(rbx)) << (0xd2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14044AA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14044AA20:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14044AA20;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    return rax;
}

u64 sub_14044B808(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((((u16)(*(u16*)(rax)) >> ((0x4cULL) & 15)) | ((u16)(*(u16*)(rax)) << ((16 - ((0x4cULL) & 15)) & 15))));
    *(u16*)(rcx) = (u16)((u32)(rax));
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rax = F_140453260_sub_14044B808(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14044D320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14044D320:;
    rbx = (u64)(*(u16*)(rdi + 0x20));
    rsi = (u64)(*(u16*)(rdi + 0x28));
    rsi = (u64)(((rsi) << (5ULL)));
    zf = ((u64)(((rsi) << (5ULL))) == 0); sf = ((u64)(((rsi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rbx)));
    zf = ((u64)(((rsi) + (rbx))) == 0); sf = ((u64)(((rsi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14044D367;
    L_14044D340:;
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(&g_rip_142CB2550));
    rax = F_1404BFE70_sub_14044D320(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)((u64)(&g_rip_142CB5618));
    rax = F_14044A100_sub_14044D320(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14044D340;
    L_14044D367:;
    *(u16*)(rdi + 0x28) = (u16)(r15);
    rdi = (u64)(((rdi) + (0x38ULL)));
    zf = ((u64)(((rdi) + (0x38ULL))) == 0); sf = ((u64)(((rdi) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14044D320;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(r14));
    rax = (u64)(*(u16*)(r14 + 8));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14044D3A9;
    L_14044D390:;
    rdx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14044D3A0;
    rcx = (u64)(rbx);
    rax = F_14040BA40_sub_14044D320(rcx, rdx, r8, r9);
    L_14044D3A0:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14044D390;
    L_14044D3A9:;
    *(u16*)(r14 + 8) = (u16)(r15);
    rdi = (u64)(((i32)(*(u16*)(r14 + 0x98)) * (i32)(0x38ULL)));
    rbx = (u64)(*(u16*)(r14 + 0x90));
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14044D3F6;
    L_14044D3C4:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14044D3E5;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)((u64)(&g_rip_142BEA028));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14044D320(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x20) = (u16)(r15);
    L_14044D3E5:;
    rcx = (u64)(rbx);
    rax = F_1404535F0_sub_14044D320(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x38ULL)));
    zf = ((u64)(((rbx) + (0x38ULL))) == 0); sf = ((u64)(((rbx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14044D3C4;
    L_14044D3F6:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r14 + 0x98) = (u16)(r15);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14044DA10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0xd8) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14044DA31;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1426B2470));
    r8 = (u64)(u32)(0xa8ULL);
    rax = F_14020AD90_sub_14044DA10(rcx, rdx, r8, r9);
    L_14044DA31:;
    rax = (u64)(*(u16*)(rdi + 0xd8));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)((0 - (rbx)));
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14044DE60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rdx - 0x1f706a7f) = (u8)((((u8)(*(u8*)(rdx - 0x1f706a7f)) >> ((0x48ULL) & 7)) | ((u8)(*(u8*)(rdx - 0x1f706a7f)) << ((8 - ((0x48ULL) & 7)) & 7))));
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(*(u16*)(rcx + 0x28));
    rdi = (u64)(u32)((u32)(r8));
    rbx = (u64)(rdx);
    { u64 _r = (u64)(r11) & (u64)(r11); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14044DEA7;
    r10 = (u64)(u32)(*(u16*)(r11 + 0x14));
    r10 = (u64)(u32)(((u32)(r10)) - 1); zf = ((u32)((u32)(r10)) == 0);
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((0 - ((u32)(r9))));
    r10 = (u64)(u32)((((u32)(r10)) & ((u32)(r9))));
    zf = ((u32)((((u32)(r10)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r10)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + 0x14) = (u16)((u32)(r10));
    rax = (u64)(u32)(r10 + r8);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(r11 + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14044DEAF;
    L_14044DEA7:;
    rax = F_14044DA60_sub_14044DE60(rcx, rdx, r8, r9);
    r11 = (u64)(rax);
    L_14044DEAF:;
    rdx = (u64)(u32)(*(u16*)(r11 + 0x14));
    rax = (u64)(*(u16*)(r11 + 8));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rdx));
    rcx = (u64)(u32)(rdx + rdi);
    *(u16*)(r11 + 0x10) = (u16)((u32)(rdx));
    *(u16*)(r11 + 0x14) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(r11));
    *(u16*)(rbx) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14044E7B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)rax * (long long)(rsi)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (5ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (5ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (5ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rdx);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    if (!cf) goto L_14044E807;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_140453E60_sub_14044E7B0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(r8 + 0x50);
    rcx = (u64)(rax + rax*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14044A990_sub_14044E7B0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(1ULL);
    L_14044E807:;
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rcx + 0x5d) = (u8)((*(u8*)(rcx + 0x5d)) + 1); zf = ((u8)(*(u8*)(rcx + 0x5d)) == 0);
    r8 = (u64)(rcx);
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(*(u8*)(rcx + 0x5d));
    rcx = (u64)(*(u16*)(rax + rdx*8));
    rax = (u64)(*(u16*)(r8 + 0x48));
    *(u16*)(r8 + 0x50) = (u16)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax));
    rdx = (u64)(*(u16*)(rdx));
    return F_14047F950_sub_14044E7B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14044ECB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CB2688));
    rsi = (u64)(rcx);
    rdx = (u64)(((long long)(rax) * (long long)(0x38ULL)));
    rax = (u64)(*(u16*)(rcx + 0x30));
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x28) = (u16)(0ULL);
    *(u16*)(rcx + 0x48) = (u16)(rax);
    *(u8*)(rcx + 0x5d) = (u8)(0xffULL);
    rbx = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rax + 8));
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14044ED2C;
    L_14044ED00:;
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(&g_rip_142CB2550));
    rax = F_140494AF0_sub_14044ECB0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14044ED00;
    *(u8*)(rsi + 0x5c) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14044ED2C:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u8*)(rcx + 0x5c) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14044FBDE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x4c000000) = (u16)(((*(u16*)(rax + 0x4c000000)) ^ (0xffffff8bULL)));
    zf = ((u16)(((*(u16*)(rax + 0x4c000000)) ^ (0xffffff8bULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x4c000000)) ^ (0xffffff8bULL))) >> (15)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x77)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbx + 0xbd));
    rdi = (u64)(*(u16*)(r12 + 0x20));
    r13 = (u64)(rax + rax*4);
    r13 = (u64)(((r13) << (4ULL)));
    zf = ((u64)(((r13) << (4ULL))) == 0); sf = ((u64)(((r13) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(((r13) + (*(u16*)(rbx + 0x20))));
    zf = ((u64)(((r13) + (*(u16*)(rbx + 0x20)))) == 0); sf = ((u64)(((r13) + (*(u16*)(rbx + 0x20)))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi + 0xc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14044FCC4;
    r12 = (u64)(*(u16*)(r12 + 0x28));
    r12 = (u64)(((r12) << (4ULL)));
    zf = ((u64)(((r12) << (4ULL))) == 0); sf = ((u64)(((r12) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) + (rdi)));
    zf = ((u64)(((r12) + (rdi))) == 0); sf = ((u64)(((r12) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14044FCC4;
    r14 = (u64)(*(u16*)(rsp + 0x38));
    L_14044FC30:;
    { u8 _a = (u8)(*(u8*)(rdi + 0xc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14044FCAE;
    rax = (u64)(*(u16*)(rdi));
    r8 = (u64)(rsp + 0x58);
    *(u8*)(rsp + 0x30) = (u8)((u8)(r15));
    rdx = (u64)(rsp + 0x68);
    *(u8*)(rsp + 0x31) = (u8)((u8)(r15));
    rcx = (u64)(r13);
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x60) = (u16)((u16)(rbx));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rax = F_1404537F0_sub_14044FBDE(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp - 0x80));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14044FC87;
    rax = (u64)(*(u16*)(rsi));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsi + 8) = (u16)((u16)(rbx));
    *(u16*)(rsi) = (u16)(rdi);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14044FCAE;
    L_14044FC87:;
    r8 = (u64)(u32)(*(u8*)(rsi + 9));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14044FCAE;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rcx = (u64)(r14 + 0x20);
    rdx = (u64)(*(u16*)(rsp + 0x38));
    r9 = (u64)(u32)((u8)(r15));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1404BFE10_sub_14044FBDE(rcx, rdx, r8, r9);
    *(u8*)(rsi + 9) = (u8)((u8)(r15));
    L_14044FCAE:;
    rdi = (u64)(((rdi) + (0x10ULL)));
    zf = ((u64)(((rdi) + (0x10ULL))) == 0); sf = ((u64)(((rdi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14044FC30;
    r14 = (u64)(u32)(*(u16*)(rsp + 0x34));
    rbx = (u64)(*(u16*)(rbp + 0x30));
    L_14044FCC4:;
    { u8 _a = (u8)((u8)(r14)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14044FD9C;
    rax = (u64)(*(u16*)(rbx + 0xb0));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rbx + 0xbd));
    r12 = (u64)(rax + rax*4);
    rax = (u64)(*(u16*)(rbp + 0x40));
    r12 = (u64)(((r12) << (4ULL)));
    zf = ((u64)(((r12) << (4ULL))) == 0); sf = ((u64)(((r12) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) + (*(u16*)(rbx + 0x20))));
    zf = ((u64)(((r12) + (*(u16*)(rbx + 0x20)))) == 0); sf = ((u64)(((r12) + (*(u16*)(rbx + 0x20)))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rax + 0x20));
    { u8 _a = (u8)(*(u8*)(rdi + 0xc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14044FD9C;
    r15 = (u64)(*(u16*)(rax + 0x28));
    r15 = (u64)(((r15) << (4ULL)));
    zf = ((u64)(((r15) << (4ULL))) == 0); sf = ((u64)(((r15) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (rdi)));
    zf = ((u64)(((r15) + (rdi))) == 0); sf = ((u64)(((r15) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14044FD9C;
    L_14044FD13:;
    { u8 _a = (u8)(*(u8*)(rdi + 0xc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14044FD8F;
    r13 = (u64)(*(u16*)(rdi));
    r8 = (u64)(rsp + 0x58);
    *(u8*)(rsp + 0x30) = (u8)((u8)(r14));
    rdx = (u64)(rsp + 0x68);
    *(u8*)(rsp + 0x31) = (u8)((u8)(r14));
    rcx = (u64)(r12);
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x60) = (u16)((u16)(rbx));
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rax = F_1404537F0_sub_14044FBDE(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp - 0x80));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14044FD65;
    rax = (u64)(*(u16*)(rsi));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsi + 8) = (u16)((u16)(rbx));
    *(u16*)(rsi) = (u16)(rdi);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14044FD8F;
    L_14044FD65:;
    r8 = (u64)(u32)(*(u8*)(rsi + 9));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14044FD8F;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    r9 = (u64)(u32)((u8)(r14));
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(r13);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1404BFE10_sub_14044FBDE(rcx, rdx, r8, r9);
    *(u8*)(rsi + 9) = (u8)((u8)(r14));
    L_14044FD8F:;
    rdi = (u64)(((rdi) + (0x10ULL)));
    zf = ((u64)(((rdi) + (0x10ULL))) == 0); sf = ((u64)(((rdi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14044FD13;
    L_14044FD9C:;
    r15 = (u64)(*(u16*)(rsp + 0xe8));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    r14 = (u64)(*(u16*)(rsp + 0xf0));
    rdi = (u64)(*(u16*)(rsp + 0xf8));
    rsi = (u64)(*(u16*)(rsp + 0x100));
    rsp = (u64)(((rsp) + (0x108ULL)));
    zf = ((u64)(((rsp) + (0x108ULL))) == 0); sf = ((u64)(((rsp) + (0x108ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x108ULL)));
    zf = ((u64)(((rsp) + (0x108ULL))) == 0); sf = ((u64)(((rsp) + (0x108ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140452770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 0x8d));
    rbp = (u64)(u32)((u8)(r8));
    r13 = (u64)(*(u16*)(rcx + 0x80));
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rdx));
    r9 = (u64)(rax + rax*4);
    r9 = (u64)(((r9) << (4ULL)));
    zf = ((u64)(((r9) << (4ULL))) == 0); sf = ((u64)(((r9) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x98) = (u16)(rcx);
    { u8 _a = (u8)(*(u8*)(rax + 0xc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14045288C;
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(r11 - 0x38) = (u16)(r15);
    r15 = (u64)(rsi + rax*8);
    { u64 _a = (u64)(rsi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140452887;
    *(u16*)(r11 + 0x18) = (u16)(rbx);
    *(u16*)(r11 - 0x20) = (u16)(rdi);
    *(u16*)(r11 - 0x28) = (u16)(r12);
    *(u16*)(r11 - 0x30) = (u16)(r14);
    L_1404527E0:;
    r14 = (u64)(*(u16*)(rsi));
    { u8 _a = (u8)(*(u8*)(r14 + 0xc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140452863;
    r12 = (u64)(*(u16*)(r14));
    r8 = (u64)(rsp + 0x20);
    *(u8*)(rsp + 0x90) = (u8)((u8)(rbp));
    rdx = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x91) = (u8)((u8)(rbp));
    rbx = (u64)(u32)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x28) = (u16)((u16)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_140453660_sub_140452770(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14045283D;
    rax = (u64)(*(u16*)(rdi));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    *(u16*)(rdi + 8) = (u16)((u16)(rbx));
    *(u16*)(rdi) = (u16)(r14);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14045285B;
    L_14045283D:;
    r8 = (u64)(u32)(*(u8*)(rdi + 9));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14045285B;
    rcx = (u64)(r13 + 0x20);
    r9 = (u64)(u32)((u8)(rbp));
    rdx = (u64)(r12);
    rax = F_1404BFDC0_sub_140452770(rcx, rdx, r8, r9);
    *(u8*)(rdi + 9) = (u8)((u8)(rbp));
    L_14045285B:;
    rcx = (u64)(*(u16*)(rsp + 0x98));
    L_140452863:;
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404527E0;
    r14 = (u64)(*(u16*)(rsp + 0x58));
    r12 = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    L_140452887:;
    r15 = (u64)(*(u16*)(rsp + 0x50));
    L_14045288C:;
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x69ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbx = (u64)(u32)((((u32)(rbx)) + (*(u16*)(rcx - 0x3288216d))));
    zf = ((u32)((((u32)(rbx)) + (*(u16*)(rcx - 0x3288216d)))) == 0); sf = ((u32)((((u32)(rbx)) + (*(u16*)(rcx - 0x3288216d)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x24) = (u8)(((*(u8*)(rbx + rcx*4 - 0x24)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x24)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x24)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x80));
    rbp = (u64)(u32)((u8)(r8));
    rdi = (u64)(*(u16*)(rdx));
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rcx + 0x8d));
    r13 = (u64)(rax + rax*4);
    rax = (u64)(*(u16*)(rdi));
    r13 = (u64)(((r13) << (4ULL)));
    zf = ((u64)(((r13) << (4ULL))) == 0); sf = ((u64)(((r13) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(((r13) + (rcx)));
    zf = ((u64)(((r13) + (rcx))) == 0); sf = ((u64)(((r13) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rax + 0xc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1404529CC;
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(r11 - 0x38) = (u16)(r15);
    r15 = (u64)(rdi + rax*8);
    { u64 _a = (u64)(rdi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404529C7;
    *(u16*)(r11 + 0x18) = (u16)(rbx);
    *(u16*)(r11 - 0x20) = (u16)(rsi);
    *(u16*)(r11 - 0x28) = (u16)(r12);
    *(u16*)(r11 - 0x30) = (u16)(r14);
    L_140452910:;
    r14 = (u64)(*(u16*)(rdi));
    { u8 _a = (u8)(*(u8*)(r14 + 0xc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1404529A3;
    r12 = (u64)(*(u16*)(r14));
    r8 = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0xa0) = (u8)((u8)(rbp));
    rdx = (u64)(rsp + 0x40);
    *(u8*)(rsp + 0xa1) = (u8)((u8)(rbp));
    rcx = (u64)(r13 + 8);
    rbx = (u64)(u32)(*(u16*)(rsp + 0xa0));
    *(u16*)(rsp + 0x38) = (u16)((u16)(rbx));
    *(u16*)(rsp + 0x30) = (u16)(r14);
    rax = F_1404537F0_sub_140452770(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140452975;
    rax = (u64)(*(u16*)(rsi));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsi + 8) = (u16)((u16)(rbx));
    *(u16*)(rsi) = (u16)(r14);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404529A3;
    L_140452975:;
    r8 = (u64)(u32)(*(u8*)(rsi + 9));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404529A3;
    rax = (u64)(u32)(*(u16*)(r14 + 8));
    r9 = (u64)(u32)((u8)(rbp));
    rcx = (u64)(*(u16*)(rsp + 0xa8));
    rdx = (u64)(r12);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1404BFE10_sub_140452770(rcx, rdx, r8, r9);
    *(u8*)(rsi + 9) = (u8)((u8)(rbp));
    L_1404529A3:;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140452910;
    r14 = (u64)(*(u16*)(rsp + 0x68));
    r12 = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    L_1404529C7:;
    r15 = (u64)(*(u16*)(rsp + 0x60));
    L_1404529CC:;
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140454AE7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 1) = (u16)((((u16)(*(u16*)(rcx - 1)) >> ((0x46ULL) & 15)) | ((u16)(*(u16*)(rcx - 1)) << ((16 - ((0x46ULL) & 15)) & 15))));
    *(u8*)(rcx + rcx*4 + 0x37) = (u8)(((*(u8*)(rcx + rcx*4 + 0x37)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rdi + 8) = (u16)(rax);
    r10 = (u64)(((r10) << (4ULL)));
    zf = ((u64)(((r10) << (4ULL))) == 0); sf = ((u64)(((r10) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (r15)));
    zf = ((u64)(((r10) + (r15))) == 0); sf = ((u64)(((r10) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(r10);
    *(u8*)(rdi + 0x18) = (u8)(1ULL);
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rcx));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    *(u16*)(rcx + 8) = (u16)((u16)(rbx));
    *(u16*)(rcx) = (u16)(rbp);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rdi);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_140455D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u8)(rdx));
    rax = (u64)(*(u16*)(rcx + rax*8 + 0x20));
    return rax;
    *(u16*)(rsi + rsi*8 + 0x3c) = (u16)(((*(u16*)(rsi + rsi*8 + 0x3c)) & ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rsi + rsi*8 + 0x3c)) & ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rsi + rsi*8 + 0x3c)) & ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x440ULL)));
    zf = ((u64)(((rcx) + (0x440ULL))) == 0); sf = ((u64)(((rcx) + (0x440ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14044E030_sub_140455D70(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x4f0);
    rdx = (u64)(u32)(1ULL);
    rax = F_140459750_sub_140455D70(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404556D0_sub_140455D70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404586D5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_140458F90_sub_1404586D5(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r9 = (u64)(r10 + 0x70);
    rdx = (u64)(r11*8 + 0x21b);
    if (zf) { r9 = (u64)(rdi); }
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx + rdx*8);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14045870D;
    rax = (u64)(*(u16*)(r9 + 0x10));
    goto L_140458714;
    L_14045870D:;
    rax = (u64)(*(u16*)(&g_rip_142CB28E8));
    L_140458714:;
    *(u16*)(rdx) = (u16)(rax);
    r9 = (u64)(u32)((u32)(r8));
    rcx = (u64)(*(u16*)(rcx + 0x490));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    { u8 _a = (u8)((u8)(r11)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140458753;
    rdx = (u64)(u32)(r8 + 0x12);
    rax = F_140496410_sub_1404586D5(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140458753:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140495920_sub_1404586D5(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_140459D4E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x77)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(((i32)(*(u16*)(rax + 0xf)) * (i32)((u64)(long long)(-0x4aLL))));
    rax = (u64)(u32)((((u32)(rax)) + (0x278f4e6ULL)));
    zf = ((u32)((((u32)(rax)) + (0x278f4e6ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x278f4e6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140459D75;
    L_140459D60:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + 1);
    rsi = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r8 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140459D60;
    L_140459D75:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r9 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142BE9240));
    rcx = (u64)(u32)(rdx + 0x75);
    rax = F_14020ACA0_sub_140459D4E(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)(rbp);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rbx + 0x28)), _b = (u16)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_140459DC6;
    rax = (u64)(rbp);
    L_140459DB0:;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rax = (u64)(rax + 0x10);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    *(u16*)(rax + rcx - 0x10) = (u16)(rbp);
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rbx + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140459DB0;
    L_140459DC6:;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x48) = (u16)(0x3f000000ULL);
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdx + 1);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 8) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140461063(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + rdx + 0x48) = (u8)(((*(u8*)(rsp + rdx + 0x48)) << (0x8dULL)));
    zf = ((u8)(((*(u8*)(rsp + rdx + 0x48)) << (0x8dULL))) == 0); sf = ((u8)(((*(u8*)(rsp + rdx + 0x48)) << (0x8dULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x225a0abULL) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_140463172(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp) = (u16)(((*(u16*)(rsp)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(r12 + 0x10) = (u16)(rax);
    rcx = (u64)(rbp);
    rax = F_1404E0940_sub_140463172(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x88));
    rax = (u64)(r12);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_140464C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((u32)(rdx));
    r9 = (u64)(((r9) + (*(u16*)(rcx + 0x20))));
    zf = ((u64)(((r9) + (*(u16*)(rcx + 0x20)))) == 0); sf = ((u64)(((r9) + (*(u16*)(rcx + 0x20)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x18));
    rax = (u64)(r9);
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((rdx) - 1); zf = ((u64)(rdx) == 0);
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) & (7ULL)));
    zf = ((u32)((((u32)(r9)) & (7ULL))) == 0); sf = ((u32)((((u32)(r9)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(((long long)(r9) * (long long)(0x44ULL)));
    rax = (u64)(*(u16*)(rax + rdx*8));
    *(u8*)(rax + rcx + 8) = (u8)((u8)(r8));
    return rax;
    return rax;
}

u64 sub_1404651A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 + 3) = (u8)(((*(u8*)(r8 + 3)) - ((u8)(r9)) - (cf ? 1 : 0)));
    *(u16*)(rax - 0x75) = (u16)((((u16)(*(u16*)(rax - 0x75)) >> (((u8)(rcx)) & 15)) | ((u16)(*(u16*)(rax - 0x75)) << ((16 - (((u8)(rcx)) & 15)) & 15))));
    *(u8*)(r11 + r9*4 - 0x3e) = (u8)(((*(u8*)(r11 + r9*4 - 0x3e)) + ((u8)(r9)) + (cf ? 1 : 0)));
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) >> (3ULL)));
    zf = ((u64)(((r8) >> (3ULL))) == 0); sf = ((u64)(((r8) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    r8 = (u64)(((r8) & (rax)));
    zf = ((u64)(((r8) & (rax))) == 0); sf = ((u64)(((r8) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rdx + rdx*2);
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + r8*8));
    return rax;
}

u64 sub_140465DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    r8 = (u64)(((r8) & (rax)));
    zf = ((u64)(((r8) & (rax))) == 0); sf = ((u64)(((r8) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdx);
    rax = (u64)(*(u16*)(rcx));
    rdi = (u64)(rcx);
    rsi = (u64)(r8*8);
    { u16 _a = (u16)(*(u16*)(rsi + rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140465E31;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BEAC90));
    rcx = (u64)((u64)(&g_rip_142BEAC91));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140465E06;
    L_140465DF0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140465DF0;
    L_140465E06:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142BEAC90));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x35);
    rax = F_14020ACA0_sub_140465DA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    *(u16*)(rsi + rcx) = (u16)(rax);
    L_140465E31:;
    rax = (u64)(*(u16*)(rdi));
    rbx = (u64)(u32)((((u32)(rbx)) & (7ULL)));
    zf = ((u32)((((u32)(rbx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi + rax));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rax + rbx*8);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140465E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rcx + 8));
    r15 = (u64)(rcx);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140465E8A;
    rax = (u64)(r14 + 1);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140465E90;
    L_140465E80:;
    r14 = (u64)(((r14) + (r14)));
    zf = ((u64)(((r14) + (r14))) == 0); sf = ((u64)(((r14) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140465E80;
    goto L_140465E90;
    L_140465E8A:;
    r14 = (u64)(u32)(8ULL);
    L_140465E90:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BEA9E0));
    rcx = (u64)((u64)(&g_rip_142BEA9E1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140465EC6;
    L_140465EB0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140465EB0;
    L_140465EC6:;
    rcx = (u64)(r14*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142BEA9E0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(0xbULL);
    rax = F_14020ACA0_sub_140465E50(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15 + 8));
    rsi = (u64)(rax);
    rdi = (u64)(*(u16*)(r15 + 0x10));
    rdx = (u64)(*(u16*)(r15));
    rdi = (u64)(((rdi) >> (3ULL)));
    zf = ((u64)(((rdi) >> (3ULL))) == 0); sf = ((u64)(((rdi) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8 - 1);
    rdi = (u64)(((rdi) & (rcx)));
    zf = ((u64)(((rdi) & (rcx))) == 0); sf = ((u64)(((rdi) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    r8 = (u64)(((r8) - (rdi)));
    zf = ((u64)(r8) == (u64)(rdi)); cf = ((u64)(r8) < (u64)(rdi)); sf = ((u64)(((r8) - (rdi))) >> (63)) & 1; of = 0;
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdi*8);
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_140465E50(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 8));
    r8 = (u64)(rbx);
    rdx = (u64)(*(u16*)(r15));
    rax = (u64)(((rax) - (rdi)));
    zf = ((u64)(rax) == (u64)(rdi)); cf = ((u64)(rax) < (u64)(rdi)); sf = ((u64)(((rax) - (rdi))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsi + rax*8);
    rax = F_1404FEE30_sub_140465E50(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 8));
    r8 = (u64)(r14);
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + rax*8);
    rax = F_1404FF610_sub_140465E50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    rdx = (u64)((u64)(&g_rip_142BEA9E0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140465E50(rcx, rdx, r8, r9);
    *(u16*)(r15 + 0x10) = (u16)(((*(u16*)(r15 + 0x10)) & (7ULL)));
    zf = ((u16)(((*(u16*)(r15 + 0x10)) & (7ULL))) == 0); sf = ((u16)(((*(u16*)(r15 + 0x10)) & (7ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r15) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(r15 + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14046650C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rbx + rcx*4 - 7) = (u8)(((*(u8*)(rbx + rcx*4 - 7)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(rdx + rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140466841(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r15 + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(*(u16*)(r15 + 0x18));
    rbx = (u64)(rax + rcx);
    rcx = (u64)(*(u16*)(r15 + 8));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    *(u16*)(r15 + 0x18) = (u16)(rax);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r15));
    rdi = (u64)(rcx*8);
    { u16 _a = (u16)(*(u16*)(rdi + rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1404668E4;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BEAC48));
    rcx = (u64)((u64)(&g_rip_142BEAC49));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404668B4;
    L_1404668A0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    rbp = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404668A0;
    L_1404668B4:;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142BEAC48));
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(0xbULL);
    rcx = (u64)(u32)(0x180ULL);
    rax = F_14020ACA0_sub_140466841(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    *(u16*)(rdi + rcx) = (u16)(rax);
    L_1404668E4:;
    rcx = (u64)(*(u16*)(r15));
    rbx = (u64)(u32)((((u32)(rbx)) & (7ULL)));
    zf = ((u32)((((u32)(rbx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx + rbx*2);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_140466B2C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rbx + rcx*4 - 7) = (u8)(((*(u8*)(rbx + rcx*4 - 7)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(rdx + rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140466F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x18));
    r15 = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rbp = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(rdx + rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140467071;
    rax = (u64)(rdx + 0x10);
    *(u16*)(rsp + 0x58) = (u16)(r14);
    r14 = (u64)(*(u16*)(r15 + 8));
    rax = (u64)(((rax) >> (4ULL)));
    zf = ((u64)(((rax) >> (4ULL))) == 0); sf = ((u64)(((rax) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14046706C;
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140466F7F;
    rax = (u64)(r14 + 1);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140466F85;
    L_140466F75:;
    r14 = (u64)(((r14) + (r14)));
    zf = ((u64)(((r14) + (r14))) == 0); sf = ((u64)(((r14) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140466F75;
    goto L_140466F85;
    L_140466F7F:;
    r14 = (u64)(u32)(8ULL);
    L_140466F85:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BEAB80));
    rcx = (u64)((u64)(&g_rip_142BEAB81));
    r9 = (u64)(u32)((u32)(rbp));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140466FB6;
    L_140466FA0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140466FA0;
    L_140466FB6:;
    rcx = (u64)(r14*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142BEAB80));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(0xbULL);
    rax = F_14020ACA0_sub_140466F20(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15 + 8));
    rsi = (u64)(rax);
    rdi = (u64)(*(u16*)(r15 + 0x10));
    rdx = (u64)(*(u16*)(r15));
    rdi = (u64)(((rdi) >> (4ULL)));
    zf = ((u64)(((rdi) >> (4ULL))) == 0); sf = ((u64)(((rdi) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8 - 1);
    rdi = (u64)(((rdi) & (rcx)));
    zf = ((u64)(((rdi) & (rcx))) == 0); sf = ((u64)(((rdi) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    r8 = (u64)(((r8) - (rdi)));
    zf = ((u64)(r8) == (u64)(rdi)); cf = ((u64)(r8) < (u64)(rdi)); sf = ((u64)(((r8) - (rdi))) >> (63)) & 1; of = 0;
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdi*8);
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_140466F20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 8));
    r8 = (u64)(rbx);
    rdx = (u64)(*(u16*)(r15));
    rax = (u64)(((rax) - (rdi)));
    zf = ((u64)(rax) == (u64)(rdi)); cf = ((u64)(rax) < (u64)(rdi)); sf = ((u64)(((rax) - (rdi))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsi + rax*8);
    rax = F_1404FEE30_sub_140466F20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 8));
    r8 = (u64)(r14);
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + rax*8);
    rax = F_1404FF610_sub_140466F20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    rdx = (u64)((u64)(&g_rip_142BEAB80));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140466F20(rcx, rdx, r8, r9);
    *(u16*)(r15 + 0x10) = (u16)(((*(u16*)(r15 + 0x10)) & (0xfULL)));
    zf = ((u16)(((*(u16*)(r15 + 0x10)) & (0xfULL))) == 0); sf = ((u16)(((*(u16*)(r15 + 0x10)) & (0xfULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(r15) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r15 + 8) = (u16)(r14);
    L_14046706C:;
    r14 = (u64)(*(u16*)(rsp + 0x58));
    L_140467071:;
    rax = (u64)(*(u16*)(r15 + 0x18));
    rbx = (u64)(rax + rcx);
    rcx = (u64)(*(u16*)(r15 + 8));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    *(u16*)(r15 + 0x18) = (u16)(rax);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (4ULL)));
    zf = ((u64)(((rax) >> (4ULL))) == 0); sf = ((u64)(((rax) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r15));
    rdi = (u64)(rcx*8);
    { u16 _a = (u16)(*(u16*)(rdi + rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140467102;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BEA8B0));
    rcx = (u64)((u64)(&g_rip_142BEA8B1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404670D4;
    L_1404670C0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    rbp = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404670C0;
    L_1404670D4:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142BEA8B0));
    rcx = (u64)(u32)(rdx + 0x35);
    rax = F_14020ACA0_sub_140466F20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    *(u16*)(rdi + rcx) = (u16)(rax);
    L_140467102:;
    rax = (u64)(*(u16*)(r15));
    rbx = (u64)(u32)((((u32)(rbx)) & (0xfULL)));
    zf = ((u32)((((u32)(rbx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + rax));
    rax = (u64)(rax + rbx*4);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140466F62(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140466F7F;
    rax = (u64)(r14 + 1);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140466F85;
    L_140466F75:;
    r14 = (u64)(((r14) + (r14)));
    zf = ((u64)(((r14) + (r14))) == 0); sf = ((u64)(((r14) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140466F75;
    goto L_140466F85;
    L_140466F7F:;
    r14 = (u64)(u32)(8ULL);
    L_140466F85:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BEAB80));
    rcx = (u64)((u64)(&g_rip_142BEAB81));
    r9 = (u64)(u32)((u32)(rbp));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140466FB6;
    L_140466FA0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140466FA0;
    L_140466FB6:;
    rcx = (u64)(r14*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142BEAB80));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(0xbULL);
    rax = F_14020ACA0_sub_140466F62(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15 + 8));
    rsi = (u64)(rax);
    rdi = (u64)(*(u16*)(r15 + 0x10));
    rdx = (u64)(*(u16*)(r15));
    rdi = (u64)(((rdi) >> (4ULL)));
    zf = ((u64)(((rdi) >> (4ULL))) == 0); sf = ((u64)(((rdi) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8 - 1);
    rdi = (u64)(((rdi) & (rcx)));
    zf = ((u64)(((rdi) & (rcx))) == 0); sf = ((u64)(((rdi) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    r8 = (u64)(((r8) - (rdi)));
    zf = ((u64)(r8) == (u64)(rdi)); cf = ((u64)(r8) < (u64)(rdi)); sf = ((u64)(((r8) - (rdi))) >> (63)) & 1; of = 0;
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdi*8);
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_140466F62(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 8));
    r8 = (u64)(rbx);
    rdx = (u64)(*(u16*)(r15));
    rax = (u64)(((rax) - (rdi)));
    zf = ((u64)(rax) == (u64)(rdi)); cf = ((u64)(rax) < (u64)(rdi)); sf = ((u64)(((rax) - (rdi))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsi + rax*8);
    rax = F_1404FEE30_sub_140466F62(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 8));
    r8 = (u64)(r14);
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + rax*8);
    rax = F_1404FF610_sub_140466F62(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    rdx = (u64)((u64)(&g_rip_142BEAB80));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140466F62(rcx, rdx, r8, r9);
    *(u16*)(r15 + 0x10) = (u16)(((*(u16*)(r15 + 0x10)) & (0xfULL)));
    zf = ((u16)(((*(u16*)(r15 + 0x10)) & (0xfULL))) == 0); sf = ((u16)(((*(u16*)(r15 + 0x10)) & (0xfULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(r15) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r15 + 8) = (u16)(r14);
    return rax;
}

u64 sub_140467071(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r15 + 0x18));
    rbx = (u64)(rax + rcx);
    rcx = (u64)(*(u16*)(r15 + 8));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    *(u16*)(r15 + 0x18) = (u16)(rax);
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (4ULL)));
    zf = ((u64)(((rax) >> (4ULL))) == 0); sf = ((u64)(((rax) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r15));
    rdi = (u64)(rcx*8);
    { u16 _a = (u16)(*(u16*)(rdi + rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140467102;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BEA8B0));
    rcx = (u64)((u64)(&g_rip_142BEA8B1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404670D4;
    L_1404670C0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    rbp = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404670C0;
    L_1404670D4:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142BEA8B0));
    rcx = (u64)(u32)(rdx + 0x35);
    rax = F_14020ACA0_sub_140467071(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    *(u16*)(rdi + rcx) = (u16)(rax);
    L_140467102:;
    rax = (u64)(*(u16*)(r15));
    rbx = (u64)(u32)((((u32)(rbx)) & (0xfULL)));
    zf = ((u32)((((u32)(rbx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + rax));
    rax = (u64)(rax + rbx*4);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14046714C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x77) = (u16)((((u16)(*(u16*)(rax - 0x77)) >> ((0x7cULL) & 15)) | ((u16)(*(u16*)(rax - 0x77)) << ((16 - ((0x7cULL) & 15)) & 15))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) >> (1ULL)));
    zf = ((u64)(((r8) >> (1ULL))) == 0); sf = ((u64)(((r8) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(0x3fffffffffffffffULL);
    r8 = (u64)(((r8) & (r9)));
    zf = ((u64)(((r8) & (r9))) == 0); sf = ((u64)(((r8) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140467E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(r8 - 1);
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u16)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140467E3C;
    rax = (u64)(rdi);
    L_140467E30:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u16 _a = (u16)(*(u16*)(rcx + rax*2)), _b = (u16)((u16)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140467E30;
    goto L_140467E3F;
    L_140467E3C:;
    rax = (u64)(r8);
    L_140467E3F:;
    r11 = (u64)(*(u16*)(rdx + 8));
    rdx = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { rdx = (u64)(r11); }
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140467E86;
    rbx = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) - (rcx)));
    zf = ((u64)(rbx) == (u64)(rcx)); cf = ((u64)(rbx) < (u64)(rcx)); sf = ((u64)(((rbx) - (rcx))) >> (63)) & 1; of = 0;
    L_140467E60:;
    r9 = (u64)(u32)(*(u16*)(rbx + rcx));
    { u16 _a = (u16)((u16)(r9)), _b = (u16)(*(u16*)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140467E77;
    rcx = (u64)(((rcx) + (2ULL)));
    zf = ((u64)(((rcx) + (2ULL))) == 0); sf = ((u64)(((rcx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140467E60;
    goto L_140467E81;
    L_140467E77:;
    r8 = (u64)(u32)(1ULL);
    if (cf) { r8 = (u64)(u32)((u32)(rdi)); }
    L_140467E81:;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140467E8F;
    L_140467E86:;
    r11 = (u64)(u32)((((u32)(r11)) - ((u32)(rax))));
    zf = ((u32)((u32)(r11)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r11)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r11)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(r11));
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    L_140467E8F:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
    return rax;
}

u64 sub_140467EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(*(u16*)(rdx + 8));
    r11 = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(*(u16*)(rdx));
    { u64 _a = (u64)(r10), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rdx = (u64)(r10);
    if (!cf) { rdx = (u64)(r11); }
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140467EDA;
    r9 = (u64)(*(u16*)(rcx));
    r9 = (u64)(((r9) - (rax)));
    zf = ((u64)(r9) == (u64)(rax)); cf = ((u64)(r9) < (u64)(rax)); sf = ((u64)(((r9) - (rax))) >> (63)) & 1; of = 0;
    L_140467EC0:;
    rcx = (u64)(u32)(*(u16*)(r9 + rax));
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140467EE6;
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140467EC0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140467ED6:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140467EE2;
    L_140467EDA:;
    rax = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r10))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r10))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(rax)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    L_140467EE2:;
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    return rax;
    L_140467EE6:;
    rax = (u64)(u32)(1ULL);
    rdx = (u64)(u32)(0xffffffffULL);
    if (cf) { rax = (u64)(u32)((u32)(rdx)); }
    goto L_140467ED6;
    return rax;
}

u64 sub_14046AB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rcx + 0x10));
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rsi = (u64)(u32)((u32)(rdx));
    r9 = (u64)(((r9) + (rsi)));
    zf = ((u64)(((r9) + (rsi))) == 0); sf = ((u64)(((r9) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r9);
    r9 = (u64)(u32)((((u32)(r9)) & (3ULL)));
    zf = ((u32)((((u32)(r9)) & (3ULL))) == 0); sf = ((u32)((((u32)(r9)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) >> (2ULL)));
    zf = ((u64)(((r8) >> (2ULL))) == 0); sf = ((u64)(((r8) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) & (rax)));
    zf = ((u64)(((r8) & (rax))) == 0); sf = ((u64)(((r8) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rcx = (u64)(((long long)(r9) * (long long)(0x3f8ULL)));
    rcx = (u64)(((rcx) + (*(u16*)(rax + r8*8))));
    zf = ((u64)(((rcx) + (*(u16*)(rax + r8*8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rax + r8*8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14046A870_sub_14046AB40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rdx = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (3ULL)));
    zf = ((u32)((((u32)(rcx)) & (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> (2ULL)));
    zf = ((u64)(((rdx) >> (2ULL))) == 0); sf = ((u64)(((rdx) >> (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(((long long)(rcx) * (long long)(0x3f8ULL)));
    rax = (u64)(*(u16*)(rax + rdx*8));
    *(u8*)(rax + rcx + 0x3f0) = (u8)(1ULL);
    r8 = (u64)(*(u16*)(rdi + 0x38));
    rcx = (u64)(*(u16*)(rdi + 0x30));
    rdx = (u64)(r8);
    rax = (u64)(u32)(r8 + rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14046ABE6;
    rax = (u64)(r8 + 0x10);
    rax = (u64)(((rax) >> (4ULL)));
    zf = ((u64)(((rax) >> (4ULL))) == 0); sf = ((u64)(((rax) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x28)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_14046ABE6;
    rcx = (u64)(rdi + 0x20);
    rax = F_14046F790_sub_14046AB40(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x38));
    rcx = (u64)(*(u16*)(rdi + 0x30));
    L_14046ABE6:;
    rax = (u64)(rdx + 1);
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x20);
    *(u16*)(rdi + 0x38) = (u16)(rax);
    rax = F_14046F5A0_sub_14046AB40(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14046D87B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(&g_rip_142CB25C0));
    r9 = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)((((u32)(rdx)) & (0x1ffULL)));
    zf = ((u32)((((u32)(rdx)) & (0x1ffULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x1ffULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(rcx + 0x110))));
    rcx = (u64)(r10);
    r9 = (u64)(((r9) >> (9ULL)));
    zf = ((u64)(((r9) >> (9ULL))) == 0); sf = ((u64)(((r9) >> (9ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    rdx = (u64)(r11);
    r8 = (u64)(((r8) + (*(u16*)(rax + r9*8))));
    zf = ((u64)(((r8) + (*(u16*)(rax + r9*8)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rax + r9*8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r10));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14046F5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (4ULL)));
    zf = ((u64)(((rax) >> (4ULL))) == 0); sf = ((u64)(((rax) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    r8 = (u64)(((r8) & (rax)));
    zf = ((u64)(((r8) & (rax))) == 0); sf = ((u64)(((r8) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdx);
    rax = (u64)(*(u16*)(rcx));
    rdi = (u64)(rcx);
    rsi = (u64)(r8*8);
    { u16 _a = (u16)(*(u16*)(rsi + rax)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14046F631;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BEA848));
    rcx = (u64)((u64)(&g_rip_142BEA849));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14046F606;
    L_14046F5F0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14046F5F0;
    L_14046F606:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142BEA848));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x35);
    rax = F_14020ACA0_sub_14046F5B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    *(u16*)(rsi + rcx) = (u16)(rax);
    L_14046F631:;
    rax = (u64)(*(u16*)(rdi));
    rbx = (u64)(u32)((((u32)(rbx)) & (0xfULL)));
    zf = ((u32)((((u32)(rbx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi + rax));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rax + rbx*4);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140472ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x35) = (u8)(((*(u8*)(rbx + rcx*4 - 0x35)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x35)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x35)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (0x14ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x14ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x14ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (u64)((u64)(&g_rip_1426BC0F0));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x1cc));
    r9 = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) >> (0x16ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x16ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x16ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (u64)((u64)(&g_rip_1426BC100));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x1cc));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (0x17ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x17ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x17ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1426BC120));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsi + 0x1cf));
    r9 = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1426BC130));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x1cc));
    r9 = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) >> (0x19ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x19ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x19ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (u64)((u64)(&g_rip_1426BC140));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x1cc));
    r9 = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) >> (0x1aULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1aULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1aULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (u64)((u64)(&g_rip_1426BC158));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x1cc));
    r9 = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) >> (0x1bULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1bULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1bULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (u64)((u64)(&g_rip_1426BC170));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x1cc));
    r9 = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) >> (0x1cULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1cULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1cULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (u64)((u64)(&g_rip_1426BC190));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x1cc));
    r9 = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) >> (0x1dULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1dULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1dULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (u64)((u64)(&g_rip_1426BC1B0));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x1cc));
    r9 = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) >> (0x1eULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1eULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1eULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1426BC1D8));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x1cc));
    r9 = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1426BC1F0));
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x1d0));
    r9 = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (u64)((u64)(&g_rip_1426BC210));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x1d0));
    r9 = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (u64)((u64)(&g_rip_1426BC228));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x1d0));
    r9 = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (u64)((u64)(&g_rip_1426BC240));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x1d0));
    r9 = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (u64)((u64)(&g_rip_1426BC248));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x1d0));
    r9 = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (u64)((u64)(&g_rip_1426BC258));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x1d0));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1426BC270));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x1d0));
    r9 = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) >> (9ULL)));
    zf = ((u32)((((u32)(rax)) >> (9ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (9ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (u64)((u64)(&g_rip_1426BC288));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x1d0));
    r9 = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) >> (0xaULL)));
    zf = ((u32)((((u32)(rax)) >> (0xaULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (u64)((u64)(&g_rip_1426BC298));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x1d0));
    r9 = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) >> (0xbULL)));
    zf = ((u32)((((u32)(rax)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    rax = (u64)((u64)(&g_rip_1426BC2B0));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426BC2D0));
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x110));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404732EF;
    rax = (u64)((u64)(&g_rip_1426BC2E8));
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x110));
    L_1404732EF:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14047331B;
    rax = (u64)((u64)(&g_rip_1426BC300));
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x110));
    L_14047331B:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140473347;
    rax = (u64)((u64)(&g_rip_1426BC318));
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x110));
    L_140473347:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140473373;
    rax = (u64)((u64)(&g_rip_1426BC328));
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x110));
    L_140473373:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14047339F;
    rax = (u64)((u64)(&g_rip_1426BC340));
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x110));
    L_14047339F:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404733CB;
    rax = (u64)((u64)(&g_rip_1426BC360));
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x110));
    L_1404733CB:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404733F7;
    rax = (u64)((u64)(&g_rip_1426BC378));
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x110));
    L_1404733F7:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140473423;
    rax = (u64)((u64)(&g_rip_1426BC390));
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x110));
    L_140473423:;
    cf = ((u64)(rax) >> ((8ULL) & 63)) & 1;
    if (!cf) goto L_140473452;
    rax = (u64)((u64)(&g_rip_1426BC3A8));
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x110));
    L_140473452:;
    cf = ((u64)(rax) >> ((9ULL) & 63)) & 1;
    if (!cf) goto L_140473481;
    rax = (u64)((u64)(&g_rip_1426BC3C0));
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x110));
    L_140473481:;
    cf = ((u64)(rax) >> ((0xaULL) & 63)) & 1;
    if (!cf) goto L_1404734B0;
    rax = (u64)((u64)(&g_rip_1426BC3D8));
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x110));
    L_1404734B0:;
    cf = ((u64)(rax) >> ((0xbULL) & 63)) & 1;
    if (!cf) goto L_1404734DF;
    rax = (u64)((u64)(&g_rip_1426BC3F0));
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x110));
    L_1404734DF:;
    cf = ((u64)(rax) >> ((0xcULL) & 63)) & 1;
    if (!cf) goto L_14047350E;
    rax = (u64)((u64)(&g_rip_1426BC408));
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x110));
    L_14047350E:;
    cf = ((u64)(rax) >> ((0xdULL) & 63)) & 1;
    if (!cf) goto L_14047353D;
    rax = (u64)((u64)(&g_rip_1426BC428));
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x110));
    L_14047353D:;
    cf = ((u64)(rax) >> ((0xeULL) & 63)) & 1;
    if (!cf) goto L_14047356C;
    rax = (u64)((u64)(&g_rip_1426BC440));
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x110));
    L_14047356C:;
    cf = ((u64)(rax) >> ((0xfULL) & 63)) & 1;
    if (!cf) goto L_14047359B;
    rax = (u64)((u64)(&g_rip_1426BC450));
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x110));
    L_14047359B:;
    cf = ((u64)(rax) >> ((0x10ULL) & 63)) & 1;
    if (!cf) goto L_1404735CA;
    rax = (u64)((u64)(&g_rip_1426BC460));
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x110));
    L_1404735CA:;
    cf = ((u64)(rax) >> ((0x11ULL) & 63)) & 1;
    if (!cf) goto L_1404735F9;
    rax = (u64)((u64)(&g_rip_1426BC470));
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x110));
    L_1404735F9:;
    cf = ((u64)(rax) >> ((0x12ULL) & 63)) & 1;
    if (!cf) goto L_140473628;
    rax = (u64)((u64)(&g_rip_1426BC488));
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x110));
    L_140473628:;
    cf = ((u64)(rax) >> ((0x13ULL) & 63)) & 1;
    if (!cf) goto L_140473650;
    rax = (u64)((u64)(&g_rip_1426BC4A0));
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rcx = (u64)(rdi);
    rax = F_140473FD0_sub_140472ED0(rcx, rdx, r8, r9);
    L_140473650:;
    r11 = (u64)(rsp + 0x150);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140476190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    r14 = (u64)(rdx);
    rsi = (u64)(u32)((u8)(rcx));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x88ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_14047620C;
    rax = F_1404D3110_sub_140476190(rcx, rdx, r8, r9);
    cf = ((u32)((u32)(rax)) >> ((8ULL) & 31)) & 1;
    if (!cf) goto L_14047620C;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)((u8)(rsi));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404D30E0_sub_140476190(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rax + 0xc));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404761F3;
    r8 = (u64)(r14 + rdx*4);
    L_1404761E0:;
    rax = (u64)(u32)(*(u16*)(r8 - 4));
    r8 = (u64)(r8 - 4);
    *(u16*)(rdi + rbx*4) = (u16)((u32)(rax));
    rbx = (u64)(u32)(rbx + 1);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u64)(long long)(-1LL))));
    zf = ((u32)((((u32)(rdx)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u64)(long long)(-1LL)))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1404761E0;
    L_1404761F3:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14047620C:;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(r14);
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (0x40ULL)));
    zf = ((u64)(((rcx) + (0x40ULL))) == 0); sf = ((u64)(((rcx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x18ULL);
    r8 = (u64)(u32)(rdx - 0x10);
    rax = F_140494A50_sub_140476190(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)((u32)(rbx));
    *(u16*)(rax + 4) = (u16)(0x18ULL);
    return rax;
}

u64 sub_140476590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140476590:;
    rdx = (u64)(*(u16*)(rbx - 8));
    rax = (u64)(rdi);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404765CD;
    rax = (u64)(*(u16*)(rdx));
    { u16 _a = (u16)(*(u16*)(rdx + 0x10)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404765CD;
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(r13);
    r9 = (u64)(u32)(*(u16*)(rbx));
    rax = (u64)(u32)((((u32)(rax)) << (4ULL)));
    zf = ((u32)((((u32)(rax)) << (4ULL))) == 0); sf = ((u32)((((u32)(rax)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rax));
    r9 = (u64)(u32)((((u32)(r9)) << (4ULL)));
    zf = ((u32)((((u32)(r9)) << (4ULL))) == 0); sf = ((u32)((((u32)(r9)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    cf = ((u32)((u32)(r8)) >> ((0x19ULL) & 31)) & 1;
    r8 = (u64)(u32)((((u32)(r8)) | (1ULL << ((0x19ULL) & 31))));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    r8 = (u64)(u32)((((u32)(r8)) >> (4ULL)));
    zf = ((u32)((((u32)(r8)) >> (4ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) | ((u32)(rbp))));
    zf = ((u32)((((u32)(r8)) | ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(r8)) | ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_140498CB0_sub_140476590(rcx, rdx, r8, r9);
    L_1404765CD:;
    *(u16*)(rsi) = (u16)(rax);
    rbp = (u64)(u32)((((u32)(rbp)) + (0x10000ULL)));
    zf = ((u32)((((u32)(rbp)) + (0x10000ULL))) == 0); sf = ((u32)((((u32)(rbp)) + (0x10000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140476590;
    r14 = (u64)(*(u16*)(rsp + 0x180));
    rcx = (u64)(*(u16*)(r13 + 0x20));
    r9 = (u64)(rsp + 0x70);
    r8 = (u64)(u32)((u32)(r15));
    rdx = (u64)(u32)((u32)(r12));
    rax = F_14047EC68_sub_140476590(rcx, rdx, r8, r9);
    goto L_1404766A1;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140476676;
    rbx = (u64)(*(u16*)(rsp + 0x1a0));
    rsi = (u64)(rsp + 0xe0);
    rbx = (u64)(((rbx) + (0xcULL)));
    zf = ((u64)(((rbx) + (0xcULL))) == 0); sf = ((u64)(((rbx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(r15);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140476630:;
    rax = (u64)(u32)(*(u16*)(rbx));
    r8 = (u64)(u32)(4ULL);
    r9 = (u64)(u32)(*(u16*)(rbx - 4));
    rcx = (u64)(r13);
    rdx = (u64)(*(u16*)(rbx - 0xc));
    rax = (u64)(u32)((((u32)(rax)) << (4ULL)));
    zf = ((u32)((((u32)(rax)) << (4ULL))) == 0); sf = ((u32)((((u32)(rax)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) << (4ULL)));
    zf = ((u32)((((u32)(r9)) << (4ULL))) == 0); sf = ((u32)((((u32)(r9)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_140498650_sub_140476590(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rax);
    rdi = (u64)(rdi + 4);
    rax = (u64)(u32)(*(u16*)(rbx - 4));
    rbx = (u64)(rbx + 0x10);
    *(u16*)(rsp + rdi + 0x6c) = (u16)((u32)(rax));
    rsi = (u64)(rsi + 8);
    rax = (u64)(u32)(*(u16*)(rbx - 0x10));
    *(u16*)(rsp + rdi + 0x2c) = (u16)((u32)(rax));
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140476630;
    L_140476676:;
    rcx = (u64)(*(u16*)(r13 + 0x28));
    rax = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(rsp + 0xe0);
    rax = (u64)(rsp + 0x70);
    r8 = (u64)(u32)((u32)(r15));
    rdx = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_14047EC20_sub_140476590(rcx, rdx, r8, r9);
    L_1404766A1:;
    r11 = (u64)(rsp + 0x150);
    rbx = (u64)(*(u16*)(r11 + 0x38));
    rbp = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14047813E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) - ((u8)(rdx)) - (cf ? 1 : 0)));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx + 0x10));
    rbp = (u64)(rcx);
    r8 = (u64)(u32)((u32)(r8));
    rcx = (u64)(((rcx) + (0x40ULL)));
    zf = ((u64)(((rcx) + (0x40ULL))) == 0); sf = ((u64)(((rcx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(*(u8*)(rax + r8));
    rax = (u64)(*(u16*)(rdx + 0x18));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x20ULL);
    r8 = (u64)(r10 + r10*4);
    rbx = (u64)(u32)(*(u16*)(rax + r8*4));
    rdi = (u64)(rax + r8*4);
    r8 = (u64)(u32)(rdx - 0x18);
    rax = F_140494A50_sub_14047813E(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(8ULL);
    rsi = (u64)(rax);
    *(u16*)(rax) = (u16)((u32)(rbx));
    rbx = (u64)(u32)(*(u16*)(rsp + 0x58));
    *(u16*)(rax + 4) = (u16)(0x20ULL);
    rcx = (u64)(u32)(*(u8*)(rdi + 4));
    *(u8*)(rax + 8) = (u8)((u8)(rcx));
    rcx = (u64)(rbp + 0x68);
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rsp + 0x50))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(rsp + 0x50)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(rsp + 0x50)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0xc) = (u16)((u32)(rdx));
    rdx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)((((u32)(rdx)) << (4ULL)));
    zf = ((u32)((((u32)(rdx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x10) = (u16)((u32)(rbx));
    rax = F_140494A50_sub_14047813E(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x18) = (u16)(rax);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404781D8;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    r9 = (u64)(u32)((u32)(rbx));
    L_1404781C0:;
    rdx = (u64)(*(u16*)(rcx));
    rax = (u64)(rax + 0x10);
    rcx = (u64)(rcx + 8);
    r8 = (u64)(*(u16*)(rdx));
    *(u16*)(rax - 0x10) = (u16)(r8);
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1404781C0;
    L_1404781D8:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14047C610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rbp = (u64)(*(u16*)(rdx + 8));
    rbx = (u64)(*(u16*)(rdx));
    rbp = (u64)(((rbp) << (3ULL)));
    zf = ((u64)(((rbp) << (3ULL))) == 0); sf = ((u64)(((rbp) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rbx + rbp);
    rbp = (u64)(((long long)(rbp) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp);
    rax = F_140499750_sub_14047C610(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    *(u16*)(rdi) = (u16)(rax);
    rdx = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rdx)));
    zf = ((u64)(((rcx) & (rdx))) == 0); sf = ((u64)(((rcx) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14047C673;
    L_14047C660:;
    rcx = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(rax + 8);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14047C660;
    L_14047C673:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi + 8) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14047CE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0xe68) = (u16)(rsi);
    *(u16*)(rcx + 0xe78) = (u16)(rsi);
    *(u16*)(rcx + 0xe88) = (u16)(rsi);
    *(u16*)(rcx + 0xe98) = (u16)(rsi);
    *(u16*)(rcx + 0xea8) = (u16)(rsi);
    *(u16*)(rcx + 0xeb8) = (u16)(rsi);
    *(u16*)(rcx + 0xec8) = (u16)(rsi);
    *(u16*)(rcx + 0xed8) = (u16)(rsi);
    *(u16*)(rcx + 0xee8) = (u16)(rsi);
    *(u16*)(rcx + 0xef8) = (u16)(rsi);
    *(u16*)(rcx + 0xf08) = (u16)(rsi);
    *(u16*)(rcx + 0xf18) = (u16)(rsi);
    *(u16*)(rcx + 0xf28) = (u16)(rsi);
    *(u16*)(rcx + 0xf38) = (u16)(rsi);
    *(u16*)(rcx + 0xf48) = (u16)(rsi);
    *(u16*)(rcx + 0xf58) = (u16)(rsi);
    *(u16*)(rcx + 0xf68) = (u16)(rsi);
    *(u16*)(rcx + 0xf78) = (u16)(rsi);
    *(u16*)(rcx + 0xf88) = (u16)(rsi);
    *(u16*)(rcx + 0xf98) = (u16)(rsi);
    *(u16*)(rcx + 0xfa8) = (u16)(rsi);
    *(u16*)(rcx + 0xfb8) = (u16)(rsi);
    *(u16*)(rcx + 0xfc8) = (u16)(rsi);
    *(u16*)(rcx + 0xfd8) = (u16)(rsi);
    *(u16*)(rcx + 0xfe8) = (u16)(rsi);
    *(u16*)(rcx + 0xff8) = (u16)(rsi);
    *(u16*)(rcx + 0x1008) = (u16)(rsi);
    *(u16*)(rcx + 0x1018) = (u16)(rsi);
    rcx = (u64)(rdi + 0xe190);
    *(u16*)(rcx + 0xc00) = (u16)(rcx);
    rax = (u64)(rcx + 0x600);
    *(u16*)(rcx + 0xc08) = (u16)(rax);
    *(u16*)(rcx + 0xc10) = (u16)(rsi);
    *(u16*)(rcx + 0x1020) = (u16)(rsi);
    *(u16*)(rcx + 0xc18) = (u16)(rsi);
    *(u16*)(rcx + 0xc28) = (u16)(rsi);
    *(u16*)(rcx + 0xc38) = (u16)(rsi);
    *(u16*)(rcx + 0xc48) = (u16)(rsi);
    *(u16*)(rcx + 0xc58) = (u16)(rsi);
    *(u16*)(rcx + 0xc68) = (u16)(rsi);
    *(u16*)(rcx + 0xc78) = (u16)(rsi);
    *(u16*)(rcx + 0xc88) = (u16)(rsi);
    *(u16*)(rcx + 0xc98) = (u16)(rsi);
    *(u16*)(rcx + 0xca8) = (u16)(rsi);
    *(u16*)(rcx + 0xcb8) = (u16)(rsi);
    *(u16*)(rcx + 0xcc8) = (u16)(rsi);
    *(u16*)(rcx + 0xcd8) = (u16)(rsi);
    *(u16*)(rcx + 0xce8) = (u16)(rsi);
    *(u16*)(rcx + 0xcf8) = (u16)(rsi);
    *(u16*)(rcx + 0xd08) = (u16)(rsi);
    *(u16*)(rcx + 0xd18) = (u16)(rsi);
    *(u16*)(rcx + 0xd28) = (u16)(rsi);
    *(u16*)(rcx + 0xd38) = (u16)(rsi);
    *(u16*)(rcx + 0xd48) = (u16)(rsi);
    *(u16*)(rcx + 0xd58) = (u16)(rsi);
    *(u16*)(rcx + 0xd68) = (u16)(rsi);
    *(u16*)(rcx + 0xd78) = (u16)(rsi);
    *(u16*)(rcx + 0xd88) = (u16)(rsi);
    *(u16*)(rcx + 0xd98) = (u16)(rsi);
    *(u16*)(rcx + 0xda8) = (u16)(rsi);
    *(u16*)(rcx + 0xdb8) = (u16)(rsi);
    *(u16*)(rcx + 0xdc8) = (u16)(rsi);
    *(u16*)(rcx + 0xdd8) = (u16)(rsi);
    *(u16*)(rcx + 0xde8) = (u16)(rsi);
    *(u16*)(rcx + 0xdf8) = (u16)(rsi);
    *(u16*)(rcx + 0xe08) = (u16)(rsi);
    *(u16*)(rcx + 0xe18) = (u16)(rsi);
    *(u16*)(rcx + 0xe28) = (u16)(rsi);
    *(u16*)(rcx + 0xe38) = (u16)(rsi);
    *(u16*)(rcx + 0xe48) = (u16)(rsi);
    *(u16*)(rcx + 0xe58) = (u16)(rsi);
    *(u16*)(rcx + 0xe68) = (u16)(rsi);
    *(u16*)(rcx + 0xe78) = (u16)(rsi);
    *(u16*)(rcx + 0xe88) = (u16)(rsi);
    *(u16*)(rcx + 0xe98) = (u16)(rsi);
    *(u16*)(rcx + 0xea8) = (u16)(rsi);
    *(u16*)(rcx + 0xeb8) = (u16)(rsi);
    *(u16*)(rcx + 0xec8) = (u16)(rsi);
    *(u16*)(rcx + 0xed8) = (u16)(rsi);
    *(u16*)(rcx + 0xee8) = (u16)(rsi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0xef8) = (u16)(rsi);
    r8 = (u64)(u32)(0xe0ULL);
    *(u16*)(rcx + 0xf08) = (u16)(rsi);
    *(u16*)(rcx + 0xf18) = (u16)(rsi);
    *(u16*)(rcx + 0xf28) = (u16)(rsi);
    *(u16*)(rcx + 0xf38) = (u16)(rsi);
    *(u16*)(rcx + 0xf48) = (u16)(rsi);
    *(u16*)(rcx + 0xf58) = (u16)(rsi);
    *(u16*)(rcx + 0xf68) = (u16)(rsi);
    *(u16*)(rcx + 0xf78) = (u16)(rsi);
    *(u16*)(rcx + 0xf88) = (u16)(rsi);
    *(u16*)(rcx + 0xf98) = (u16)(rsi);
    *(u16*)(rcx + 0xfa8) = (u16)(rsi);
    *(u16*)(rcx + 0xfb8) = (u16)(rsi);
    *(u16*)(rcx + 0xfc8) = (u16)(rsi);
    *(u16*)(rcx + 0xfd8) = (u16)(rsi);
    *(u16*)(rcx + 0xfe8) = (u16)(rsi);
    *(u16*)(rcx + 0xff8) = (u16)(rsi);
    *(u16*)(rcx + 0x1008) = (u16)(rsi);
    *(u16*)(rcx + 0x1018) = (u16)(rsi);
    rcx = (u64)(rdi + 0xf1b8);
    rax = F_1404FF610_sub_14047CE10(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14047DED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rsp + 0x40);
    r9 = (u64)(*(u16*)(rcx));
    *(u16*)(rbp + 0x18) = (u16)(rbx);
    *(u16*)(rbp + 0x20) = (u16)(rdi);
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(r9));
    rax = (u64)(((rax) + (0xfULL)));
    zf = ((u64)(((rax) + (0xfULL))) == 0); sf = ((u64)(((rax) + (0xfULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14047DEFF;
    rax = (u64)(0xffffffffffffff0ULL);
    L_14047DEFF:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_14047DED0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x10));
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(*(u16*)(rdx));
    rbx = (u64)(rsp + 0x40);
    rcx = (u64)(*(u16*)(rax + 0x2e0));
    r8 = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    r10 = (u64)((u64)(&g_rip_1426BFADC));
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(u32)(*(u8*)(rdx + r10));
    rcx = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426BFAE8));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rbp + 0x10) = (u16)(1ULL);
    *(u16*)(rbp + 0x14) = (u16)(0ULL);
    r9 = (u64)(*(u16*)(rbp + 0x10));
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rax = F_140473FD0_sub_14047DED0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0x18));
    rdi = (u64)(*(u16*)(rbp + 0x20));
    rsp = (u64)(rbp);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_140423370_sub_1404411B0(u64, u64, u64, u64);
u64 F_1404439C0_sub_1404411B0(u64, u64, u64, u64);
u64 F_14044149E_sub_140441590(u64, u64, u64, u64);
u64 F_1404414A0_sub_140441590(u64, u64, u64, u64);
u64 F_1404416EE_sub_140441796(u64, u64, u64, u64);
u64 F_1404416F0_sub_140441796(u64, u64, u64, u64);
u64 F_14044A490_sub_14044A0B0(u64, u64, u64, u64);
u64 F_14044DC60_sub_14044DF60(u64, u64, u64, u64);
u64 F_140453BF0_sub_140453660(u64, u64, u64, u64);
u64 F_1404803B0_sub_14045D2C0(u64, u64, u64, u64);
u64 F_140487530_sub_14045D2C0(u64, u64, u64, u64);
extern u8 g_rip_142CB2718;
u64 F_1403E7210_sub_14045E4E0(u64, u64, u64, u64);
u64 F_1403E74B0_sub_14045E4E0(u64, u64, u64, u64);
u64 F_140453660_sub_14045E4E0(u64, u64, u64, u64);
u64 F_140459C30_sub_14045E4E0(u64, u64, u64, u64);
u64 F_14045BBC0_sub_14045E4E0(u64, u64, u64, u64);
u64 F_14045D740_sub_14045E4E0(u64, u64, u64, u64);
u64 F_1404A1740_sub_14045E4E0(u64, u64, u64, u64);
u64 F_1404B7B30_sub_14045E4E0(u64, u64, u64, u64);
u64 F_1404BDA50_sub_14045E4E0(u64, u64, u64, u64);
u64 F_1404BE5C0_sub_14045E4E0(u64, u64, u64, u64);
u64 F_1404BE7F0_sub_14045E4E0(u64, u64, u64, u64);
u64 F_1404BE860_sub_14045E4E0(u64, u64, u64, u64);
u64 F_1404BFDC0_sub_14045E4E0(u64, u64, u64, u64);
u64 F_1404662F0_sub_140460611(u64, u64, u64, u64);
u64 F_1404E0F20_sub_140460611(u64, u64, u64, u64);
u64 F_1404E0F60_sub_140460611(u64, u64, u64, u64);
u64 F_140466B20_sub_140460809(u64, u64, u64, u64);
u64 F_1404E0F60_sub_140460809(u64, u64, u64, u64);
extern u8 g_rip_140461760;
extern u8 g_rip_142CB2948;
u64 F_1403EB230_sub_140460C80(u64, u64, u64, u64);
u64 F_1404E0F20_sub_140460C80(u64, u64, u64, u64);
u64 F_1404E0F60_sub_140460C80(u64, u64, u64, u64);
extern u8 g_rip_142CB2950;
u64 F_1403EB230_sub_140461300(u64, u64, u64, u64);
u64 F_1404E0F20_sub_140461300(u64, u64, u64, u64);
u64 F_1404E0F60_sub_140461300(u64, u64, u64, u64);
u64 F_1404662F0_sub_140462C10(u64, u64, u64, u64);
u64 F_1403EB230_sub_140463E00(u64, u64, u64, u64);
u64 F_1404E0F20_sub_140463E00(u64, u64, u64, u64);
u64 F_1404E0F60_sub_140463E00(u64, u64, u64, u64);
u64 F_1404351B0_sub_140465380(u64, u64, u64, u64);
u64 F_1404351F0_sub_140465380(u64, u64, u64, u64);
u64 F_140441190_sub_140465380(u64, u64, u64, u64);
extern u8 g_rip_142BEABA8;
extern u8 g_rip_142BEABA9;
u64 F_14020ACA0_sub_140467120(u64, u64, u64, u64);
u64 F_14020AD90_sub_140467120(u64, u64, u64, u64);
u64 F_140445E70_sub_140467C80(u64, u64, u64, u64);
u64 F_1403E5D10_sub_14046D49A(u64, u64, u64, u64);
extern u8 g_rip_142BEB060;
u64 F_14020ACA0_sub_140471710(u64, u64, u64, u64);
u64 F_14020AD90_sub_140471710(u64, u64, u64, u64);
u64 F_140494A50_sub_140477FAE(u64, u64, u64, u64);
u64 F_140497530_sub_14047F130(u64, u64, u64, u64);

u64 sub_1404411B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rax));
    r14 = (u64)(rcx);
    if (!zf) goto L_140441286;
    rax = (u64)(u32)(*(u8*)(rcx + 0x11));
    rbp = (u64)(u32)((u32)(rsi));
    rbp = (u64)(((rbp) << (0x20ULL)));
    zf = ((u64)(((rbp) << (0x20ULL))) == 0); sf = ((u64)(((rbp) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) | (rsi)));
    zf = ((u64)(((rbp) | (rsi))) == 0); sf = ((u64)(((rbp) | (rsi))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(rax + rax*4);
    rax = (u64)(*(u16*)(rcx + 0x78));
    rdx = (u64)(*(u16*)(rax + r9*8 + 0x10));
    r15 = (u64)(rax + r9*8);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(r15);
    rax = F_1404439C0_sub_1404411B0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(r15));
    rcx = (u64)(0xff51afd7ed558ccdULL);
    r10 = (u64)(*(u16*)(r15 + 8));
    rax = (u64)(rdi);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)((r9) - 1); zf = ((u64)(r9) == 0);
    rax = (u64)(((rax) ^ (rdi)));
    zf = ((u64)(((rax) ^ (rdi))) == 0); sf = ((u64)(((rax) ^ (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax);
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (r10)));
    zf = ((u64)(((rbx) + (r10))) == 0); sf = ((u64)(((rbx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140441274;
    L_140441242:;
    { u64 _a = (u64)(rcx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140441254;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rbx = (u64)(rdx); }
    rdx = (u64)(rbx);
    goto L_140441259;
    L_140441254:;
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404412A1;
    L_140441259:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax);
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (r10)));
    zf = ((u64)(((rbx) + (r10))) == 0); sf = ((u64)(((rbx) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140441242;
    L_140441274:;
    *(u16*)(r15 + 0x10) = (u16)((*(u16*)(r15 + 0x10)) + 1); zf = ((u16)(*(u16*)(r15 + 0x10)) == 0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rbx = (u64)(rdx); }
    *(u16*)(rbx + 8) = (u16)(rbp);
    *(u16*)(rbx) = (u16)(rdi);
    L_140441286:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140441288:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404412A1:;
    rdx = (u64)(*(u16*)(r14 + 0x60));
    rcx = (u64)(*(u16*)(r14 + 0x68));
    rbp = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404412D4;
    L_1404412B8:;
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1404412CB;
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u16 _a = (u16)(*(u16*)(rdx + 0x10)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1404412CB;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140441308;
    L_1404412CB:;
    rdx = (u64)(((rdx) + (0x20ULL)));
    zf = ((u64)(((rdx) + (0x20ULL))) == 0); sf = ((u64)(((rdx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404412B8;
    L_1404412D4:;
    { u16 _a = (u16)(*(u16*)(rbx + 0xc)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140441286;
    rcx = (u64)(r14 + 0x60);
    rax = F_140423370_sub_1404411B0(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0ULL);
    *(u16*)(rax + 8) = (u16)(rbp);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x10));
    *(u16*)(rax + 0x10) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbx + 0xc));
    *(u16*)(rax + 0x14) = (u16)((u32)(rcx));
    *(u16*)(rax + 0x18) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0xc) = (u16)((u32)(rsi));
    *(u8*)(r14 + 0x10) = (u8)(0ULL);
    L_140441304:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140441288;
    L_140441308:;
    { u16 _a = (u16)(*(u16*)(rdx + 0x18)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140441304;
    *(u16*)(rdx + 0x18) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0xc) = (u16)((u32)(rsi));
    rax = (u64)(u32)(*(u16*)(rdx + 0x18));
    { u16 _a = (u16)(*(u16*)(rdx + 0x14)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140441304;
    rax = (u64)(*(u16*)(r14 + 0x60));
    rcx = (u64)(*(u16*)(r14 + 0x68));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx + rax - 0x20));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + rax - 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    *(u16*)(r14 + 0x68) = (u16)((*(u16*)(r14 + 0x68)) - 1); zf = ((u16)(*(u16*)(r14 + 0x68)) == 0);
    goto L_140441286;
    return rax;
}

u64 sub_140441590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rcx + rax - 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    *(u16*)(r15 + 0x68) = (u16)((*(u16*)(r15 + 0x68)) - 1); zf = ((u16)(*(u16*)(r15 + 0x68)) == 0);
    return F_14044149E_sub_140441590(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_1404414A0_sub_140441590(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140441796(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(r8)) + (cf ? 1 : 0)));
    return F_1404416F0_sub_140441796(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdx + 0x18)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1404417B4;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(0xff51afd7ed558ccdULL);
    return F_1404416F0_sub_140441796(rcx, rdx, r8, r9);
    L_1404417B4:;
    *(u16*)(rdx + 0x18) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0xc) = (u16)((u32)(rbp));
    rbx = (u64)(0xff51afd7ed558ccdULL);
    rax = (u64)(u32)(*(u16*)(rdx + 0x18));
    { u16 _a = (u16)(*(u16*)(rdx + 0x14)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1404417F2;
    rax = (u64)(*(u16*)(r14 + 0x60));
    rcx = (u64)(*(u16*)(r14 + 0x68));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx + rax - 0x20));
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + rax - 0x10));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    *(u16*)(r14 + 0x68) = (u16)((*(u16*)(r14 + 0x68)) - 1); zf = ((u16)(*(u16*)(r14 + 0x68)) == 0);
    return F_1404416EE_sub_140441796(rcx, rdx, r8, r9);
    L_1404417F2:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_1404416F0_sub_140441796(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140446F5B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    *(u16*)(rbx - 0x18) = (u16)(rax);
    *(u16*)(rcx) = (u16)(r12);
    return rax;
}

u64 sub_14044A0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14044A0B0:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x50));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _d = (u16)(*(u16*)(rbx + 0x54)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    rcx = (u64)(u32)((u32)(rdx));
    rax = (u64)(rdx*2 + 1);
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rdx = (u64)(rbx + rax*8);
    rax = F_14044A490_sub_14044A0B0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x54)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14044A0B0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14044DF60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rbx = (u64)(rdx);
    { u64 _r = (u64)(r11) & (u64)(r11); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14044DF87;
    r10 = (u64)(u32)(*(u16*)(r11 + 0x14));
    r10 = (u64)(u32)(((u32)(r10)) - 1); zf = ((u32)((u32)(r10)) == 0);
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((0 - ((u32)(r9))));
    r10 = (u64)(u32)((((u32)(r10)) & ((u32)(r9))));
    zf = ((u32)((((u32)(r10)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r10)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r11 + 0x14) = (u16)((u32)(r10));
    rax = (u64)(u32)(r10 + r8);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(r11 + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14044DF8F;
    L_14044DF87:;
    rax = F_14044DC60_sub_14044DF60(rcx, rdx, r8, r9);
    r11 = (u64)(rax);
    L_14044DF8F:;
    rdx = (u64)(u32)(*(u16*)(r11 + 0x14));
    rax = (u64)(*(u16*)(r11 + 8));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rdx));
    rcx = (u64)(u32)(rdx + rdi);
    *(u16*)(r11 + 0x10) = (u16)((u32)(rdx));
    *(u16*)(r11 + 0x14) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(r11));
    *(u16*)(rbx) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14044EE94(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x75))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x75)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x75)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 1;
    rdx = (u64)(((long long)(rax) * (long long)(0x38ULL)));
    return rax;
}

u64 sub_140453660(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    r11 = (u64)(*(u16*)(rcx + 0x10));
    r14 = (u64)(r8);
    r11 = (u64)(((r11) + (1ULL)));
    zf = ((u64)(((r11) + (1ULL))) == 0); sf = ((u64)(((r11) + (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rcx));
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    r10 = (u64)(r9);
    xmm[0] = (u64)(0);
    if (sf) goto L_14045369D;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(r11); return *(u32*)&_fr; })());
    goto L_1404536B3;
    L_14045369D:;
    rax = (u64)(r11);
    r11 = (u64)(u32)((((u32)(r11)) & (1ULL)));
    zf = ((u32)((((u32)(r11)) & (1ULL))) == 0); sf = ((u32)((((u32)(r11)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (r11)));
    zf = ((u64)(((rax) | (r11))) == 0); sf = ((u64)(((rax) | (r11))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1404536B3:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1404536C2;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r9); return *(u32*)&_fr; })());
    goto L_1404536DA;
    L_1404536C2:;
    rax = (u64)(r9);
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1404536DA:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1404536F4;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_140453BF0_sub_140453660(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rdi));
    r10 = (u64)(r9);
    L_1404536F4:;
    r14 = (u64)(*(u16*)(r14));
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rbp = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(r14);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r14)));
    zf = ((u64)(((rax) ^ (r14))) == 0); sf = ((u64)(((rax) ^ (r14))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rsi));
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)(r10 - 1);
    rdx = (u64)(rcx);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rcx)));
    zf = ((u64)(((rdx) ^ (rcx))) == 0); sf = ((u64)(((rdx) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rbp)));
    zf = ((u64)(((rax) + (rbp))) == 0); sf = ((u64)(((rax) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140453792;
    r11 = (u64)(r10);
    L_140453756:;
    { u64 _a = (u64)(rcx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140453768;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(r8); }
    r8 = (u64)(rax);
    goto L_14045376D;
    L_140453768:;
    { u64 _a = (u64)(rcx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404537D1;
    L_14045376D:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rax = (u64)(r9 - 1);
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(r9);
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(r9);
    rax = (u64)(rdx);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rbp)));
    zf = ((u64)(((rax) + (rbp))) == 0); sf = ((u64)(((rax) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140453756;
    L_140453792:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(r8); }
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 8) = (u16)(rax);
    r10 = (u64)(((r10) << (4ULL)));
    zf = ((u64)(((r10) << (4ULL))) == 0); sf = ((u64)(((r10) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rbp)));
    zf = ((u64)(((r10) + (rbp))) == 0); sf = ((u64)(((r10) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(r10);
    *(u8*)(rbx + 0x18) = (u8)(1ULL);
    L_1404537B3:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404537D1:;
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 8) = (u16)(rax);
    r11 = (u64)(((r11) << (4ULL)));
    zf = ((u64)(((r11) << (4ULL))) == 0); sf = ((u64)(((r11) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) + (rbp)));
    zf = ((u64)(((r11) + (rbp))) == 0); sf = ((u64)(((r11) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(r11);
    *(u8*)(rbx + 0x18) = (u8)(0ULL);
    goto L_1404537B3;
    return rax;
}

u64 sub_140459900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140459900:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14045990F;
    xmm[0] = (u64)(0);
    *(u16*)(rax) = (u16)(xmm[0]);
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    L_14045990F:;
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140459900;
    *(u16*)(rdi + 8) = (u16)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140459B28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rcx));
    r9 = (u64)(r9 + 0x20);
    *(u16*)(r9 - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 0x10) = (u16)(xmm[1]);
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14045BCBA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x20) = (u16)(xmm[2]);
    *(u16*)(r13 + 0x24) = (u16)(xmm[4]);
    *(u16*)(r13 + 0x28) = (u16)(xmm[3]);
    return rax;
}

u64 sub_14045D2C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(&g_rip_142CB2109)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (u64)(r8);
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    if (zf) goto L_14045D322;
    { u8 _a = (u8)(*(u8*)(rcx + 0x79c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14045D301;
    rcx = (u64)(*(u16*)(rcx + 0x790));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140487530_sub_14045D2C0(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x79c) = (u8)(0ULL);
    L_14045D301:;
    xmm[0] = (u64)(*(u16*)(rdi));
    rcx = (u64)(*(u16*)(rbx + 0x790));
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rdx = (u64)(*(u16*)(rsi + 0x18));
    rax = F_1404803B0_sub_14045D2C0(rcx, rdx, r8, r9);
    L_14045D322:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(0x251c33cd8af8f9e7));
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    return rax;
}

u64 sub_14045D540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x2980) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x2990) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rbx + 0x29a0) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x29c8) = (u16)(rdi);
    *(u16*)(rbx + 0x29d0) = (u16)(rdi);
    rcx = (u64)(*(u16*)(rbx + 0x27f0));
    return rax;
}

u64 sub_14045E4E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsi + 0x760);
    rax = F_140459C30_sub_14045E4E0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 0x7e8));
    rdi = (u64)(u32)(*(u8*)(rbp + 0x6f));
    rdx = (u64)(*(u16*)(rdx));
    rcx = (u64)(*(u16*)(&g_rip_142CB2550));
    rdx = (u64)(*(u16*)(rdx + rbx*8));
    rax = F_1404B7B30_sub_14045E4E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x7e8));
    rdx = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(r15));
    rdx = (u64)(*(u16*)(rdx + rbx*8));
    rcx = (u64)(*(u16*)(rax + rbx*8));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404A1740_sub_14045E4E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15));
    r8 = (u64)(r14);
    rcx = (u64)(*(u16*)(rax + rbx*8));
    *(u16*)(rsi + 0x7f0) = (u16)(rcx);
    rcx = (u64)(rbx + rbx*4);
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rsi + 0x760))));
    zf = ((u64)(((rcx) + (*(u16*)(rsi + 0x760)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsi + 0x760)))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14045E565;
    rdx = (u64)(r14);
    L_14045E550:;
    rax = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)(rdx + 0x10);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    *(u16*)(rdx + rax - 0x10) = (u16)(r14);
    { u64 _a = (u64)(r8), _b = (u64)(*(u16*)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14045E550;
    L_14045E565:;
    *(u16*)(rcx + 0x10) = (u16)(r14);
    r8 = (u64)(r14);
    *(u16*)(rcx + 0x18) = (u16)(r14);
    { u16 _a = (u16)(*(u16*)(rcx + 0x28)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14045E596;
    rdx = (u64)(r14);
    L_14045E580:;
    rax = (u64)(*(u16*)(rcx + 0x30));
    rdx = (u64)(rdx + 0x10);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    *(u16*)(rdx + rax - 0x10) = (u16)(r14);
    { u64 _a = (u64)(r8), _b = (u64)(*(u16*)(rcx + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14045E580;
    L_14045E596:;
    *(u16*)(rcx + 0x38) = (u16)(r14);
    *(u16*)(rcx + 0x40) = (u16)(r14);
    rcx = (u64)(*(u16*)(rsi + 0x7f0));
    rdx = (u64)(*(u16*)(&g_rip_142CB2708));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404BE7F0_sub_14045E4E0(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(r14);
    *(u16*)(rsp + 0x38) = (u16)((u32)(r14));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x30) = (u16)(r14);
    *(u16*)(rsp + 0x38) = (u16)((u32)(r14));
    *(u16*)(rsi + 0x29e0) = (u16)(xmm[0]);
    *(u16*)(rsi + 0x29f0) = (u16)(xmm[0]);
    *(u8*)(rsi + 0x18) = (u8)(1ULL);
    *(u8*)(rsi + 0x74) = (u8)(1ULL);
    *(u8*)(rsi + 0x890) = (u8)(1ULL);
    *(u8*)(rsi + 0x2a10) = (u8)((u8)(r14));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x2a00) = (u16)(xmm[0]);
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14045E697;
    { u16 _a = (u16)(*(u16*)(rsi + 0x9c)), _b = (u16)((u16)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14045E697;
    rbx = (u64)(rsi + 0x88);
    xmm[0] = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rbp - 0x59) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rbp - 0x49) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rbp - 0x39) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(rbp - 0x29) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x50));
    *(u16*)(rbp - 0x19) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x60));
    *(u16*)(rbp + 7) = (u16)(xmm[0]);
    *(u16*)(rbp - 9) = (u16)(xmm[1]);
    rax = F_1403E74B0_sub_14045E4E0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x45)), _b = (u16)((u16)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14045E6A3;
    { u8 _a = (u8)(*(u8*)(&g_rip_142CB2109)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14045E6A3;
    rdx = (u64)(rbp - 0x59);
    rcx = (u64)(rbx);
    rax = F_1403E7210_sub_14045E4E0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14045E6A3;
    rdx = (u64)(rbp - 0x59);
    rcx = (u64)(rsi);
    rax = F_14045D740_sub_14045E4E0(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x59);
    rcx = (u64)(rsi);
    rax = F_14045BBC0_sub_14045E4E0(rcx, rdx, r8, r9);
    goto L_14045E6A3;
    L_14045E697:;
    rcx = (u64)(rsi + 0x88);
    rax = F_1403E74B0_sub_14045E4E0(rcx, rdx, r8, r9);
    L_14045E6A3:;
    rcx = (u64)(*(u16*)(rsi + 0x7f0));
    rax = (u64)(rsi + 0x1038);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0x40ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404BDA50_sub_14045E4E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x7f0));
    rax = (u64)(rsi + 0xc38);
    rdx = (u64)(u32)(*(u8*)(&g_rip_142CB2718));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0x40ULL);
    rax = F_1404BDA50_sub_14045E4E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x7f0));
    rax = (u64)(rsi + 0x2738);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 1);
    rax = F_1404BE860_sub_14045E4E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x7f0));
    rax = (u64)(rsi + 0x2638);
    rdx = (u64)(u32)(*(u8*)(&g_rip_142CB2719));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0x10ULL);
    rax = F_1404BE860_sub_14045E4E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x7f0));
    rax = (u64)(rsi + 0x14b8);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(8ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 0x12);
    rax = F_1404BE5C0_sub_14045E4E0(rcx, rdx, r8, r9);
    rbx = (u64)(rsi + 0x25b8);
    r12 = (u64)(u32)((u32)(r14));
    *(u16*)(rbp + 0x67) = (u16)(rbx);
    L_14045E7A0:;
    r13 = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14045E87C;
    r15 = (u64)(r13 + 0x10);
    rax = (u64)(*(u16*)(rsi + 0x7f0));
    *(u16*)(rbp + 0x77) = (u16)(rax);
    { u8 _a = (u8)(*(u8*)(r15 + 0xc)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14045E851;
    rax = (u64)(*(u16*)(r15));
    r8 = (u64)(rsp + 0x30);
    *(u16*)(rbp + 0x7f) = (u16)(rax);
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(u32)(*(u8*)(rsi + 0x7fd));
    *(u16*)(rbp + 0x6f) = (u16)(0xa0aULL);
    rbx = (u64)(u32)(*(u16*)(rbp + 0x6f));
    *(u16*)(rsp + 0x30) = (u16)(r15);
    rcx = (u64)(rax + rax*4);
    *(u16*)(rsp + 0x38) = (u16)((u16)(rbx));
    rax = (u64)(*(u16*)(rsi + 0x760));
    rax = (u64)(((rax) + (0x28ULL)));
    zf = ((u64)(((rax) + (0x28ULL))) == 0); sf = ((u64)(((rax) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140453660_sub_14045E4E0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp - 0x71));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14045E82A;
    rax = (u64)(*(u16*)(rdi));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    *(u16*)(rdi + 8) = (u16)((u16)(rbx));
    *(u16*)(rdi) = (u16)(r15);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14045E84D;
    L_14045E82A:;
    r8 = (u64)(u32)(*(u8*)(rdi + 9));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14045E84D;
    rcx = (u64)(*(u16*)(rbp + 0x77));
    r9 = (r9 & ~0xFFULL) | (u8)(0xaULL);
    rdx = (u64)(*(u16*)(rbp + 0x7f));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404BFDC0_sub_14045E4E0(rcx, rdx, r8, r9);
    *(u8*)(rdi + 9) = (u8)(0xaULL);
    L_14045E84D:;
    rbx = (u64)(*(u16*)(rbp + 0x67));
    L_14045E851:;
    rcx = (u64)(*(u16*)(rsi + 0x7f0));
    rax = (u64)(r13 + 0x28);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    r9 = (u64)(u32)((u32)(r12));
    rdx = (u64)(u32)(r8 + 0x12);
    rax = F_1404BE5C0_sub_14045E4E0(rcx, rdx, r8, r9);
    L_14045E87C:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(((u32)(r12)) + 1); zf = ((u32)((u32)(r12)) == 0);
    *(u16*)(rbp + 0x67) = (u16)(rbx);
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14045E7A0;
    r12 = (u64)(rsi + 0x2138);
    L_14045E8A0:;
    r13 = (u64)(*(u16*)(r12));
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14045E978;
    { u8 _a = (u8)(*(u8*)(r13 + 0x1c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r15 = (u64)(r13 + 0x10);
    rax = (u64)(*(u16*)(rsi + 0x7f0));
    *(u16*)(rbp + 0x67) = (u16)(rax);
    if (!zf) goto L_14045E94F;
    rax = (u64)(*(u16*)(r15));
    r8 = (u64)(rsp + 0x30);
    *(u16*)(rbp + 0x77) = (u16)(rax);
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(u32)(*(u8*)(rsi + 0x7fd));
    *(u16*)(rbp + 0x6f) = (u16)(0x707ULL);
    rbx = (u64)(u32)(*(u16*)(rbp + 0x6f));
    *(u16*)(rsp + 0x30) = (u16)(r15);
    rcx = (u64)(rax + rax*4);
    *(u16*)(rsp + 0x38) = (u16)((u16)(rbx));
    rax = (u64)(*(u16*)(rsi + 0x760));
    rax = (u64)(((rax) + (0x28ULL)));
    zf = ((u64)(((rax) + (0x28ULL))) == 0); sf = ((u64)(((rax) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140453660_sub_14045E4E0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp - 0x71));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14045E92C;
    rax = (u64)(*(u16*)(rdi));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    *(u16*)(rdi + 8) = (u16)((u16)(rbx));
    *(u16*)(rdi) = (u16)(r15);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14045E94F;
    L_14045E92C:;
    r8 = (u64)(u32)(*(u8*)(rdi + 9));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14045E94F;
    rcx = (u64)(*(u16*)(rbp + 0x67));
    r9 = (r9 & ~0xFFULL) | (u8)(7ULL);
    rdx = (u64)(*(u16*)(rbp + 0x77));
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404BFDC0_sub_14045E4E0(rcx, rdx, r8, r9);
    *(u8*)(rdi + 9) = (u8)(7ULL);
    L_14045E94F:;
    rcx = (u64)(*(u16*)(rsi + 0x7f0));
    rax = (u64)(r13 + 0x20);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404BDA50_sub_14045E4E0(rcx, rdx, r8, r9);
    L_14045E978:;
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    r12 = (u64)(((r12) + (8ULL)));
    zf = ((u64)(((r12) + (8ULL))) == 0); sf = ((u64)(((r12) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14045E8A0;
    rsp = (u64)(((rsp) + (0xe8ULL)));
    zf = ((u64)(((rsp) + (0xe8ULL))) == 0); sf = ((u64)(((rsp) + (0xe8ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_140460611(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x220ULL)));
    zf = ((u64)(((rcx) + (0x220ULL))) == 0); sf = ((u64)(((rcx) + (0x220ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0F20_sub_140460611(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x50)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140460661;
    rsi = (u64)(u32)(*(u16*)(rbx + 0x30));
    rcx = (u64)(rbx + 0x18);
    rax = F_1404662F0_sub_140460611(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404606DF;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rax + 0x18) = (u16)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(xmm[0]);
    *(u16*)(rax + 0x10) = (u16)(rdx);
    *(u16*)(rax + 0x1c) = (u16)((u32)(rcx));
    goto L_1404606DF;
    L_140460661:;
    r8 = (u64)(*(u16*)(rbx + 0x50));
    xmm[0] = (u64)(0);
    rdx = (u64)(*(u16*)(rbx + 0x48));
    rax = (u64)(*(u16*)(rbx + 0x40));
    rdx = (u64)((rdx) - 1); zf = ((u64)(rdx) == 0);
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rdx);
    rdx = (u64)(u32)((((u32)(rdx)) & (0xfULL)));
    zf = ((u32)((((u32)(rdx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) >> (4ULL)));
    zf = ((u64)(((rcx) >> (4ULL))) == 0); sf = ((u64)(((rcx) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x38));
    rax = (u64)(*(u16*)(rax + rcx*8));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rsi = (u64)(u32)(*(u16*)(rax + rdx*4));
    rax = (u64)(r8 - 1);
    *(u16*)(rbx + 0x50) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rsi));
    r9 = (u64)(((r9) + (*(u16*)(rbx + 0x28))));
    zf = ((u64)(((r9) + (*(u16*)(rbx + 0x28)))) == 0); sf = ((u64)(((r9) + (*(u16*)(rbx + 0x28)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbx + 0x18));
    r8 = (u64)(r9);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r9 = (u64)(u32)((((u32)(r9)) & (7ULL)));
    zf = ((u32)((((u32)(r9)) & (7ULL))) == 0); sf = ((u32)((((u32)(r9)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x20));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    r8 = (u64)(((r8) >> (3ULL)));
    zf = ((u64)(((r8) >> (3ULL))) == 0); sf = ((u64)(((r8) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) & (rax)));
    zf = ((u64)(((r8) & (rax))) == 0); sf = ((u64)(((r8) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) << (5ULL)));
    zf = ((u64)(((r9) << (5ULL))) == 0); sf = ((u64)(((r9) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdx + r8*8));
    *(u16*)(rdx + r9) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdx + r9 + 0x10) = (u16)(xmm[0]);
    L_1404606DF:;
    rcx = (u64)(rbx + 0x220);
    rax = F_1404E0F60_sub_140460611(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140460809(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rbx + 0x10) = (u16)(xmm[0]);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    r8 = (u64)(*(u16*)(rsi + 0x28));
    rcx = (u64)(rsi + 0x38);
    rax = (u64)(*(u16*)(rsi + 0x20));
    r8 = (u64)(((r8) + (rbp)));
    zf = ((u64)(((r8) + (rbp))) == 0); sf = ((u64)(((r8) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r8);
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rdx = (u64)(((rdx) >> (3ULL)));
    zf = ((u64)(((rdx) >> (3ULL))) == 0); sf = ((u64)(((rdx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (7ULL)));
    zf = ((u32)((((u32)(r8)) & (7ULL))) == 0); sf = ((u32)((((u32)(r8)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi + 0x18));
    rax = (u64)(*(u16*)(rax + rdx*8));
    *(u16*)(rax + r8 + 0x10) = (u16)(0xffffffffffffffffULL);
    rax = F_140466B20_sub_140460809(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x220);
    *(u16*)(rax) = (u16)((u32)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_140460809(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140460C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    rbx = (u64)(rdx + rdx*8);
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (*(u16*)(&g_rip_142CB2948))));
    zf = ((u64)(((rbx) + (*(u16*)(&g_rip_142CB2948)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(&g_rip_142CB2948)))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rbx + 0x88));
    rcx = (u64)(rdi);
    rax = F_1404E0F20_sub_140460C80(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(8ULL);
    rdx = (u64)((u64)(&g_rip_140461760));
    rcx = (u64)(rbx + 0x48);
    r8 = (u64)(u32)(r9 + 0x10);
    rax = F_1403EB230_sub_140460C80(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(rax);
    rax = F_1404E0F60_sub_140460C80(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x70));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140460CE6;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rbx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rbx + 0x10) = (u16)(xmm[0]);
    L_140460CE6:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)(*(u16*)(rsi + 0x68));
    rcx = (u64)(rsi + 0x78);
    rax = (u64)(*(u16*)(rsi + 0x60));
    rdx = (u64)(((rdx) + (rbp)));
    zf = ((u64)(((rdx) + (rbp))) == 0); sf = ((u64)(((rdx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx);
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    r8 = (u64)(((r8) >> (3ULL)));
    zf = ((u64)(((r8) >> (3ULL))) == 0); sf = ((u64)(((r8) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) & (rax)));
    zf = ((u64)(((r8) & (rax))) == 0); sf = ((u64)(((r8) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi + 0x58));
    return rax;
}

u64 sub_140461300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) + ((u32)(rax)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(rdx + 0x10));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _d = (u16)(*(u16*)(&g_rip_142CB2950)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    *(u16*)(rsp + 0x90) = (u16)(xmm[0]);
    rbx = (u64)(rdx + rdx*8);
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (*(u16*)(&g_rip_142CB2948))));
    zf = ((u64)(((rbx) + (*(u16*)(&g_rip_142CB2948)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(&g_rip_142CB2948)))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rbx + 0x88));
    rcx = (u64)(rdi);
    rax = F_1404E0F20_sub_140461300(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(8ULL);
    rdx = (u64)((u64)(&g_rip_140461760));
    rcx = (u64)(rbx + 0x48);
    r8 = (u64)(u32)(r9 + 0x10);
    rax = F_1403EB230_sub_140461300(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(rax);
    rax = F_1404E0F60_sub_140461300(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140462C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r10 = (u64)(rcx);
    if (!zf) goto L_140462C51;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rbx = (u64)(u32)(*(u16*)(rcx + 0x18));
    rax = F_1404662F0_sub_140462C10(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140462C45;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rax + 0x18) = (u16)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(xmm[0]);
    *(u16*)(rax + 0x10) = (u16)(rdx);
    *(u16*)(rax + 0x1c) = (u16)((u32)(rcx));
    L_140462C45:;
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140462C51:;
    r8 = (u64)(*(u16*)(rcx + 0x38));
    xmm[0] = (u64)(0);
    rdx = (u64)(*(u16*)(rcx + 0x30));
    rax = (u64)(*(u16*)(r10 + 0x28));
    rdx = (u64)((rdx) - 1); zf = ((u64)(rdx) == 0);
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rdx);
    rdx = (u64)(u32)((((u32)(rdx)) & (0xfULL)));
    zf = ((u32)((((u32)(rdx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) >> (4ULL)));
    zf = ((u64)(((rcx) >> (4ULL))) == 0); sf = ((u64)(((rcx) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140462F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    r8 = (u64)(*(u16*)(rcx + 0x38));
    xmm[0] = (u64)(0);
    rdx = (u64)(*(u16*)(rcx + 0x30));
    rax = (u64)(*(u16*)(r10 + 0x28));
    rdx = (u64)((rdx) - 1); zf = ((u64)(rdx) == 0);
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rdx);
    rdx = (u64)(u32)((((u32)(rdx)) & (0xfULL)));
    zf = ((u32)((((u32)(rdx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) >> (4ULL)));
    zf = ((u64)(((rcx) >> (4ULL))) == 0); sf = ((u64)(((rcx) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r10 + 0x20));
    rax = (u64)(*(u16*)(rax + rcx*8));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rcx));
    xmm[1] = (u64)(*(u16*)(rsp + 0x40));
    r9 = (u64)(u32)(*(u16*)(rax + rdx*4));
    rax = (u64)(r8 - 1);
    *(u16*)(r10 + 0x38) = (u16)(rax);
    rdx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) + (*(u16*)(r10 + 0x10))));
    zf = ((u64)(((rdx) + (*(u16*)(r10 + 0x10)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(r10 + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r10 + 8));
    r8 = (u64)(rdx);
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    r8 = (u64)(((r8) >> (3ULL)));
    zf = ((u64)(((r8) >> (3ULL))) == 0); sf = ((u64)(((r8) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) & (rcx)));
    zf = ((u64)(((r8) & (rcx))) == 0); sf = ((u64)(((r8) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(*(u16*)(r10));
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r9));
    rcx = (u64)(*(u16*)(rcx + r8*8));
    rdx = (u64)(rdx + rdx*4);
    *(u16*)(rcx + rdx*8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + rdx*8 + 0x10) = (u16)(xmm[0]);
    *(u16*)(rcx + rdx*8 + 0x20) = (u16)(xmm[1]);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0x2bULL);
    rbx = (u64)(u32)(0x48ce5493ULL);
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x18) = (u16)((u32)(r8));
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rdi = (u64)(u32)(r9 - 1);
    rbp = (u64)(rcx + 0x60);
    *(u16*)(rsp + 0x28) = (u16)(0x100ULL);
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x2c) = (u16)(0x100ULL);
    *(u16*)(rsp + 0x30) = (u16)(0x40ULL);
    rcx = (u64)(rbp);
    return rax;
}

u64 sub_140463E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(rdx);
    if (zf) goto L_140463E73;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(*(u16*)(&g_rip_142CB2B10));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rbx + 0x88));
    rcx = (u64)(rdi);
    rax = F_1404E0F20_sub_140463E00(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(8ULL);
    rdx = (u64)((u64)(&g_rip_140461760));
    rcx = (u64)(rbx + 0x48);
    r8 = (u64)(u32)(r9 + 0x10);
    rax = F_1403EB230_sub_140463E00(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(rax);
    rax = F_1404E0F60_sub_140463E00(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140463E6E;
    xmm[0] = (u64)(*(u16*)(rsi));
    xmm[1] = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rbx) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    L_140463E6E:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_140463E73:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)((u64)(long long)(-0x26b6c4e1LL));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) - ((u8)(rdx))));
    zf = ((u8)((u8)(rdx)) == (u8)((u8)(rdx))); cf = ((u8)((u8)(rdx)) < (u8)((u8)(rdx))); sf = ((u8)((((u8)(rdx)) - ((u8)(rdx)))) >> (7)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    r9 = (u64)(u32)((u32)(r8));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    r9 = (u64)(((r9) + (*(u16*)(rcx + 0x10))));
    zf = ((u64)(((r9) + (*(u16*)(rcx + 0x10)))) == 0); sf = ((u64)(((r9) + (*(u16*)(rcx + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140463EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    *(u16*)(rdx) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    return rax;
    return rax;
}

u64 sub_140464F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x2c) = (u16)(xmm[6]);
    xmm[6] = (u64)(*(u16*)(rsp));
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140465380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x38ULL)));
    rbx = (u64)(((rbx) + (*(u16*)(rbp - 0x20))));
    zf = ((u64)(((rbx) + (*(u16*)(rbp - 0x20)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(rbp - 0x20)))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1404653A1;
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x20) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    rdx = (u64)(*(u16*)(rbp - 0x18));
    L_1404653A1:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = (u64)(u32)((u32)(r13));
    *(u16*)(rbp - 0x18) = (u16)(rdx);
    *(u16*)(rbx) = (u16)(0ULL);
    { u8 _r = (u8)(*(u8*)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rbx + 8) = (u16)(r13);
    if (!zf) { rax = (u64)(u32)((u32)(r8)); }
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 4));
    r15 = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(rbx + 0x14) = (u16)(6ULL);
    rax = (u64)(u32)(*(u16*)(rdi + 0x14));
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x30) = (u16)(r15);
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)(*(u8*)(r14 + 0x11));
    r13 = (u64)(*(u16*)(rdi + 0x20));
    rdx = (u64)(u32)((u32)(rax));
    *(u16*)(rbp - 0x70) = (u16)(rcx);
    rcx = (u64)(r14);
    if ((sf == of)) goto L_14046540F;
    r8 = (u64)(r13);
    rax = F_1404351F0_sub_140465380(rcx, rdx, r8, r9);
    rdx = (u64)(r13 + 0x18);
    r8 = (u64)(u32)(0x40ULL);
    rcx = (u64)(r14);
    rax = F_140441190_sub_140465380(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x20) = (u8)(((*(u8*)(rsp + 0x20)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rsp + 0x20)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rsp + 0x20)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_140465418;
    L_14046540F:;
    r8 = (u64)(r13 + 0x38);
    rax = F_1404351B0_sub_140465380(rcx, rdx, r8, r9);
    L_140465418:;
    r15 = (u64)(u32)(((i32)((u32)(r15)) * (i32)(*(u16*)(rdi + 0x10))));
    rax = (u64)(u32)((u32)(r15));
    rax = (u64)(((rax) + (*(u16*)(r13 + 0x30))));
    zf = ((u64)(((rax) + (*(u16*)(r13 + 0x30)))) == 0); sf = ((u64)(((rax) + (*(u16*)(r13 + 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (*(u16*)(rbp - 0x70))));
    zf = ((u64)(((rax) + (*(u16*)(rbp - 0x70)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rbp - 0x70)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x28) = (u16)(rax);
    { u8 _a = (u8)(*(u8*)(rdi + 0xc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14046544D;
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(0xaaaaaaabULL);
    *(u16*)(rbx + 0x10) = (u16)((u32)(r13));
    *(u16*)(rbx + 0x18) = (u16)((u32)(r13));
    *(u16*)(rbx + 0x20) = (u16)(r13);
    rax = (u64)((u16)rax * (u16)(*(u16*)(rdi + 0x14))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1404654A0;
    L_14046544D:;
    *(u16*)(rbx + 0x10) = (u16)(0x39ULL);
    rcx = (u64)(u32)(2ULL);
    rax = (u64)(u32)(*(u16*)(rdi + 0x1c));
    *(u16*)(rbx + 0x18) = (u16)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(rdi + 0xc)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140465470;
    rcx = (u64)(u32)(4ULL);
    *(u16*)(rbx + 0x10) = (u16)(0x2aULL);
    L_140465470:;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rdi + 0x18))));
    r8 = (u64)(*(u16*)(rdi + 0x28));
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)(r14);
    rax = (u64)(((rax) + (*(u16*)(r8 + 0x30))));
    zf = ((u64)(((rax) + (*(u16*)(r8 + 0x30)))) == 0); sf = ((u64)(((rax) + (*(u16*)(r8 + 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (0x38ULL)));
    zf = ((u64)(((r8) + (0x38ULL))) == 0); sf = ((u64)(((r8) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(*(u8*)(r14 + 0x11));
    rax = F_1404351B0_sub_140465380(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xaaaaaaabULL);
    rax = (u64)((u16)rax * (u16)(*(u16*)(rdi + 0x1c))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (1ULL)));
    zf = ((u32)((((u32)(rdx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1404654A0:;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x28));
    r12 = (u64)(u32)((((u32)(r12)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r12)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r12)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rbp + 0x228));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    r8 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x2c) = (u16)((u32)(r12));
    return rax;
}

u64 sub_140467120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rsi = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_140467264;
    r8 = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    r8 = (u64)(((r8) >> (1ULL)));
    zf = ((u64)(((r8) >> (1ULL))) == 0); sf = ((u64)(((r8) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(0x3fffffffffffffffULL);
    r8 = (u64)(((r8) & (r9)));
    zf = ((u64)(((r8) & (r9))) == 0); sf = ((u64)(((r8) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { r8 = (u64)(rdx); }
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142BEABA9));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BEABA8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404671B6;
    L_1404671A0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404671A0;
    L_1404671B6:;
    rcx = (u64)(((long long)(r8) * (long long)(0x38ULL)));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142BEABA8));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140467120(rcx, rdx, r8, r9);
    r10 = (u64)(((i32)(*(u16*)(rbx + 8)) * (i32)(0x38ULL)));
    rcx = (u64)(*(u16*)(rbx));
    rdi = (u64)(rax);
    r10 = (u64)(((r10) + (rcx)));
    zf = ((u64)(((r10) + (rcx))) == 0); sf = ((u64)(((r10) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(rax);
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140467232;
    L_140467200:;
    xmm[0] = (u64)(*(u16*)(rcx));
    r9 = (u64)(r9 + 0x38);
    *(u16*)(r9 - 0x38) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(r9 - 0x28) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(r9 - 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(((rcx) + (0x38ULL)));
    zf = ((u64)(((rcx) + (0x38ULL))) == 0); sf = ((u64)(((rcx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 8) = (u16)(xmm[1]);
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140467200;
    L_140467232:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140467255;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BEABA8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140467120(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    L_140467255:;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    L_140467264:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140467C80(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    r11 = (u64)(*(u16*)(rcx + 0x10));
    r14 = (u64)(r8);
    r11 = (u64)(((r11) + (1ULL)));
    zf = ((u64)(((r11) + (1ULL))) == 0); sf = ((u64)(((r11) + (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rcx));
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    r10 = (u64)(r9);
    xmm[0] = (u64)(0);
    if (sf) goto L_140467CBD;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(r11); return *(u32*)&_fr; })());
    goto L_140467CD3;
    L_140467CBD:;
    rax = (u64)(r11);
    r11 = (u64)(u32)((((u32)(r11)) & (1ULL)));
    zf = ((u32)((((u32)(r11)) & (1ULL))) == 0); sf = ((u32)((((u32)(r11)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (r11)));
    zf = ((u64)(((rax) | (r11))) == 0); sf = ((u64)(((rax) | (r11))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_140467CD3:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140467CE2;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r9); return *(u32*)&_fr; })());
    goto L_140467CFA;
    L_140467CE2:;
    rax = (u64)(r9);
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_140467CFA:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rdi + 0x20)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_140467D14;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_140445E70_sub_140467C80(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rdi));
    r10 = (u64)(r9);
    L_140467D14:;
    r14 = (u64)(*(u16*)(r14));
    rcx = (u64)(0xff51afd7ed558ccdULL);
    rbp = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(r14);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r14)));
    zf = ((u64)(((rax) ^ (r14))) == 0); sf = ((u64)(((rax) ^ (r14))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rsi));
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    rax = (u64)(r10 - 1);
    rdx = (u64)(rcx);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rcx)));
    zf = ((u64)(((rdx) ^ (rcx))) == 0); sf = ((u64)(((rdx) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rbp)));
    zf = ((u64)(((rax) + (rbp))) == 0); sf = ((u64)(((rax) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140467DB2;
    r11 = (u64)(r10);
    L_140467D76:;
    { u64 _a = (u64)(rcx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140467D88;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(r8); }
    r8 = (u64)(rax);
    goto L_140467D8D;
    L_140467D88:;
    { u64 _a = (u64)(rcx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140467DF1;
    L_140467D8D:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rax = (u64)(r9 - 1);
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(r9);
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(r9);
    rax = (u64)(rdx);
    rax = (u64)(((rax) << (4ULL)));
    zf = ((u64)(((rax) << (4ULL))) == 0); sf = ((u64)(((rax) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rbp)));
    zf = ((u64)(((rax) + (rbp))) == 0); sf = ((u64)(((rax) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140467D76;
    L_140467DB2:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(r8); }
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 8) = (u16)(rax);
    r10 = (u64)(((r10) << (4ULL)));
    zf = ((u64)(((r10) << (4ULL))) == 0); sf = ((u64)(((r10) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (rbp)));
    zf = ((u64)(((r10) + (rbp))) == 0); sf = ((u64)(((r10) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(r10);
    *(u8*)(rbx + 0x18) = (u8)(1ULL);
    L_140467DD3:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140467DF1:;
    *(u16*)(rbx) = (u16)(rdi);
    *(u16*)(rbx + 8) = (u16)(rax);
    r11 = (u64)(((r11) << (4ULL)));
    zf = ((u64)(((r11) << (4ULL))) == 0); sf = ((u64)(((r11) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) + (rbp)));
    zf = ((u64)(((r11) + (rbp))) == 0); sf = ((u64)(((r11) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(r11);
    *(u8*)(rbx + 0x18) = (u8)(0ULL);
    goto L_140467DD3;
    return rax;
}

u64 sub_14046D49A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x54) = (u16)((u32)(rsi));
    rax = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 4));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x5c) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x3c) = (u16)((u32)(r8));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14046D4F6;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14046D52C;
    rcx = (u64)(u32)(*(u8*)(rdi + 0x18));
    rax = (u64)(u32)(2ULL);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r8 = (u64)(u32)(4ULL);
    if (zf) { r8 = (u64)(u32)((u32)(rax)); }
    { u8 _r = (u8)(*(u8*)(rbx + 8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14046D51D;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(0x39ULL);
    rdx = (u64)(u32)(0x2aULL);
    if (zf) { rax = (u64)(u32)((u32)(rdx)); }
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    goto L_14046D52C;
    L_14046D4F6:;
    rcx = (u64)(u32)(*(u8*)(rdi + 0x18));
    rax = F_1403E5D10_sub_14046D49A(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14046D519;
    r8 = (u64)(u32)(4ULL);
    *(u16*)(rsp + 0x38) = (u16)(0x29ULL);
    goto L_14046D52C;
    L_14046D519:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14046D524;
    L_14046D51D:;
    *(u16*)(rsp + 0x54) = (u16)((u32)(r8));
    goto L_14046D52C;
    L_14046D524:;
    *(u16*)(rsp + 0x38) = (u16)(6ULL);
    L_14046D52C:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(r8)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rdx = (u64)(rbp);
    r8 = (u64)(rsp + 0x38);
    rcx = (u64)(u32)((u32)(rax));
    rbx = (u64)(rbp);
    *(u16*)(rsp + 0x48) = (u16)(((*(u16*)(rsp + 0x48)) + (rcx)));
    zf = ((u16)(((*(u16*)(rsp + 0x48)) + (rcx))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x48)) + (rcx))) >> (15)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) & (0x1ffULL)));
    zf = ((u32)((((u32)(rbp)) & (0x1ffULL))) == 0); sf = ((u32)((((u32)(rbp)) & (0x1ffULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi + 0xc8));
    rbp = (u64)(u32)(((i32)((u32)(rbp)) * (i32)(*(u16*)(rsi + 0x148))));
    return rax;
}

u64 sub_140471710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140471710(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rdi = (u64)(rax);
    r9 = (u64)(*(u16*)(rbx));
    r10 = (u64)(rax);
    rdx = (u64)(rcx + rcx*2);
    rcx = (u64)(r9 + rdx*8);
    { u64 _a = (u64)(r9), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140471762;
    L_140471740:;
    xmm[0] = (u64)(*(u16*)(r9));
    r10 = (u64)(r10 + 0x18);
    *(u16*)(r10 - 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r9 + 0x10));
    r9 = (u64)(((r9) + (0x18ULL)));
    zf = ((u64)(((r9) + (0x18ULL))) == 0); sf = ((u64)(((r9) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10 - 8) = (u16)(xmm[1]);
    { u64 _a = (u64)(r9), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140471740;
    L_140471762:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140471785;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BEB060));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140471710(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    L_140471785:;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404758A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0x50ULL);
    r8 = (u64)(u32)(rdx - 0x48);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404758BD;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1404758BD:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(rax) = (u16)(xmm[0]);
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    *(u16*)(rax + 0x30) = (u16)(xmm[0]);
    *(u16*)(rax + 0x40) = (u16)(xmm[0]);
    *(u8*)(rax) = (u8)(4ULL);
    *(u16*)(rax + 0x10) = (u16)(rcx);
    *(u16*)(rax + 0x18) = (u16)(rcx);
    *(u16*)(rax + 0x20) = (u16)(rcx);
    *(u16*)(rax + 0x28) = (u16)(rcx);
    *(u16*)(rax + 0x30) = (u16)(rcx);
    *(u16*)(rax + 0x38) = (u16)(rcx);
    *(u16*)(rax + 0x40) = (u16)(rcx);
    *(u16*)(rax + 0x48) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140477FAE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (0x40ULL)));
    zf = ((u64)(((rcx) + (0x40ULL))) == 0); sf = ((u64)(((rcx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(*(u8*)(rax + r8));
    rax = (u64)(*(u16*)(rdx + 0x18));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x20ULL);
    r8 = (u64)(r10 + r10*4);
    rbx = (u64)(u32)(*(u16*)(rax + r8*4));
    rdi = (u64)(rax + r8*4);
    r8 = (u64)(u32)(rdx - 0x18);
    rax = F_140494A50_sub_140477FAE(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(8ULL);
    rsi = (u64)(rax);
    *(u16*)(rax) = (u16)((u32)(rbx));
    rbx = (u64)(u32)(*(u16*)(rsp + 0x58));
    *(u16*)(rax + 4) = (u16)(0x20ULL);
    rcx = (u64)(u32)(*(u8*)(rdi + 4));
    *(u8*)(rax + 8) = (u8)((u8)(rcx));
    rcx = (u64)(rbp + 0x68);
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rsp + 0x50))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(rsp + 0x50)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(rsp + 0x50)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0xc) = (u16)((u32)(rdx));
    rdx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)((((u32)(rdx)) << (4ULL)));
    zf = ((u32)((((u32)(rdx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x10) = (u16)((u32)(rbx));
    rax = F_140494A50_sub_140477FAE(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x18) = (u16)(rax);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140478038;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    r8 = (u64)(u32)((u32)(rbx));
    L_140478020:;
    rdx = (u64)(*(u16*)(rcx));
    rax = (u64)(rax + 0x10);
    rcx = (u64)(rcx + 8);
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rax - 0x10) = (u16)(xmm[0]);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140478020;
    L_140478038:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14047E1AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsi));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbx));
    *(u16*)(r8) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14047F130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x98ULL)));
    zf = ((u64)(rsp) == (u64)(0x98ULL)); cf = ((u64)(rsp) < (u64)(0x98ULL)); sf = ((u64)(((rsp) - (0x98ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 0x378) = (u16)((*(u16*)(rcx + 0x378)) + 1); zf = ((u16)(*(u16*)(rcx + 0x378)) == 0);
    xmm[0] = (u64)(0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(r8);
    *(u16*)(rsp + 0x84) = (u16)((u32)(rax));
    r8 = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)(*(u16*)(rcx + 0x378));
    rdx = (rdx & ~0xFFULL) | (u8)(3ULL);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    rax = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x34) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x44) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x54) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x64) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x74) = (u16)(xmm[0]);
    rax = F_140497530_sub_14047F130(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rdi - 0x74) = (u16)(((*(u16*)(rdi - 0x74)) | ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rdi - 0x74)) | ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rdi - 0x74)) | ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(0x98ec8148c48b48ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    return rax;
}

} // namespace wow
