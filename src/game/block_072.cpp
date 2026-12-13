#include "wow/types.h"

namespace wow {

extern void T_sub_1412036F0(void*);
void sub_1412036F0(u8* p) { T_sub_1412036F0(p + (64)); }

extern void A_sub_141236540(void*); void* sub_141236540(u8* p, void* r) { A_sub_141236540(*reinterpret_cast<void**>(p + 0x198)); return r; }

extern void A_sub_141236560(void*); void* sub_141236560(u8* p, void* r) { A_sub_141236560(*reinterpret_cast<void**>(p + 0x198)); return r; }

u32 sub_141203A50(u32* p) { return (p[0] << 16) + p[1]; }

extern u8* A_sub_14123F5B0(u8*); extern void B_sub_14123F5B0(u8); extern u8 g_sub_14123F5B0; extern void C_sub_14123F5B0(u8*); void sub_14123F5B0(u8*, u8* q) { u8* a = A_sub_14123F5B0(q + 0x20); if (*a) { B_sub_14123F5B0(A_sub_14123F5B0(q + 0x20)[1]); return; } C_sub_14123F5B0(&g_sub_14123F5B0); }

} // namespace wow
