#include "wow/types.h"

namespace wow {

extern void T_sub_140700040();
void sub_140700040() { T_sub_140700040(); }
extern void T_sub_14070E290(void*);
void sub_14070E290(u8* p) { T_sub_14070E290(p + (8)); }

extern i32 T_sub_1407260F0(void*);
bool sub_1407260F0(void** a, void** b) { void* d = *a; void* e = *b; i32 x = T_sub_1407260F0(e); return T_sub_1407260F0(d) < x; }

extern i32 T_sub_14081C050(void*);
bool sub_14081C050(void** a, void** b) { void* d = *a; void* e = *b; i32 x = T_sub_14081C050(e); return T_sub_14081C050(d) < x; }

extern u8* A_sub_14070DCD0(u32); extern void T_sub_14070DCD0(u8*); void sub_14070DCD0(u64, u32 d) { u8* a = A_sub_14070DCD0(d); if (a) T_sub_14070DCD0(a + 4); }

extern u8* A_sub_14070DE50(u32); extern u32 B_sub_14070DE50(u8*); u8 sub_14070DE50(u64, u32 d) { u8* a = A_sub_14070DE50(d); if (!a) return 0; return B_sub_14070DE50(a + 4) != 0; }

struct L_sub_14070EE10 { u64 pad; L_sub_14070EE10* next; u8 pad2[0x10]; u8 data[0x18]; void (*fn)(void*, void*, void*, u32); void* ctx; }; extern void T_sub_14070EE10(void*); void sub_14070EE10(u64, void* d, u8* e, u8 f) { L_sub_14070EE10* rdi = reinterpret_cast<L_sub_14070EE10*>(e + 0x88); u32 flag = (u32)(f ^ 1); for (L_sub_14070EE10* rbx = rdi->next; rbx != rdi; rbx = rbx->next) { rbx->fn(d, rbx->data, rbx->ctx, flag); } T_sub_14070EE10(rdi); }

extern void A_sub_14070F190(void*); extern void B_sub_14070F190(void*); void sub_14070F190(u32* p) { struct S { u8 pad[0x20]; u32* ptr; u64 pad2; } s; A_sub_14070F190(&s); *s.ptr = *p; B_sub_14070F190(&s); }

} // namespace wow
