#include "wow/types.h"

namespace wow {

extern void T_sub_140BE39E0();
void sub_140BE39E0() { T_sub_140BE39E0(); }

void sub_140BE17A0(u8* p) { *reinterpret_cast<u64*>(p + 8) = 0; p[0x1c] = 0; }

struct E_sub_140BFF170 { u32 x; u32 y; u32 z; };
struct S_sub_140BFF170 { E_sub_140BFF170* p; i32 n; };

extern void A_sub_140BE3C10(void*, void*); extern void B_sub_140BE3C10(void*, void*); extern void C_sub_140BE3C10(void*, void*);
u8 sub_140BE3C10(u8* p, u8* b) { *reinterpret_cast<u32*>(p) = *reinterpret_cast<u32*>(b); *reinterpret_cast<u32*>(p + 4) = *reinterpret_cast<u32*>(b + 4); A_sub_140BE3C10(p + 8, b + 8); B_sub_140BE3C10(p + 0x20, b + 0x20); C_sub_140BE3C10(p + 0x38, b + 0x38); return 1; }


void sub_140BE1810(u8* p) { *reinterpret_cast<u32*>(p + 0x120) = (u32)-1; *reinterpret_cast<u32*>(p) = 0; p[4] = 0; *reinterpret_cast<u64*>(p + 0x108) = 0; *reinterpret_cast<u64*>(p + 0x110) = 0; *reinterpret_cast<u32*>(p + 0x118) = 0; p[0x11c] = 0; }


u8 sub_140BEE3D0(u8* p, u8* d) { if (p == d) return 0; *reinterpret_cast<u32*>(p) = *reinterpret_cast<u32*>(d); *reinterpret_cast<u16*>(p + 4) = *reinterpret_cast<u16*>(d + 4); p[6] = d[6]; return 1; }

extern void A_sub_140BF2D50(u8*, u8*); u8 sub_140BF2D50(u8* p, u8* d) { if (p == d) return 0; p[0] = d[0]; *reinterpret_cast<u32*>(p + 4) = *reinterpret_cast<u32*>(d + 4); A_sub_140BF2D50(p + 8, d + 8); return 1; }

extern void A_sub_140BF4EA0(void*, u32); extern void B_sub_140BF4EA0(void*, u8); u8 sub_140BF4EA0(u8* p, void* d) { A_sub_140BF4EA0(d, *reinterpret_cast<u32*>(p)); B_sub_140BF4EA0(d, p[4]); B_sub_140BF4EA0(d, p[5]); return 1; }

extern void A_sub_140BF4EE0(void*, u32); extern void B_sub_140BF4EE0(void*, u16); extern void C_sub_140BF4EE0(void*, u8); u8 sub_140BF4EE0(u8* p, void* d) { A_sub_140BF4EE0(d, *reinterpret_cast<u32*>(p)); B_sub_140BF4EE0(d, *reinterpret_cast<u16*>(p + 4)); C_sub_140BF4EE0(d, p[6]); return 1; }

extern void A_sub_140BFB070(void*, u32); u8 sub_140BFB070(u8* p, void* d) { A_sub_140BFB070(d, *reinterpret_cast<u32*>(p + 8)); A_sub_140BFB070(d, *reinterpret_cast<u32*>(p + 0x18)); long long n = *reinterpret_cast<i32*>(p + 8); for (long long i = 0; i < n; ++i) A_sub_140BFB070(d, (*reinterpret_cast<u32**>(p))[i]); return 1; }

extern void A_sub_140BFD210(void*, void*); extern void B_sub_140BFD210(void*, u32); extern void C_sub_140BFD210(void*, u16); u8 sub_140BFD210(u8* p, void* d) { A_sub_140BFD210(d, p); B_sub_140BFD210(d, *reinterpret_cast<u32*>(p + 0x10)); C_sub_140BFD210(d, *reinterpret_cast<u16*>(p + 0x14)); return 1; }


extern void T_sub_140BD0B80(u64, u64, u64, u32, u64); void sub_140BD0B80(u64 a, u64 b, u64 c, u64, u16 e, u64 f) { T_sub_140BD0B80(a, b, c, e, f); }

void sub_140BE2170(u8* p) { *reinterpret_cast<u64*>(p) = 0; *reinterpret_cast<u64*>(p + 8) = 0; p[0x88] = 0; }

u8 sub_140BFF170(u8* p) { i32 n = *reinterpret_cast<i32*>(p + 8); if (n <= 0) return 1; u8* q = *reinterpret_cast<u8**>(p); for (long long i = 0; i < n; ++i, q += 0xc) { u32 v = *reinterpret_cast<u32*>(q); if (v != 0 && v != 1) return 0; } return 1; }

extern void T_sub_1424EEB40(u64, u64, u64, u32, u64); void sub_1424EEB40(u64 a, u64 b, u64 c, u64, u16 e, u64 f) { T_sub_1424EEB40(a, b, c, e, f); }
extern void T_sub_1424F1F30(u64, u64, u64, u32, u64); void sub_1424F1F30(u64 a, u64 b, u64 c, u64, u16 e, u64 f) { T_sub_1424F1F30(a, b, c, e, f); }
extern void T_sub_1424F31B0(u64, u64, u64, u32, u64); void sub_1424F31B0(u64 a, u64 b, u64 c, u64, u16 e, u64 f) { T_sub_1424F31B0(a, b, c, e, f); }



} // namespace wow
