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
void sub_140943F20(u8* p) { p[0x99] &= 0xfe; A_sub_140943F20(p); B_sub_140943F20(p); T_sub_140943F20(p, 4, 0); }

extern void* A_sub_140947C30(void*, u32); extern u8 B_sub_140947C30(void*); extern void C_sub_140947C30(void*, u32);
u32 sub_140947C30(void* a) { void* x = A_sub_140947C30(a, 0); u8 r = B_sub_140947C30(x); C_sub_140947C30(a, r); return 1; }

extern u8 g_sub_140956E50; extern void A_sub_140956E50(void*); extern void B_sub_140956E50(void*, void*, u32);
void sub_140956E50(void* a) { A_sub_140956E50(a); B_sub_140956E50(a, &g_sub_140956E50, 0x22); }

extern u8 g1_sub_140940F20, g2_sub_140940F20; extern i32 A_sub_140940F20(void*, void*);
bool sub_140940F20(void* a, void* b) { if (A_sub_140940F20(b, &g1_sub_140940F20) == 0) return true; if (A_sub_140940F20(b, &g2_sub_140940F20) == 0) return true; return false; }

extern u8* A_sub_14094A7F0(void*, u32); extern void T_sub_14094A7F0(void*, u32);
u32 sub_14094A7F0(void* a) { u8* o = A_sub_14094A7F0(a, 0); u32 f = *reinterpret_cast<u32*>(o + 0x1ec); T_sub_14094A7F0(a, ((f >> 0x12) & 1) && ((f >> 0x11) & 1)); return 1; }

extern u8 g1_sub_1408E1B10, g2_sub_1408E1B10; extern i32 A_sub_1408E1B10(void*, void*);
bool sub_1408E1B10(void* a, void* b) { if (A_sub_1408E1B10(b, &g1_sub_1408E1B10) == 0) return true; if (A_sub_1408E1B10(b, &g2_sub_1408E1B10) == 0) return true; return false; }
extern u8 g1_sub_140940FF0, g2_sub_140940FF0; extern i32 A_sub_140940FF0(void*, void*);
bool sub_140940FF0(void* a, void* b) { if (A_sub_140940FF0(b, &g1_sub_140940FF0) == 0) return true; if (A_sub_140940FF0(b, &g2_sub_140940FF0) == 0) return true; return false; }
extern u8 g1_sub_141720060, g2_sub_141720060; extern i32 A_sub_141720060(void*, void*);
bool sub_141720060(void* a, void* b) { if (A_sub_141720060(b, &g1_sub_141720060) == 0) return true; if (A_sub_141720060(b, &g2_sub_141720060) == 0) return true; return false; }

extern u8* A_sub_140948B00(void*, u32); extern u8 B_sub_140948B00(void*); extern u8* g_sub_140948B00; extern void C_sub_140948B00(void*);
u32 sub_140948B00(void* p) { u8* o = A_sub_140948B00(p, 0); if (B_sub_140948B00(o)) { C_sub_140948B00(o); return 0; } void (*f)(void*) = *reinterpret_cast<void (**)(void*)>(g_sub_140948B00 + 0xec0); if (f) f(o); return 0; }

extern void* g_sub_14095F010; extern void A_sub_14095F010(void*); extern void B_sub_14095F010(void*, void*); extern void C_sub_14095F010(void*, i32); extern void T_sub_14095F010(void*, i32);
void sub_14095F010(void* a, void* b) { A_sub_14095F010(g_sub_14095F010); B_sub_14095F010(g_sub_14095F010, b); C_sub_14095F010(g_sub_14095F010, -2); T_sub_14095F010(g_sub_14095F010, -10002); }

extern void* g_sub_14095A550; extern void A_sub_14095A550(void*, u32); extern void B_sub_14095A550(void*, void*, void*); extern void C_sub_14095A550(void*, u32); extern void D_sub_14095A550(void*);
void sub_14095A550(void* a, void* b, void* c, void* d) { A_sub_14095A550(g_sub_14095A550, 1); B_sub_14095A550(g_sub_14095A550, a, &b); C_sub_14095A550(g_sub_14095A550, 2); D_sub_14095A550(g_sub_14095A550); }

} // namespace wow
