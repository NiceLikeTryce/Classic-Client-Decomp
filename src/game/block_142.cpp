#include "wow/types.h"

namespace wow {

extern void T_sub_14238B540(void*);
void sub_14238B540(u8* p) { T_sub_14238B540(p + (6136)); }
extern void T_sub_14238B560();
void sub_14238B560() { T_sub_14238B560(); }

struct E_sub_14239EB80 { i32 next; u8 pad[0x38]; u8 flag; u8 p2[3]; };
struct S_sub_14239EB80 { u8 p[0xa0]; E_sub_14239EB80* arr; };
void sub_14239EB80(S_sub_14239EB80* s, i32 i) { s->arr[i].flag = 1; while (i != -1) { s->arr[i].flag = 1; i = s->arr[i].next; } }

} // namespace wow
