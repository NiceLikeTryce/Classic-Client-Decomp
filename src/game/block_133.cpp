#include "wow/types.h"

namespace wow {

extern void T_sub_142148F00();
void sub_142148F00() { T_sub_142148F00(); }
extern void T_sub_142170730(void*);
void sub_142170730(u8* p) { T_sub_142170730(*reinterpret_cast<void**>(p + 0x10)); }
extern void T_sub_142179CD0(void*);
void sub_142179CD0(u8* p) { T_sub_142179CD0(*reinterpret_cast<void**>(p + 0x10)); }
extern void T_sub_142179CE0(void*);
void sub_142179CE0(u8* p) { T_sub_142179CE0(*reinterpret_cast<void**>(p + 0x10)); }
extern void T_sub_142179CF0(void*);
void sub_142179CF0(u8* p) { T_sub_142179CF0(*reinterpret_cast<void**>(p + 0x10)); }

extern void T_sub_142179D40(void*);
void sub_142179D40(u8* p) { T_sub_142179D40(*reinterpret_cast<void**>(p + 0x10)); }

extern void* A_sub_142167B60(void*, u8); extern void* B_sub_142167B60(); extern void T_sub_142167B60(void*, void*, void*);

extern void A_sub_142174690(void*, void*, void*, void*, u32, u64, u64);
void sub_142174690(u8* p) { u8* d = *reinterpret_cast<u8**>(p + 0x10); A_sub_142174690(d + 0x50, p, d + 0x10, d + 0x28, 0, *reinterpret_cast<u64*>(d + 0x40), *reinterpret_cast<u64*>(d + 0x48)); }

extern u32 T_sub_142150AF0(const char*, u8);
u32 sub_142150AF0(const char* s, u8 d) { if (!s || !*s) return 0xc; if (d & 0x10) return 0; return T_sub_142150AF0(s, d); }

extern u8 g_sub_142145340; extern void A_sub_142145340(void*, void*, void*); extern u8 B_sub_142145340(void*, void*);

extern u32 T1_sub_142150B10(void*, const char*, u8); extern u32 T2_sub_142150B10(void*, const char*, u8);
u32 sub_142150B10(void* a, const char* s, u8 c) { if (!s || !*s) return 0xc; if (c & 0x10) return T1_sub_142150B10(a, s, c); return T2_sub_142150B10(a, s, c); }

extern u32 A_sub_142179D00(void*, void*, void*, u32, u32, void*);
u32 sub_142179D00(u8* p, void* b, u64* c) { *c = 0; void* x; u32 r = A_sub_142179D00(*reinterpret_cast<void**>(p + 0x10), &x, c, 0, 0, b); if (r <= 0xd && ((0x2041 >> r) & 1)) return 0; return r; }

extern void* A_sub_142167F60(void*, u8); extern void* B_sub_142167F60(); extern void T_sub_142167F60(void*, void*);


u8* sub_142156970(u8* p) { *reinterpret_cast<u64*>(p) = 0; p[8] = 0; return p; }

extern u8 g_sub_142145320; extern void T_sub_142145320(u8*, void*, u32, u32); void sub_142145320(u8* p) { T_sub_142145320(p + 8, &g_sub_142145320, 0, 1); }

extern u8 g_sub_142145340; extern void A_sub_142145340(u8*, u64, void*); extern u8 B_sub_142145340(u8*, u8*); u8 sub_142145340(u8* p, u64 d) { if (!d || !*reinterpret_cast<u64*>(p + 0x110)) return 0; u8 buf[0x110]; A_sub_142145340(buf, d, &g_sub_142145340); return B_sub_142145340(p, buf); }


void sub_14214B930(u64* p, u64 d) { *p += d * 36; }

extern void A_sub_142156A70(u8*); u8* sub_142156A70(u8* p) { A_sub_142156A70(p); *reinterpret_cast<u64*>(p + 8) = 0; return p; }

u8* sub_142165600(u8* p) { p[0x18] = 0; *reinterpret_cast<u8**>(p) = p + 0x20; *reinterpret_cast<u8**>(p + 8) = p + 0x20; *reinterpret_cast<u8**>(p + 0x10) = p + 0x80; return p; }

void sub_142165810(u8* p) { *reinterpret_cast<u64*>(p + 8) = *reinterpret_cast<u64*>(p); p[0x18] = 0; }




void sub_142170A70(u8* p, u64 v) { *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 0x10) + 0x820) = v; }

void sub_142170A80(u8* p, u32 v) { *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x10) + 0x818) = v; }

void sub_1421764C0(u8* p, u64 a, u64 b) { u8* q = *reinterpret_cast<u8**>(p + 0x10); *reinterpret_cast<u64*>(q + 0x40) = a; *reinterpret_cast<u64*>(q + 0x48) = b; }

u64 sub_142179D50(u8* p) { return *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 0x10) + 0x170); }

u64 sub_142179D60(u8* p) { return *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 0x10) + 0x88); }


extern u64 A_sub_142167B60(u64, u8); extern u64 D_sub_142167B60(); extern void T_sub_142167B60(u64, u64, u64); void sub_142167B60(u64, u64 b, u64 c) { u64 r = A_sub_142167B60(b, 1); T_sub_142167B60(D_sub_142167B60(), r, c); }

extern u64 A_sub_142167F60(u64, u8); extern u64 D_sub_142167F60(); extern void T_sub_142167F60(u64, u64); void sub_142167F60(u64, u64 b) { u64 r = A_sub_142167F60(b, 1); T_sub_142167F60(D_sub_142167F60(), r); }

extern "C" long long _InterlockedExchangeAdd64(long long volatile*, long long); void sub_14216BE10(long long volatile* p) { _InterlockedExchangeAdd64(p + 1, 1); }

extern void A_sub_1421706F0(u8*); void* sub_1421706F0(u8* p, void* q) { A_sub_1421706F0(*reinterpret_cast<u8**>(p + 0x10)); return q; }

extern u8 a_sub_142166E10; extern void A_sub_142166E10(u8*); extern u64* b_sub_142166E10; extern u64 c_sub_142166E10; extern void B_sub_142166E10(u8*); extern void T_sub_142166E10(u8*); void sub_142166E10() { A_sub_142166E10(&a_sub_142166E10); for (u64* p = b_sub_142166E10; p != &c_sub_142166E10; p = reinterpret_cast<u64*>(*p)) B_sub_142166E10(reinterpret_cast<u8*>(p) - 0x20); T_sub_142166E10(&a_sub_142166E10); }

void sub_14214B920(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x18); (*reinterpret_cast<void (*const**)(u8*)>(q))[6](q); }

bool F1_sub_1421453F0(u64);
u32 sub_1421453F0(u64 c, u64 d) { return F1_sub_1421453F0(d) ? 0 : 0xf; }

struct E_sub_14214B940 { u8 p[36]; };
long long sub_14214B940(E_sub_14214B940* c, E_sub_14214B940* d) { return d - c; }

void F1_sub_142154610(long long*);
long long sub_142154610(long long c) {
    if (!c) F1_sub_142154610(&c);
    return c / 60;
}

void F1_sub_142155B70(u8*, u64, u8);
void sub_142155B70(u8* c, u64 d) { F1_sub_142155B70(c, d, 1); }

} // namespace wow
