#include "wow/types.h"

namespace wow {

extern u8 g_obj59, g_dtor59;
extern void init_obj59(void* p);
extern void atexit_59(void* fn);

void sub_140EC4720() {
    init_obj59(&g_obj59);
    atexit_59(&g_dtor59);
}

extern void T_sub_140ECC4F0(void*, void*, void*);
void sub_140ECC4F0(void* a, void* b) { T_sub_140ECC4F0(0, a, b); }
extern void T_sub_140ECC500(void*, void*, void*);
void sub_140ECC500(void* a, void* b) { T_sub_140ECC500(0, a, b); }
extern void T_sub_140ED56D0(void*, void*, void*);
void sub_140ED56D0(void* a, void* b) { T_sub_140ED56D0(0, a, b); }
extern void T_sub_140ED56E0(void*, void*, void*);
void sub_140ED56E0(void* a, void* b) { T_sub_140ED56E0(0, a, b); }
extern void T_sub_140ED56F0(void*, void*, void*);
void sub_140ED56F0(void* a, void* b) { T_sub_140ED56F0(0, a, b); }
extern void T_sub_140ED5700(void*, void*, void*);
void sub_140ED5700(void* a, void* b) { T_sub_140ED5700(0, a, b); }
extern void T_sub_140ED5710(void*, void*, void*);
void sub_140ED5710(void* a, void* b) { T_sub_140ED5710(0, a, b); }
extern void T_sub_140ED5720(void*, void*, void*);
void sub_140ED5720(void* a, void* b) { T_sub_140ED5720(0, a, b); }
extern void T_sub_140ED5730(void*, void*, void*);
void sub_140ED5730(void* a, void* b) { T_sub_140ED5730(0, a, b); }
extern void T_sub_140ED5740(void*, void*, void*);
void sub_140ED5740(void* a, void* b) { T_sub_140ED5740(0, a, b); }
extern void T_sub_140EEB690(void*, void*, void*);
void sub_140EEB690(void* a, void* b) { T_sub_140EEB690(0, a, b); }
extern void T_sub_140EF24C0(void*, void*, void*);
void sub_140EF24C0(void* a, void* b) { T_sub_140EF24C0(0, a, b); }
extern void T_sub_140EF24D0(void*, void*, void*);
void sub_140EF24D0(void* a, void* b) { T_sub_140EF24D0(0, a, b); }
extern void T_sub_140EF57D0(void*, void*, void*);
void sub_140EF57D0(void* a, void* b) { T_sub_140EF57D0(0, a, b); }
extern void T_sub_140EFBAF0(void*, void*, void*);
void sub_140EFBAF0(void* a, void* b) { T_sub_140EFBAF0(0, a, b); }
extern void T_sub_140EFBB00(void*, void*, void*);
void sub_140EFBB00(void* a, void* b) { T_sub_140EFBB00(0, a, b); }

bool sub_140EDA850(u16 c) { return (u16)(c | 0x1fff) == 0x1fff; }

extern i32 A_sub_140EF2390(void*, u32); extern u8 g_sub_140EF2390; extern void B_sub_140EF2390(void*, void*); extern u32 T_sub_140EF2390(void*, void*); u32 sub_140EF2390(void* p, void** d) { if (!A_sub_140EF2390(p, 1)) { B_sub_140EF2390(p, &g_sub_140EF2390); return 0; } return T_sub_140EF2390(p, *d); }

} // namespace wow
