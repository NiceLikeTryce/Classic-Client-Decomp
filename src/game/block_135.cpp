#include "wow/types.h"

namespace wow {

extern void T_sub_1421D9A00();
void sub_1421D9A00() { T_sub_1421D9A00(); }
extern void T_sub_1421E35F0();
void sub_1421E35F0() { T_sub_1421E35F0(); }
extern void T_sub_1421ECDF0(void*);
void sub_1421ECDF0(u8* p) { T_sub_1421ECDF0(p + (24)); }


struct LogMsg135b { u8 buf[0x40]; LogMsg135b(int level, const char* file, int line); ~LogMsg135b(); LogMsg135b& operator<<(const char* s); };
struct LogFin135b { int x; LogFin135b() = default; void operator=(LogMsg135b& m); };
extern const char g_file121b_135[];
extern void tail121b_135(void* b, void* a);
void sub_1421E6490(void* a, void* b) { { LogFin135b fin; (b != a) ? (void)0 : (fin = LogMsg135b(3, g_file121b_135, 0x1c2) << "CHECK failed: a != b: "); } tail121b_135(b, a); }

extern void T_sub_1421D9730();
void sub_1421D9730() { T_sub_1421D9730(); }
extern void T_sub_1421E9C60(void*, u32);
void sub_1421E9C60(void* a) { T_sub_1421E9C60(a, 0xa0); }

} // namespace wow
