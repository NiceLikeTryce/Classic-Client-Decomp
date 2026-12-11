#include "wow/types.h"

namespace wow {

extern void T_sub_1402C3070(void*);
void sub_1402C3070(u8* p) { T_sub_1402C3070(p + (32)); }

extern void T_sub_140B23A80(void*);
void sub_140B23A80(u8* p) { T_sub_140B23A80(p + (32)); }
extern void T_sub_140B36390(void*);
void sub_140B36390(u8* p) { T_sub_140B36390(p + (32)); }
extern void T_sub_1417AA9E0(void*);
void sub_1417AA9E0(u8* p) { T_sub_1417AA9E0(p + (32)); }
extern void T_sub_1424E8530(void*);
void sub_1424E8530(u8* p) { T_sub_1424E8530(p + (32)); }

extern u32 T_sub_1402EA140(void*);
u32 sub_1402EA140(u8* p) { if (*(*reinterpret_cast<u8**>(p + 0x18) + 0x3be)) return 0; return T_sub_1402EA140(p); }

} // namespace wow
