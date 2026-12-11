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

} // namespace wow
