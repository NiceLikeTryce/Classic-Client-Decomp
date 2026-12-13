#include "wow/types.h"

namespace wow {

extern void T_sub_14194A860(void*);
void sub_14194A860(u8* p) { T_sub_14194A860(*reinterpret_cast<void**>(p + 0xe8)); }

extern void A_sub_14195DEA0(void*);
void sub_14195DEA0(u8* p) { A_sub_14195DEA0(p); *reinterpret_cast<u32*>(p + 0xa8) &= 0xffffafff; }

void sub_1419472F0(u8* p, u32 d) { u32 v = *reinterpret_cast<u32*>(p + 0x500); if (v & d) { p[0x505] = 1; *reinterpret_cast<u32*>(p + 0x500) = v & ~d; } }

extern u8 T_sub_141948E90(void*, u32, u32);
u8 sub_141948E90(u8* p, u32 b, u32 c) { if (*reinterpret_cast<u32*>(p + 0x500) & 0xc40) return 0; if (b != *reinterpret_cast<u32*>(p + 0x4e8) || c != *reinterpret_cast<u32*>(p + 0x4e4)) p[0x505] = 1; return T_sub_141948E90(p + 0x4e4, b, c); }


extern u8 g_sub_14194A370; extern void A_sub_14194A370(u8*); extern void B_sub_14194A370(u8*, u32); u8* sub_14194A370(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g_sub_14194A370; A_sub_14194A370(p); if (d & 1) B_sub_14194A370(p, 0x10); return p; }


extern u8 g_sub_14225C280; extern void A_sub_14225C280(u8*); extern void B_sub_14225C280(u8*, u32); u8* sub_14225C280(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g_sub_14225C280; A_sub_14225C280(p); if (d & 1) B_sub_14225C280(p, 0x10); return p; }
extern u8 g_sub_14225C2C0; extern void A_sub_14225C2C0(u8*); extern void B_sub_14225C2C0(u8*, u32); u8* sub_14225C2C0(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g_sub_14225C2C0; A_sub_14225C2C0(p); if (d & 1) B_sub_14225C2C0(p, 0x10); return p; }

extern u8* A_sub_141968210(); extern void T_sub_141968210(u8*); void sub_141968210() { u8* p = A_sub_141968210(); if (p) T_sub_141968210(p); }

extern void A_sub_1419486D0(u8*); extern void B_sub_1419486D0(u8*); u8 sub_1419486D0(u8* p) { u8 buf[0x40]; A_sub_1419486D0(buf); u8* q = *reinterpret_cast<u8**>(buf + 0x20); *reinterpret_cast<u64*>(q) = *reinterpret_cast<u64*>(p); *reinterpret_cast<u64*>(q + 0x10) = *reinterpret_cast<u64*>(p + 0x538); *reinterpret_cast<u64*>(q + 8) = *reinterpret_cast<u64*>(p + 0x38); *reinterpret_cast<u32*>(q + 0x18) = *reinterpret_cast<u32*>(p + 0x500); B_sub_1419486D0(buf); return 1; }

void F1_sub_141948E80(u8*);
void sub_141948E80(u8* c) { F1_sub_141948E80(c + 0x4e4); }

void F1_sub_141955870(u8*, u32);
void sub_141955870(u8* c) { F1_sub_141955870(c, 0); }

} // namespace wow
