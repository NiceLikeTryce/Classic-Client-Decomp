#include "wow/types.h"

namespace wow {

extern void T_sub_14171EE80();
void sub_14171EE80() { T_sub_14171EE80(); }

extern void T_sub_141702DE0(void*, void*, u64);
void sub_141702DE0(u8* a, void* b, u32 c) { T_sub_141702DE0(*reinterpret_cast<void**>(a + 8), b, (u64)c); }

extern void T_sub_14171F860(void*);
void sub_14171F860(void* a, void* b) { T_sub_14171F860(b); }

extern void T_sub_1403D3020(void*);
void sub_1403D3020(void* a, void* b) { T_sub_1403D3020(b); }
extern void T_sub_1407BE8E0(void*);
void sub_1407BE8E0(void* a, void* b) { T_sub_1407BE8E0(b); }
extern void T_sub_141A47040(void*);
void sub_141A47040(void* a, void* b) { T_sub_141A47040(b); }
extern void T_sub_141BB1C80(void*);
void sub_141BB1C80(void* a, void* b) { T_sub_141BB1C80(b); }
extern void T_sub_141C82DF0(void*);
void sub_141C82DF0(void* a, void* b) { T_sub_141C82DF0(b); }
extern void T_sub_141C82E00(void*);
void sub_141C82E00(void* a, void* b) { T_sub_141C82E00(b); }
extern void T_sub_141F70050(void*);
void sub_141F70050(void* a, void* b) { T_sub_141F70050(b); }
extern void T_sub_141F70070(void*);
void sub_141F70070(void* a, void* b) { T_sub_141F70070(b); }
extern void T_sub_142145570(void*);
void sub_142145570(void* a, void* b) { T_sub_142145570(b); }
extern void T_sub_142430AB0(void*);
void sub_142430AB0(void* a, void* b) { T_sub_142430AB0(b); }

extern void T_sub_141728440(void*, u32); extern u8 A_sub_141728440();
u32 sub_141728440(void* a) { T_sub_141728440(a, 1); u8 r = A_sub_141728440(); T_sub_141728440(a, r); return 2; }

extern void A_sub_141718740(void*); extern void B_sub_141718740(void*, void*);
void sub_141718740(void* a, void* b) { A_sub_141718740(a); B_sub_141718740(a, b); }

void sub_141720850(u8* p) { u8 f = p[0x94]; if (f & 0x20) *reinterpret_cast<u32*>(p + 0x5c) = *reinterpret_cast<u32*>(p + 0x6c); if (f & 0x10) *reinterpret_cast<u32*>(p + 0x58) = *reinterpret_cast<u32*>(p + 0x70); }

extern void T_sub_141703D70(u32, u32);
void sub_141703D70(i32 c) { switch (c) { case 0: case 1: case 2: case 10: T_sub_141703D70(3, 0); return; case 3: T_sub_141703D70(2, 0); return; default: T_sub_141703D70(5, 0); return; } }

extern void* g1_sub_141703DB0[11]; extern u8 g2_sub_141703DB0;

extern u32 g1_sub_14173D9D0, g3_sub_14173D9D0; extern u64 g2_sub_14173D9D0; extern void T_sub_14173D9D0();
void sub_14173D9D0(u8* p) { g1_sub_14173D9D0 = (*reinterpret_cast<u32**>(p + 0x20))[3]; g2_sub_14173D9D0 = (*reinterpret_cast<u64**>(p + 0x20))[0]; g3_sub_14173D9D0 = (*reinterpret_cast<u32**>(p + 0x20))[4]; T_sub_14173D9D0(); }

extern void T_sub_14173D990(u32, u32);

extern u32 g1_sub_14171A810; extern u8 g2_sub_14171A810; extern void A_sub_14171A810(void*, void*);

extern void A_sub_141717D90(void*, void*, u32); extern void T_sub_141717D90(void*);

extern void T_sub_141703AC0(u32, u32);
void sub_141703AC0(u32* p) { u32 a = p[0]; if (a == 2) { u32 b = p[1]; if (b == 2) { T_sub_141703AC0(3, 0); return; } if (b == 7) { T_sub_141703AC0(4, 0); return; } T_sub_141703AC0(2 + (b != 0xa), 0); return; } switch (a) { case 0: case 1: case 2: case 3: case 0xa: T_sub_141703AC0(3, 0); return; case 4: T_sub_141703AC0(2, 0); return; default: T_sub_141703AC0(5, 0); return; } }

extern u8 g1_sub_141726080, g2_sub_141726080, g3_sub_141726080, g4_sub_141726080; extern void A_sub_141726080(void*, void*);
void sub_141726080() { A_sub_141726080(&g1_sub_141726080, (void*)&sub_141726080); A_sub_141726080(&g2_sub_141726080, (void*)&sub_141726080); A_sub_141726080(&g3_sub_141726080, (void*)&sub_141726080); A_sub_141726080(&g4_sub_141726080, (void*)&sub_141726080); }

extern u64 g1_sub_14173DA00, g2_sub_14173DA00; extern u8 g3_sub_14173DA00; extern u32 g4_sub_14173DA00, g5_sub_14173DA00, g6_sub_14173DA00; extern void T_sub_14173DA00();


extern void A_sub_141717990(u8*); extern void T_sub_141717990(u8*); void sub_141717990(u8* p) { A_sub_141717990(p - 0x28); if (!p[0x520]) { void (*const* vt)(u8*, u32) = *reinterpret_cast<void (*const**)(u8*, u32)>(p - 0x28); vt[0x218/8](p - 0x28, 0); } T_sub_141717990(p); }

extern void T_sub_141717D80(u8*); void sub_141717D80(u8* p) { if (*reinterpret_cast<u64*>(p + 0x308)) T_sub_141717D80(p); }



extern u32 T_sub_14171D5E0(void*); u32 sub_14171D5E0(u8* p, u8* q) { if (*reinterpret_cast<u32*>(p + 8) == 2 && *reinterpret_cast<u64*>(p + 0x40)) { void* r = *reinterpret_cast<void**>(q + 0x48); if (r) return T_sub_14171D5E0(r); } return 0; }

extern void A_sub_14171DC00(u32, u64, u64, u64, u64); void sub_14171DC00(u64 a, u64 b, u64 c, u64 d) { A_sub_14171DC00(0, a, b, c, d); }


extern u32 g_sub_14171A810; extern u8 h_sub_14171A810; extern void A_sub_14171A810(u8*, void*); u32 sub_14171A810(u8* p) { if (g_sub_14171A810 != 2) A_sub_14171A810(p, &h_sub_14171A810); return 0; }


extern void T_sub_14173D990(u32, u32); void sub_14173D990(u8* p) { u32 v = *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x20) + 4); if (!v) T_sub_14173D990(1, 0); else if ((u32)v <= 0xa && ((0x482u >> v) & 1)) T_sub_14173D990(2, 1); }

extern void A_sub_141717D90(u8*, u8*, u32); extern void T_sub_141717D90(u8*); void sub_141717D90(u8* p) { if (*reinterpret_cast<u64*>(p + 0x4d8) >> 0x3a) A_sub_141717D90(p, p + 0x4d0, 1); if (*reinterpret_cast<u64*>(p + 0x308)) T_sub_141717D90(p); }

extern u64 a_sub_14173DA00; extern u64 b_sub_14173DA00; extern u8 c_sub_14173DA00; extern u32 d_sub_14173DA00; extern void T_sub_14173DA00(); void sub_14173DA00(u8* p) { a_sub_14173DA00 = *reinterpret_cast<u64*>(p + 0x28); b_sub_14173DA00 = *reinterpret_cast<u64*>(p + 0x30); u8 v = p[0x38]; c_sub_14173DA00 = v; d_sub_14173DA00 = 0; if (!v) { d_sub_14173DA00 = 2; if (*reinterpret_cast<u32*>(p + 0x3c) == 1) d_sub_14173DA00 = 9; T_sub_14173DA00(); } }

extern void A_sub_14173DF90(u32, u32); void sub_14173DF90(u8* p) { u32 v = *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x20) + 4); u32 r = 2; if (v == 0) r = 0; else if (v <= 6 && ((0x4a >> v) & 1)) r = 1; else if (v == 5) r = 3; else if (v == 0xc) r = 4; else if (v == 0x11) r = 7; A_sub_14173DF90(r + 1, r); }

extern u8* g_sub_141703DB0[]; extern u8 h_sub_141703DB0; u8* sub_141703DB0(u32 c) { return c <= 0xa ? g_sub_141703DB0[c] : &h_sub_141703DB0; }

void F1_sub_141704120(u32, void*);
void sub_141704120(void* c) {
    F1_sub_141704120(0, c);
}

} // namespace wow
