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
void sub_14238B170(E_sub_14238B170** p, void* b, i32 c) { T_sub_14238B170(&p[0][c + 0x112], b, c); }

extern void T_sub_14238B3E0(void*, void*, void*, void*, u8);
void sub_14238B3E0(void** p, void* b, void* c, void* d, u8 e) { T_sub_14238B3E0(*p, b, c, d, e); }

extern void T_sub_14238B530(u8*); void sub_14238B530(u8** p) { T_sub_14238B530(*p + 0x17f8); }

} // namespace wow
