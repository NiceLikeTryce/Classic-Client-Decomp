#include "wow/types.h"

namespace wow {

extern void T_sub_1410E6780();
void sub_1410E6780() { T_sub_1410E6780(); }

extern void T_sub_1410E67A0();
void sub_1410E67A0() { T_sub_1410E67A0(); }

extern u32 g_sub_1410C4210;
bool sub_1410C4210() { return (g_sub_1410C4210 & 0x8600) == 0; }

extern u32 A_sub_1410F1340(void*); extern void T_sub_1410F1340(u32, u32);
void sub_1410F1340(void* a, void* b, u32 c) { u32 x = A_sub_1410F1340(a); T_sub_1410F1340(x, c); }

extern u32 g_sub_1410C4630;
u8 sub_1410C4630() { return (g_sub_1410C4630 >> 0x11) & 1; }

extern void* g1_sub_1410DB2F0[15]; extern u8 g2_sub_1410DB2F0; extern void A_sub_1410DB2F0(void*, void*, u32, u32, u32, u8); extern void B_sub_1410DB2F0(u32, void*);
void sub_1410DB2F0(u32 c) { void* p = (c < 0xf) ? g1_sub_1410DB2F0[c] : &g2_sub_1410DB2F0; u8 buf[0x400]; A_sub_1410DB2F0(p, buf, 0x400, -1, 0, 0); B_sub_1410DB2F0(0x115, buf); }

extern void T1_sub_1410E9730(void*); extern void T2_sub_1410E9730(void*);
void sub_1410E9730(u8* p) { if (p[0x250] & 4) T1_sub_1410E9730(p); else T2_sub_1410E9730(p); }

extern void* A_sub_1410C34A0(void*); extern u8 B_sub_1410C34A0(void*); extern u32 C_sub_1410C34A0(void*, u64);
u8 sub_1410C34A0(void* a, u32 b, u32* c) { void* rsi = A_sub_1410C34A0(a); if (rsi && B_sub_1410C34A0(rsi) == b && c) { for (u32 i = 0; i < 4; i++) { if (C_sub_1410C34A0(rsi, i) & c[i]) return 1; } } return 0; }




extern u8 g1_sub_1410C8FA0, g2_sub_1410C8FA0; extern void A_sub_1410C8FA0(void*, u8); void sub_1410C8FA0(u8 a, u8 b) { A_sub_1410C8FA0(&g1_sub_1410C8FA0, a); if (b) A_sub_1410C8FA0(&g2_sub_1410C8FA0, a); }

extern void* A_sub_1410CF4D0(u32, u32); extern void T_sub_1410CF4D0(void*, u32); void sub_1410CF4D0(u32 a, u32 b, u32 c) { void* p = A_sub_1410CF4D0(b, c); if (p) T_sub_1410CF4D0(p, a); }

extern u8 A_sub_1410D3590(u64, u64, u64*, u64*); bool sub_1410D3590(u64 a, u64 b) { u64 x, y; return A_sub_1410D3590(a, b, &x, &y) != 0; }

extern u32 g_sub_1410DF2B0; u8 sub_1410DF2B0() { return (g_sub_1410DF2B0 >> 0xd) & 1; }

extern u8* g1_sub_1410DF360; extern u8 g2_sub_1410DF360[0xb8]; extern u64 T_sub_1410DF360(u8*, u32, u32); u64 sub_1410DF360(u32 a, i32 b) { if (*reinterpret_cast<u32*>(g1_sub_1410DF360 + 0x5c) == 0) return 0; return T_sub_1410DF360(g2_sub_1410DF360 + (b ? 0xb8 : 0), a, 0); }



void sub_1410E6790(u64* p, u64 a, u64 b) { p[0xe8/8] = a; p[0xf0/8] = b; }


extern u8 A_sub_1410C5F40(u8*, u32, u32, u32*); u8 sub_1410C5F40(u8* p, u32 b, u32* c) { if (c) *c = 0; return A_sub_1410C5F40(p, b, 0x19, c) || A_sub_1410C5F40(p, b, 0x3c, c); }

extern u8 g_sub_1410E5010; extern void* A_sub_1410E5010(void*, u32, u32, u64*); extern u8 B_sub_1410E5010(void*); void sub_1410E5010(u8* p, u8* d, u8* b) { u64 x; void* q; if (*reinterpret_cast<u32*>(p + 0x48) <= 1 && (q = A_sub_1410E5010(&g_sub_1410E5010, *reinterpret_cast<u32*>(p + 0x4c), 0, &x)) != nullptr) *d = !B_sub_1410E5010(q); else *d = 0; *b = 1; }




extern void A_sub_1410C5F20(u64, u64, u32); void sub_1410C5F20(u64 a, u64 b, u32* c) { if (c) *c = 0; A_sub_1410C5F20(a, b, 0x141); }

extern u64 A_sub_1410E6470(); extern void B_sub_1410E6470(u64, u8*); void sub_1410E6470(u8* p) { B_sub_1410E6470(A_sub_1410E6470(), p); }

i32 F1_sub_1410F9900();
bool sub_1410F9900(u8* c, i32 d, i32 r8) {
    i32 a = F1_sub_1410F9900();
    i32 r9 = *(i32*)(c + (long long)d * 4 + 0x3dc);
    i32 edx = r9 + r8;
    if (r9 && (a - edx) >= 0) return true;
    if (r8) {
        i32 e = *(i32*)(c + 0x458);
        if (!e || (e - edx) >= 0) *(i32*)(c + 0x458) = edx;
    }
    return false;
}

} // namespace wow
