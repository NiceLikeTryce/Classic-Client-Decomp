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







u8 sub_140538B40(u8* p) { return (*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p) + 0x14) & 0x4c0) != 0; }


struct S_sub_1405386E0 { u8* p; u16** q; u8 pad[8]; u8 f; }; extern void A_sub_1405386E0(S_sub_1405386E0*, u32); u32 sub_1405386E0(i32 c) { S_sub_1405386E0 s; A_sub_1405386E0(&s, 0); u32 r = ((u32)(c + 1) <= 0x100) ? ((*s.q)[c] & 0x8000) : 0; if (s.f) *reinterpret_cast<u32*>(s.p + 0x3a8) &= ~2u; return r; }

extern void A_sub_1405194A0(u8*, u32, u32); void sub_1405194A0(u8* p) { u32 f = *reinterpret_cast<u32*>(p + 0x30); if ((f >> 5) & 1) *reinterpret_cast<u32*>(p + 0x30) = f | 0x80; A_sub_1405194A0(p, 8, 0); }

extern void A_sub_1405194C0(u8*, u32, u32); void sub_1405194C0(u8* p) { u32 f = *reinterpret_cast<u32*>(p + 0x30); if ((f >> 5) & 1) *reinterpret_cast<u32*>(p + 0x30) = f | 0x80; A_sub_1405194C0(p, 8, 0); }

extern void A_sub_1405194E0(u8*, u32, u32); void sub_1405194E0(u8* p) { u32 f = *reinterpret_cast<u32*>(p + 0x30); if ((f >> 5) & 1) *reinterpret_cast<u32*>(p + 0x30) = f | 0x80; A_sub_1405194E0(p, 8, 0); }

extern u64 A_sub_140539640(u64*, u64*, u64, u64*); u64 sub_140539640(u64 a, u64 b) { u64 c = a, d = a; u64 out; return A_sub_140539640(&out, &d, b, &c); }

extern void A_sub_14053D2C0(u32, u32, u64, u64, u64, u32); void sub_14053D2C0(u64, u32 a, u64 b, u64 c, u32 d) { A_sub_14053D2C0(a, 9, b, c, c, d); }

} // namespace wow
