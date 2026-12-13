#include "wow/types.h"

namespace wow {

extern void T_sub_142546920(void*);
void sub_142546920(u8* p) { T_sub_142546920(*reinterpret_cast<void**>(p + 0x20)); }
extern void T_sub_142547320(void*);
void sub_142547320(u8* p) { T_sub_142547320(*reinterpret_cast<void**>(p + 0x20)); }
extern void T_sub_142547330(void*);
void sub_142547330(u8* p) { T_sub_142547330(*reinterpret_cast<void**>(p + 0x20)); }
extern void T_sub_142547340(void*);
void sub_142547340(u8* p) { T_sub_142547340(*reinterpret_cast<void**>(p + 0x20)); }
extern void T_sub_142547350(void*);
void sub_142547350(u8* p) { T_sub_142547350(*reinterpret_cast<void**>(p + 0x20)); }
extern void T_sub_142547360(void*);
void sub_142547360(u8* p) { T_sub_142547360(*reinterpret_cast<void**>(p + 0x20)); }
extern void T_sub_142547370(void*);
void sub_142547370(u8* p) { T_sub_142547370(*reinterpret_cast<void**>(p + 0x20)); }
extern void T_sub_142548BF0();
void sub_142548BF0() { T_sub_142548BF0(); }
extern void T_sub_14255D050(void*);
void sub_14255D050(u8* p) { T_sub_14255D050(*reinterpret_cast<void**>(p + 0x18)); }
extern void T_sub_14255D060(void*);
void sub_14255D060(u8* p) { T_sub_14255D060(*reinterpret_cast<void**>(p + 0x18)); }
extern void T_sub_14256ADB0();
void sub_14256ADB0() { T_sub_14256ADB0(); }
extern void T_sub_14256BD60(void*);
void sub_14256BD60(u8* p) { T_sub_14256BD60(*reinterpret_cast<void**>(p + 0x18)); }
extern void T_sub_14256FA50(void*);
void sub_14256FA50(u8* p) { T_sub_14256FA50(*reinterpret_cast<void**>(p + 0x18)); }
extern void T_sub_14256FA60(void*);
void sub_14256FA60(u8* p) { T_sub_14256FA60(*reinterpret_cast<void**>(p + 0x18)); }
extern void T_sub_14256FA70(void*);
void sub_14256FA70(u8* p) { T_sub_14256FA70(*reinterpret_cast<void**>(p + 0x18)); }
extern void T_sub_14256FD90(void*);
void sub_14256FD90(u8* p) { T_sub_14256FD90(*reinterpret_cast<void**>(p + 0x18)); }
extern void T_sub_142570400(void*);
void sub_142570400(u8* p) { T_sub_142570400(*reinterpret_cast<void**>(p + 0x18)); }


void sub_14257B480(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x30); (*reinterpret_cast<void(***)(void*)>(o))[8](o); }

extern void T_sub_142547300(void*);
void sub_142547300(u8* p) { T_sub_142547300(*reinterpret_cast<void**>(p + 0x20)); }
extern void T_sub_14255D040(void*);
void sub_14255D040(u8* p) { T_sub_14255D040(*reinterpret_cast<void**>(p + 0x18)); }

extern void A_sub_1425422A0(void*); extern u8* B_sub_1425422A0(void*);
void sub_1425422A0(void* a, u8* b, void* c) { void* o = *reinterpret_cast<void**>(b + 0x20); if (o) A_sub_1425422A0(o); *reinterpret_cast<u32*>(b + 0x10) &= ~2u; u8* r = B_sub_1425422A0(b); *reinterpret_cast<u32*>(r + 0x10) |= 0x80u; *reinterpret_cast<void**>(r + 0x48) = c; }

extern void A_sub_14255DD70(void*); extern void T_sub_14255DD70(void*, u32);
void sub_14255DD70(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x10); if (o) { A_sub_14255DD70(o); T_sub_14255DD70(o, 0x110); } }




extern u8 vt_sub_14255FA80; extern void A_sub_14255FA80(void*); u8* sub_14255FA80(u8* p) { *reinterpret_cast<u32*>(p + 8) = 0; *reinterpret_cast<void**>(p) = &vt_sub_14255FA80; u8* rbx = p + 0x10; A_sub_14255FA80(rbx); *reinterpret_cast<u64*>(rbx + 0x10) = 0; *reinterpret_cast<void**>(rbx + 0x18) = rbx + 0x30; *reinterpret_cast<u64*>(rbx + 0x28) = 0x8000000000000010ULL; *reinterpret_cast<u64*>(rbx + 0x20) = 0; *reinterpret_cast<u64*>(rbx + 0x130) = 0; *reinterpret_cast<u64*>(rbx + 8) = 0x20; u8* rax = p + 0x150; *reinterpret_cast<void**>(rax) = rax; *reinterpret_cast<void**>(p + 0x158) = rax; *reinterpret_cast<void**>(p + 0x148) = rbx; *reinterpret_cast<u64*>(p + 0x160) = 0; return p; }

extern u8 g_sub_142548F10; extern void A_sub_142548F10(void*); extern void B_sub_142548F10(void*, void*, i32, u32); void sub_142548F10(u8* p) { void** b = *reinterpret_cast<void***>(p); void** end = b + *reinterpret_cast<u64*>(p + 8) * 2; for (; b != end; b += 2) { if (*b) A_sub_142548F10(*b); } if (*reinterpret_cast<long long*>(p + 0x10) >= 0) { B_sub_142548F10(*reinterpret_cast<void**>(p), &g_sub_142548F10, -6, 0); *reinterpret_cast<u64*>(p) = 0; } }

extern void A_sub_142547380(u8*); extern void T_sub_142547380(u8*, u32); void sub_142547380(u8* p) { u8* b = *reinterpret_cast<u8**>(p + 0x10); if (b) { A_sub_142547380(b); T_sub_142547380(b, 0x590); } }

u8* sub_14255DD40(u8* p) { return *reinterpret_cast<u8**>(p + 0x18) + 0x10; }

extern u16* A_sub_14256B2D0(u8*, u32); u64 sub_14256B2D0(u8* p, u64* q) { if (!p[0x120]) { *A_sub_14256B2D0(p, 2) = 0xa0d; p[0x120] = 1; } *q = *reinterpret_cast<u64*>(p + 0x118); return *reinterpret_cast<u64*>(p + 0x110); }

extern u8 a_sub_142570AF0; extern u8 b_sub_142570AF0; extern u8 c_sub_142570AF0; extern u8 d_sub_142570AF0; void* sub_142570AF0(u32 k) { switch (k) { case 0: return &a_sub_142570AF0; case 1: return &b_sub_142570AF0; case 2: return &c_sub_142570AF0; default: return &d_sub_142570AF0; } }

extern void A_sub_142575CD0(u8*); extern void B_sub_142575CD0(u8*); extern void C_sub_142575CD0(u8*, u8*); extern void T_sub_142575CD0(u8*); void sub_142575CD0(u8* p) { A_sub_142575CD0(p); u8* q = *reinterpret_cast<u8**>(p + 0x50); void (*const* vt)(u8*) = *reinterpret_cast<void (*const**)(u8*)>(q); vt[4](q); B_sub_142575CD0(p + 0x88); while (!p[0x13e]) C_sub_142575CD0(p + 0x90, p + 0x88); T_sub_142575CD0(p + 0x88); }

u32 sub_142576ED0(u8* p) { if (p[0x13d]) return 1; u8* q = *reinterpret_cast<u8**>(p + 0x30); u32 (*const* vt)(u8*, u64, u32) = *reinterpret_cast<u32 (*const**)(u8*, u64, u32)>(q); return vt[4](q, 0, 0); }

u8* sub_1425785D0(u8* a, u8* b, u8* c) { while (a != b) { *reinterpret_cast<u64*>(c + 8) = *reinterpret_cast<u64*>(a + 8); *reinterpret_cast<u32*>(c) = *reinterpret_cast<u32*>(a); a += 0x10; c += 0x10; } return c; }

extern void T_sub_14257A9B0(u8*); void sub_14257A9B0(u8* p) { *reinterpret_cast<u64*>(p) = 0xffffffffffffffffULL; *reinterpret_cast<u64*>(p + 8) = 0; *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<u64*>(p + 0x18) = 0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x40) = 0; T_sub_14257A9B0(p + 0xb0); }

extern void A_sub_14257F9D0(u8*, u64, void*, void*, void*, void*); extern void T_sub_14257F9D0(u8*, void*); void sub_14257F9D0(u8* p, void* b, void* c, u32* d, void* e) { u8* q = *reinterpret_cast<u8**>(p + 0x60); if (*reinterpret_cast<u64*>(p + 0x68) == 0xffffffffffffffffULL || !p[0x79]) { *d = 3; T_sub_14257F9D0(q, e); return; } A_sub_14257F9D0(q, *reinterpret_cast<u64*>(p + 0x68), b, c, d, e); }

} // namespace wow
