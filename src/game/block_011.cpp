#include "wow/types.h"

namespace wow {

extern void T_sub_1402C3070(void*);
void sub_1402C3070(u8* p) { T_sub_1402C3070(p + (32)); }

extern void T_sub_140B23A80(void*);
void sub_140B23A80(u8* p) { T_sub_140B23A80(p + (32)); }
extern void T_sub_140B36390(void*);
void sub_140B36390(u8* p) { T_sub_140B36390(p + (32)); }
extern void T_sub_1417AA9E0(void*);
void sub_1417AA9E0(u8* p) { T_sub_1417AA9E0(p + (32)); }
extern void T_sub_1424E8530(void*);
void sub_1424E8530(u8* p) { T_sub_1424E8530(p + (32)); }

extern u32 T_sub_1402EA140(void*);
u32 sub_1402EA140(u8* p) { if (*(*reinterpret_cast<u8**>(p + 0x18) + 0x3be)) return 0; return T_sub_1402EA140(p); }

u32 sub_1402E7B70(void* a, u8* b) { return *reinterpret_cast<u64*>(b + 8) ? 0x17 : 0; }

extern u8 g_sub_1402F4490; extern void A_sub_1402F4490(void*); extern void B_sub_1402F4490(void*, void*);
void sub_1402F4490(u8* p) { u8* o = *reinterpret_cast<u8**>(*reinterpret_cast<u8**>(p + 0x18) + 0x7c0); *reinterpret_cast<u32*>(o + 0x30) = 2; A_sub_1402F4490(o); B_sub_1402F4490(p, &g_sub_1402F4490); }

extern u8 vt_sub_1402C90F0;
void* sub_1402C90F0(void** p) { *p = &vt_sub_1402C90F0; return p; }

extern u8 vt_sub_140AA7EB0;
void* sub_140AA7EB0(void** p) { *p = &vt_sub_140AA7EB0; return p; }
extern u8 vt_sub_142227430;
void* sub_142227430(void** p) { *p = &vt_sub_142227430; return p; }

extern void A_sub_1402EA120(void*); extern void B_sub_1402EA120(void*);
void sub_1402EA120(u8* p) { if (*(*reinterpret_cast<u8**>(p + 0x18) + 0x3be)) A_sub_1402EA120(p); else B_sub_1402EA120(p); }

extern u32 A_sub_1402D0D70(void*, u32, void*);
u32 sub_1402D0D70(void* a, u32 b, u64 c, u64 d) { if (!a) return 0x2b; return A_sub_1402D0D70(a, b, &c); }

extern void* A_sub_1402F5BE0(u32); extern u8 g_sub_1402F5BE0; extern void B_sub_1402F5BE0(void*, void*, void*, void*);
void sub_1402F5BE0(void* a, void* b) { B_sub_1402F5BE0(A_sub_1402F5BE0(1), &g_sub_1402F5BE0, a, b); }

extern u8 g_sub_1402F5C80; extern void A_sub_1402F5C80(void*, void*, void*, void*);
void sub_1402F5C80(u8* a, void* b, void* c) { A_sub_1402F5C80(&a, &g_sub_1402F5C80, b, c); *a = 0; }

u32 sub_1402EA160(void* a, void* b, void* c, u64* d, long long e) { *d = 0; if (e < 0) return 0xfffffffe; return 0; }

extern u32 A_sub_1402DB520(u32); extern void* g_sub_1402DB520;
u32 sub_1402DB520(void* a, void* b, u32 c) { if (A_sub_1402DB520(0)) return 2; return (*reinterpret_cast<u32(***)(void*, void*, u32)>(g_sub_1402DB520))[0xc](a, b, c); }

u8* sub_1402C3AB0(u8* p, u64* b, u64* c) { u8* r9 = p + 0xe118; u8* r10 = r9 + 0xe10; while (r9 != r10) { if (b[0] == *reinterpret_cast<u64*>(r9 + 8) && b[1] == *reinterpret_cast<u64*>(r9 + 0x10)) return r9; if (c[0] || c[1]) { if (c[0] == *reinterpret_cast<u64*>(r9 + 0x18) && c[1] == *reinterpret_cast<u64*>(r9 + 0x20)) return r9; } r9 += 0x48; } return 0; }

extern i32 A_sub_1402F5C20(void*, void*);
i32 sub_1402F5C20(u8* p, u64 b) { struct { u8* p; u64 c; u64 m; } s = {p, 0, b}; i32 r = A_sub_1402F5C20(&s, (void*)&sub_1402F5C20); if (r != -1 && s.m) { if (s.m == s.c) *(s.p - 1) = 0; else *s.p = 0; } return r; }

} // namespace wow
