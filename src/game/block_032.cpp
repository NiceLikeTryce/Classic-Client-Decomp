#include "wow/types.h"

namespace wow {

extern i32 T_sub_140839C80(void*);
bool sub_140839C80(void** a, void** b) { void* d = *a; void* e = *b; i32 x = T_sub_140839C80(d); i32 y = T_sub_140839C80(e); return x > y; }

extern u32 T_sub_14083B490(void*);
bool sub_14083B490(void** a, void** b) { void* d = *a; void* e = *b; u32 x = T_sub_14083B490(e); return T_sub_14083B490(d) < x; }

extern u32 T_sub_14082DA50(void*);
bool sub_14082DA50(void** a, void** b) { void* d = *a; void* e = *b; u32 x = T_sub_14082DA50(e); return T_sub_14082DA50(d) < x; }

extern u32 T_sub_1408284C0(void*);
bool sub_1408284C0(void** a, void** b) { void* d = *a; void* e = *b; u32 x = T_sub_1408284C0(d); u32 y = T_sub_1408284C0(e); return x < y; }

extern u8 g_sub_1408136D0; void* sub_1408136D0() { return &g_sub_1408136D0; }

extern u8 g_sub_14081BE30; void* sub_14081BE30() { return &g_sub_14081BE30; }

extern u8 g_sub_140832F50; void* sub_140832F50() { return &g_sub_140832F50; }

extern u8 g_sub_140834000; void* sub_140834000() { return &g_sub_140834000; }

extern u8 g_sub_14083D750; void* sub_14083D750() { return &g_sub_14083D750; }

} // namespace wow
