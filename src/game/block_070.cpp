#include "wow/types.h"

namespace wow {

extern void T_sub_1411A4340();
void sub_1411A4340() { T_sub_1411A4340(); }
extern void T_sub_1411A4520();
void sub_1411A4520() { T_sub_1411A4520(); }
extern void T_sub_1411A4D20();
void sub_1411A4D20() { T_sub_1411A4D20(); }
extern void T_sub_1411A5310();
void sub_1411A5310() { T_sub_1411A5310(); }
extern void T_sub_1411A5490();
void sub_1411A5490() { T_sub_1411A5490(); }
extern void T_sub_1411A6150();
void sub_1411A6150() { T_sub_1411A6150(); }
extern void T_sub_1411A6D00();
void sub_1411A6D00() { T_sub_1411A6D00(); }


void sub_1411BFF70(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[3](p); }

extern void* g_sub_14118D260; extern void T_sub_14118D260(void*, void*, u8);
void sub_14118D260(u8* a) { T_sub_14118D260(g_sub_14118D260, *reinterpret_cast<void**>(a + 0x3c8), 4); }

void sub_1411935F0(u8* p) { *reinterpret_cast<u32*>(p + 0x58) |= 0x1000; u32 z = 0; *reinterpret_cast<u32*>(p + 0xd0) = z; *reinterpret_cast<u32*>(p + 0x98) = z; *reinterpret_cast<u32*>(p + 0x9c) = *reinterpret_cast<u32*>(p + 0x28); }


extern u8 A_sub_14119DF50(void*, u32); extern void* B_sub_14119DF50(void*);
bool sub_14119DF50(u8* p) { return *reinterpret_cast<void**>(p + 0xd8) && !A_sub_14119DF50(p, 0x80) && B_sub_14119DF50(p) && A_sub_14119DF50(p, 4); }

extern void A_sub_14118D280(void*); extern void B_sub_14118D280(void*); extern void T_sub_14118D280(void*);
void sub_14118D280(u8* p) { A_sub_14118D280(p + 0x3c0); B_sub_14118D280(p + 0x3d0); B_sub_14118D280(p + 0x3c8); T_sub_14118D280(p + 0x3f0); }

extern u8 g_sub_14118E420; extern void A_sub_14118E420(void*, void*, void*, void*, void*, u32); extern void T_sub_14118E420(void*, void*);
void sub_14118E420(u8* p, void* b, void* c) { A_sub_14118E420(p + 0x10, b, c, *reinterpret_cast<void**>(p + 0x38), &g_sub_14118E420, 0xc5); T_sub_14118E420(p, b); }

extern void A_sub_1411BD140(void*); extern void B_sub_1411BD140(void*);
void sub_1411BD140(u32 a, u32 b) { struct { u8 pad[0x20]; u32* p; } s; A_sub_1411BD140(&s); s.p[0] = a; s.p[1] = b; B_sub_1411BD140(&s); }

extern void A_sub_14119B640(void*); extern void B_sub_14119B640(void*); extern void C_sub_14119B640(void*);
void sub_14119B640(u8* p) { A_sub_14119B640(p); B_sub_14119B640(p + 0x190); void* o = *reinterpret_cast<void**>(p + 0xe0); if (o) { C_sub_14119B640(o); *reinterpret_cast<void**>(p + 0xe0) = 0; } }

extern void A_sub_1411954F0(void*); extern void B_sub_1411954F0(void*, u32, u8); extern void T_sub_1411954F0(void*);
void sub_1411954F0(u8* p) { u8* o = *reinterpret_cast<u8**>(p + 0xe0); if (o) { if (*reinterpret_cast<u32*>(o + 0x30) > 0) A_sub_1411954F0(o); B_sub_1411954F0(p, 0, 1); T_sub_1411954F0(p); } }

extern void A_sub_14118B130(void*);
void sub_14118B130(u8* p, void* b) { void* o = *reinterpret_cast<void**>(p + 0x48); if (o) A_sub_14118B130(o); *reinterpret_cast<void**>(p + 0x48) = b; }

u8* sub_141189690(u8* p, u32 i) { return *reinterpret_cast<u8**>(p + 0x90) + ((u64)i << 6); }

extern u8* A_sub_1411915F0(); u32 sub_1411915F0() { u8* p = A_sub_1411915F0(); if (p) return *reinterpret_cast<u32*>(p + 0x110); return 0; }


void* sub_141197C90(u64* p) { u64* q = reinterpret_cast<u64*>(p[2]); if (q) return reinterpret_cast<void*>(q[3]); return nullptr; }


u8* sub_1411ABF40(u8* p) { *reinterpret_cast<u64*>(p + 0x14) = 0x50; *reinterpret_cast<u64*>(p + 0x1c) = 0; *reinterpret_cast<u64*>(p) = 0; *reinterpret_cast<u64*>(p + 8) = 0; *reinterpret_cast<u32*>(p + 0x10) = 0; *reinterpret_cast<u64*>(p + 0x24) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; *reinterpret_cast<u64*>(p + 0x38) = 0; *reinterpret_cast<u64*>(p + 0x40) = 0; *reinterpret_cast<u32*>(p + 0x48) = 0; p[0x4c] &= 0xf0; *reinterpret_cast<u16*>(p + 0x4d) = 0xff02; *reinterpret_cast<u64*>(p + 0x50) = 0; *reinterpret_cast<u64*>(p + 0x58) = 0; *reinterpret_cast<u32*>(p + 0x60) = 0; *reinterpret_cast<u64*>(p + 0x68) = 0; *reinterpret_cast<u64*>(p + 0x70) = 0; *reinterpret_cast<u32*>(p + 0x78) = 0; *reinterpret_cast<u32*>(p + 0x80) = 0; *reinterpret_cast<u64*>(p + 0x88) = 0; return p; }

u8 sub_141195540(u8* p) { u32 v = *reinterpret_cast<u32*>(p + 0x58); if (!((v >> 0x13) & 1)) return 0; *reinterpret_cast<u32*>(p + 0x58) = (v & 0xff901f00u) | 0x400; return 1; }

u8* sub_141195FE0(u8* c, u8 d) {
    return d ? c : (c + 0x18);
}

} // namespace wow
