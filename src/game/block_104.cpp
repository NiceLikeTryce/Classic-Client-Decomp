#include "wow/types.h"

namespace wow {

extern void T_sub_141A0A4D0();
void sub_141A0A4D0() { T_sub_141A0A4D0(); }
extern void T_sub_141A0AE20();
void sub_141A0AE20() { T_sub_141A0AE20(); }
extern void T_sub_141A32250(void*, u32);
void sub_141A32250(void* a) { T_sub_141A32250(a, 3); }
extern void T_sub_141A3AB10();
void sub_141A3AB10() { T_sub_141A3AB10(); }

extern void T_sub_141A31460();
void sub_141A31460() { T_sub_141A31460(); }

extern u8 g_sub_141A19890; extern void A_sub_141A19890(void*); extern void B_sub_141A19890(void*, void*, u32);
void sub_141A19890(void* a) { A_sub_141A19890(a); B_sub_141A19890(a, &g_sub_141A19890, 0x48); }

extern u8 g_sub_142475AA0; extern void A_sub_142475AA0(void*); extern void B_sub_142475AA0(void*, void*, u32);
void sub_142475AA0(void* a) { A_sub_142475AA0(a); B_sub_142475AA0(a, &g_sub_142475AA0, 0x48); }

extern u32 g_sub_141A32660; extern void T_sub_141A32660(u32);
void sub_141A32660() { T_sub_141A32660(g_sub_141A32660); }

extern u8 g_sub_141A2EEB0; extern void T_sub_141A2EEB0(void*, u32);
void sub_141A2EEB0(u32* p) { T_sub_141A2EEB0(&g_sub_141A2EEB0, *p); }

extern u32 A_sub_141A32230(); extern void T_sub_141A32230(u32, u32);

extern u8 g_sub_141A2F010; extern void A_sub_141A2F010(u8); extern void B_sub_141A2F010(u8);
void sub_141A2F010(u8 c) { if (g_sub_141A2F010 != c) { g_sub_141A2F010 = c; A_sub_141A2F010(c); } else B_sub_141A2F010(c); }

void sub_141A182C0(u8* p, u8* b) { *reinterpret_cast<u32*>(p + 0x238) |= 0x10u; for (int k = 0; k < 3; k++) { u8 a = b[0x148 + k]; if (a) (*reinterpret_cast<u32*>(p + 0x1b4 + a * 4))++; } }

extern void A_sub_141A3E140(void*, u32*);
void* sub_141A3E140(void* a, u32* b) { u32 x; A_sub_141A3E140(a, &x); *b = x; return a; }

extern u8 g_sub_141A3CDD0; extern u8* A_sub_141A3CDD0(void*, u32, u32, void*); extern u32 B_sub_141A3CDD0(void*);
u32 sub_141A3CDD0(u8* p) { void* x; u8* a = A_sub_141A3CDD0(&g_sub_141A3CDD0, *reinterpret_cast<u32*>(p + 8), 0, &x); return (B_sub_141A3CDD0(a + 0x18) >> 0xc) & 1; }

extern u8 g1_sub_141A2EF20, g2_sub_141A2EF20; extern void A_sub_141A2EF20(void*, u32, void*, u32, u32);

extern u8 v1_sub_141A17740, v2_sub_141A17740; extern void A_sub_141A17740(void*, void*);

extern u8 v1_sub_141A34A80, v2_sub_141A34A80; extern void A_sub_141A34A80(u32, void*); extern void B_sub_141A34A80(void*); extern void C_sub_141A34A80(void*, u32);

void sub_141A11790(u8* p) { u32 a = *reinterpret_cast<u32*>(p + 0x308); if (a == 8 || (u32)(a - 0xb) <= 1) { (*reinterpret_cast<void(***)(void*)>(p + 0x28))[0x16](p + 0x28); p[0x89c] &= 0xef; return; } p[0x89c] |= 0x10; *reinterpret_cast<u32*>(p + 0x5ec) = 0x40000000; }



u64* sub_141A31AD0(u64* p, u64 v) { *reinterpret_cast<u32*>(p) = 1; p[1] = v; return p; }

u8* sub_141A31AE0(u8* p, u8 v) { *reinterpret_cast<u32*>(p) = 2; p[8] = v; return p; }

extern u32 A_sub_141A32230(); extern void T_sub_141A32230(u32, u32); void sub_141A32230() { T_sub_141A32230(A_sub_141A32230(), 2); }

extern u8 g1_sub_141A34A80, g2_sub_141A34A80; extern void A_sub_141A34A80(u32, void*); extern void B_sub_141A34A80(u8*); extern void C_sub_141A34A80(u8*, u32); u8* sub_141A34A80(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g1_sub_141A34A80; i32 h = *reinterpret_cast<i32*>(p + 0x28); if (h != -1) A_sub_141A34A80(h, *reinterpret_cast<void**>(p + 0x30)); *reinterpret_cast<void**>(p) = &g2_sub_141A34A80; B_sub_141A34A80(p); if (d & 1) C_sub_141A34A80(p, 0x38); return p; }

extern u8 g1_sub_140253C80, g2_sub_140253C80; extern void A_sub_140253C80(u32, void*); extern void B_sub_140253C80(u8*); extern void C_sub_140253C80(u8*, u32); u8* sub_140253C80(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g1_sub_140253C80; i32 h = *reinterpret_cast<i32*>(p + 0x28); if (h != -1) A_sub_140253C80(h, *reinterpret_cast<void**>(p + 0x30)); *reinterpret_cast<void**>(p) = &g2_sub_140253C80; B_sub_140253C80(p); if (d & 1) C_sub_140253C80(p, 0x38); return p; }

extern u8 g_sub_141A14230; extern void* A_sub_141A14230(void*); extern void* h_sub_141A14230[]; extern u8 i_sub_141A14230; void* sub_141A14230(i32 c) { void* p = A_sub_141A14230(&g_sub_141A14230); if (p && *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p) + 0x5c)) return h_sub_141A14230[c]; return &i_sub_141A14230; }

extern u8 g_sub_141A17740; extern u8 h_sub_141A17740; extern void A_sub_141A17740(u8*, u8*); u8* sub_141A17740(u8* p, u8* q) { if (!q) return nullptr; *reinterpret_cast<void**>(q) = &g_sub_141A17740; A_sub_141A17740(q + 8, p + 8); *reinterpret_cast<void**>(q) = &h_sub_141A17740; return q; }

extern void A_sub_141A29520(u8*); extern void B_sub_141A29520(u8*, u8); extern void C_sub_141A29520(u8*); extern void T_sub_141A29520(u8*); void sub_141A29520(u8* p) { u8* q = p - 0x28; A_sub_141A29520(q); B_sub_141A29520(q, 0xff); p[0x874] &= 0xef; C_sub_141A29520(q); T_sub_141A29520(p); }

extern u8 a_sub_141A2EF20; extern u8 b_sub_141A2EF20; extern void A_sub_141A2EF20(void*, u32, void**, u32, u32); void sub_141A2EF20(u8* p) { if (p) { void* x = &a_sub_141A2EF20; A_sub_141A2EF20(&b_sub_141A2EF20, *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x10) + 0x10), &x, 0, 0); } }

} // namespace wow
