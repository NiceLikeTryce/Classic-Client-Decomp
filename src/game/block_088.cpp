#include "wow/types.h"

namespace wow {

extern void T_sub_141619D10();
void sub_141619D10() { T_sub_141619D10(); }
extern void T_sub_14162AE10();
void sub_14162AE10() { T_sub_14162AE10(); }
extern void T_sub_141634900();
void sub_141634900() { T_sub_141634900(); }
extern void T_sub_141634B70();
void sub_141634B70() { T_sub_141634B70(); }
extern void T_sub_141634B80();
void sub_141634B80() { T_sub_141634B80(); }
extern void T_sub_141634B90();
void sub_141634B90() { T_sub_141634B90(); }
extern void T_sub_1416359C0();
void sub_1416359C0() { T_sub_1416359C0(); }
extern void T_sub_141635A30();
void sub_141635A30() { T_sub_141635A30(); }
extern void T_sub_141635AF0();
void sub_141635AF0() { T_sub_141635AF0(); }
extern void T_sub_141635BF0();
void sub_141635BF0() { T_sub_141635BF0(); }
extern void T_sub_141637B30();
void sub_141637B30() { T_sub_141637B30(); }
extern void T_sub_141637E20();
void sub_141637E20() { T_sub_141637E20(); }
extern void T_sub_141637E30();
void sub_141637E30() { T_sub_141637E30(); }
extern void T_sub_141637E80();
void sub_141637E80() { T_sub_141637E80(); }
extern void T_sub_141637E90();
void sub_141637E90() { T_sub_141637E90(); }

extern void T_sub_141637B20();
void sub_141637B20() { T_sub_141637B20(); }

extern void T_sub_14160A510(u32, u32);
void sub_14160A510(u8* p) { T_sub_14160A510(**reinterpret_cast<u32**>(p + 0x20), 0); }

extern void T_sub_141634910(void*, i32, u32, u32);
void sub_141634910(void* a) { T_sub_141634910(a, -1, 0, 0); }

extern u8 g1_sub_14162A7A0; extern u32 g2_sub_14162A7A0; extern void A_sub_14162A7A0(void*, u32, u32); extern void T_sub_14162A7A0();
void sub_14162A7A0() { A_sub_14162A7A0(&g1_sub_14162A7A0, 0, 0x1c0); g2_sub_14162A7A0 = 0; T_sub_14162A7A0(); }

extern u8 v1_sub_141636000, v2_sub_141636000; extern void A_sub_141636000(void*, void*);
u8* sub_141636000(u8* p, u8* b) { if (!b) return 0; *reinterpret_cast<void**>(b) = &v1_sub_141636000; A_sub_141636000(b + 8, p + 8); *reinterpret_cast<u64*>(b + 0x30) = *reinterpret_cast<u64*>(p + 0x30); *reinterpret_cast<void**>(b) = &v2_sub_141636000; return b; }

} // namespace wow
