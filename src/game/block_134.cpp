#include "wow/types.h"

namespace wow {

extern void T_sub_1421A88E0(void*);
void sub_1421A88E0(u8* p) { T_sub_1421A88E0(p + (16)); }
extern void T_sub_1421A89F0(void*);
void sub_1421A89F0(u8* p) { T_sub_1421A89F0(p + (16)); }
extern void T_sub_1421B23D0();
void sub_1421B23D0() { T_sub_1421B23D0(); }
extern void T_sub_1421B5740(void*);
void sub_1421B5740(u8* p) { T_sub_1421B5740(p + (16)); }
extern void T_sub_1421B5780(void*);
void sub_1421B5780(u8* p) { T_sub_1421B5780(p + (16)); }
extern void T_sub_1421B5790(void*);
void sub_1421B5790(u8* p) { T_sub_1421B5790(p + (16)); }
extern void T_sub_1421B57A0(void*);
void sub_1421B57A0(u8* p) { T_sub_1421B57A0(p + (16)); }
extern void T_sub_1421B57B0(void*);
void sub_1421B57B0(u8* p) { T_sub_1421B57B0(p + (16)); }
extern void T_sub_1421B57C0(void*);
void sub_1421B57C0(u8* p) { T_sub_1421B57C0(p + (16)); }
extern void T_sub_1421B57D0(void*);
void sub_1421B57D0(u8* p) { T_sub_1421B57D0(p + (16)); }
extern void T_sub_1421B57E0(void*);
void sub_1421B57E0(u8* p) { T_sub_1421B57E0(p + (16)); }
extern void T_sub_1421B57F0(void*);
void sub_1421B57F0(u8* p) { T_sub_1421B57F0(p + (16)); }

extern void T_sub_142180370(void*);
void sub_142180370(u8* p) { T_sub_142180370(*reinterpret_cast<void**>(p + 0x80)); }

void sub_142199C10(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x10); (*reinterpret_cast<void(***)(void*)>(o))[15](o); }
extern void T_sub_1421A89E0(void*);
void sub_1421A89E0(u8* p) { T_sub_1421A89E0(p + (16)); }

void* sub_1421B2A40(u8* p) { if (*p) return p; void* o = *reinterpret_cast<void**>(p + 0x98); return (*reinterpret_cast<void*(***)(void*)>(o))[0x11](o); }

} // namespace wow
