#include "wow/types.h"

namespace wow {

extern int check9(void* c);
extern void set9(bool flag);

bool sub_140249B20(void* /*a*/, void* /*b*/, void* c) {
    set9(check9(c) != 0);
    return true;
}

bool sub_140249B60(void* /*a*/, void* /*b*/, void* c) {
    set9(check9(c) != 0);
    return true;
}

bool sub_140249740(void* /*a*/, void* /*b*/, void* c) {
    set9(check9(c) != 0);
    return true;
}

extern void* g_sub_14024BFE0;
void sub_14024BFE0(void* a) { void* o = g_sub_14024BFE0; (*reinterpret_cast<void(***)(void*, void*)>(o))[46](o, a); }
extern void T_sub_1402753C0(void*, u32, void*);
void sub_1402753C0(void* a, void* b) { T_sub_1402753C0(a, 0x100, b); }

bool sub_140274400(void* /*a*/, void* /*b*/, void* c) {
    set9(check9(c) != 0);
    return true;
}

extern u32 gi_sub_14027ADF0; extern void T_sub_14027ADF0(void*, double);
u32 sub_14027ADF0(void* a) { T_sub_14027ADF0(a, (double)(i32)gi_sub_14027ADF0); return 1; }


extern u32 gi_sub_1402779E0; extern void T_sub_1402779E0(void*, double);
u32 sub_1402779E0(void* a) { T_sub_1402779E0(a, (double)(i32)gi_sub_1402779E0); return 1; }
extern u32 gi_sub_1416CF0E0; extern void T_sub_1416CF0E0(void*, double);
u32 sub_1416CF0E0(void* a) { T_sub_1416CF0E0(a, (double)(i32)gi_sub_1416CF0E0); return 1; }
extern u32 gi_sub_1416CF100; extern void T_sub_1416CF100(void*, double);
u32 sub_1416CF100(void* a) { T_sub_1416CF100(a, (double)(i32)gi_sub_1416CF100); return 1; }
extern u32 gi_sub_1418656A0; extern void T_sub_1418656A0(void*, double);
u32 sub_1418656A0(void* a) { T_sub_1418656A0(a, (double)(i32)gi_sub_1418656A0); return 1; }
extern u32 gi_sub_141866600; extern void T_sub_141866600(void*, double);
u32 sub_141866600(void* a) { T_sub_141866600(a, (double)(i32)gi_sub_141866600); return 1; }

u8* sub_140253E40(u8* p, i32 i) { u8* b = *reinterpret_cast<u8**>(p + 0x20); if (!b || (u32)i > 0x1c) return 0; return b - (long long)i + 0x1c; }

extern void A_sub_140247630(u32, void*, void*); extern void B_sub_140247630(void*);
void sub_140247630(u8* a, u8* b) { if (*reinterpret_cast<u32*>(a + 0x2f0) != *reinterpret_cast<u32*>(b) || *reinterpret_cast<u32*>(a + 0x2f4) != *reinterpret_cast<u32*>(b + 4)) { *reinterpret_cast<u64*>(a + 0x2f0) = *reinterpret_cast<u64*>(b); A_sub_140247630(0, a + 0xe38, a); B_sub_140247630(a); } }



extern u8 vt_sub_140253CE0; extern void A_sub_140253CE0(void*); extern void B_sub_140253CE0(void*, u32);

extern void* g_sub_14026F540; extern void T_sub_14026F540(void*);

extern "C" __declspec(dllimport) u32 pf_sub_140251000(u16);
u32 sub_140251000(u16* p) { if (*p == 2 || *p == 0x17) return pf_sub_140251000(p[1]); return 0; }


extern void A_sub_140252710(void*); extern void* g_sub_140252710; extern void B_sub_140252710(void*, void*, u32); extern void C_sub_140252710(void*);

extern u8 v1_sub_140253C80, v2_sub_140253C80; extern void A_sub_140253C80(u32, void*); extern void B_sub_140253C80(void*); extern void C_sub_140253C80(void*, u32);
u8* sub_140253C80(u8* p, u8 d) { *reinterpret_cast<void**>(p) = &v1_sub_140253C80; i32 c = *reinterpret_cast<i32*>(p + 0x28); if (c != -1) A_sub_140253C80(c, *reinterpret_cast<void**>(p + 0x30)); *reinterpret_cast<void**>(p) = &v2_sub_140253C80; B_sub_140253C80(p); if (d & 1) C_sub_140253C80(p, 0x38); return p; }

extern void A_sub_140244190(void*); extern void B_sub_140244190(u32); extern void C_sub_140244190(u32); u32 sub_140244190(u8* p) { if (p[8]) A_sub_140244190(p + 8); if (*reinterpret_cast<u32*>(p + 0x2c)) B_sub_140244190(*reinterpret_cast<u32*>(p + 0x2c)); if (*reinterpret_cast<u32*>(p + 0x30) != 4) C_sub_140244190(*reinterpret_cast<u32*>(p + 0x30)); (*reinterpret_cast<void(***)(void*)>(p))[1](p); (*reinterpret_cast<void(***)(void*, u32)>(p))[0](p, 1); return 0; }

void sub_140244A50(u8* p, u64 n) { if (!n) return; u8* a = p + 8; do { *reinterpret_cast<u64*>(a - 8) = 0x3f800000; *reinterpret_cast<u64*>(a) = 0; *reinterpret_cast<u32*>(a + 8) = 0; *reinterpret_cast<u64*>(a + 0xc) = 0x3f800000; *reinterpret_cast<u64*>(a + 0x14) = 0; *reinterpret_cast<u32*>(a + 0x1c) = 0; *reinterpret_cast<u64*>(a + 0x20) = 0x3f800000; *reinterpret_cast<u64*>(a + 0x28) = 0; *reinterpret_cast<u32*>(a + 0x30) = 0; *reinterpret_cast<u32*>(a + 0x34) = 0x3f800000; a += 0x40; } while (--n); }

extern void T_sub_140247610(u32, u8*, u8*); void sub_140247610(u8* p) { T_sub_140247610((u32)-1, p + 0xe38, p); }

extern u8 g1_sub_140247700, g2_sub_140247700; extern void A_sub_140247700(void*, u32); extern void B_sub_140247700(void*, u32); extern void T_sub_140247700(void*); void sub_140247700(void* p) { A_sub_140247700(&g1_sub_140247700, 0); B_sub_140247700(&g2_sub_140247700, 0); T_sub_140247700(p); }

extern u32 g_sub_14024D050; extern void A_sub_14024D050(u32); extern u8 B_sub_14024D050(); extern void T_sub_14024D050(u32); void sub_14024D050(u16 a, u16 b) { u16 x[2] = { a, b }; A_sub_14024D050(*reinterpret_cast<u32*>(x)); if (!B_sub_14024D050()) { x[0] = a; x[1] = b; g_sub_14024D050 = 0; A_sub_14024D050(*reinterpret_cast<u32*>(x)); B_sub_14024D050(); } T_sub_14024D050(0); }

extern "C" long _InterlockedIncrement(long volatile*);
extern "C" long long _InterlockedIncrement64(long long volatile*);
#pragma intrinsic(_InterlockedIncrement, _InterlockedIncrement64)
i32 sub_14024E0A0(volatile long* p) { return _InterlockedIncrement(p); }



long long sub_140253C20(volatile long long* p) { return _InterlockedIncrement64(p); }




void sub_14024EF40(u8* p, u64* q, u32* r) { auto fn = *reinterpret_cast<void (**)(u64, u32)>(p + 8); fn(*q, *r); }

extern u8 a_sub_140253C40; extern u8 b_sub_140253C40; extern void A_sub_140253C40(u32, u64); extern void T_sub_140253C40(u8*); void sub_140253C40(u8* p) { *reinterpret_cast<void**>(p) = &a_sub_140253C40; u32 v = *reinterpret_cast<u32*>(p + 0x28); if (v != (u32)-1) A_sub_140253C40(v, *reinterpret_cast<u64*>(p + 0x30)); *reinterpret_cast<void**>(p) = &b_sub_140253C40; T_sub_140253C40(p); }

extern u8 g_sub_140253CE0; extern void A_sub_140253CE0(u8*); extern void B_sub_140253CE0(u8*, u32); u8* sub_140253CE0(u8* p, u8 d) { *reinterpret_cast<void**>(p) = &g_sub_140253CE0; A_sub_140253CE0(p); if (d & 1) B_sub_140253CE0(p, 0x28); return p; }

extern void A_sub_1402565F0(u8*); extern void T_sub_1402565F0(u8*); void sub_1402565F0(u8* p) { A_sub_1402565F0(p); T_sub_1402565F0(p + 8); }

extern void* g_sub_14026F540; extern void T_sub_14026F540(void*, u32); void sub_14026F540(u8* p, u32 d) { if (d && (p[4] & 3) == 0) { *reinterpret_cast<u32*>(p + 0x14) = d; if (d) T_sub_14026F540(g_sub_14026F540, d); } }

u8* sub_1402754D0(u8* p) { *reinterpret_cast<u64*>(p + 0x94) = 0; return p; }

extern void A_sub_140252710(u8*); extern u8* g_sub_140252710; extern void B_sub_140252710(u8*, u8*, u32); extern void T_sub_140252710(u8*); void sub_140252710(u8* p, u8 d) { A_sub_140252710(p + 0x1e8); p[0x24c] = d; B_sub_140252710(g_sub_140252710, p, *reinterpret_cast<u32*>(p + 0xd4)); T_sub_140252710(p + 0x1e8); }

extern u8 a_sub_1402754E0; extern u8 b_sub_1402754E0; extern void A_sub_1402754E0(u64, u8*, u32, u32); void sub_1402754E0(u8* p) { if (*reinterpret_cast<long long*>(p + 0x260) >= 0) { A_sub_1402754E0(*reinterpret_cast<u64*>(p + 0x250), &a_sub_1402754E0, (u32)-6, 0); *reinterpret_cast<u64*>(p + 0x250) = 0; } if (*reinterpret_cast<long long*>(p + 0x198) >= 0) { A_sub_1402754E0(*reinterpret_cast<u64*>(p + 0x188), &b_sub_1402754E0, (u32)-6, 0); *reinterpret_cast<u64*>(p + 0x188) = 0; } }

} // namespace wow
