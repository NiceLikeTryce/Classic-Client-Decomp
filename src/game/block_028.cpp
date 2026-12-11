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

} // namespace wow
