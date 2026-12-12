#include "wow/types.h"

namespace wow {

extern void T_sub_141B1AC80(void*, void*, u64);
void sub_141B1AC80(u8* a, void* b) { T_sub_141B1AC80(b, *reinterpret_cast<void**>(a + 0x2b0), (u64)*reinterpret_cast<u32*>(a + 0x324) << 2); }

extern u8* g1_sub_141B390F0; extern u64 g2_sub_141B390F0; extern void A_sub_141B390F0(void*);
void sub_141B390F0() { u8* p = g1_sub_141B390F0; u8* end = p + g2_sub_141B390F0 * 8; for (; p != end; p += 8) A_sub_141B390F0(p); }

extern u8 vt_sub_141B04820;
u8* sub_141B04820(u8* p) { *reinterpret_cast<u32*>(p + 8) = 1; *reinterpret_cast<void**>(p) = &vt_sub_141B04820; u32 z = 0; *reinterpret_cast<u16*>(p + 0xc) = (u16)z; *reinterpret_cast<u32*>(p + 0x10) = z; return p; }

void* sub_141B3C6E0(u8* p, i32 d) { if (*reinterpret_cast<i32*>(p + 0x498) == -1) return (*reinterpret_cast<void***>(p + 0xa0))[d]; return *reinterpret_cast<void**>(p + 0x98 + d * 8); }

extern void A_sub_141B39130(void*); extern void B_sub_141B39130(void*, u8); extern void C_sub_141B39130(void*, u32);
void sub_141B39130(u8* p) { if (*reinterpret_cast<u64*>(p + 0x40)) { A_sub_141B39130(p + 0x48); B_sub_141B39130(p + 0x40, 1); B_sub_141B39130(p + 0x38, 1); C_sub_141B39130(*reinterpret_cast<void**>(p), *reinterpret_cast<u32*>(p + 0xb8)); } }

extern void A_sub_141B2AD60(void*, u32, void*, void*);
void sub_141B2AD60(u8* p, void* b, u16* c) { struct { void* a; void* b; u16* c; } q = {p + 0x200, b, c}; c[0x200] = 0; A_sub_141B2AD60(&q, 0, p + 0x26c, b); }

} // namespace wow
