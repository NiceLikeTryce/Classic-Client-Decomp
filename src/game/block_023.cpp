#include "wow/types.h"

namespace wow {

extern void T_sub_1405D5730(void*);
void sub_1405D5730(u8* p) { T_sub_1405D5730(p + (8)); }

extern void T_sub_1405DDEA0(void*, u8);
void sub_1405DDEA0(void* a, u32 b) { T_sub_1405DDEA0(a, b == 0); }

extern void T_sub_1405D0AD0(void*, u64, u32);
void sub_1405D0AD0(void* a, u64 b) { T_sub_1405D0AD0(a, b, 0); }

extern void T_sub_1412928E0(void*, u64, u32);
void sub_1412928E0(void* a, u64 b) { T_sub_1412928E0(a, b, 0); }
extern void T_sub_1413A0F80(void*, u64, u32);
void sub_1413A0F80(void* a, u64 b) { T_sub_1413A0F80(a, b, 0); }
extern void T_sub_14143EA30(void*, u64, u32);
void sub_14143EA30(void* a, u64 b) { T_sub_14143EA30(a, b, 0); }
extern void T_sub_141CAB730(void*, u64, u32);
void sub_141CAB730(void* a, u64 b) { T_sub_141CAB730(a, b, 0); }
extern void T_sub_141D49D50(void*, u64, u32);
void sub_141D49D50(void* a, u64 b) { T_sub_141D49D50(a, b, 0); }
extern void T_sub_14200CF30(void*, u64, u32);
void sub_14200CF30(void* a, u64 b) { T_sub_14200CF30(a, b, 0); }
extern void T_sub_14225AB80(void*, u64, u32);
void sub_14225AB80(void* a, u64 b) { T_sub_14225AB80(a, b, 0); }

void sub_1405E7030(u8* p, i32 i) { *reinterpret_cast<u32*>(p + (long long)i * 4 + 0xdb0) = 0; }

} // namespace wow
