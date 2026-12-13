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




extern void A_sub_14070F190(void*); extern void B_sub_14070F190(void*); void sub_14070F190(u32* p) { struct S { u8 pad[0x20]; u32* ptr; u64 pad2; } s; A_sub_14070F190(&s); *s.ptr = *p; B_sub_14070F190(&s); }

extern u8* A_sub_14070DCD0(u32); extern u32 T_sub_14070DCD0(u8*); u32 sub_14070DCD0(u64, u32 d) { u8* p = A_sub_14070DCD0(d); if (!p) return 0; return T_sub_14070DCD0(p + 4); }


extern void A_sub_14070EE10(u8*); void sub_14070EE10(u64, u8* a, u8* b, u8 f) { u8* head = b + 0x88; for (u8* q = *reinterpret_cast<u8**>(head + 8); q != head; q = *reinterpret_cast<u8**>(q + 8)) { (*reinterpret_cast<void (**)(u8*, u8*, u64, u32)>(q + 0x38))(a, q + 0x20, *reinterpret_cast<u64*>(q + 0x40), (u32)(f ^ 1)); } A_sub_14070EE10(head); }

extern u8* A_sub_14070DE50(u32); extern i32 B_sub_14070DE50(u8*); u8 sub_14070DE50(u64, u32 d) { u8* p = A_sub_14070DE50(d); if (!p) return 0; return B_sub_14070DE50(p + 4) != 0; }

struct E_sub_140704510 { u8 p[56]; };
void F1_sub_140704510(E_sub_140704510*, E_sub_140704510*, long long, u64);
void sub_140704510(E_sub_140704510* c, E_sub_140704510* d, u64 r8) { F1_sub_140704510(c, d, d - c, r8); }

} // namespace wow
