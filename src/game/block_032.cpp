#include "wow/types.h"

namespace wow {

extern i32 T_sub_140839C80(void*);
bool sub_140839C80(void** a, void** b) { void* d = *a; void* e = *b; i32 x = T_sub_140839C80(d); i32 y = T_sub_140839C80(e); return x > y; }

extern u32 T_sub_14083B490(void*);
bool sub_14083B490(void** a, void** b) { void* d = *a; void* e = *b; u32 x = T_sub_14083B490(e); return T_sub_14083B490(d) < x; }

extern u32 T_sub_14082DA50(void*);
bool sub_14082DA50(void** a, void** b) { void* d = *a; void* e = *b; u32 x = T_sub_14082DA50(e); return T_sub_14082DA50(d) < x; }

} // namespace wow
