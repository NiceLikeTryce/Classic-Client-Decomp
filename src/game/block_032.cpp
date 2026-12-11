#include "wow/types.h"

namespace wow {

extern i32 T_sub_140839C80(void*);
bool sub_140839C80(void** a, void** b) { void* d = *a; void* e = *b; i32 x = T_sub_140839C80(d); i32 y = T_sub_140839C80(e); return x > y; }

} // namespace wow
