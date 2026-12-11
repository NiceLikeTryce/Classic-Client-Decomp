#include "wow/types.h"

namespace wow {

extern void free_sized(void* p, u32 size);
extern void helper_u32(void* arg, u32 id);
extern void helper_5(void* a1, void* a2, u32 a3, void* a4, u64 a5);
extern void* g_vtable[];
extern void member_init(void* p);

void* sub_140C213D0(void* self, u8 flags) {
    if (flags & 1) {
        free_sized(self, 0x17f0);
    }
    return self;
}

extern void T_sub_140C21DF0();
void sub_140C21DF0() { T_sub_140C21DF0(); }

extern void T_sub_140C39A60();
void sub_140C39A60() { T_sub_140C39A60(); }

} // namespace wow
