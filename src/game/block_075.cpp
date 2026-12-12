#include "wow/types.h"

namespace wow {

extern void T_sub_1412CD4D0();
void sub_1412CD4D0() { T_sub_1412CD4D0(); }
extern void T_sub_1412CDEA0(void*);
void sub_1412CDEA0(u8* p) { T_sub_1412CDEA0(p + (5600)); }
extern void T_sub_1412E20B0(void*);
void sub_1412E20B0(u8* p) { T_sub_1412E20B0(p + (5600)); }
extern void T_sub_1412E3C80(void*);
void sub_1412E3C80(u8* p) { T_sub_1412E3C80(p + (5600)); }

u8 sub_1412D3150(u8* p) { return (p[0xe7ba] >> 5) & 1; }

extern u32 A_sub_1412CDBF0(void*); extern void T_sub_1412CDBF0(u32, u32);
void sub_1412CDBF0(void* a, u32 b) { u32 x = A_sub_1412CDBF0(a); T_sub_1412CDBF0(b, x); }

extern u32 A_sub_1412CE6C0(u32); extern void T_sub_1412CE6C0(u32, u32);
void sub_1412CE6C0(u32 a) { u32 x = A_sub_1412CE6C0(a); T_sub_1412CE6C0(a, x); }

extern u32 A_sub_1423739D0(u32); extern void T_sub_1423739D0(u32, u32);
void sub_1423739D0(u32 a) { u32 x = A_sub_1423739D0(a); T_sub_1423739D0(a, x); }
extern u32 A_sub_142373A00(u32); extern void T_sub_142373A00(u32, u32);
void sub_142373A00(u32 a) { u32 x = A_sub_142373A00(a); T_sub_142373A00(a, x); }

extern void T_sub_1412C8660(u32, u32, void*, u32);
void sub_1412C8660(u8* p) { T_sub_1412C8660(*reinterpret_cast<u32*>(p + 0x88), *reinterpret_cast<u32*>(p + 0x8c), p + 0x68, 0); }

u8 sub_1412D35E0(u8* p) { return (p[0xe7a7] >> 4) & 1; }

extern u8* A_sub_1412D35F0(void*, u32, void*, u32); extern u8 g_sub_1412D35F0;
u32 sub_1412D35F0(void* p) { u8* a = A_sub_1412D35F0(p, 8, &g_sub_1412D35F0, 0x775); if (a) *reinterpret_cast<u32*>(a + 0x16ac) = *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(a + 0x188) + 0x2f4); return 1; }

void sub_1412D3A30(u8* a, signed char* b) { *reinterpret_cast<i32*>(a + 0xe870) = b ? (i32)b[0xcc] : 0; }

extern u32 g_sub_1412CA350[256]; extern void T_sub_1412CA350(void*, u32, u32, u32);
void sub_1412CA350(u8* p, void* b, u32 c) { u8 x; if ((g_sub_1412CA350[p[0x20]] >> 5) & 1) x = (*reinterpret_cast<u8**>(p + 0xe9a0))[0x46]; else x = (*reinterpret_cast<u8**>(p + 0x188))[0xb7]; T_sub_1412CA350(b, c, (x == 1) ? 3 : 2, 0); }

extern void* A_sub_1412D3160(u32); extern u8 B_sub_1412D3160(void*, u32, u32); extern u8 T_sub_1412D3160(void*, u32, u32);
u8 sub_1412D3160(u8* p, u32 d) { if ((p[0xe7bb] & 2) && !B_sub_1412D3160(A_sub_1412D3160(d), 0xd, 0x8000000)) return 1; return T_sub_1412D3160(p, 0x14a, d); }

} // namespace wow
