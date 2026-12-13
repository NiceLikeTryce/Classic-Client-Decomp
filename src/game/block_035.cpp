#include "wow/types.h"

namespace wow {

extern void T_sub_1408CDCE0();
void sub_1408CDCE0() { T_sub_1408CDCE0(); }
extern void T_sub_1408CDE40();
void sub_1408CDE40() { T_sub_1408CDE40(); }
extern void T_sub_1408D3650();
void sub_1408D3650() { T_sub_1408D3650(); }
extern void T_sub_1408DD430();
void sub_1408DD430() { T_sub_1408DD430(); }
extern void T_sub_1408E28C0();
void sub_1408E28C0() { T_sub_1408E28C0(); }
extern void T_sub_1408EE400(void*);
void sub_1408EE400(u8* p) { T_sub_1408EE400(p + (-40)); }

extern void T_sub_1408D09B0();
void sub_1408D09B0() { T_sub_1408D09B0(); }

extern void A_sub_1408C7E40(void*); extern void B_sub_1408C7E40(void*, u32);
void sub_1408C7E40(void* a) { A_sub_1408C7E40(a); B_sub_1408C7E40(a, 0); }

extern void T_sub_1408DF8B0(void*, void*, u32);
void sub_1408DF8B0(u8* a, void* b) { T_sub_1408DF8B0(b, a - 0x218, *reinterpret_cast<u16*>(a + 0x18)); }

extern void A_sub_1408E41F0(void*);

extern u8* g_sub_1408E9F70;
void sub_1408E9F70() { g_sub_1408E9F70[0xeba] = 0; }

extern u8* g_sub_1408EE410; extern void T_sub_1408EE410(void*, u32, u32);

extern u8 g_sub_1408E1A10; extern i32 T_sub_1408E1A10(void*, void*);
bool sub_1408E1A10(void* a, void* b) { return T_sub_1408E1A10(b, &g_sub_1408E1A10) == 0; }

extern u8 g_sub_1406DBE40; extern i32 T_sub_1406DBE40(void*, void*);
bool sub_1406DBE40(void* a, void* b) { return T_sub_1406DBE40(b, &g_sub_1406DBE40) == 0; }
extern u8 g_sub_1406DBE60; extern i32 T_sub_1406DBE60(void*, void*);
bool sub_1406DBE60(void* a, void* b) { return T_sub_1406DBE60(b, &g_sub_1406DBE60) == 0; }
extern u8 g_sub_1406DBE80; extern i32 T_sub_1406DBE80(void*, void*);
bool sub_1406DBE80(void* a, void* b) { return T_sub_1406DBE80(b, &g_sub_1406DBE80) == 0; }
extern u8 g_sub_1406DBEA0; extern i32 T_sub_1406DBEA0(void*, void*);
bool sub_1406DBEA0(void* a, void* b) { return T_sub_1406DBEA0(b, &g_sub_1406DBEA0) == 0; }
extern u8 g_sub_1408E6090; extern i32 T_sub_1408E6090(void*, void*);
bool sub_1408E6090(void* a, void* b) { return T_sub_1408E6090(b, &g_sub_1408E6090) == 0; }

extern u8* A_sub_1408EA390(void*, void*);
bool sub_1408EA390(u8* a, void* b, u32* c, u64* d) { u8* r = A_sub_1408EA390(a + 0x248, b); if (r) { u32 v = *reinterpret_cast<u32*>(r + 0x38); if (v != 0xffffffff) { *c = v; *d = *reinterpret_cast<u64*>(r + 0x40); return true; } } return false; }

extern u8 g_sub_1408D4E70; extern void T_sub_1408D4E70(void*, u32, u32, void*);

extern void A_sub_1408CCFA0(void*, void*, i32, u32); extern void* T_sub_1408CCFA0(void*, void*);

void* sub_1408CCAE0(void** p, void* b, void** c) { p[0] = b; p[1] = *c; return p; }

void* sub_1408CCAF0(void** p, void* b, void** c) { p[0] = b; p[2] = *c; return p; }

extern void** g_sub_1408D32D0; extern u64 n_sub_1408D32D0; extern u32 e_sub_1408D32D0; extern void A_sub_1408D32D0(void*); extern void T_sub_1408D32D0(u32); void sub_1408D32D0() { void** b = g_sub_1408D32D0; void** e = b + n_sub_1408D32D0; for (; b != e; ++b) A_sub_1408D32D0(*b); T_sub_1408D32D0(e_sub_1408D32D0); }


extern void T_sub_1408DD3F0(void*, i32, u32, u32); void sub_1408DD3F0(u64, void* d) { T_sub_1408DD3F0(d, -1, 0, 0); }

u16* sub_1408DD440(u16* a, u16* b, u16* c) { *a = *b & *c; return a; }


extern void A_sub_1408E5910(void*, u8*, u32); void sub_1408E5910(u8* p, void* d) { A_sub_1408E5910(d, p + 0x30, *reinterpret_cast<u16*>(p + 0x18)); (*reinterpret_cast<void(***)(void*)>(p - 0x20))[0xa](p - 0x20); }

extern i32 A_sub_1408E60B0(void*, u32, u32, u32); extern u8 B_sub_1408E60B0(void*); u8 sub_1408E60B0(u8* p) { return A_sub_1408E60B0(*reinterpret_cast<void**>(p + 0x68), 0, 0, 0) == 2 && B_sub_1408E60B0(*reinterpret_cast<void**>(p + 0x68)); }

extern void T_sub_1408E9B40(u64, u64, u32, u32); void sub_1408E9B40(u64 a, u64 b, u8 c) { T_sub_1408E9B40(a, b, 0, c); }



extern u8 T_sub_1408F16F0(void*, u32); u8 sub_1408F16F0(void* a, u8* b) { if (b[9] >= 8) return 0; return T_sub_1408F16F0(a, 0x1f); }









extern void T_sub_1408F9550(u8*, u8*, u8); void sub_1408F9550(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x1d0); if (!q) return; u8* r = p + 0x28; for (u32 i = 0; i < 9; ++i) { u8* s = *reinterpret_cast<u8**>(r + (long long)(i32)i * 8 + 0x120); if (s && !(s[0x10] & 8)) return; } T_sub_1408F9550(r, q + 0x28, 1); }

extern void A_sub_1408C50A0(u8*, u8*, u8**, u32*); void sub_1408C50A0(u8* p, u8* q, u32 r) { u8 out[0x20]; A_sub_1408C50A0(p + 0xf40, out, &q, &r); if (!out[0x18]) { u8* a = *reinterpret_cast<u8**>(out); if (*reinterpret_cast<u32*>(a + 0x10) != r) { *reinterpret_cast<u32*>(a + 0x10) = r; auto vt = *reinterpret_cast<void (*const**)(u8*)>(q); vt[0xf8 / 8](q); } } }

extern void A_sub_1408CCFA0(u64, u32, u32, u32); extern u8* B_sub_1408CCFA0(u8*, u8*); u8* sub_1408CCFA0(u8* p, u8* q) { if (q == p) return p; if (*p & 1) { u64 v = *reinterpret_cast<u64*>(p) & ~1ULL; if (v) { auto vt = *reinterpret_cast<void (*const**)(u64, u32)>(v); vt[0](v, 0); } if (*p & 1) A_sub_1408CCFA0(*reinterpret_cast<u64*>(p) & ~1ULL, 0, (u32)-6, 0); } *reinterpret_cast<u64*>(p) = 1; return B_sub_1408CCFA0(p, q); }

extern void A_sub_1408F9460(u8*); extern void B_sub_1408F9460(u8*, u8*); extern void C_sub_1408F9460(u8*); extern void D_sub_1408F9460(u64); extern void E_sub_1408F9460(u8*); void sub_1408F9460(u8* p, u8* q) { A_sub_1408F9460(p); u8* r = p - 0x28; B_sub_1408F9460(r, q); u32 f = *reinterpret_cast<u32*>(r + 0x39c); if (f & 0xc) { *reinterpret_cast<u32*>(r + 0x39c) = f | 2; C_sub_1408F9460(r); } u64 x = *reinterpret_cast<u64*>(r + 0x1d0); if (x) D_sub_1408F9460(x); E_sub_1408F9460(r); }

extern u8 a_sub_1408FD000; extern u8 b_sub_1408FD000; extern u8* g_sub_1408FD000; extern void A_sub_1408FD000(u8*, u8*); extern void B_sub_1408FD000(u8*); extern void C_sub_1408FD000(u8*); extern void D_sub_1408FD000(u8*, u32); u8* sub_1408FD000(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &a_sub_1408FD000; *reinterpret_cast<void**>(p + 0x28) = &b_sub_1408FD000; A_sub_1408FD000(g_sub_1408FD000, p); B_sub_1408FD000(p + 0x28); C_sub_1408FD000(p); if (d & 1) D_sub_1408FD000(p, 0x1d8); return p; }

extern u8 g_sub_1408D4E70; extern u8* A_sub_1408D4E70(u8*, u32, u32, u32*); u8* sub_1408D4E70(u32* p) { u32 d; return A_sub_1408D4E70(&g_sub_1408D4E70, *p, 0, &d); }

u64 sub_1408EAC30(u8* p) { u64 a = (*reinterpret_cast<u32*>(p + 0x2f8) >> 9) & 0xf; a = (a << 0x20) | *reinterpret_cast<u32*>(p + 0x2f4); a = (a << 0x10) | *reinterpret_cast<u16*>(p + 0x2f2); return a << 0xb; }

extern u8* g_sub_1408ECFD0; extern void A_sub_1408ECFD0(u8*); extern void B_sub_1408ECFD0(u8*); void sub_1408ECFD0(u8* p) { while (1) { p = *reinterpret_cast<u8**>(p + 0x1d0); if (!p) { A_sub_1408ECFD0(g_sub_1408ECFD0); return; } if (*reinterpret_cast<u32*>(p + 0x1ec) & 0x4000) break; if (p[0x2fa] & 1) break; } B_sub_1408ECFD0(p); }

extern void A_sub_1408E41F0(u8*); void sub_1408E41F0(u8* p) { A_sub_1408E41F0(p); *reinterpret_cast<u64*>(p + 0x270) = 0; }

extern u8* g_sub_1408EE410; extern void A_sub_1408EE410(u8*, u32, u32); void sub_1408EE410(u8* p) { if (!g_sub_1408EE410[0xebb]) A_sub_1408EE410(p, 0x15, 0); }

void F1_sub_1408DDB10(u8*);
void sub_1408DDB10(u8* c) { F1_sub_1408DDB10(c - 0x28); }

} // namespace wow
