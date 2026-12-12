#include "wow/types.h"

namespace wow {

extern int get_obj114(void* ctx, void** out);
extern void use_obj114(void* obj, void* arg);

void sub_141C96C40(void* ctx, void* arg) {
    void* obj;
    if (get_obj114(ctx, &obj) == 0) {
        use_obj114(obj, arg);
    }
}

extern void T_sub_141C955E0(void*, u32);
void sub_141C955E0(void* a) { T_sub_141C955E0(a, 0x5f); }
extern void T_sub_141C970E0();
void sub_141C970E0() { T_sub_141C970E0(); }


void sub_141CA6F30(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[23](p); }


void sub_141CA6410(u8* p) { void* o = *reinterpret_cast<void**>(p + 0xc8); (*reinterpret_cast<void(***)(void*)>(o))[39](o); }

extern void T_sub_141C970F0(void*, u32, u32);
void sub_141C970F0(void* a, void* b, u32 c, u32 d) { T_sub_141C970F0(a, c, d); }

extern void T_sub_141CA0400(void*, long long);
void sub_141CA0400(void* a, i32 b) { T_sub_141CA0400(a, (long long)b); }

u32 sub_141C90B20(u8* a, void* b) { if (!b) return 0x25; void* o = *reinterpret_cast<void**>(a + 0x90); if (!o) return 0x24; return (*reinterpret_cast<u32 (***)(void*, void*)>(o))[0x27](o, b); }

} // namespace wow
