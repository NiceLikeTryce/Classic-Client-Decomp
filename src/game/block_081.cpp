#include "wow/types.h"

namespace wow {

extern const char g_key62[];
extern void push_str62(void* L, const char* k);
extern void push_int62(void* L, u32 v);
extern void set_table62(void* L, int idx);

void sub_141477BD0(void* L, u8* obj) {
    push_str62(L, g_key62);
    push_int62(L, *reinterpret_cast<u32*>(obj + 0x10));
    set_table62(L, -3);
}

void sub_1414780E0(void* L, u8* obj) {
    push_str62(L, g_key62);
    push_int62(L, *reinterpret_cast<u32*>(obj + 0x10));
    set_table62(L, -3);
}

} // namespace wow
