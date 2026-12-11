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

} // namespace wow
