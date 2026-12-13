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


extern void (*g_sub_1420D5340)(void*);
void sub_1420D5340(void* p) { if (p) g_sub_1420D5340(p); }


extern void T_sub_1420F98A0(void*, u32, void*);
void sub_1420F98A0(void* a, void* b, u32 c) { T_sub_1420F98A0(b, c, a); }

void sub_1420EB650(u8* p, void* b) { if (p) *reinterpret_cast<void**>(p + 0x448) = b; }

void sub_1420DCE90(u8* p, u32 d) { if (p) *reinterpret_cast<u32*>(p + 0x1e8) = d; }

u32 sub_1420EAA50(u8* p) { return p ? *reinterpret_cast<u32*>(p + 0x43c) : 0; }

u32 sub_1420F3A50(u8* p) { return (((((u32)p[0] << 8) + p[1]) << 8) + p[2] << 8) + p[3]; }




extern void T_sub_1420F93A0(void*, u32, void*, u32); void sub_1420F93A0(void* a, void* b, u32 c) { T_sub_1420F93A0(b, c, a, 0); }







extern void (*g_sub_1420F8260[])(i32*); void sub_1420F8260(i32* p) { g_sub_1420F8260[*p](p); }

u8* sub_1420F8570(u8* p) { *reinterpret_cast<u16*>(p + 0x4cd) = 0xffff; return p; }

u32 sub_1420F8DF0(u8* p) { if (!p[0x88]) return 6; u8* q = *reinterpret_cast<u8**>(p + 0x80); return (*reinterpret_cast<u32 (*const**)(u8*)>(q))[3](q); }

extern u8 g_sub_1420FE7F0[]; void sub_1420FE7F0(u8* p) { (*reinterpret_cast<void (**)(u8*)>(g_sub_1420FE7F0 + ((long long)*reinterpret_cast<i32*>(p + 0x160) << 5)))(p + 0xb0); }

extern u8 g_sub_1420FE810[]; void sub_1420FE810(u8* p) { (*reinterpret_cast<void (**)(u8*)>(g_sub_1420FE810 + ((long long)*reinterpret_cast<i32*>(p + 0x1a0) << 5)))(p + 0xd0); }

extern u8 g_sub_1420FF900[]; void sub_1420FF900(u8* p) { (*reinterpret_cast<void (**)(u8*)>(g_sub_1420FF900 + ((long long)*reinterpret_cast<i32*>(p + 0x160) << 5)))(p); }

void F1_sub_1420F9390(u64, u64, u64, u32);
void sub_1420F9390(u64 c, u64 d) {
    F1_sub_1420F9390(c, d, c, 0);
}

void F1_sub_1420F86D0(u8*, u64, u64, u32);
void sub_1420F86D0(u8* c, u64 d, u64 r8) { F1_sub_1420F86D0(c, d, r8, 0); }

} // namespace wow
