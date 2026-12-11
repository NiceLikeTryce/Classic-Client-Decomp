#include "wow/types.h"

namespace wow {

extern void T_sub_140BE39E0();
void sub_140BE39E0() { T_sub_140BE39E0(); }

void sub_140BE17A0(u8* p) { *reinterpret_cast<u64*>(p + 8) = 0; p[0x1c] = 0; }

} // namespace wow
