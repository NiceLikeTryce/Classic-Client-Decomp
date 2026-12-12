#include "wow/types.h"

namespace wow {

extern void T_sub_142148F00();
void sub_142148F00() { T_sub_142148F00(); }
extern void T_sub_142170730(void*);
void sub_142170730(u8* p) { T_sub_142170730(*reinterpret_cast<void**>(p + 0x10)); }
extern void T_sub_142179CD0(void*);
void sub_142179CD0(u8* p) { T_sub_142179CD0(*reinterpret_cast<void**>(p + 0x10)); }
extern void T_sub_142179CE0(void*);
void sub_142179CE0(u8* p) { T_sub_142179CE0(*reinterpret_cast<void**>(p + 0x10)); }
extern void T_sub_142179CF0(void*);
void sub_142179CF0(u8* p) { T_sub_142179CF0(*reinterpret_cast<void**>(p + 0x10)); }

extern void T_sub_142179D40(void*);
void sub_142179D40(u8* p) { T_sub_142179D40(*reinterpret_cast<void**>(p + 0x10)); }

extern void* A_sub_142167B60(void*, u8); extern void* B_sub_142167B60(); extern void T_sub_142167B60(void*, void*, void*);
void sub_142167B60(void* a, void* b, void* c) { void* x = A_sub_142167B60(b, 1); T_sub_142167B60(B_sub_142167B60(), x, c); }

extern void A_sub_142174690(void*, void*, void*, void*, u32, u64, u64);
void sub_142174690(u8* p) { u8* d = *reinterpret_cast<u8**>(p + 0x10); A_sub_142174690(d + 0x50, p, d + 0x10, d + 0x28, 0, *reinterpret_cast<u64*>(d + 0x40), *reinterpret_cast<u64*>(d + 0x48)); }

extern u32 T_sub_142150AF0(const char*, u8);
u32 sub_142150AF0(const char* s, u8 d) { if (!s || !*s) return 0xc; if (d & 0x10) return 0; return T_sub_142150AF0(s, d); }

extern u8 g_sub_142145340; extern void A_sub_142145340(void*, void*, void*); extern u8 B_sub_142145340(void*, void*);
u8 sub_142145340(u8* p, void* b) { if (!b || !*reinterpret_cast<u64*>(p + 0x110)) return 0; u8 buf[0x100]; A_sub_142145340(buf, b, &g_sub_142145340); return B_sub_142145340(p, buf); }

extern u32 T1_sub_142150B10(void*, const char*, u8); extern u32 T2_sub_142150B10(void*, const char*, u8);
u32 sub_142150B10(void* a, const char* s, u8 c) { if (!s || !*s) return 0xc; if (c & 0x10) return T1_sub_142150B10(a, s, c); return T2_sub_142150B10(a, s, c); }

extern u32 A_sub_142179D00(void*, void*, void*, u32, u32, void*);
u32 sub_142179D00(u8* p, void* b, u64* c) { *c = 0; void* x; u32 r = A_sub_142179D00(*reinterpret_cast<void**>(p + 0x10), &x, c, 0, 0, b); if (r <= 0xd && ((0x2041 >> r) & 1)) return 0; return r; }

extern void* A_sub_142167F60(void*, u8); extern void* B_sub_142167F60(); extern void T_sub_142167F60(void*, void*);
void sub_142167F60(void* a, void* b) { void* x = A_sub_142167F60(b, 1); T_sub_142167F60(B_sub_142167F60(), x); }

void sub_14214B920(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x18); (*reinterpret_cast<void(***)(void*)>(o))[6](o); }

u8* sub_142156970(u8* p) { *reinterpret_cast<u64*>(p) = 0; p[8] = 0; return p; }

} // namespace wow
