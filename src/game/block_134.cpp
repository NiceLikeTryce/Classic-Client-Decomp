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

u8* sub_14218A0A0(u8* p) { u64 r8 = *reinterpret_cast<u64*>(p + 0x28); u64 sz = *reinterpret_cast<u64*>(p + 0x18); u64 idx = r8 % sz; *reinterpret_cast<u64*>(p + 0x28) = (r8 + 1) % sz; *reinterpret_cast<u64*>(p + 0x20) -= 1; return *reinterpret_cast<u8**>(p + 0x10) + idx * 16; }

extern void A_sub_14218A060(void*); extern void B_sub_14218A060(void*); extern void T_sub_14218A060(void*);
void sub_14218A060(u8* p) { A_sub_14218A060(p + 0x30); if (!p[0x40]) { p[0x40] = 1; B_sub_14218A060(p + 0x38); } T_sub_14218A060(p + 0x30); }

void* sub_1421B59C0(u8* p) { *reinterpret_cast<u64*>(p + 0x138) = 0; return p; }

extern void A_sub_142191850(void*);
u8 sub_142191850(u8* p) { if (*reinterpret_cast<u32*>(p + 0x20) == 0 && *reinterpret_cast<void**>(p + 0x48) && *reinterpret_cast<u32*>(p + 0x40) == 1) { A_sub_142191850(*reinterpret_cast<void**>(p + 0x48)); return 1; } return 0; }

extern void T_sub_1421B70B0(void*, void*, void*, void*); void sub_1421B70B0(void* a, void* b, void* c, void* d) { T_sub_1421B70B0(b, c, a, d); }

} // namespace wow
