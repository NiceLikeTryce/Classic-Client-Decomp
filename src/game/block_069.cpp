#include "wow/types.h"

namespace wow {

extern void T_sub_14114F740(void*);
void sub_14114F740(u8* p) { T_sub_14114F740(*reinterpret_cast<void**>(p + 0x3d0)); }

void sub_14116EDF0(u8* p, u64 q, u32 r) { *reinterpret_cast<u32*>(p + 0x10) |= 1; *reinterpret_cast<u64*>(p + 0x138) = 0; *reinterpret_cast<u64*>(p + 0x150) = q; *reinterpret_cast<u32*>(p + 0x158) = r; }

extern void A_sub_1411649C0(void*, void*, u32); extern void B_sub_1411649C0(void*, void*, u32);
void sub_1411649C0(void* a, void* b, u8* c, u32 d) { A_sub_1411649C0(*reinterpret_cast<void**>(c + 0x3d0), b, d); B_sub_1411649C0(*reinterpret_cast<void**>(c + 0x3d0), b, d); }

} // namespace wow
