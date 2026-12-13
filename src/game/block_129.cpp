#include "wow/types.h"

namespace wow {

extern void T_sub_142057A90(void*);
void sub_142057A90(u8* p) { T_sub_142057A90(*reinterpret_cast<void**>(p + 0x28)); }

extern void T_sub_142052DD0(void*);
void sub_142052DD0(u8* p) { T_sub_142052DD0(*reinterpret_cast<void**>(p + 0x98)); }

extern u32 A_sub_142073F50(void*, void*); extern void B_sub_142073F50(void*);
u32 sub_142073F50(u8* p) { void* x; u32 r = A_sub_142073F50(*reinterpret_cast<void**>(*reinterpret_cast<u8**>(p) + 0x2b8), &x); *reinterpret_cast<void**>(p + 0x40) = x; B_sub_142073F50(x); return r; }


extern void A_sub_14204BA80(void*, void*, u32);
void sub_14204BA80(u8* p, u8* b) { *reinterpret_cast<u32*>(p + 0x20) = *reinterpret_cast<u32*>(b + 0x18); *reinterpret_cast<u64*>(p + 8) = *reinterpret_cast<u64*>(b); *reinterpret_cast<u32*>(p + 0x24) = *reinterpret_cast<u32*>(b + 0x1c); A_sub_14204BA80(p, b, 0); A_sub_14204BA80(p, b, 1); }

extern void A_sub_1420661D0(void*, void*);
void sub_1420661D0(void* a, u8* b) { A_sub_1420661D0(a, *reinterpret_cast<void**>(b + 0x30)); *reinterpret_cast<u64*>(b + 0x30) = 0; *reinterpret_cast<u32*>(b + 0x38) = 0; A_sub_1420661D0(a, *reinterpret_cast<void**>(b + 0x20)); *reinterpret_cast<u64*>(b + 0x20) = 0; *reinterpret_cast<u32*>(b + 0x28) = 0; A_sub_1420661D0(a, b); }


void* sub_14206D3B0(u8* p, u32 d) { u8* r8 = *reinterpret_cast<u8**>(p + 0x3a8); u32 c = (*reinterpret_cast<u16**>(r8 + 0x4d8))[d]; if (c == 0xffff) return 0; if (c <= 0x186) { void* rax = *reinterpret_cast<void**>(r8 + 0x10e0); if (!rax) return 0; return (*reinterpret_cast<void*(***)(u8*, u32)>(rax))[5](p, d); } c -= 0x187; if (c >= *reinterpret_cast<u32*>(r8 + 0x5c0)) return 0; return (*reinterpret_cast<void***>(r8 + 0x5c8))[c]; }

extern u8 g_sub_14206AA00; extern void* A_sub_14206AA00(void*, void*);
u32 sub_14206AA00(u8* p) { u8* c = *reinterpret_cast<u8**>(p + 8); u8* rdi = *reinterpret_cast<u8**>(*reinterpret_cast<u8**>(c + 0x3a8) + 0x10d8); if (rdi) { void* rax = A_sub_14206AA00(*reinterpret_cast<void**>(*reinterpret_cast<u8**>(c + 0x90) + 8), &g_sub_14206AA00); if (rax) { void* x = (*reinterpret_cast<void*(**)(void*)>(rdi + 0x10))(rax); *reinterpret_cast<void**>(*reinterpret_cast<u8**>(p + 0xf0) + 0x28) = x; } } return 0; }

void sub_142055A50(u64, u8* b, u16 c, u32 d) { *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(b + 0x10) + (u64)c * 8 + 4) += d; }

extern void A_sub_1420413E0(u8*); void sub_1420413E0(u8** p) { if (p) { u8* q = *p; A_sub_1420413E0(reinterpret_cast<u8*>(p)); void (*const* vt)(u8*, void*) = *reinterpret_cast<void (*const**)(u8*, void*)>(q); vt[2](q, p); } }

void sub_14204AF30(u8* p, u32* a, u32* b) { if (a) *a = *reinterpret_cast<u32*>(p + 0x253c); if (b) *b = *reinterpret_cast<u32*>(p + 0x10c); }

extern u32 A_sub_1420576E0(u8*); extern void T_sub_1420576E0(u32, u32); void sub_1420576E0(u8* p, u32 i) { u32 v = A_sub_1420576E0(p); T_sub_1420576E0(*reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x228) + (u64)i * 4), v); }

void sub_14206A3C0(u8** p) { u8* q = *reinterpret_cast<u8**>(*p + 0x3a8); void (*const* vt)(u8**) = *reinterpret_cast<void (*const**)(u8**)>(*reinterpret_cast<u8**>(q + 0x10e0)); vt[3](p); }

extern void T_sub_14206C0B0(u8*); void sub_14206C0B0(u8* p) { T_sub_14206C0B0(*reinterpret_cast<u8**>(p + 0x3a8) + 0x4f0); }

void* sub_14206C530(u8* p, u32 i) { if (i == 0xffff) return nullptr; if (i > 0x186) { u32 j = i - 0x187; if (j >= *reinterpret_cast<u32*>(p + 0x5c0)) return nullptr; return *reinterpret_cast<void**>(*reinterpret_cast<u8**>(p + 0x5c8) + (u64)j * 8); } u8* vt = *reinterpret_cast<u8**>(p + 0x10e0); if (!vt) return nullptr; return (*reinterpret_cast<void* (*const**)(u32)>(vt))[5](i); }

u32 sub_14206EA10(u8* p, u64* a, u64* b, u32* c) { if (a) *a = *reinterpret_cast<u64*>(p + 0xf8); if (b) *b = *reinterpret_cast<u64*>(p + 0x100); if (c) *c = *reinterpret_cast<u32*>(p + 0x108); return 0; }

void sub_142079C60(u8** p) { void (*const* vt)(u8**) = *reinterpret_cast<void (*const**)(u8**)>(*p + 0x298); vt[2](p); }

void sub_142079C70(u8** p) { void (*const* vt)(u8**) = *reinterpret_cast<void (*const**)(u8**)>(*p + 0x298); vt[3](p); }

} // namespace wow
