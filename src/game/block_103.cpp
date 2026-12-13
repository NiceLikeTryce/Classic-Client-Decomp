#include "wow/types.h"

namespace wow {

extern void T_sub_1419FB8A0(void*);
void sub_1419FB8A0(u8* p) { T_sub_1419FB8A0(p + (536)); }

extern void T_sub_1419E2220();
void sub_1419E2220() { T_sub_1419E2220(); }

extern u8 g_sub_1419E4240; extern void A_sub_1419E4240(void*, u8); extern void B_sub_1419E4240(void*); extern void T_sub_1419E4240(void*, void*, i32, u32);
void sub_1419E4240(void* a, u8* b) { A_sub_1419E4240(b + 0x40, 1); B_sub_1419E4240(b); T_sub_1419E4240(b, &g_sub_1419E4240, -2, 0); }

extern void T_sub_1419E1180(void*); void sub_1419E1180(u64, void* b, u64, u32 d) { if (!d) T_sub_1419E1180(b); }

u8* sub_1419E3550(u8* p) { *reinterpret_cast<u64*>(p + 0xc) = 0x3f800000; *reinterpret_cast<u64*>(p) = 0; *reinterpret_cast<u32*>(p + 8) = 0; *reinterpret_cast<u64*>(p + 0x14) = 0; *reinterpret_cast<u32*>(p + 0x1c) = 0x3fc90fdb; *reinterpret_cast<u64*>(p + 0x20) = 0x3f800000; *reinterpret_cast<u32*>(p + 0x28) = 0x3f800000; return p; }

} // namespace wow
