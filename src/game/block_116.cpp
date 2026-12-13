#include "wow/types.h"

namespace wow {

extern void T_sub_141D13C20(void*, void*, u32);
u32 sub_141D13C20(u8* p) { T_sub_141D13C20(p, *reinterpret_cast<void**>(p + 0x250), *reinterpret_cast<u32*>(p + 0x248)); return 0; }

u32 sub_141D13E60(u8* p, u64* out) { *out = *reinterpret_cast<u64*>(p + 0x4d0); return 0; }


extern u8* g_sub_141D15220; extern u32 T_sub_141D15220(void*, void*, u32); u32 sub_141D15220(void* a, u32 b) { void* q = *reinterpret_cast<void**>(g_sub_141D15220 + 0x80); if (!q) return 0x4f; return T_sub_141D15220(q, a, b); }

extern void A_sub_141D31AA0(u64, u64, u64, u64, u32, u64); void sub_141D31AA0(u64 a, u64 b, u64 c, u64 d, u32 e) { A_sub_141D31AA0(a, b, c, d, e, 0); }

extern u8* g_sub_141D151E0; extern u32 A_sub_141D151E0(u8*); u32 sub_141D151E0() { u8* p = *reinterpret_cast<u8**>(g_sub_141D151E0 + 0x80); if (!p) return 0; u32 r = A_sub_141D151E0(p); *reinterpret_cast<u64*>(g_sub_141D151E0 + 0x80) = 0; return r; }

u32 sub_141D13E70(u8* c, u64* d) {
    u64* p = c ? (u64*)(c + 0x498) : (u64*)0x4d0;
    *d = *p;
    return 0;
}

u32 sub_141D14810(u8* c, u64* d) {
    u64* p = c ? (u64*)(c + 0x338) : (u64*)0x370;
    *d = *p;
    return 0;
}

void F1_sub_141D3EA50(u8*, u64, u64, u64, u64);
void sub_141D3EA50(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141D3EA50(c ? (c - 0x38) : 0, d, r8, r9, s5); }

void F1_sub_141CA9ED0(u8*, u64, u64, u64, u64);
void sub_141CA9ED0(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141CA9ED0(c ? (c - 0x38) : 0, d, r8, r9, s5); }
void F1_sub_141CAFD70(u8*, u64, u64, u64, u64);
void sub_141CAFD70(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141CAFD70(c ? (c - 0x38) : 0, d, r8, r9, s5); }
void F1_sub_141CB9710(u8*, u64, u64, u64, u64);
void sub_141CB9710(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141CB9710(c ? (c - 0x38) : 0, d, r8, r9, s5); }
void F1_sub_141CBA290(u8*, u64, u64, u64, u64);
void sub_141CBA290(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141CBA290(c ? (c - 0x38) : 0, d, r8, r9, s5); }
void F1_sub_141CC85B0(u8*, u64, u64, u64, u64);
void sub_141CC85B0(u8* c, u64 d, u64 r8, u64 r9, u64 s5) { F1_sub_141CC85B0(c ? (c - 0x38) : 0, d, r8, r9, s5); }

} // namespace wow
