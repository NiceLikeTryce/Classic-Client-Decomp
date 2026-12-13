#include "wow/types.h"

namespace wow {

extern void T_sub_141B4BF20();
void sub_141B4BF20() { T_sub_141B4BF20(); }
extern void T_sub_141B4BF30(void*, u32);
void sub_141B4BF30(void* a) { T_sub_141B4BF30(a, 4); }
extern void T_sub_141B4DE00();
void sub_141B4DE00() { T_sub_141B4DE00(); }
extern void T_sub_141B64160();
void sub_141B64160() { T_sub_141B64160(); }
extern void T_sub_141B64170();
void sub_141B64170() { T_sub_141B64170(); }
extern void T_sub_141B641A0();
void sub_141B641A0() { T_sub_141B641A0(); }
extern void T_sub_141B641B0();
void sub_141B641B0() { T_sub_141B641B0(); }
extern void T_sub_141B641C0();
void sub_141B641C0() { T_sub_141B641C0(); }
extern void T_sub_141B641D0();
void sub_141B641D0() { T_sub_141B641D0(); }
extern void T_sub_141B70990();
void sub_141B70990() { T_sub_141B70990(); }

extern void T_sub_141B689C0();
void sub_141B689C0() { T_sub_141B689C0(); }

extern void T_sub_141B4C5E0(void*, u32, void*);
void sub_141B4C5E0(u8* a, u8* b) { T_sub_141B4C5E0(a + 0xe4, *reinterpret_cast<u32*>(a + 0x124), b + 0x9c); }

extern void T_sub_141B64180(void*, void*, void*);
void sub_141B64180(u8* a) { T_sub_141B64180(*reinterpret_cast<void**>(a + 8), *reinterpret_cast<u8**>(a) + 0x20, a + 0x10); }

extern void A_sub_141B76730(void*); extern void B_sub_141B76730(void*);
void sub_141B76730(u8* p) { A_sub_141B76730(p); B_sub_141B76730(p + 0x2c8); }

extern u8 g_sub_141B72670; extern void T_sub_141B72670(void*, void*, i32, u32);
void sub_141B72670(u8* p) { void* o = *reinterpret_cast<void**>(p + 8); if (o) T_sub_141B72670(o, &g_sub_141B72670, -2, 0); }

extern u8 g_sub_141170990; extern void T_sub_141170990(void*, void*, i32, u32);
void sub_141170990(u8* p) { void* o = *reinterpret_cast<void**>(p + 8); if (o) T_sub_141170990(o, &g_sub_141170990, -2, 0); }
extern u8 g_sub_1413F91F0; extern void T_sub_1413F91F0(void*, void*, i32, u32);
void sub_1413F91F0(u8* p) { void* o = *reinterpret_cast<void**>(p + 8); if (o) T_sub_1413F91F0(o, &g_sub_1413F91F0, -2, 0); }
extern u8 g_sub_141433770; extern void T_sub_141433770(void*, void*, i32, u32);
void sub_141433770(u8* p) { void* o = *reinterpret_cast<void**>(p + 8); if (o) T_sub_141433770(o, &g_sub_141433770, -2, 0); }
extern u8 g_sub_141644E50; extern void T_sub_141644E50(void*, void*, i32, u32);
void sub_141644E50(u8* p) { void* o = *reinterpret_cast<void**>(p + 8); if (o) T_sub_141644E50(o, &g_sub_141644E50, -2, 0); }
extern u8 g_sub_141B614B0; extern void T_sub_141B614B0(void*, void*, i32, u32);
void sub_141B614B0(u8* p) { void* o = *reinterpret_cast<void**>(p + 8); if (o) T_sub_141B614B0(o, &g_sub_141B614B0, -2, 0); }
extern u8 g_sub_14250DC50; extern void T_sub_14250DC50(void*, void*, i32, u32);
void sub_14250DC50(u8* p) { void* o = *reinterpret_cast<void**>(p + 8); if (o) T_sub_14250DC50(o, &g_sub_14250DC50, -2, 0); }
extern u8 g_sub_1425111C0; extern void T_sub_1425111C0(void*, void*, i32, u32);
void sub_1425111C0(u8* p) { void* o = *reinterpret_cast<void**>(p + 8); if (o) T_sub_1425111C0(o, &g_sub_1425111C0, -2, 0); }

extern void* g_sub_141B5CDD0;
void* sub_141B5CDD0(u32 a, u32 b, u32* c, u32* d) { *c = (a != 0); *d = b * 2 + 1; return g_sub_141B5CDD0; }

extern void T_sub_141B79240(void*, u32, void*);
void sub_141B79240(u8* p, void* b) { T_sub_141B79240(p + 0x628, 1, b); }

extern void T_sub_141B671B0(void*);
void sub_141B671B0(u8* p) { if ((p[0x10264] & 0x40) && *reinterpret_cast<u32*>(p + 0x10268) > 0) T_sub_141B671B0(*reinterpret_cast<void**>(p + 0x10510)); }

extern void* A_sub_141B64AF0(void*); extern void B_sub_141B64AF0(void*, void*); extern void C_sub_141B64AF0(void*); extern void D_sub_141B64AF0(void*); extern void E_sub_141B64AF0(void*); extern void T_sub_141B64AF0(void*);
void sub_141B64AF0(u8* p) { void* r = A_sub_141B64AF0(p + 0x20); B_sub_141B64AF0(p, r); C_sub_141B64AF0(p); D_sub_141B64AF0(p); E_sub_141B64AF0(p); T_sub_141B64AF0(p); }

extern void T_sub_141B44420(u8*); void sub_141B44420(u8* p) { if (!(p[0xc8] & 2)) T_sub_141B44420(p); }

extern void A_sub_141B44430(u8*, void*, u8); void sub_141B44430(u8* p, u8* q) { A_sub_141B44430(q, *reinterpret_cast<void**>(*reinterpret_cast<u8**>(p + 0x108) + 8), 5); void (*const* vt)(u8*, void*, u8) = *reinterpret_cast<void (*const**)(u8*, void*, u8)>(q); vt[0x130/8](q, *reinterpret_cast<void**>(*reinterpret_cast<u8**>(p + 0x100) + 8), 1); }

extern void A_sub_141B5F080(u8*); extern u8 g_sub_141B5F080; u8* sub_141B5F080(u8* p) { A_sub_141B5F080(p); *reinterpret_cast<void**>(p) = &g_sub_141B5F080; *reinterpret_cast<u32*>(p + 0x270) = 0; *reinterpret_cast<u64*>(p + 0x278) = 0; *reinterpret_cast<u32*>(p + 0x280) = 0; *reinterpret_cast<u32*>(p + 0x288) = 0; *reinterpret_cast<u32*>(p + 0x290) = 0; *reinterpret_cast<u64*>(p + 0x298) = 0; *reinterpret_cast<u32*>(p + 0x2a0) = 0; *reinterpret_cast<u32*>(p + 0x2a8) = 0; *reinterpret_cast<u32*>(p + 0x2b0) = 0; *reinterpret_cast<u64*>(p + 0x2b8) = 0; *reinterpret_cast<u32*>(p + 0x2c0) = 0; *reinterpret_cast<u32*>(p + 0x2c8) = 0; return p; }

extern u8 g_sub_141B5F0F0; extern void A_sub_141B5F0F0(u8*); extern void T_sub_141B5F0F0(u8*); void sub_141B5F0F0(u8* p) { *reinterpret_cast<void**>(p) = &g_sub_141B5F0F0; A_sub_141B5F0F0(p + 0x270); T_sub_141B5F0F0(p); }


extern void T_sub_141B689A0(u8*, void*); void sub_141B689A0(u64, u8* a, u8* b) { if (*reinterpret_cast<u32*>(a + 0x28)) { void* q = *reinterpret_cast<void**>(b + 0x188); if (q) T_sub_141B689A0(a, q); } }


extern void A_sub_141B7F080(u8*); extern void T_sub_141B7F080(u8*); void sub_141B7F080(u8* p) { A_sub_141B7F080(p); T_sub_141B7F080(p + 0x548); }







u8 sub_141B7F050(u8* p) { u64 d = *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 0x20) + 0x1f8); if (!(d & 1) && d) return 1; return *reinterpret_cast<u64*>(p + 0x280) || *reinterpret_cast<u64*>(p + 0x288); }

void sub_141B6D8E0(u8* p) { for (u64 i = 0; i < 3; ++i, p += 0x20) *reinterpret_cast<u32*>(p) = 0; }

void F1_sub_141B4E9E0(u8*, u32, u8*);
    u64 r8 = d[1] ^ (d[1] >> 0x21);
    r8 *= 0xff51afd7ed558ccdULL;
    u64 r9 = (r8 ^ (r8 >> 0x21)) * 0xc4ceb9fe1a85ec53ULL;
    F1_sub_141B4E9E0(c + 0x28, (u32)(r9 ^ (r9 >> 0x21)), (u8*)d);
}

void sub_141B67090(u8* c) {
    u8* p = *(u8**)(*(u8**)c + 0xd8);
    if (p) {
        *(u32*)(p + 0xd8) = 0xff00ff00;
        *(u32*)(p + 0xdc) = *(u32*)(c + 0x10270);
    }
    p = *(u8**)(*(u8**)c + 0xe0);
    if (p) {
        *(u32*)(p + 0xd8) = 0xff00ff00;
        *(u32*)(p + 0xdc) = *(u32*)(c + 0x10270);
    }
}

void F1_sub_141B4E9E0(u8*, u32, u8*);
    u64 r8 = d[1] ^ (d[1] >> 0x21);
    r8 *= 0xff51afd7ed558ccdULL;
    u64 r9 = (r8 ^ (r8 >> 0x21)) * 0xc4ceb9fe1a85ec53ULL;
    F1_sub_141B4E9E0(c + 0x28, (u32)(r9 ^ (r9 >> 0x21)), (u8*)d);
}

void F1_sub_141B4E9E0(u8*, u32, u8*);
void sub_141B4E9E0(u8* c, u64* d) {
    u64 r8 = d[1] ^ (d[1] >> 0x21);
    r8 *= 0xff51afd7ed558ccdULL;
    u64 r9 = (r8 ^ (r8 >> 0x21)) * 0xc4ceb9fe1a85ec53ULL;
    F1_sub_141B4E9E0(c + 0x28, (u32)(r9 ^ (r9 >> 0x21)), (u8*)d);
}

} // namespace wow
