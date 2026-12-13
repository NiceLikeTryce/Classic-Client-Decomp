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

extern void A_sub_1405EC760(void*); extern void B_sub_1405EC760(void*); extern void T_sub_1405EC760(void*, u32);
void sub_1405EC760(u8* p) { u8 a = p[0x20]; if (a & 0x20) { p[0x20] = (a & 0xdf) | 2; A_sub_1405EC760(p); B_sub_1405EC760(p); T_sub_1405EC760(p, 0x3b); } }

extern u64 g1_sub_1405E7000; extern u32 g2_sub_1405E7000; void sub_1405E7000() { g1_sub_1405E7000 = 0; g2_sub_1405E7000 = 0x7fffffff; }

void sub_1405F3440(u8* p) { if (!p) return; (*reinterpret_cast<u32*>(p + 0x3c))++; u8* r9 = *reinterpret_cast<u8**>(p); if (r9) { u64 r8 = *reinterpret_cast<u64*>(p + 8); u64 rcx = (r8 & 1) || !r8 ? (r8 & ~1ULL) : (u64)(long long)(i32)((u32)(u64)p - *reinterpret_cast<u32*>(r9 + 8)) + r8; *reinterpret_cast<void**>(rcx) = r9; *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p) + 8) = *reinterpret_cast<u64*>(p + 8); *reinterpret_cast<u64*>(p) = 0; *reinterpret_cast<u64*>(p + 8) = 0; } }


extern void* A_sub_1405F3260(u32, u32, u8*, u32, void*, void*, void*, void*, void*); extern void f1_sub_1405F3260(); extern void f2_sub_1405F3260(); extern void f3_sub_1405F3260(); extern void f4_sub_1405F3260(); void sub_1405F3260(u8* p) { *reinterpret_cast<void**>(p + 0x20) = A_sub_1405F3260(*reinterpret_cast<u32*>(p + 0x30), 1, p, 0, reinterpret_cast<void*>(f1_sub_1405F3260), 0, reinterpret_cast<void*>(f2_sub_1405F3260), reinterpret_cast<void*>(f3_sub_1405F3260), reinterpret_cast<void*>(f4_sub_1405F3260)); }

u8 sub_1405F38D0(u8* p, i32 i) { return *reinterpret_cast<u32*>(p + (long long)i * 4 + 0x28) != 0; }

void F1_sub_1405D0AC0(u64, u64, u32);
void sub_1405D0AC0(u64 c, u64 d) {
    F1_sub_1405D0AC0(c, d, 1);
}

void F1_sub_1405D5720(u8*, u32);
void sub_1405D5720(u8* c, u32* d) {
    F1_sub_1405D5720(c + 8, *d);
}

} // namespace wow
