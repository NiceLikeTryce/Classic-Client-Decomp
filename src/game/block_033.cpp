#include "wow/types.h"

namespace wow {


void sub_1408685E0(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[8](p); }

void sub_140873500(void* p) { (*reinterpret_cast<void(***)(void*)>(p))[16](p); }


extern void T_sub_14087F820(void*, void*, long long, u32);
void sub_14087F820(u8* a, u8* b, u8 c) { long long n = (b - a) >> 1; T_sub_14087F820(a, b, n, c); }

void sub_140875130(u8* a, u32 i, u8 c) { *(*reinterpret_cast<u8**>(a + 0x78) + (u32)(i - *reinterpret_cast<u32*>(a + 0x38))) = c; }

void sub_140861ED0(u8* a, void** b) { reinterpret_cast<void (*)(void*, void*)>(*reinterpret_cast<void**>(a + 8))(*reinterpret_cast<void**>(a + 0x18), *b); }

void sub_140875610(u8* a, u32 i, u16 c) { *reinterpret_cast<u16*>(*reinterpret_cast<u8**>(a + 0x78) + (u64)(u32)(i - *reinterpret_cast<u32*>(a + 0x38)) * 2) = c; }

void sub_140875B10(u8* a, u32 i, u32 v) { reinterpret_cast<u32*>(*reinterpret_cast<u8**>(a + 0x78))[(u32)(i - *reinterpret_cast<u32*>(a + 0x38))] = v; }

} // namespace wow
