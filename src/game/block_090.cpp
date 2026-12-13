#include "wow/types.h"

namespace wow {

extern void T_sub_1416810D0();
void sub_1416810D0() { T_sub_1416810D0(); }
extern void T_sub_1416836B0();
void sub_1416836B0() { T_sub_1416836B0(); }
extern void T_sub_1416A89F0();
void sub_1416A89F0() { T_sub_1416A89F0(); }
extern void T_sub_1416A8A00();
void sub_1416A8A00() { T_sub_1416A8A00(); }

extern void T_sub_1416A7D30();
void sub_1416A7D30() { T_sub_1416A7D30(); }

extern void T_sub_14169A0F0(void*, u32);
void sub_14169A0F0(u8* a, void* b) { T_sub_14169A0F0(b, (a[0x96] >> 4) & 1); }

extern void T_sub_14169A150(void*, u32);
void sub_14169A150(u8* a, void* b) { T_sub_14169A150(b, (a[0x96] >> 1) & 1); }

extern void T_sub_14169A1D0(void*, u32);
void sub_14169A1D0(u8* a, void* b) { T_sub_14169A1D0(b, a[0x96] >> 7); }

extern void T_sub_14169A110(void*, u32);
void sub_14169A110(u8* a, void* b) { T_sub_14169A110(b, (*reinterpret_cast<u8*>(a + 0x96) >> 5) & 1); }

extern void T_sub_14169A210(void*, u32);
void sub_14169A210(u8* a, void* b) { T_sub_14169A210(b, (*reinterpret_cast<u16*>(a + 0x88) >> 0xa) & 1); }

extern void T_sub_14169A290(void*, u32);
void sub_14169A290(u8* a, void* b) { T_sub_14169A290(b, (*reinterpret_cast<u16*>(a + 0x88) >> 0xc) & 1); }

extern void T_sub_14169A310(void*, u32);
void sub_14169A310(u8* a, void* b) { T_sub_14169A310(b, (*reinterpret_cast<u16*>(a + 0x94) >> 1) & 1); }

extern void T_sub_14169A190(void*, u32);
void sub_14169A190(u8* a, void* b) { T_sub_14169A190(b, (*reinterpret_cast<u8*>(a + 0x96) >> 2) & 1); }

extern void T_sub_1416A27D0(void*, u32, u32);
void sub_1416A27D0(void* a) { T_sub_1416A27D0(a, 0, 0); }

extern void T_sub_1408A78B0(void*, u32, u32);
void sub_1408A78B0(void* a) { T_sub_1408A78B0(a, 0, 0); }

extern void T_sub_14169A2D0(void*, u32);
void sub_14169A2D0(u8* a, void* b) { T_sub_14169A2D0(b, a[0x89] & 1); }

extern void T_sub_14169A250(void*, u32);
void sub_14169A250(u8* a, void* b) { T_sub_14169A250(b, (*reinterpret_cast<u16*>(a + 0x88) >> 0xb) & 1); }

extern u8 g_sub_1416B58F0; extern u8* A_sub_1416B58F0(void*); extern void B_sub_1416B58F0(void*); extern void C_sub_1416B58F0(void*);
void sub_1416B58F0() { u8* p = A_sub_1416B58F0(&g_sub_1416B58F0); if (p) { struct { u8 pad[0x20]; u8 f; } s; B_sub_1416B58F0(&s); s.f = *reinterpret_cast<u32*>(p + 0x5c) != 0; C_sub_1416B58F0(&s); } }

extern u32 A_sub_141699CE0(void*, u32);
void sub_141699CE0(u8* p, void* b, u32 c) { u32 r = A_sub_141699CE0(b, c); p[0x96] = (p[0x96] & 0x7f) | (r ? 0x80 : 0); }

struct E_sub_141686580 { u64 a; E_sub_141686580* l; E_sub_141686580* r; u64 b; i32 k; };
u8 sub_141686580(u8* p, i32 d) { E_sub_141686580* r9 = reinterpret_cast<E_sub_141686580*>(p + 0x190); E_sub_141686580* r8 = r9; E_sub_141686580* rax = r9->a ? reinterpret_cast<E_sub_141686580*>(r9->a) : 0; while (rax) { if (rax->k >= d) { r8 = rax; rax = rax->l; } else rax = rax->r; } if (r8 == r9 || d < r8->k) return 0; E_sub_141686580* r8b = reinterpret_cast<E_sub_141686580*>(p + 0x1e0); E_sub_141686580* rcx = r8b; rax = r8b->a ? reinterpret_cast<E_sub_141686580*>(r8b->a) : 0; while (rax) { if (rax->k >= d) { rcx = rax; rax = rax->l; } else rax = rax->r; } if (rcx != r8b && d >= rcx->k) return 0; return 1; }

extern void A_sub_141688080(u8*); extern void T_sub_141688080(u8*); void sub_141688080(u8* p) { A_sub_141688080(p + 0x190); A_sub_141688080(p + 0x1b8); T_sub_141688080(p); }




extern u8 g_sub_1416A4C60; extern u8 A_sub_1416A4C60(void*); extern void B_sub_1416A4C60(u8*); extern void C_sub_1416A4C60(u8*); void sub_1416A4C60() { if (A_sub_1416A4C60(&g_sub_1416A4C60)) { u8 buf[0x28]; B_sub_1416A4C60(buf); C_sub_1416A4C60(buf); } }


extern u32 g1_sub_1416A8590, g2_sub_1416A8590; extern void T_sub_1416A8590(); void sub_1416A8590(u32* p) { g1_sub_1416A8590 = p[8]; g2_sub_1416A8590 = p[9]; T_sub_1416A8590(); }










extern void A_sub_141688790(u8*); extern void B_sub_141688790(u8*, u32*, u32*); extern u8 g_sub_141688790; extern void C_sub_141688790(u64, u8*, u32, u32); void sub_141688790(u8* p, u64* q) { A_sub_141688790(p + 0x1e0); u32* a = reinterpret_cast<u32*>(q[0]); B_sub_141688790(p + 0x1e0, a, a + q[1]); if (static_cast<long long>(q[2]) >= 0) { C_sub_141688790(q[0], &g_sub_141688790, (u32)-6, 0); q[0] = 0; } }

extern u32 A_sub_1416B7B50(u32); extern u32 B_sub_1416B7B50(); extern u32 C_sub_1416B7B50(); extern void D_sub_1416B7B50(u32, u32, u32); void sub_1416B7B50(u8* p, i32 idx, u32 v) { u32 a = A_sub_1416B7B50(1); u32 b = A_sub_1416B7B50(0); *reinterpret_cast<u32*>(p + (long long)idx * 4 + 0x19c) = v; B_sub_1416B7B50(); D_sub_1416B7B50(C_sub_1416B7B50(), a, b); }

extern void A_sub_1416830F0(u8*, u8*, u8**); u32* sub_1416830F0(u8* p, u32* out) { u8* a; u64 d; A_sub_1416830F0(p, reinterpret_cast<u8*>(&d), &a); if (!a) { *reinterpret_cast<u8*>(out + 1) = 0; return out; } *reinterpret_cast<u8*>(out + 1) = 1; *out = *reinterpret_cast<u32*>(a + 8); return out; }

extern u8 A_sub_1416A7CE0(u8*); extern u8 a_sub_1416A7CE0, b_sub_1416A7CE0; extern void f_sub_1416A7CE0(); extern void B_sub_1416A7CE0(u8*, u32, void*, void*); extern void C_sub_1416A7CE0(); void sub_1416A7CE0(u8* p) { if (A_sub_1416A7CE0(p)) { u8* s = &a_sub_1416A7CE0; B_sub_1416A7CE0(&b_sub_1416A7CE0, **reinterpret_cast<u32**>(p + 0x20), &s, reinterpret_cast<void*>(f_sub_1416A7CE0)); } C_sub_1416A7CE0(); }

extern u32 a_sub_1416A4650, b_sub_1416A4650; extern u8 A_sub_1416A4650(u32); void sub_1416A4650(u8* p) { if (a_sub_1416A4650) { p[0] = A_sub_1416A4650(b_sub_1416A4650); if (!p[1]) p[1] = 1; } }

extern i32 A_sub_141696DF0(u8*, u8*); i32 sub_141696DF0(u8** a, u8** b) { return A_sub_141696DF0(*a + 0x38, *b + 0x38); }

u8* F1_sub_1416A6B20();
u8 sub_1416A6B20() {
    u8* p = F1_sub_1416A6B20();
    if (!p) return 0;
    return p[0x38];
}

struct E_sub_1416A12D0 { u8 p[0x518]; };
E_sub_1416A12D0* sub_1416A12D0(u8* c) { return *(E_sub_1416A12D0**)c + *(u64*)(c + 8); }

} // namespace wow
