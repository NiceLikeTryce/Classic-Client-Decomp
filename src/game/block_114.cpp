#include "wow/types.h"

namespace wow {

extern int get_obj114(void* ctx, void** out);
extern void use_obj114(void* obj, void* arg);

void sub_141C96C40(void* ctx, void* arg) {
    void* obj;
    if (get_obj114(ctx, &obj) == 0) {
        use_obj114(obj, arg);
    }
}

extern void T_sub_141C955E0(void*, u32);
void sub_141C955E0(void* a) { T_sub_141C955E0(a, 0x5f); }
extern void T_sub_141C970E0();
void sub_141C970E0() { T_sub_141C970E0(); }


void sub_141CA6F30(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[23](p); }


void sub_141CA6410(u8* p) { void* o = *reinterpret_cast<void**>(p + 0xc8); (*reinterpret_cast<void(***)(void*)>(o))[39](o); }

extern void T_sub_141C970F0(void*, u32, u32);
void sub_141C970F0(void* a, void* b, u32 c, u32 d) { T_sub_141C970F0(a, c, d); }

extern void T_sub_141CA0400(void*, long long);
void sub_141CA0400(void* a, i32 b) { T_sub_141CA0400(a, (long long)b); }


extern u8 g1_sub_141CABA10; extern u64 g2_sub_141CABA10; extern u32 A_sub_141CABA10(u32); extern u32 B_sub_141CABA10(); extern void T_sub_141CABA10(u32);
void sub_141CABA10() { g2_sub_141CABA10 = reinterpret_cast<u64>(&g1_sub_141CABA10) & ~0xfULL; if (!A_sub_141CABA10(1) && !B_sub_141CABA10()) T_sub_141CABA10(0x20); }

u32 sub_141C81950(u8* p, u32* a, u32* b, u32* c) { if (a) *a = *reinterpret_cast<u32*>(p + 0x93b4); if (b) *b = *reinterpret_cast<u32*>(p + 0x93ac); if (c) *c = *reinterpret_cast<u32*>(p + 0x93b0); return 0; }



u32 sub_141C90610(u8* p, u32* a, u32* b) { u8* q = *reinterpret_cast<u8**>(p + 0x90); if (!q) return 0x24; if (!(q[0x48] & 0x10)) return 0x2f; if (a) *a = *reinterpret_cast<u32*>(p + 0x264); if (b) *b = *reinterpret_cast<u32*>(p + 0x268); return 0; }











extern u8* g_sub_141C98210; extern void T_sub_141C98210(void*, u64, void*, u32); void sub_141C98210(u64 a, void* b, u32 c) { T_sub_141C98210(*reinterpret_cast<void**>(g_sub_141C98210 + 8), a, b, c); }


u32 sub_141C86CF0(u8* p, i32 d) { if (p[0x21]) return 0x20; if (d < -1) return 0x25; *reinterpret_cast<i32*>(p + 0x95a4) = d; return 0; }

u32 sub_141C90B20(u8* p, void* q) { if (!q) return 0x25; u8* c = *reinterpret_cast<u8**>(p + 0x90); if (!c) return 0x24; auto vt = *reinterpret_cast<u32 (*const**)(u8*, void*)>(c); return vt[0x138 / 8](c, q); }

extern u8* g_sub_141C981B0; extern void A_sub_141C981B0(u64, u32, u64, u32, u32, u8); void sub_141C981B0(u32 a, u64 b, u32 c) { A_sub_141C981B0(*reinterpret_cast<u64*>(g_sub_141C981B0 + 8), a, b, c, 0, 0); }

extern u8* g_sub_141C981E0; extern void A_sub_141C981E0(u64, u32, u64, u32, u32, u8); void sub_141C981E0(u32 a, u64 b, u32 c) { A_sub_141C981E0(*reinterpret_cast<u64*>(g_sub_141C981E0 + 8), a, b, c, 0, 1); }

u32 sub_141C82480(u8* p, u64 q) { auto vt = *reinterpret_cast<u32 (*const**)(u8*, u64)>(p); if (!q) { u32 r = vt[0](p, 0); if (!r) p[0x20] = 0; return r; } if (p[0x20]) return 0; u32 r = vt[0](p, q); if (!r) p[0x20] = 1; return r; }

u32 sub_141C9F720(u8* p, u32 d) { *reinterpret_cast<u32*>(p + 0x1bc) = d; u8* head = p + 0x58; for (u8* q = *reinterpret_cast<u8**>(head); q != head; q = *reinterpret_cast<u8**>(q)) sub_141C9F720(*reinterpret_cast<u8**>(*reinterpret_cast<u8**>(q + 0x10) + 0x1d0), d); return 0; }

void F1_sub_141CA9ED0(u8*, u64, u64, u64);
void sub_141CA9ED0(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CA9ED0(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141CACF00(u8*);
void sub_141CACF00(u8* c) { F1_sub_141CACF00(c ? (c - 0x38) : 0); }

void F1_sub_141CACF20(u8*, u64, u64, u64);
void sub_141CACF20(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CACF20(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141CAE1A0(u8*, u64, u64, u64);
void sub_141CAE1A0(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CAE1A0(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141CAE6D0(u8*, u64, u64, u64);
void sub_141CAE6D0(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CAE6D0(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141CB2320(u8*);
void sub_141CB2320(u8* c) { F1_sub_141CB2320(c ? (c - 0x38) : 0); }

void F1_sub_141CB9710(u8*, u64, u64, u64);
void sub_141CB9710(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CB9710(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141CB9D80(u8*, u64);
void sub_141CB9D80(u8* c, u64 d) { F1_sub_141CB9D80(c ? (c - 0x38) : 0, d); }

void F1_sub_141CBA290(u8*, u64, u64, u64);
void sub_141CBA290(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141CBA290(c ? (c - 0x38) : 0, d, r8, r9); }

void F1_sub_141CBD910(u8*, u64);
void sub_141CBD910(u8* c, u64 d) { F1_sub_141CBD910(c ? (c - 0x38) : 0, d); }

void F1_sub_141CBDCA0(u8*);
void sub_141CBDCA0(u8* c) { F1_sub_141CBDCA0(c ? (c - 0x38) : 0); }

void F1_sub_141CA9920(u8*);
void sub_141CA9920(u8* c) { F1_sub_141CA9920(c ? (c - 0x38) : 0); }
void F1_sub_141D011B0(u8*);
void sub_141D011B0(u8* c) { F1_sub_141D011B0(c ? (c - 0x38) : 0); }
void F1_sub_141D03060(u8*, u64, u64, u64);
void sub_141D03060(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141D03060(c ? (c - 0x38) : 0, d, r8, r9); }
void F1_sub_141D04E20(u8*, u64, u64, u64);
void sub_141D04E20(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141D04E20(c ? (c - 0x38) : 0, d, r8, r9); }
void F1_sub_141D09A60(u8*, u64, u64, u64);
void sub_141D09A60(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141D09A60(c ? (c - 0x38) : 0, d, r8, r9); }
void F1_sub_141D0D3E0(u8*, u64, u64, u64);
void sub_141D0D3E0(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141D0D3E0(c ? (c - 0x38) : 0, d, r8, r9); }
void F1_sub_141D10980(u8*, u64, u64, u64);
void sub_141D10980(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141D10980(c ? (c - 0x38) : 0, d, r8, r9); }
void F1_sub_141D10E20(u8*, u64, u64, u64);
void sub_141D10E20(u8* c, u64 d, u64 r8, u64 r9) { F1_sub_141D10E20(c ? (c - 0x38) : 0, d, r8, r9); }
void F1_sub_141D46170(u8*, u64);
void sub_141D46170(u8* c, u64 d) { F1_sub_141D46170(c ? (c - 0x38) : 0, d); }
void F1_sub_141D46530(u8*, u64);
void sub_141D46530(u8* c, u64 d) { F1_sub_141D46530(c ? (c - 0x38) : 0, d); }
void F1_sub_141D46C30(u8*);
void sub_141D46C30(u8* c) { F1_sub_141D46C30(c ? (c - 0x38) : 0); }

u32 sub_141C822D0(u8* c, i32 d, u8** r8) {
    if (!r8 || d < 0 || d >= *(i32*)(c + 0x93a8)) return 0x25;
    *r8 = c + 0x9178 + (long long)d * 0x70;
    return 0;
}

} // namespace wow
