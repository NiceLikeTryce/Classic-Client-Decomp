#include "wow/types.h"

namespace wow {

extern void T_sub_141D53560(void*);
void sub_141D53560(u8* p) { T_sub_141D53560(*reinterpret_cast<void**>(p + 0x78)); }

extern u32 A_sub_141D46C50(void*);
u32 sub_141D46C50(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x528); if (o) (*reinterpret_cast<void(***)(void*)>(o))[0x12](o); if (!A_sub_141D46C50(p)) { o = *reinterpret_cast<void**>(p + 0x528); if (o) (*reinterpret_cast<void(***)(void*)>(o))[2](o); *reinterpret_cast<void**>(p + 0x528) = 0; } return 0; }

u32 sub_141D648A0(void* a, u8* b, void* c, void* d, u32 e, u32 f) { void* o = *reinterpret_cast<void**>(*reinterpret_cast<u8**>(b + 0x70) + 8); (*reinterpret_cast<void(***)(void*, void*, u32, u32)>(o))[0xb](o, c, e, f); return 0; }

extern u32 A_sub_141D40B70(void*);
void sub_141D40B70(u8* p) { if (A_sub_141D40B70(p) == 0x39) p[0x24c] = 1; }

u32 sub_141D6F110(u32 c) { u32 a = 0; while (c) { a++; c >>= 1; } return a; }

extern void T_sub_141D66B80(u32, u32);
void sub_141D66B80() { T_sub_141D66B80(1, 0x70); }

u32 sub_141D67C70(u64 c) { u32 a = 0; while (c >>= 1) a++; return a; }

extern i32 T_sub_141D58C20(void*);
i32 sub_141D58C20(void* p) { if (!p) return -1; return T_sub_141D58C20(p); }

extern i32 T_sub_140A149A0(void*);
i32 sub_140A149A0(void* p) { if (!p) return -1; return T_sub_140A149A0(p); }

u32 sub_141D47D50(u8* p, u32 d, u32 r8, void** r9, void** a5, u32* a6, u32* a7) { u32 r11 = *reinterpret_cast<u32*>(p + 0x40c); u32 rem = d % r11; *r9 = *reinterpret_cast<u8**>(p + 0x3c8) + rem; if (rem + r8 > r11) { *a5 = *reinterpret_cast<void**>(p + 0x3c8); *a6 = *reinterpret_cast<u32*>(p + 0x40c) - rem; *a7 = rem - *reinterpret_cast<u32*>(p + 0x40c) + r8; return 0; } *a5 = nullptr; *a6 = r8; *a7 = 0; return 0; }

} // namespace wow
