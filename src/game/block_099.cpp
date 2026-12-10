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

} // namespace wow
