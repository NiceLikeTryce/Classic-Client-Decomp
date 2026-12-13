#include "wow/types.h"

namespace wow {

extern void T_sub_1412036F0(void*);
void sub_1412036F0(u8* p) { T_sub_1412036F0(p + (64)); }

extern void A_sub_141236540(void*); void* sub_141236540(u8* p, void* r) { A_sub_141236540(*reinterpret_cast<void**>(p + 0x198)); return r; }

extern void A_sub_141236560(void*); void* sub_141236560(u8* p, void* r) { A_sub_141236560(*reinterpret_cast<void**>(p + 0x198)); return r; }

} // namespace wow
