#include "wow/types.h"

namespace wow {

void sub_14112B420(u8* p) {
    *reinterpret_cast<u32*>(p + 0x24) = 0x3f800000;
    *reinterpret_cast<u64*>(p + 0x28) = 0x3f800000ULL;
}

extern void T_sub_1411123D0(void*);
void sub_1411123D0(u8* p) { T_sub_1411123D0(p + (8)); }
extern void T_sub_141115760(void*);
void sub_141115760(u8* p) { T_sub_141115760(p + (184)); }
extern void T_sub_141115780(void*);
void sub_141115780(u8* p) { T_sub_141115780(p + (184)); }

u8 sub_14113D610(u8* p) { return (*reinterpret_cast<u8**>(p + 0x3d0))[0x1b]; }

void sub_1411123C0(u8* a, void* b) { reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(a + 8))(b); }

extern void A_sub_141125BF0(void*);
void* sub_141125BF0(u8* p, void* a, u32 i) { u8* q = p + (u64)i * 0x48; if (!*reinterpret_cast<void**>(q + 0x2a0)) A_sub_141125BF0(q); return *reinterpret_cast<void**>(q + 0x2a0); }

u32 sub_14110B240(u8* p, u32 b, u32 c) { u32 mask = (1u << c) | (1u << b); if (*reinterpret_cast<u32*>(p + 0x10) & mask) { u32 cnt = p[0x14]; for (u32 i = 0; i < cnt; i++) { if (*reinterpret_cast<u32*>(p + 8 + i * 4) & mask) return *reinterpret_cast<u32*>(p + i * 4); } } return 0; }

extern u32 A_sub_1411298B0(void*); extern u32 B_sub_1411298B0(void*); extern void T_sub_1411298B0(void*);
void sub_1411298B0(u8* p) { if (A_sub_1411298B0(p) && !B_sub_1411298B0(p)) *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x408) + 0x10) |= 0x40u; u64 v = *reinterpret_cast<u64*>(p + 0x1c0); if ((v & 1) || !v) T_sub_1411298B0(p); }

extern u32 g_sub_141111640[38];
u8 sub_141111640(u32 a, u32 b, u64 c, u32 d) { if (c - 1 > (u64)-3) return 1; u64 bit = 0; if (a && a <= 0x25 && g_sub_141111640[a] < 0x40) bit = 1ULL << g_sub_141111640[a]; if (!(c & bit)) return 0; if (d && !((d >> (u8)(b - 1)) & 1)) return 0; return 1; }

extern u32 T_sub_1411298A0(void*, void*, void*);
u32 sub_1411298A0(void* a, void* b, void* c) { if (!c) return 0; return T_sub_1411298A0(a, b, c); }

} // namespace wow
