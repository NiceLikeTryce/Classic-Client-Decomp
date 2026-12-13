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

} // namespace wow
