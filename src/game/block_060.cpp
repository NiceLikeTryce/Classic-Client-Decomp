#include "wow/types.h"

namespace wow {

extern void T_sub_140F04A70();
void sub_140F04A70() { T_sub_140F04A70(); }
extern void T_sub_140F04A80();
void sub_140F04A80() { T_sub_140F04A80(); }
extern void T_sub_140F04A90();
void sub_140F04A90() { T_sub_140F04A90(); }
extern void T_sub_140F04AA0();
void sub_140F04AA0() { T_sub_140F04AA0(); }
extern void T_sub_140F0AB20(void*, void*, void*);
void sub_140F0AB20(void* a, void* b) { T_sub_140F0AB20(0, a, b); }
extern void T_sub_140F0AB30(void*, void*, void*);
void sub_140F0AB30(void* a, void* b) { T_sub_140F0AB30(0, a, b); }
extern void T_sub_140F0AB40(void*, void*, void*);
void sub_140F0AB40(void* a, void* b) { T_sub_140F0AB40(0, a, b); }
extern void T_sub_140F0AB50(void*, void*, void*);
void sub_140F0AB50(void* a, void* b) { T_sub_140F0AB50(0, a, b); }
extern void T_sub_140F17550();
void sub_140F17550() { T_sub_140F17550(); }
extern void T_sub_140F1E160();
void sub_140F1E160() { T_sub_140F1E160(); }
extern void T_sub_140F20160(void*, void*, void*);
void sub_140F20160(void* a, void* b) { T_sub_140F20160(0, a, b); }
extern void T_sub_140F28E70();
void sub_140F28E70() { T_sub_140F28E70(); }
extern void T_sub_140F2A740(void*, void*, void*);
void sub_140F2A740(void* a, void* b) { T_sub_140F2A740(0, a, b); }
extern void T_sub_140F31FE0(void*, void*, void*);
void sub_140F31FE0(void* a, void* b) { T_sub_140F31FE0(0, a, b); }
extern void T_sub_140F31FF0(void*, void*, void*);
void sub_140F31FF0(void* a, void* b) { T_sub_140F31FF0(0, a, b); }
extern void T_sub_140F3D450(void*, void*, void*);
void sub_140F3D450(void* a, void* b) { T_sub_140F3D450(0, a, b); }

extern void F1_sub_140F0AAD0(u32), F2_sub_140F0AAD0(u32), F3_sub_140F0AAD0(u32), F4_sub_140F0AAD0(u32), F5_sub_140F0AAD0(u32), F6_sub_140F0AAD0(u32), F7_sub_140F0AAD0(u32), F8_sub_140F0AAD0(u32);
void sub_140F0AAD0() { F1_sub_140F0AAD0(0); F2_sub_140F0AAD0(0); F3_sub_140F0AAD0(0); F4_sub_140F0AAD0(0); F5_sub_140F0AAD0(0); F6_sub_140F0AAD0(0); F7_sub_140F0AAD0(0); F8_sub_140F0AAD0(0); }

extern u8 g1_sub_140F3AED0, g2_sub_140F3AED0, g3_sub_140F3AED0; extern void A_sub_140F3AED0(void*, void*, void*, void*);
void sub_140F3AED0(void* p) { A_sub_140F3AED0(&p, &g1_sub_140F3AED0, &g2_sub_140F3AED0, &g3_sub_140F3AED0); }

u64* sub_140F17560(u64* a, u64* b, u64* c) { while (a != b) { u64 t = *c; *c++ = *a; *a++ = t; } return c; }

void sub_140F32000(u8* a, u8* b) { for (; a != b; a += 0x24) a[0x20] = 0; }

} // namespace wow
