#include "wow/types.h"

namespace wow {

extern void T_sub_1421A88E0(void*);
void sub_1421A88E0(u8* p) { T_sub_1421A88E0(p + (16)); }
extern void T_sub_1421A89F0(void*);
void sub_1421A89F0(u8* p) { T_sub_1421A89F0(p + (16)); }
extern void T_sub_1421B23D0();
void sub_1421B23D0() { T_sub_1421B23D0(); }
extern void T_sub_1421B5740(void*);
void sub_1421B5740(u8* p) { T_sub_1421B5740(p + (16)); }
extern void T_sub_1421B5780(void*);
void sub_1421B5780(u8* p) { T_sub_1421B5780(p + (16)); }
extern void T_sub_1421B5790(void*);
void sub_1421B5790(u8* p) { T_sub_1421B5790(p + (16)); }
extern void T_sub_1421B57A0(void*);
void sub_1421B57A0(u8* p) { T_sub_1421B57A0(p + (16)); }
extern void T_sub_1421B57B0(void*);
void sub_1421B57B0(u8* p) { T_sub_1421B57B0(p + (16)); }
extern void T_sub_1421B57C0(void*);
void sub_1421B57C0(u8* p) { T_sub_1421B57C0(p + (16)); }
extern void T_sub_1421B57D0(void*);
void sub_1421B57D0(u8* p) { T_sub_1421B57D0(p + (16)); }
extern void T_sub_1421B57E0(void*);
void sub_1421B57E0(u8* p) { T_sub_1421B57E0(p + (16)); }
extern void T_sub_1421B57F0(void*);
void sub_1421B57F0(u8* p) { T_sub_1421B57F0(p + (16)); }

extern void T_sub_142180370(void*);
void sub_142180370(u8* p) { T_sub_142180370(*reinterpret_cast<void**>(p + 0x80)); }

void sub_142199C10(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x10); (*reinterpret_cast<void(***)(void*)>(o))[15](o); }
extern void T_sub_1421A89E0(void*);
void sub_1421A89E0(u8* p) { T_sub_1421A89E0(p + (16)); }



extern void A_sub_14218A060(void*); extern void B_sub_14218A060(void*); extern void T_sub_14218A060(void*);
void sub_14218A060(u8* p) { A_sub_14218A060(p + 0x30); if (!p[0x40]) { p[0x40] = 1; B_sub_14218A060(p + 0x38); } T_sub_14218A060(p + 0x30); }

void* sub_1421B59C0(u8* p) { *reinterpret_cast<u64*>(p + 0x138) = 0; return p; }

extern void A_sub_142191850(void*);
u8 sub_142191850(u8* p) { if (*reinterpret_cast<u32*>(p + 0x20) == 0 && *reinterpret_cast<void**>(p + 0x48) && *reinterpret_cast<u32*>(p + 0x40) == 1) { A_sub_142191850(*reinterpret_cast<void**>(p + 0x48)); return 1; } return 0; }



extern void T_sub_142191880(u8*); void sub_142191880(u8* p) { p[0x86] = 1; *reinterpret_cast<u64*>(p + 0xe0) = 0; T_sub_142191880(p + 0x88); }



void sub_1421984F0(u8* p, u64* v) { *reinterpret_cast<u64*>(p + 0x170) = *v; u8* q = *reinterpret_cast<u8**>(p + 0x168); if (q) { void (*const* vt)(u8*) = *reinterpret_cast<void (*const**)(u8*)>(q); vt[7](q); } }



u8* sub_142198550(u8* p) { *reinterpret_cast<u64*>(p + 0x20) = 0; return p; }

u8* sub_142198560(u8* p) { *reinterpret_cast<u64*>(p + 0xfc8) = 0; return p; }

u8* sub_1421997D0(u8* p) { *reinterpret_cast<u64*>(p + 0x98) = 0; return p; }

u8* sub_1421A2650(u8* p) { *reinterpret_cast<u64*>(p + 0x60) = 0; return p; }

u8* sub_1421A6430(u8* p) { *reinterpret_cast<u64*>(p + 0x170) = 0; return p; }





extern void A_sub_1421BB8B0(u8*); extern void B_sub_1421BB8B0(u8*); extern void T_sub_1421BB8B0(u8*, u64, u32); void sub_1421BB8B0(u8* p) { A_sub_1421BB8B0(p + 0x148); p[0x145] = 1; B_sub_1421BB8B0(p + 0x148); T_sub_1421BB8B0(p + 0xc0, *reinterpret_cast<u64*>(p + 0x108), 0); }



u8* sub_14218A0A0(u8* p) { u64 i = *reinterpret_cast<u64*>(p + 0x28); u64 m = *reinterpret_cast<u64*>(p + 0x18); u64 a = i % m; *reinterpret_cast<u64*>(p + 0x28) = (i + 1) % m; --*reinterpret_cast<u64*>(p + 0x20); return *reinterpret_cast<u8**>(p + 0x10) + a * 0x10; }

extern void A_sub_14218F170(u8*, u64); extern void T_sub_14218F170(u8*, u64); void sub_14218F170(u8* p, u64 q) { A_sub_14218F170(p, q); T_sub_14218F170(*reinterpret_cast<u8**>(p + 0x170), q); }

extern void A_sub_142190170(u8*); extern void T_sub_142190170(u8*); void sub_142190170(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x48); p[0x82] = 1; if (!q) return; u32 t = *reinterpret_cast<u32*>(p + 0x40); if (t == 1) A_sub_142190170(q); else if (t == 3) T_sub_142190170(q); }

u32 sub_142197CF0(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x168); if (!q) return 2; auto vt = *reinterpret_cast<u32 (*const**)(u8*)>(q); return vt[0x70 / 8](q); }

u32 sub_142198400(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x168); if (!q) return 2; auto vt = *reinterpret_cast<u32 (*const**)(u8*)>(q); return vt[0x90 / 8](q); }

u32 sub_142198510(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x168); if (!q) return 0; auto vt = *reinterpret_cast<u32 (*const**)(u8*)>(q); return vt[0x58 / 8](q); }

u32 sub_142198530(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x168); if (!q) return 2; auto vt = *reinterpret_cast<u32 (*const**)(u8*)>(q); return vt[0x50 / 8](q); }

extern void A_sub_1421A6440(u8*, u64); extern void T_sub_1421A6440(u8*); void sub_1421A6440(u8* p) { u64 d = *reinterpret_cast<u64*>(p + 0x160); if (d) A_sub_1421A6440(p + 0x160, d); T_sub_1421A6440(p); }

extern void A_sub_1421A73E0(u8*, u64); extern void T_sub_1421A73E0(u8*, u64); void sub_1421A73E0(u8* p, u64 q) { A_sub_1421A73E0(p, q); T_sub_1421A73E0(*reinterpret_cast<u8**>(p + 0x160), q); }

extern u32 A_sub_1421B2A10(u8*, u8*); u32 sub_1421B2A10(u8* p, u8* q) { q[4] = 0; *reinterpret_cast<u64*>(q + 0x10) = *reinterpret_cast<u64*>(p + 0x48); *reinterpret_cast<u32*>(q) = 2; if (*reinterpret_cast<u64*>(q + 0x20)) return A_sub_1421B2A10(p, q); return 0; }

u8* sub_1421B2A40(u8* p) { if (*p) return p; u8* q = *reinterpret_cast<u8**>(p + 0x98); auto vt = *reinterpret_cast<u8* (*const**)(u8*)>(q); return vt[0x88 / 8](q); }

u8 sub_1421B45C0(u8* p) { if (*reinterpret_cast<u64*>(p + 0x1b8)) return 0; u8* q = *reinterpret_cast<u8**>(p + 0x98); auto vt = *reinterpret_cast<u8 (*const**)(u8*)>(q); return vt[3](q) != 0; }

extern void A_sub_1421B5750(u8*, void*); void* sub_1421B5750(u8* p, void* q) { A_sub_1421B5750(p + 0x10, q); return q; }

extern void T_sub_1421B70B0(u64, u64, u64); void sub_1421B70B0(u64, u64 b, u64 c, u64 d) { T_sub_1421B70B0(b, c, d); }

void sub_1421BB900(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x20); auto vt = *reinterpret_cast<void (*const**)(u8*)>(q); vt[4](q); }

void sub_1421BB920(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x20); auto vt = *reinterpret_cast<void (*const**)(u8*)>(q); vt[6](q); }

extern void A_sub_14218E570(u8*, u64); extern void B_sub_14218E570(u8*); extern void T_sub_14218E570(u8*); void sub_14218E570(u8* p) { u64 d = *reinterpret_cast<u64*>(p + 0x170); if (d) A_sub_14218E570(p + 0x170, d); u8* q = *reinterpret_cast<u8**>(p + 0x158); if (q) B_sub_14218E570(q); T_sub_14218E570(p); }

u8 sub_1421A4040(u64* p, u64 a, u64 b) { if (!a && !b) return 1; u64 n = p[1]; u64 x = 0, y = 0; u32* q = reinterpret_cast<u32*>(p[0]); for (u64 i = 0; i < n; ++i, q += 8) { x += q[0]; y += q[1]; if (a == x && b == y) return 1; if (a < x || b < y) break; } return 0; }

} // namespace wow
