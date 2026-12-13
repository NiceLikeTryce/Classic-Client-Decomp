#include "wow/types.h"

namespace wow {

extern void T_sub_141805000();
void sub_141805000() { T_sub_141805000(); }
extern void T_sub_1418292E0();
void sub_1418292E0() { T_sub_1418292E0(); }
extern void T_sub_1418292F0();
void sub_1418292F0() { T_sub_1418292F0(); }

extern void T_sub_14181DF70();
void sub_14181DF70() { T_sub_14181DF70(); }

extern void A_sub_1418187E0(void*); extern void B_sub_1418187E0(void*);
void sub_1418187E0() { u8 buf[0x30]; A_sub_1418187E0(buf); B_sub_1418187E0(buf); }

extern i32 g1_sub_14180CFA0, g2_sub_14180CFA0; extern i32** g3_sub_14180CFA0;
void sub_14180CFA0(i32 c) { g1_sub_14180CFA0 = -1; if (c >= 0 && c < g2_sub_14180CFA0) g1_sub_14180CFA0 = *g3_sub_14180CFA0[c]; }

extern u8* A_sub_141825590(void*); extern void B_sub_141825590(void*, u32);
u32 sub_141825590(void* a, u32 b, void* c) { if (c) { u8* p = A_sub_141825590(a); if (p) B_sub_141825590(p + 0x11eb0, b); } return 1; }

extern u8 g1_sub_14180F920, g2_sub_14180F920; extern u32 g3_sub_14180F920; extern u32 A_sub_14180F920(); extern void B_sub_14180F920(); extern void T_sub_14180F920();

extern u32 g1_sub_141813F70, g3_sub_141813F70; extern void* g2_sub_141813F70; extern u8 g4_sub_141813F70; extern void* A_sub_141813F70(void*, u32, u32, void*);

extern u32 A_sub_141806DB0(void*, u32); extern u8 g1_sub_141806DB0; extern void B_sub_141806DB0(void*, void*); extern u32 C_sub_141806DB0(void*, u32); extern u8 g2_sub_141806DB0; extern void D_sub_141806DB0();
u32 sub_141806DB0(void* p) { if (A_sub_141806DB0(p, 1) != 1) { B_sub_141806DB0(p, &g1_sub_141806DB0); return 0; } g2_sub_141806DB0 = C_sub_141806DB0(p, 1) != 0; D_sub_141806DB0(); return 0; }

extern u8 g_sub_14181A320; extern u8* A_sub_14181A320(void*, void*, u32, u32); extern void B_sub_14181A320(void*, u32, u8*, u32, u32); extern void C_sub_14181A320(u32, void*);



extern u32 g_sub_14181F110; extern void A_sub_14181F110(u8); extern void T_sub_14181F110(); void sub_14181F110(u32 c) { g_sub_14181F110 = c; A_sub_14181F110(1); T_sub_14181F110(); }

extern u8 g_sub_14181F130; extern void A_sub_14181F130(u8); extern void T_sub_14181F130(); void sub_14181F130(u8 c) { g_sub_14181F130 = c; A_sub_14181F130(1); T_sub_14181F130(); }

extern u32 g1_sub_14181F150, g2_sub_14181F150; extern void T_sub_14181F150(); void sub_14181F150(u32 c, u32 d) { g1_sub_14181F150 = c; g2_sub_14181F150 = d; T_sub_14181F150(); }


extern u32 g1_sub_14182E090, g2_sub_14182E090, g3_sub_14182E090; extern i32** g4_sub_14182E090; void sub_14182E090(u32 c) { if (c < g1_sub_14182E090) { i32 v = *g4_sub_14182E090[c]; g2_sub_14182E090 = v; if (v >= 0) return; } g3_sub_14182E090 = 0; }

extern u32 g_sub_14182E0C0; extern void A_sub_14182E0C0(); extern void T_sub_14182E0C0(); void sub_14182E0C0(u32 c) { g_sub_14182E0C0 = c; A_sub_14182E0C0(); T_sub_14182E0C0(); }




extern void f1_sub_141818FB0(); extern void f2_sub_141818FB0(); extern void* a_sub_141818FB0; extern void* b_sub_141818FB0; void sub_141818FB0() { a_sub_141818FB0 = reinterpret_cast<void*>(f1_sub_141818FB0); b_sub_141818FB0 = reinterpret_cast<void*>(f2_sub_141818FB0); }


extern u32 g_sub_14182CF60; struct S_sub_14182CF60 { i32 a; u32 b; }; extern S_sub_14182CF60** h_sub_14182CF60; extern u32 a_sub_14182CF60; extern u32** b_sub_14182CF60; i32 sub_14182CF60(u32 c) { if (c >= g_sub_14182CF60) return -1; S_sub_14182CF60* p = h_sub_14182CF60[c]; if (p->a >= 0) return -1; u32 k = p->b; for (u32 i = 0; i < a_sub_14182CF60; ++i) if (*b_sub_14182CF60[i] == k) return i; return -1; }

extern u32 g_sub_14182CFB0; struct S_sub_14182CFB0 { i32 a; u32 b; }; extern S_sub_14182CFB0** h_sub_14182CFB0; extern u32 a_sub_14182CFB0; extern u32** b_sub_14182CFB0; extern u32 c_sub_14182CFB0; u8 sub_14182CFB0(u32 c) { if (c >= g_sub_14182CFB0) return 0; S_sub_14182CFB0* p = h_sub_14182CFB0[c]; if (p->a >= 0) return 0; u32 k = p->b; for (u32 i = 0; i < a_sub_14182CFB0; ++i) if (*b_sub_14182CFB0[i] == k) return !((c_sub_14182CFB0 >> (i & 31)) & 1); return 0; }





extern u8 g_sub_14181A320; extern u8* A_sub_14181A320(u8*, u64, u32, u32); extern void B_sub_14181A320(u8*, u32, u8*, u32, u32); extern void C_sub_14181A320(u32, u8*); void sub_14181A320(u64 a, u64, u64, u32 f) { if (f) return; u8* p = A_sub_14181A320(&g_sub_14181A320, a, 0, 0); if (!p) return; u8 buf[0x140]; B_sub_14181A320(buf, 0x132, p + 1, *reinterpret_cast<u32*>(p + 0x40), 0); C_sub_14181A320(0xdc, buf); }

extern u32 a_sub_14180A020, b_sub_14180A020, c_sub_14180A020, d_sub_14180A020, e_sub_14180A020; extern void A_sub_14180A020(); extern void B_sub_14180A020(); extern void C_sub_14180A020(); void sub_14180A020(u32 c) { if (c == a_sub_14180A020) { b_sub_14180A020 = 0; A_sub_14180A020(); return; } a_sub_14180A020 = c; b_sub_14180A020 = 0; c_sub_14180A020 = 0xffffffffu; d_sub_14180A020 = 0; e_sub_14180A020 = 0xffffffffu; B_sub_14180A020(); C_sub_14180A020(); }

extern u8 a_sub_14180F920, b_sub_14180F920, c_sub_14180F920; extern u32 A_sub_14180F920(); extern u32 d_sub_14180F920; extern void B_sub_14180F920(); extern void C_sub_14180F920(); void sub_14180F920() { if (a_sub_14180F920 == b_sub_14180F920) { d_sub_14180F920 += A_sub_14180F920(); c_sub_14180F920 = (u8)(c_sub_14180F920 - 1); B_sub_14180F920(); } C_sub_14180F920(); }

extern u32 a_sub_141813F70, b_sub_141813F70; extern u8 g_sub_141813F70; extern u8* A_sub_141813F70(u8*, u32, u32, u32*); extern u8* c_sub_141813F70; u32 sub_141813F70() { if (a_sub_141813F70) { u32 d; c_sub_141813F70 = A_sub_141813F70(&g_sub_141813F70, a_sub_141813F70, 0, &d); b_sub_141813F70 = 0; } return 1; }

extern u32 a_sub_14180A080, b_sub_14180A080, c_sub_14180A080; extern u8* g_sub_14180A080; void sub_14180A080(u32 i) { if (i < a_sub_14180A080) { i32 v = *reinterpret_cast<i32*>(g_sub_14180A080 + (long long)(i32)i * 0x14); b_sub_14180A080 = v; if (v <= 0) c_sub_14180A080 = 0; } }

extern u32 a_sub_14181F170, b_sub_14181F170, c_sub_14181F170; extern u8* g_sub_14181F170; void sub_14181F170(u32 i) { if (i < a_sub_14181F170) { i32 v = *reinterpret_cast<i32*>(g_sub_14181F170 + ((long long)(i32)i << 5)); b_sub_14181F170 = v; if (v <= 0) c_sub_14181F170 = 0; } }

struct E_sub_14181D7A0 { u64 a[4]; };
void F1_sub_14181D7A0(E_sub_14181D7A0*, E_sub_14181D7A0*, long long, u64);
void sub_14181D7A0(E_sub_14181D7A0* c, E_sub_14181D7A0* d, u64 r8) { F1_sub_14181D7A0(c, d, d - c, r8); }

u32 F1_sub_141818AA0(i32, i32);
u32 sub_141818AA0(i32 c, i32 d) {
    switch (c) {
    case 4: return d ? 0xe4 : 0xe3;
    case 0x11: return d ? 0xe6 : 0xe5;
    case 0x1c: return d ? 0x41a : 0xf7;
    case 0x55: return d ? 0x2ba : 0x2b9;
    default: return F1_sub_141818AA0(c, d);
    }
}

} // namespace wow
