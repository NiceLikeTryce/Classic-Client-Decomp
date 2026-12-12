#include "wow/types.h"

namespace wow {

extern void T_sub_141881DC0();
void sub_141881DC0() { T_sub_141881DC0(); }

extern void* A_sub_1418825D0(); extern void T_sub_1418825D0(void*);
void sub_1418825D0() { T_sub_1418825D0(A_sub_1418825D0()); }

extern void A_sub_1418823F0(void*); extern void B_sub_1418823F0(void*);
void sub_1418823F0(void* a) { A_sub_1418823F0(a); B_sub_1418823F0(a); }

extern void A_sub_1411A4260(void*); extern void B_sub_1411A4260(void*);
void sub_1411A4260(void* a) { A_sub_1411A4260(a); B_sub_1411A4260(a); }
extern void A_sub_141518C10(void*); extern void B_sub_141518C10(void*);
void sub_141518C10(void* a) { A_sub_141518C10(a); B_sub_141518C10(a); }
extern void A_sub_141674E60(void*); extern void B_sub_141674E60(void*);
void sub_141674E60(void* a) { A_sub_141674E60(a); B_sub_141674E60(a); }
extern void A_sub_142431250(void*); extern void B_sub_142431250(void*);
void sub_142431250(void* a) { A_sub_142431250(a); B_sub_142431250(a); }

extern void T_sub_1418B5130(void*);
void sub_1418B5130(u8* p) { T_sub_1418B5130(p - 0x1d8); }

extern u8 T_sub_1418AFA70(void*, u16);
u8 sub_1418AFA70(void* a, u16 b) { if (b != 0x4b) return T_sub_1418AFA70(a, b); return 1; }

extern void T1_sub_1418B1C40(void*); extern void T2_sub_1418B1C40(void*);
void sub_1418B1C40(u8* p) { if (*reinterpret_cast<signed char*>(p + 0x308) < 0) T1_sub_1418B1C40(p); else T2_sub_1418B1C40(p); }

extern void A_sub_1418B1CF0(void*); extern void T_sub_1418B1CF0(void*); void sub_1418B1CF0(u8* p) { *reinterpret_cast<u64*>(p + 0x300) = 0; if (p[0x308] & 0x20) { p[0x308] &= 0xdf; A_sub_1418B1CF0(p + 0x28); } if (p[0x308] & 1) { p[0x308] &= 0xfe; A_sub_1418B1CF0(p + 0x28); } p[0x308] &= 0x7f; *reinterpret_cast<u32*>(p + 0x310) = 0x3f800000; T_sub_1418B1CF0(p); }

} // namespace wow
