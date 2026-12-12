#include "wow/types.h"

namespace wow {

extern void T_sub_1420DB7E0();
void sub_1420DB7E0() { T_sub_1420DB7E0(); }
extern void T_sub_1420DBBA0();
void sub_1420DBBA0() { T_sub_1420DBBA0(); }
extern void T_sub_1420F8550();
void sub_1420F8550() { T_sub_1420F8550(); }
extern void T_sub_1420F8560();
void sub_1420F8560() { T_sub_1420F8560(); }
extern void T_sub_1420F9350();
void sub_1420F9350() { T_sub_1420F9350(); }

extern void T_sub_1420F9860();
void sub_1420F9860() { T_sub_1420F9860(); }

extern void T_sub_1420F91C0(void*, void*, void*);
void sub_1420F91C0(void* a, void* b, void* c) { T_sub_1420F91C0(b, c, a); }

extern u8 g1_sub_1420F8070, g2_sub_1420F8070;
void sub_1420F8070(void (*fn)(u32, void*, void*), void* b) { fn(0, &g1_sub_1420F8070, b); fn(1, &g2_sub_1420F8070, b); }

u32 sub_1420F8DF0(u8* p) { if (!p[0x88]) return 6; void* o = *reinterpret_cast<void**>(p + 0x80); return (*reinterpret_cast<u32(***)(void*)>(o))[3](o); }

extern void (*g_sub_1420D5340)(void*);
void sub_1420D5340(void* p) { if (p) g_sub_1420D5340(p); }

void* sub_1420F8570(u8* p) { *reinterpret_cast<u16*>(p + 0x4cd) = 0xffff; return p; }

extern void T_sub_1420F98A0(void*, u32, void*);
void sub_1420F98A0(void* a, void* b, u32 c) { T_sub_1420F98A0(b, c, a); }

void sub_1420EB650(u8* p, void* b) { if (p) *reinterpret_cast<void**>(p + 0x448) = b; }

void sub_1420DCE90(u8* p, u32 d) { if (p) *reinterpret_cast<u32*>(p + 0x1e8) = d; }

} // namespace wow
