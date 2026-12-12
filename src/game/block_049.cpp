#include "wow/types.h"

namespace wow {

extern u8 check49();

bool sub_140C5FFF0() {
    return check49() != 0;
}

extern void T_sub_140C4A730();
void sub_140C4A730() { T_sub_140C4A730(); }
extern void T_sub_140C5B580();
void sub_140C5B580() { T_sub_140C5B580(); }

extern void T_sub_140C5B2E0();
void sub_140C5B2E0() { T_sub_140C5B2E0(); }


extern short T_sub_140C49C70(double);
bool sub_140C49C70(float* p) { return T_sub_140C49C70((double)p[1]) <= 0; }

extern u8 vt_sub_140C7D940;
u8* sub_140C7D940(u8* p) { u64 z = 0; *reinterpret_cast<void**>(p) = &vt_sub_140C7D940; *reinterpret_cast<u32*>(p + 0x18) = (u32)z; *reinterpret_cast<u64*>(p + 0x20) = z; *reinterpret_cast<u64*>(p + 0x28) = z; *reinterpret_cast<u64*>(p + 0x30) = z; return p; }

u8* sub_140C4DE50(u8* p) { u64 z = 0; p[0x38] = 0xff; *reinterpret_cast<u64*>(p + 0x20) = z; *reinterpret_cast<u64*>(p + 0x28) = z; *reinterpret_cast<u64*>(p + 0x30) = z; *reinterpret_cast<u32*>(p + 0x14) = (u32)z; *reinterpret_cast<u16*>(p + 0x18) = (u16)z; return p; }

bool sub_140C760A0(u8* p) { return *reinterpret_cast<u64*>(p + 0x10) <= 0xffff; }

bool sub_140C50D10(u8* d, u8* s) { if (d == s) return false; *reinterpret_cast<u32*>(d) = *reinterpret_cast<u32*>(s); *reinterpret_cast<u16*>(d + 4) = *reinterpret_cast<u16*>(s + 4); *reinterpret_cast<u16*>(d + 6) = *reinterpret_cast<u16*>(s + 6); d[8] = s[8]; d[9] = s[9]; return true; }

extern void A_sub_140C72F20(void*, void*);
u8 sub_140C72F20(void* a, void* b) { if (a == b) return 0; A_sub_140C72F20(a, b); return 1; }

extern void A_sub_140C499B0(void*, void*);
u8 sub_140C499B0(void* a, void* b) { if (a == b) return 0; A_sub_140C499B0(a, b); return 1; }

struct S_sub_140C4E1C0 { u32 a; u16 b, c; u8 d, e; };
u8 sub_140C4E1C0(S_sub_140C4E1C0* a, S_sub_140C4E1C0* b) { return a->a == b->a && a->b == b->b && a->c == b->c && a->d == b->d && a->e == b->e; }

} // namespace wow
