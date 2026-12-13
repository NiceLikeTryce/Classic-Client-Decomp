#include "wow/types.h"

namespace wow {

extern void T_sub_1421000F0();
void sub_1421000F0() { T_sub_1421000F0(); }
extern void T_sub_142100100();
void sub_142100100() { T_sub_142100100(); }
extern void T_sub_142100110();
void sub_142100110() { T_sub_142100110(); }
extern void T_sub_1421050F0(void*);
void sub_1421050F0(u8* p) { T_sub_1421050F0(p + (368)); }
extern void T_sub_142105100(void*);
void sub_142105100(u8* p) { T_sub_142105100(p + (432)); }



extern void T_sub_142113170(void*, void*, void*);
void sub_142113170(void* a, void* b, void* c) { T_sub_142113170(b, c, a); }
extern void T_sub_14213D690();
void sub_14213D690() { T_sub_14213D690(); }




extern void T_sub_142113210(void*, void*, void*);
void sub_142113210(void* a, void* b, void* c) { T_sub_142113210(b, c, a); }

extern void T_sub_142113190(void*, void*, void*);
void sub_142113190(void* a, void* b, void* c) { T_sub_142113190(b, c, a); }

extern void T_sub_142113250(void*, void*, void*);
void sub_142113250(void* a, void* b, void* c) { T_sub_142113250(b, c, a); }

extern void T_sub_1421131B0(void*, void*, void*);
void sub_1421131B0(void* a, void* b, void* c) { T_sub_1421131B0(b, c, a); }

extern void T_sub_1421131F0(void*, void*, void*);
void sub_1421131F0(void* a, void* b, void* c) { T_sub_1421131F0(b, c, a); }

extern void T_sub_1421132D0(void*, void*, void*);
void sub_1421132D0(void* a, void* b, void* c) { T_sub_1421132D0(b, c, a); }

extern void T_sub_142113290(void*, void*, void*);
void sub_142113290(void* a, void* b, void* c) { T_sub_142113290(b, c, a); }

extern void T_sub_1421131D0(void*, void*, void*);
void sub_1421131D0(void* a, void* b, void* c) { T_sub_1421131D0(b, c, a); }

extern void T_sub_1421132B0(void*, void*, void*);
void sub_1421132B0(void* a, void* b, void* c) { T_sub_1421132B0(b, c, a); }

extern void T_sub_14211A340(void*, void*, void*);
void sub_14211A340(void* a, void* b, void* c) { T_sub_14211A340(b, c, a); }

extern void (*g_sub_142101DB0[])(u8*, u64, u64, u8*); void sub_142101DB0(u8* p, u64 a, u64 b) { g_sub_142101DB0[*reinterpret_cast<i32*>(p + 0x1a0)](p, a, b, p + 0x1b0); }

u8* sub_142101FA0(u8* p, u8 d) { p[0] = d; *reinterpret_cast<u16*>(p + 1) = 0xff06; return p; }

extern u8 g_sub_142108F00; u8* sub_142108F00(u8* p, u8* q) { *reinterpret_cast<void**>(q) = &g_sub_142108F00; u64* dq = reinterpret_cast<u64*>(q); u64* dp = reinterpret_cast<u64*>(p); dq[1] = dp[1]; dp[1] = 0; dq[2] = dp[2]; dp[2] = 0; dq[3] = dp[3]; dp[3] = 0; dq[4] = dp[4]; dp[4] = 0; dq[5] = dp[5]; dp[5] = 0; return q; }

extern void T_sub_142112AF0(void*, void*, void*, u32); void sub_142112AF0(void* a, void* b, void* c) { T_sub_142112AF0(b, c, a, 0); }

extern void T_sub_142112B10(void*, void*, void*, u32); void sub_142112B10(void* a, void* b, void* c) { T_sub_142112B10(b, c, a, 0); }

extern void T_sub_142112B90(void*, void*, void*, u32); void sub_142112B90(void* a, void* b, void* c) { T_sub_142112B90(b, c, a, 0); }
extern void T_sub_142112BB0(void*, void*, void*, u32); void sub_142112BB0(void* a, void* b, void* c) { T_sub_142112BB0(b, c, a, 0); }
extern void T_sub_142112BD0(void*, void*, void*, u32); void sub_142112BD0(void* a, void* b, void* c) { T_sub_142112BD0(b, c, a, 0); }



} // namespace wow
