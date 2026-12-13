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



extern void A_sub_140539640(void*, void*, void*, void*); void sub_140539640(void* a, void* b) { void* x = a; void* y = a; void* z; A_sub_140539640(&z, &y, b, &x); }

extern void T_sub_1405194A0(u8*, u32, u32); void sub_1405194A0(u8* p) { u32 d = *reinterpret_cast<u32*>(p + 0x30); if ((d >> 5) & 1) { d |= 0x80; *reinterpret_cast<u32*>(p + 0x30) = d; } T_sub_1405194A0(p, 8, 0); }

extern void T_sub_1405194C0(u8*, u32, u32); void sub_1405194C0(u8* p) { u32 d = *reinterpret_cast<u32*>(p + 0x30); if ((d >> 5) & 1) { d |= 0x80; *reinterpret_cast<u32*>(p + 0x30) = d; } T_sub_1405194C0(p, 8, 0); }

extern void T_sub_1405194E0(u8*, u32, u32); void sub_1405194E0(u8* p) { u32 d = *reinterpret_cast<u32*>(p + 0x30); if ((d >> 5) & 1) { d |= 0x80; *reinterpret_cast<u32*>(p + 0x30) = d; } T_sub_1405194E0(p, 8, 0); }

u8 sub_140538B40(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p) + 0x14) & 0x4c0) != 0; }

extern void A_sub_14053D2C0(u32, u32, u32, u32, u64, u32); void sub_14053D2C0(u32, u32 b, u32 c, u64 d, u32 e) { A_sub_14053D2C0(b, 9, c, (u32)-1, d, e); }

struct S_sub_1405386E0 { u8* p; u16** q; u8 pad[8]; u8 f; }; extern void A_sub_1405386E0(S_sub_1405386E0*, u32); u32 sub_1405386E0(i32 c) { S_sub_1405386E0 s; A_sub_1405386E0(&s, 0); u32 r = ((u32)(c + 1) <= 0x100) ? ((*s.q)[c] & 0x8000) : 0; if (s.f) *reinterpret_cast<u32*>(s.p + 0x3a8) &= ~2u; return r; }

} // namespace wow
