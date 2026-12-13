#include "wow/types.h"

namespace wow {

extern u8* get_obj37(void* L, int idx);
extern void lua_pushbool37(void* L, u32 v);

int sub_14094B370(void* L) {
    u8* obj = get_obj37(L, 0);
    lua_pushbool37(L, (*reinterpret_cast<u32*>(obj + 0x1ec) >> 0x19) & 1);
    return 1;
}

int sub_140949230(void* L) {
    u8* obj = get_obj37(L, 0);
    lua_pushbool37(L, (*reinterpret_cast<u32*>(obj + 0x1ec) >> 0xa) & 1);
    return 1;
}
int sub_14094A990(void* L) {
    u8* obj = get_obj37(L, 0);
    lua_pushbool37(L, (*reinterpret_cast<u32*>(obj + 0x1ec) >> 0x11) & 1);
    return 1;
}
int sub_14094B000(void* L) {
    u8* obj = get_obj37(L, 0);
    lua_pushbool37(L, (*reinterpret_cast<u32*>(obj + 0x1ec) >> 0x15) & 1);
    return 1;
}
int sub_14094B0E0(void* L) {
    u8* obj = get_obj37(L, 0);
    lua_pushbool37(L, (*reinterpret_cast<u32*>(obj + 0x1ec) >> 0x17) & 1);
    return 1;
}

extern void T_sub_14095A540();
void sub_14095A540() { T_sub_14095A540(); }
extern void T_sub_140964B40();
void sub_140964B40() { T_sub_140964B40(); }
extern void T_sub_1409652C0();
void sub_1409652C0() { T_sub_1409652C0(); }

extern i32 ga_sub_14097A6F0; extern i32 gb_sub_14097A6F0;
i32 sub_14097A6F0() { return ga_sub_14097A6F0 - gb_sub_14097A6F0; }

extern u32 A_sub_140940CF0(void*); extern void B_sub_140940CF0(void*, u32);
void sub_140940CF0(void* a) { u32 x = A_sub_140940CF0(a); B_sub_140940CF0(a, x); }

extern u8 g_sub_14095A200; extern void T_sub_14095A200(void*, void*, u32);
void sub_14095A200(void* a) { T_sub_14095A200(a, &g_sub_14095A200, 7); }

extern u32 A_sub_140940AB0(void*); extern void B_sub_140940AB0(void*, u32);
void sub_140940AB0(void* a) { u32 x = A_sub_140940AB0(a); B_sub_140940AB0(a, x); }
extern u32 A_sub_14235A960(void*); extern void B_sub_14235A960(void*, u32);
void sub_14235A960(void* a) { u32 x = A_sub_14235A960(a); B_sub_14235A960(a, x); }

extern u8 g_sub_14094B660; extern void T_sub_14094B660(void*, void*);
void sub_14094B660(void* a) { T_sub_14094B660(a, &g_sub_14094B660); }

extern u8 g_sub_1409B0980; extern void T_sub_1409B0980(void*, void*);
void sub_1409B0980(void* a) { T_sub_1409B0980(a, &g_sub_1409B0980); }
extern u8 g_sub_1409B0990; extern void T_sub_1409B0990(void*, void*);
void sub_1409B0990(void* a) { T_sub_1409B0990(a, &g_sub_1409B0990); }
extern u8 g_sub_141623D00; extern void T_sub_141623D00(void*, void*);
void sub_141623D00(void* a) { T_sub_141623D00(a, &g_sub_141623D00); }
extern u8 g_sub_141624C70; extern void T_sub_141624C70(void*, void*);
void sub_141624C70(void* a) { T_sub_141624C70(a, &g_sub_141624C70); }
extern u8 g_sub_141625BE0; extern void T_sub_141625BE0(void*, void*);
void sub_141625BE0(void* a) { T_sub_141625BE0(a, &g_sub_141625BE0); }

extern void A_sub_140943F20(void*); extern void B_sub_140943F20(void*); extern void T_sub_140943F20(void*, u32, u32);

extern void* A_sub_140947C30(void*, u32); extern u8 B_sub_140947C30(void*); extern void C_sub_140947C30(void*, u32);
u32 sub_140947C30(void* a) { void* x = A_sub_140947C30(a, 0); u8 r = B_sub_140947C30(x); C_sub_140947C30(a, r); return 1; }

extern u8 g_sub_140956E50; extern void A_sub_140956E50(void*); extern void B_sub_140956E50(void*, void*, u32);
void sub_140956E50(void* a) { A_sub_140956E50(a); B_sub_140956E50(a, &g_sub_140956E50, 0x22); }

extern u8 g1_sub_140940F20, g2_sub_140940F20; extern i32 A_sub_140940F20(void*, void*);
bool sub_140940F20(void* a, void* b) { if (A_sub_140940F20(b, &g1_sub_140940F20) == 0) return true; if (A_sub_140940F20(b, &g2_sub_140940F20) == 0) return true; return false; }

extern u8* A_sub_14094A7F0(void*, u32); extern void T_sub_14094A7F0(void*, u32);

extern u8 g1_sub_1408E1B10, g2_sub_1408E1B10; extern i32 A_sub_1408E1B10(void*, void*);
bool sub_1408E1B10(void* a, void* b) { if (A_sub_1408E1B10(b, &g1_sub_1408E1B10) == 0) return true; if (A_sub_1408E1B10(b, &g2_sub_1408E1B10) == 0) return true; return false; }
extern u8 g1_sub_140940FF0, g2_sub_140940FF0; extern i32 A_sub_140940FF0(void*, void*);
bool sub_140940FF0(void* a, void* b) { if (A_sub_140940FF0(b, &g1_sub_140940FF0) == 0) return true; if (A_sub_140940FF0(b, &g2_sub_140940FF0) == 0) return true; return false; }
extern u8 g1_sub_141720060, g2_sub_141720060; extern i32 A_sub_141720060(void*, void*);
bool sub_141720060(void* a, void* b) { if (A_sub_141720060(b, &g1_sub_141720060) == 0) return true; if (A_sub_141720060(b, &g2_sub_141720060) == 0) return true; return false; }

extern u8* A_sub_140948B00(void*, u32); extern u8 B_sub_140948B00(void*); extern u8* g_sub_140948B00; extern void C_sub_140948B00(void*);

extern void* g_sub_14095F010; extern void A_sub_14095F010(void*); extern void B_sub_14095F010(void*, void*); extern void C_sub_14095F010(void*, i32); extern void T_sub_14095F010(void*, i32);

extern void* g_sub_14095A550; extern void A_sub_14095A550(void*, u32); extern void B_sub_14095A550(void*, void*, void*); extern void C_sub_14095A550(void*, u32); extern void D_sub_14095A550(void*);



extern u8* A_sub_140948A80(void*, u32); extern void B_sub_140948A80(void*, u32); u32 sub_140948A80(void* p) { u8* a = A_sub_140948A80(p, 0); B_sub_140948A80(p, a[0x1cc] & 1); return 1; }


extern u8* A_sub_14094AEA0(void*, u32); extern void B_sub_14094AEA0(void*, u32); u32 sub_14094AEA0(void* p) { u8* a = A_sub_14094AEA0(p, 0); B_sub_14094AEA0(p, (*reinterpret_cast<u32*>(a + 0x1ec) >> 0xf) & 1); return 1; }

extern u8* A_sub_14094AF70(void*, u32); extern void B_sub_14094AF70(void*, u32); u32 sub_14094AF70(void* p) { u8* a = A_sub_14094AF70(p, 0); B_sub_14094AF70(p, (*reinterpret_cast<u32*>(a + 0x1ec) >> 0x13) & 1); return 1; }


extern u8* A_sub_1409533F0(void*, u32); extern void B_sub_1409533F0(void*, u32); u32 sub_1409533F0(void* p) { u8* a = A_sub_1409533F0(p, 0); B_sub_1409533F0(p, a[0x9b] == 2); return 1; }

extern void* g_sub_14095EFC0; extern void A_sub_14095EFC0(void*); extern void B_sub_14095EFC0(void*, void*); extern void C_sub_14095EFC0(void*, i32); extern void T_sub_14095EFC0(void*, i32); void sub_14095EFC0(void* p) { void* rdi = g_sub_14095EFC0; A_sub_14095EFC0(rdi); B_sub_14095EFC0(rdi, p); C_sub_14095EFC0(rdi, -2); T_sub_14095EFC0(rdi, -10002); }

extern void* g_sub_14095F010; extern void A_sub_14095F010(void*); extern void B_sub_14095F010(void*, void*); extern void C_sub_14095F010(void*, i32); extern void T_sub_14095F010(void*, i32); void sub_14095F010(void*, void* p) { void* rdi = g_sub_14095F010; A_sub_14095F010(rdi); B_sub_14095F010(rdi, p); C_sub_14095F010(rdi, -2); T_sub_14095F010(rdi, -10002); }

u64* sub_140968030(u8* p) { return *reinterpret_cast<u64**>(p) + *reinterpret_cast<u64*>(p + 8); }

extern u8 g1_sub_1409692A0; extern u32 g2_sub_1409692A0; extern void T_sub_1409692A0(void*, void*, u32); void sub_1409692A0(void* p) { T_sub_1409692A0(&g1_sub_1409692A0, p, g2_sub_1409692A0); }





extern u8* A_sub_1409532C0(u8*, u32); extern void B_sub_1409532C0(u8*, u8); extern void C_sub_1409532C0(u8*); u32 sub_1409532C0(u8* p) { u8* a = A_sub_1409532C0(p, 0); B_sub_1409532C0(a, 1); C_sub_1409532C0(a); return 0; }

void sub_1409693D0(u8* p, u64 d) { if (!*reinterpret_cast<u64*>(p + 0x18)) *reinterpret_cast<u64*>(p + 0x18) = d; }

extern void A_sub_14097B400(u8*, u8); extern void B_sub_14097B400(u8*); extern u8 g_sub_14097B400; extern void T_sub_14097B400(u8*, void*, i32, u32); void sub_14097B400(u8*, u8* p) { A_sub_14097B400(*reinterpret_cast<u8**>(p + 0x38), 1); B_sub_14097B400(p); T_sub_14097B400(p, &g_sub_14097B400, -2, 0); }

extern u64 a_sub_14097E180; extern u64 b_sub_14097E180; extern u32 c_sub_14097E180; extern u32 d_sub_14097E180; void sub_14097E180(u64 a, u64 b, u32 c) { a_sub_14097E180 = a; b_sub_14097E180 = b; c_sub_14097E180 = 0; d_sub_14097E180 = c; }

extern u8 g_sub_14097E1C0; extern u8* A_sub_14097E1C0(void*, void*); void sub_14097E1C0(void* a) { u8* p = A_sub_14097E1C0(&g_sub_14097E1C0, a); --*reinterpret_cast<u32*>(p + 0x4c); p[0x48] = 0; }

extern void T_sub_140943DD0(u8*, u32, u32); void sub_140943DD0(u8* p) { p[0x99] &= 0xfe; T_sub_140943DD0(p, 4, 0); }

extern void A_sub_140943F20(u8*); extern void B_sub_140943F20(u8*); extern void T_sub_140943F20(u8*, u32, u32); void sub_140943F20(u8* p) { p[0x99] &= 0xfe; A_sub_140943F20(p); B_sub_140943F20(p); T_sub_140943F20(p, 4, 0); }

extern u8* A_sub_140948B00(u8*, u32); extern u8 B_sub_140948B00(u8*); extern u8* g_sub_140948B00; extern void C_sub_140948B00(u8*); u32 sub_140948B00(u8* p) { u8* q = A_sub_140948B00(p, 0); if (B_sub_140948B00(q)) { C_sub_140948B00(q); return 0; } void (*fn)(u8*) = *reinterpret_cast<void (**)(u8*)>(g_sub_140948B00 + 0xec0); if (fn) fn(q); return 0; }

extern u8* A_sub_14094A7F0(u8*, u32); extern void B_sub_14094A7F0(u8*, u32); u32 sub_14094A7F0(u8* p) { u32 v = *reinterpret_cast<u32*>(A_sub_14094A7F0(p, 0) + 0x1ec); B_sub_14094A7F0(p, ((v >> 0x12) & 1) && ((v >> 0x11) & 1) ? 1 : 0); return 1; }

void sub_14094F6D0(u64* a, u64* b, u64* c) { u64 v = *c; while (a != b && *a != v) ++a; u64* d = a; for (; a != b; ++a) if (*a != *c) *d++ = *a; }

extern void A_sub_140962590(char*, u32, u8*, u64); extern u8 g_sub_140962590; extern void B_sub_140962590(char*, u32, u32, u8); void sub_140962590(u64 a, u32 b, u32 c, u32 d, u8 e) { char s[0x1f4]; u32 x = b; A_sub_140962590(s, 0x1f4, &g_sub_140962590, a); B_sub_140962590(s, c, d, e); }

extern u8* A_sub_14094A520(u8*, u32); extern u32 B_sub_14094A520(u8*, u32); extern u32 C_sub_14094A520(u8*, u8); extern u8 g_sub_14094A520; extern void D_sub_14094A520(u32, u32, u64, u8*, u8*); u32 sub_14094A520(u8* p) { u8* a = A_sub_14094A520(p, 0) + 0x28; u32 x = C_sub_14094A520(a, B_sub_14094A520(p, 2) != 0); auto vt = *reinterpret_cast<u64 (*const**)(u8*)>(a); D_sub_14094A520(2, x, vt[2](a), &g_sub_14094A520, p); return 0; }

extern u8 a_sub_14094F560; extern u8 b_sub_14094F560; extern u8 c_sub_14094F560; extern void f1_sub_14094F560(); extern void f2_sub_14094F560(); extern void f3_sub_14094F560(); extern void A_sub_14094F560(u8*, void*, u32); void sub_14094F560(u8* p) { struct E { void* s; void* f; } arr[3] = { {&a_sub_14094F560, reinterpret_cast<void*>(f1_sub_14094F560)}, {&b_sub_14094F560, reinterpret_cast<void*>(f2_sub_14094F560)}, {&c_sub_14094F560, reinterpret_cast<void*>(f3_sub_14094F560)} }; A_sub_14094F560(p, arr, 3); }

extern u8* h_sub_14095A550; extern void A_sub_14095A550(u8*, u32); extern void B_sub_14095A550(u8*, u64, void*); extern void C_sub_14095A550(u8*, u32); extern void D_sub_14095A550(u8*); void sub_14095A550(u64 a, u64 b, u64 c, u64 d) { u8* p = h_sub_14095A550; A_sub_14095A550(p, 1); B_sub_14095A550(p, b, &c); C_sub_14095A550(p, 2); D_sub_14095A550(p); }

} // namespace wow
