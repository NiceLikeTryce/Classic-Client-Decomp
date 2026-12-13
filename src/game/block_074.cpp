#include "wow/types.h"

namespace wow {

extern void T_sub_1412863F0();
void sub_1412863F0() { T_sub_1412863F0(); }

extern void T_sub_141285A10();
void sub_141285A10() { T_sub_141285A10(); }

u8 sub_1412A4AA0(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x10) + 0x14) >> 1) & 1; }






void sub_1412A4AB0(u8* p, u8 d) { void (*const* vt)(u8*, u8) = *reinterpret_cast<void (*const**)(u8*, u8)>(p); if (d) vt[0x250/8](p, 1); else vt[0x258/8](p, 1); }

u32 sub_1412A5C60(u8* p) { if (p) { void (*const* vt)(u8*, u32) = *reinterpret_cast<void (*const**)(u8*, u32)>(p); vt[0x198/8](p, 0); } return 1; }

extern void T_sub_1412B67B0(u32, u32); void sub_1412B67B0(u32* p, u32** q) { T_sub_1412B67B0((*q)[0x88/4], p[2]); }

extern void T_sub_141285B50(u64, u64, u64, u64, u32); void sub_141285B50(u64 a, u64 b, u64 c, u64 d, u64 e, u32 f) { T_sub_141285B50(a, b, d, e, f); }

extern u8 A_sub_141293010(); extern void T_sub_141293010(u8*, u8, u8, u32); void sub_141293010(u8* p, u8 d) { T_sub_141293010(p, d, A_sub_141293010(), 0); }

extern u8 A_sub_1412A05B0(); extern void B_sub_1412A05B0(u8*, u8, u8, u32); extern void C_sub_1412A05B0(u8*, u8); void sub_1412A05B0(u8* p) { for (i32 i = 0; i < 7; ++i) { if (*reinterpret_cast<u32*>(p + 0x78) & (1u << i)) { B_sub_1412A05B0(p, i, A_sub_1412A05B0(), 0); C_sub_1412A05B0(p, i); } } }

void sub_1412A5A70(u8* p, u8 d, u32 e) { p[0x20] = d; *reinterpret_cast<u32*>(p + 0x24) = e; }

extern u32 A_sub_141285340(u32); extern u8 g_sub_141285340; extern void B_sub_141285340(char*, u8*, u32, u8*, u32); extern void C_sub_141285340(char*); void sub_141285340(u32 a, u8* b, u32 c) { if (A_sub_141285340(1) && b) { char buf[0x1000]; B_sub_141285340(buf, &g_sub_141285340, a, b, c); C_sub_141285340(buf); } }

u8 sub_141295FD0(u8* p, u32 d) { if (!d) return 0; for (u8* a = *reinterpret_cast<u8**>(p + 0xb0); a; a = *reinterpret_cast<u8**>(a + 0x200)) { if (*reinterpret_cast<u32*>(a + 0x38) == d) { u32 f = *reinterpret_cast<u32*>(a + 0x64); if (!((f >> 8) & 1) && (f & 0x40)) return 1; } } return 0; }

void F1_sub_14129D820(u8*, i32);
void sub_14129D820(u8* c, i32 d) {
    u32 r8 = *(u32*)(c + 0x28);
    u32 eax = r8 & ~0x1000u;
    r8 |= 0x1000u;
    *(u32*)(c + 0x28) = d ? eax : r8;
    F1_sub_14129D820(c, d);
}

} // namespace wow
