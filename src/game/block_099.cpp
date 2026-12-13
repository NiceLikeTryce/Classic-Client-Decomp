#include "wow/types.h"

namespace wow {

extern u8* get_obj99(void* L, int idx);
extern void lua_pushnum99(void* L, double v);

int sub_1418DC5A0(void* L) {
    u8* obj = get_obj99(L, 0);
    lua_pushnum99(L, *reinterpret_cast<float*>(obj + 0x88));
    return 1;
}

int sub_14244F7B0(void* L) {
    u8* obj = get_obj99(L, 0);
    lua_pushnum99(L, *reinterpret_cast<float*>(obj + 0x3e0));
    return 1;
}

extern void T_sub_1418FC0D0();
void sub_1418FC0D0() { T_sub_1418FC0D0(); }

extern void* A_sub_1418FC8C0(); extern void T_sub_1418FC8C0(void*);
void sub_1418FC8C0() { T_sub_1418FC8C0(A_sub_1418FC8C0()); }
extern void* A_sub_1418FC8F0(); extern void T_sub_1418FC8F0(void*);
void sub_1418FC8F0() { T_sub_1418FC8F0(A_sub_1418FC8F0()); }

extern void T_sub_1418FBF50();
void sub_1418FBF50() { T_sub_1418FBF50(); }
extern void* A_sub_1418FC8A0(); extern void T_sub_1418FC8A0(void*);
void sub_1418FC8A0() { T_sub_1418FC8A0(A_sub_1418FC8A0()); }

extern void T_sub_1418DF780(u32, u8);
void sub_1418DF780() { T_sub_1418DF780(0, 0xd); }

extern u8 g_sub_1418D3DB0; extern void A_sub_1418D3DB0(void*); extern void B_sub_1418D3DB0(void*, void*, u32);
void sub_1418D3DB0(void* a) { A_sub_1418D3DB0(a); B_sub_1418D3DB0(a, &g_sub_1418D3DB0, 0xe); }

extern u8 g_sub_1418DCBE0; extern void A_sub_1418DCBE0(void*); extern void B_sub_1418DCBE0(void*, void*, u32);
void sub_1418DCBE0(void* a) { A_sub_1418DCBE0(a); B_sub_1418DCBE0(a, &g_sub_1418DCBE0, 0x2b); }

extern void T_sub_1418DF240(u32, u32, u8);
void sub_1418DF240(void* a, void* b, u8* c) { T_sub_1418DF240(*reinterpret_cast<u32*>(c), *reinterpret_cast<u32*>(c + 4), c[8] != 0); }

extern void T_sub_1418DF5B0(u32, u32, void*, void*);
void sub_1418DF5B0(void* a, u32 b, u32 c, void* d, void* e) { T_sub_1418DF5B0(b, c, d, e); }

void sub_1418E10E0(u8* a, u8* b) { void* o = *reinterpret_cast<void**>(*reinterpret_cast<u8**>(a + 8) + 0x18); (*reinterpret_cast<void (***)(void*, u8)>(o))[0x17](o, *b != 0); }

void sub_1418E1120(u8* a, u32* b) { void* o = *reinterpret_cast<void**>(*reinterpret_cast<u8**>(a + 8) + 0x18); (*reinterpret_cast<void (***)(void*, u32)>(o))[0x1b](o, *b); }

extern u8* A_sub_1418E5620(void*, void*);
void sub_1418E5620(void* a, void* b, u8 c) { u8* r = A_sub_1418E5620(a, b); if (r) r[6] = c; }

extern void A_sub_1418DF200(u32, void*, u32); extern void B_sub_1418DF200(u32, u32); extern void T_sub_1418DF200(u32, u32, u8);
void sub_1418DF200(void* a, u32 b, void* c, u32 d) { A_sub_1418DF200(b, c, d); B_sub_1418DF200(b, d); T_sub_1418DF200(b, d, 1); }

extern u32 A_sub_1418D2FB0(void*);

extern void A_sub_1418DF7E0(u32*, u32, u32*);

void* sub_1418E0290(void* a, void (*fn)(void*, void*, u32, u32, u8), void* c, u32* d, u32* e, u8* f) { fn(c, a, *d, *e, *f); return a; }

extern void A_sub_1418DF600(u32); extern void T_sub_1418DF600(u32);

extern void A_sub_1418DF720(u32); extern void T_sub_1418DF720(u32);
void sub_1418DF720(void* a, void* b, u8* c) { u8 v = (*c != 0); A_sub_1418DF720(v); T_sub_1418DF720(v); }

extern u8 g_sub_1418D62D0; extern void A_sub_1418D62D0(void*); extern void B_sub_1418D62D0(void*); extern void T_sub_1418D62D0(void*, void*, i32, u32);
void sub_1418D62D0(void* a, u8* b) { A_sub_1418D62D0(b + 0x48); B_sub_1418D62D0(b); T_sub_1418D62D0(b, &g_sub_1418D62D0, -2, 0); }


extern void* A_sub_1418DEDA0(void*); extern void B_sub_1418DEDA0(void*, u32, u8); extern void T_sub_1418DEDA0(u32, u8);

extern void* A_sub_1418DF6E0(void*); extern void T_sub_1418DF6E0(void*, u32);
void sub_1418DF6E0(void* a, void* b, u32* c) { T_sub_1418DF6E0(A_sub_1418DF6E0(a), *c); }

extern void* A_sub_1418DEFE0(void*); extern void T_sub_1418DEFE0(void*, u32);
void sub_1418DEFE0(void* a, void* b, u32* c) { T_sub_1418DEFE0(A_sub_1418DEFE0(a), *c); }

extern void A_sub_1418DF2E0(u32, u32, u32); extern void B_sub_1418DF2E0(u32, u32); extern void T_sub_1418DF2E0(u32, u32);
void sub_1418DF2E0(void* a, u32 b, u32 c) { A_sub_1418DF2E0(b, c, 0); B_sub_1418DF2E0(b, c); T_sub_1418DF2E0(b, c); }

void sub_1418E1100(u8* p, u8* b) { void* o = *reinterpret_cast<void**>(*reinterpret_cast<u8**>(p + 8) + 0x18); (*reinterpret_cast<void(***)(void*, u8)>(o))[0x18](o, *b != 0); }

extern void T_sub_1418DF5D0(u32, u32, u32);
void sub_1418DF5D0(void* a, void* b, u32* c) { T_sub_1418DF5D0(c[0], c[1], c[2]); }


extern void* A_sub_1418DE620(); extern void B_sub_1418DE620(void*, u32, u8); extern void T_sub_1418DE620(u32, u8); void sub_1418DE620(u64, u64, u8* p) { u32 id = *reinterpret_cast<u32*>(p + 4); u8 f = (p[0] == 0); B_sub_1418DE620(A_sub_1418DE620(), id, f); T_sub_1418DE620(id, f); }

extern void* A_sub_1418DE660(); extern void B_sub_1418DE660(void*, u32, u8); extern void T_sub_1418DE660(u32, u8); void sub_1418DE660(u64, u8 d, u32 id) { u8 f = (d == 0); B_sub_1418DE660(A_sub_1418DE660(), id, f); T_sub_1418DE660(id, f); }




extern void A_sub_1418DF600(u8); extern void T_sub_1418DF600(u8); void sub_1418DF600(u64, u64, u8* p) { u8 f = (p[0] != 0); A_sub_1418DF600(f); T_sub_1418DF600(f); }

extern void A_sub_1418DF720(u8); extern void T_sub_1418DF720(u8); void sub_1418DF720(u64, u64, u8* p) { u8 f = (p[0] != 0); A_sub_1418DF720(f); T_sub_1418DF720(f); }

void* sub_1418E02E0(void* a, void (*fn)(void*, void*, u32, u32, u32), void* b, u32* c, u32* d, u32* e) { fn(b, a, *c, *d, *e); return a; }


extern u8 g_sub_1418F7750; extern void T_sub_1418F7750(void*, void*, i32, u32); void sub_1418F7750(u64* p) { if ((long long)p[3] >= 0) T_sub_1418F7750(reinterpret_cast<void*>(p[1]), &g_sub_1418F7750, -6, 0); }


extern void T_sub_1418DE6A0(u32, u8); void sub_1418DE6A0(u64, u64, u8* p) { T_sub_1418DE6A0(*reinterpret_cast<u32*>(p), p[4] != 0); }




extern void T_sub_1418DF910(u32, u32, u32, u8); void sub_1418DF910(u64, u32 b, u32 c, u32 d, u8 e) { T_sub_1418DF910(b, c, d, e); }





extern u8* A_sub_1418DEDA0(u8*, u32, u8); extern void B_sub_1418DEDA0(u8*, u32, u8); extern void T_sub_1418DEDA0(u32, u8); void sub_1418DEDA0(u8* p, u32 b, u8 c) { u8* q = A_sub_1418DEDA0(p, b, c); B_sub_1418DEDA0(q, b, c); T_sub_1418DEDA0(b, c); }



extern "C" char _InterlockedExchange8(char volatile*, char); void sub_1418F81A0(char volatile* p) { _InterlockedExchange8(p + 2, 1); _InterlockedExchange8(p, 1); }


extern u32 A_sub_1418C1EE0(); extern void B_sub_1418C1EE0(u64*, u8*, u32, u32, u8, u8); extern void C_sub_1418C1EE0(u8*, u64); extern u8* D_sub_1418C1EE0(); extern void E_sub_1418C1EE0(u64, u8*); u32 sub_1418C1EE0(u8* p) { u64 v = 0; B_sub_1418C1EE0(&v, p, A_sub_1418C1EE0(), 1, 0, 0); if (v) C_sub_1418C1EE0(p, v); u8* a = D_sub_1418C1EE0(); if (a) E_sub_1418C1EE0(v, a); return 0; }

extern u8* g_sub_1418FF670; u8* sub_1418FF670(u32* out) { u8* p = g_sub_1418FF670; if (!p) { *reinterpret_cast<u8*>(out + 1) = 0; return reinterpret_cast<u8*>(out); } u32 n = *reinterpret_cast<u32*>(p + 0x28); u64** arr = *reinterpret_cast<u64***>(p + 0x10); u64 t = *reinterpret_cast<u64*>(p + 0x30); u32 i; for (i = 0; i < n; ++i) if (*arr[i] == t) break; if (i == n) i = 0xffffffffu; *reinterpret_cast<u8*>(out + 1) = 1; *out = i; return reinterpret_cast<u8*>(out); }

extern u32 A_sub_1418D2FB0(); u8 sub_1418D2FB0(u8* p) { u32 v = *reinterpret_cast<u32*>(p + 0x300); if (v && A_sub_1418D2FB0() >= v) return 0; return 1; }

extern u8* A_sub_1418DEE00(); extern void B_sub_1418DEE00(u8*, u32, u8); extern void C_sub_1418DEE00(u32, u8); void sub_1418DEE00(u64, u64, u32* p) { u32 a = *p; u8 b = *reinterpret_cast<u8*>(p + 1) != 0; B_sub_1418DEE00(A_sub_1418DEE00(), a, b); C_sub_1418DEE00(a, b); }

extern void A_sub_1418DF7E0(u32*, u32, u32*); void sub_1418DF7E0(u64, u64, u32* p) { u32 a = p[0]; u32 b = p[2]; A_sub_1418DF7E0(&a, p[1], &b); }

u8 sub_1418DFB90(u32* p, u32 a, u8 b) { if (*p != a) return 0; u8 c = *reinterpret_cast<u8*>(p + 1) + 1 == 0 ? 0 : (*reinterpret_cast<u8*>(p + 1)); return *reinterpret_cast<u8*>(reinterpret_cast<u8*>(p) + 5) && *reinterpret_cast<u8*>(p + 1) == b; }

extern u64 a_sub_1418E7790, b_sub_1418E7790; u64 sub_1418E7790(u64, u16 d) { if (d == 1) return a_sub_1418E7790; if (d == 4) return b_sub_1418E7790; return 0; }

} // namespace wow
