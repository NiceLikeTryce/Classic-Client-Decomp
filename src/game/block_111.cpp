#include "wow/types.h"

namespace wow {

extern void T_sub_141BDE570(void*);
void sub_141BDE570(u8* p) { T_sub_141BDE570(p + (32)); }
extern void T_sub_141BDE580(void*);
void sub_141BDE580(u8* p) { T_sub_141BDE580(p + (32)); }
extern void T_sub_141BE56E0(void*);
void sub_141BE56E0(u8* p) { T_sub_141BE56E0(p + (24)); }
extern void T_sub_141BEAFF0();
void sub_141BEAFF0() { T_sub_141BEAFF0(); }
extern void T_sub_141BF46D0();
void sub_141BF46D0() { T_sub_141BF46D0(); }
extern void T_sub_141BFA2F0(void*);
void sub_141BFA2F0(u8* p) { T_sub_141BFA2F0(p + (392)); }
extern void T_sub_141BFA300(void*);
void sub_141BFA300(u8* p) { T_sub_141BFA300(p + (432)); }

extern void T_sub_141BD7780(void*, u64, u64, u32);

extern void A_sub_141BD8830(void*, u32, i32, u32);

extern void A_sub_141BFA310(u32, u32); extern void B_sub_141BFA310(u32, u32); extern void C_sub_141BFA310(u32, u32); extern void D_sub_141BFA310(u32, u32); extern void T_sub_141BFA310(void*);
void sub_141BFA310(u8* p, u32 d) { A_sub_141BFA310(d, 0); B_sub_141BFA310(d, 0); C_sub_141BFA310(d, 0); D_sub_141BFA310(d, 0); T_sub_141BFA310(p + 0x250); }

extern u8 g_sub_141BE5440; extern void A_sub_141BE5440(void*, void*, i32, u32); extern void T_sub_141BE5440(void*);

extern void A_sub_141BFA2B0(void*); extern void T_sub_141BFA2B0(void*, void*);

extern void T_sub_141BD48C0(void*, void*, long long); void sub_141BD48C0(u64, void* b, void* c, i32 d) { T_sub_141BD48C0(b, c, (long long)d << 3); }




void sub_141BF5410(void (*fn)(u64, void*, void*), u64* a, void* b, void* c) { fn(*a, b, c); }









extern void A_sub_141BD8830(u64, u32, u32, u32); void sub_141BD8830(u8* p) { if (*p & 1) A_sub_141BD8830(*reinterpret_cast<u64*>(p) & ~1ULL, 0, (u32)-6, 0); *reinterpret_cast<u64*>(p) = 1; }

extern u8 g_sub_141BE5440; extern void A_sub_141BE5440(u64, u8*, u32, u32); extern void B_sub_141BE5440(u8*); void sub_141BE5440(u8* p) { if (*reinterpret_cast<long long*>(p + 0x50) >= 0) { A_sub_141BE5440(*reinterpret_cast<u64*>(p + 0x40), &g_sub_141BE5440, (u32)-6, 0); *reinterpret_cast<u64*>(p + 0x40) = 0; } B_sub_141BE5440(p + 0x10); }


extern void A_sub_141BD7780(u8*, u64, u64, u32); void sub_141BD7780(u8* p, u64 a, u64 b, u32* c) { A_sub_141BD7780(p + 8, a, b, *c); }

void F1_sub_141BFA2B0(u8*, u8*);
void F2_sub_141BFA2B0(u8*, u8*);
void sub_141BFA2B0(u8* c, u8* d) {
    if (!*(u32*)(d + 0x38)) F1_sub_141BFA2B0(c + 0x250, d);
    F2_sub_141BFA2B0(c + 0x1d8, d);
}

struct E_sub_141BF0030 { u64 a, b; u8 p[0xc8]; };
E_sub_141BF0030* sub_141BF0030(u8* c, u64 d) {
    E_sub_141BF0030* a = *(E_sub_141BF0030**)c;
    E_sub_141BF0030* e = a + *(u64*)(c + 8);
    for (; a != e; ++a) {
        if (d == a->b) break;
    }
    return (a == e) ? 0 : a;
}

} // namespace wow
