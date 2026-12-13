#include "wow/types.h"

namespace wow {

extern void T_sub_14238B540(void*);
void sub_14238B540(u8* p) { T_sub_14238B540(p + (6136)); }
extern void T_sub_14238B560();
void sub_14238B560() { T_sub_14238B560(); }

struct E_sub_14239EB80 { i32 next; u8 pad[0x38]; u8 flag; u8 p2[3]; };
struct S_sub_14239EB80 { u8 p[0xa0]; E_sub_14239EB80* arr; };
void sub_14239EB80(S_sub_14239EB80* s, i32 i) { s->arr[i].flag = 1; while (i != -1) { s->arr[i].flag = 1; i = s->arr[i].next; } }

struct E_sub_14238B190 { u64 a, b, c; };
struct S_sub_14238B190 { u8 p[0x112 * 24]; E_sub_14238B190 arr[1]; };
extern void T_sub_14238B190(E_sub_14238B190*, void*, i32);
void sub_14238B190(S_sub_14238B190* s, void* b, i32 c) { T_sub_14238B190(&s->arr[c], b, c); }

struct E_sub_14238B170 { u64 a, b, c; }; extern void T_sub_14238B170(E_sub_14238B170*, void*, i32);

extern void T_sub_14238B3E0(void*, void*, void*, void*, u8);
void sub_14238B3E0(void** p, void* b, void* c, void* d, u8 e) { T_sub_14238B3E0(*p, b, c, d, e); }

extern void T_sub_14238B530(u8*); void sub_14238B530(u8** p) { T_sub_14238B530(*p + 0x17f8); }

u32* sub_14238A960(u8* p, u32* q) { *q = *reinterpret_cast<u32*>(p + 0x1320); return q; }


extern u8 g_sub_1423A0560; extern u8 h_sub_1423A0560; extern u8 i_sub_1423A0560; extern void A_sub_1423A0560(void*, u32); extern void B_sub_1423A0560(void*, u32); extern void C_sub_1423A0560(u32); extern void T_sub_1423A0560(void*, u8); void sub_1423A0560() { A_sub_1423A0560(&g_sub_1423A0560, 0); B_sub_1423A0560(&h_sub_1423A0560, 0); C_sub_1423A0560(0); T_sub_1423A0560(&i_sub_1423A0560, 1); }

extern u8 g_sub_1423A4710; extern void A_sub_1423A4710(void*); extern void B_sub_1423A4710(u8*, u32); u8* sub_1423A4710(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g_sub_1423A4710; A_sub_1423A4710(*reinterpret_cast<void**>(p + 8)); *reinterpret_cast<u64*>(p + 8) = 0; p[0x14] = 0; if (d & 1) B_sub_1423A4710(p, 0xd8); return p; }

extern u8 g_sub_1423A4760; extern void A_sub_1423A4760(void*); extern void B_sub_1423A4760(u8*, u32); u8* sub_1423A4760(u8* p, u32 d) { *reinterpret_cast<void**>(p) = &g_sub_1423A4760; A_sub_1423A4760(*reinterpret_cast<void**>(p + 8)); *reinterpret_cast<u64*>(p + 8) = 0; p[0x14] = 0; if (d & 1) B_sub_1423A4760(p, 0x50); return p; }

extern u8 g_sub_1423A5460; extern u8 h_sub_1423A5460; extern void A_sub_1423A5460(void*); extern void T_sub_1423A5460(u32); void sub_1423A5460(u8* p, u8* q) { if (p[0xf] != q[0xf] || p[0xc] != q[0xc]) { A_sub_1423A5460(&g_sub_1423A5460); A_sub_1423A5460(&h_sub_1423A5460); T_sub_1423A5460(0); } }

extern void T_sub_1423BDBD0(void*, u32, u32, void*); void sub_1423BDBD0(u64* p) { T_sub_1423BDBD0(reinterpret_cast<void*>(p[0]), *reinterpret_cast<u32*>(p + 2), *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p) + 0x14), reinterpret_cast<void*>(p[1])); }

extern void A_sub_14238B170(u8*); void sub_14238B170(u8** p, u64, i32 idx) { A_sub_14238B170(*p + ((long long)idx + 0x112) * 0x18); }

void F1_sub_1423BF860(u8*);
void sub_1423BF860(u8* c) {
    *(u64*)(c + 0x188) = 0;
    *(u32*)(c + 0x140) = 0;
    *(u32*)(c + 0x138) = 0;
    *(u32*)(c + 0x130) = 0;
    *(u32*)(c + 0x128) = 0;
    F1_sub_1423BF860(c + 0x520);
}

} // namespace wow
