#include "wow/types.h"

namespace wow {

extern void T_sub_14053E0B8();
void sub_14053E0B8() { T_sub_14053E0B8(); }

u32 sub_140538730(u16 c) { return c < 0x80; }

extern void* g_sub_14050DFC8;
void* sub_14050DFC8() { return g_sub_14050DFC8; }


extern void A_sub_14051FA00(void*, void*);
void sub_14051FA00(void* a, void* b) { struct { void* p; u8 f; } q = {b, 0}; A_sub_14051FA00(a, &q); }

extern void A_sub_140500544(void*, void*, void*, void*, u8);
void sub_140500544(void* a, void* b, void* c, void* d) { A_sub_140500544(a, b, c, d, 0); }

extern void T_sub_1405194A0(u8*, u32, u32); void sub_1405194A0(u8* p) { u32 d = *reinterpret_cast<u32*>(p + 0x30); if ((d >> 5) & 1) *reinterpret_cast<u32*>(p + 0x30) = d | 0x80; T_sub_1405194A0(p, 8, 0); }

u8 sub_140538B40(u32** p) { return ((*p)[5] & 0x4c0) != 0; }

extern void A_sub_140539640(void*, void*, void*, void*); void sub_140539640(void* a, void* b) { void* x = a; void* y = a; void* z; A_sub_140539640(&z, &y, b, &x); }

} // namespace wow
