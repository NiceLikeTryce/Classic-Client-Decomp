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

} // namespace wow
