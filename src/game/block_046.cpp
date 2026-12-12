#include "wow/types.h"

namespace wow {

extern void write_a46(void* dst, void* p);
extern void write_u32_46(void* dst, u32 v);
extern void write_u16_46(void* dst, u16 v);

bool sub_140BACB00(u8* self, void* dst) {
    write_a46(dst, self);
    write_a46(dst, self + 0x10);
    write_u32_46(dst, *reinterpret_cast<u32*>(self + 0x20));
    write_u32_46(dst, *reinterpret_cast<u32*>(self + 0x24));
    write_u32_46(dst, *reinterpret_cast<u32*>(self + 0x28));
    write_u16_46(dst, *reinterpret_cast<u16*>(self + 0x2c));
    write_u32_46(dst, *reinterpret_cast<u32*>(self + 0x30));
    return true;
}

extern void T_sub_140B932B0();
void sub_140B932B0() { T_sub_140B932B0(); }

extern void T_sub_140B92910(void*, void*);
bool sub_140B92910(u8* a, u8* b) { *reinterpret_cast<u32*>(a) = *reinterpret_cast<u32*>(b); T_sub_140B92910(a + 8, b + 8); return true; }

extern void T_sub_140B917B0(void*, void*);
bool sub_140B917B0(u8* a, u8* b) { *reinterpret_cast<u32*>(a) = *reinterpret_cast<u32*>(b); T_sub_140B917B0(a + 8, b + 8); return true; }

bool sub_140BB5820(u8* p) { return (u8)(*reinterpret_cast<u64*>(p + 0x10) >> 0x3a) == 3; }

u8* sub_140B854C0(u8* p) { *reinterpret_cast<u16*>(p + 0x4a) = 0; p[0x4c] = 0; return p; }

extern u8 A_sub_140BB4A70(void*); extern u8 B_sub_140BB4A70(void*);
bool sub_140BB4A70(void* p) { return A_sub_140BB4A70(p) && B_sub_140BB4A70(p); }

extern u8 A_sub_140C5FCA0(void*); extern u8 B_sub_140C5FCA0(void*);
bool sub_140C5FCA0(void* p) { return A_sub_140C5FCA0(p) && B_sub_140C5FCA0(p); }

bool sub_140BA0CF0(u8* d, u8* s) { if (d == s) return false; *reinterpret_cast<u32*>(d + 0x10) = *reinterpret_cast<u32*>(s + 0x10); *reinterpret_cast<u64*>(d) = *reinterpret_cast<u64*>(s); *reinterpret_cast<u64*>(d + 8) = *reinterpret_cast<u64*>(s + 8); return true; }

extern void A_sub_140B91760(void*, void*);
bool sub_140B91760(u8* a, u8* b) { *reinterpret_cast<u32*>(a) = *reinterpret_cast<u32*>(b); *reinterpret_cast<u32*>(a + 0x24) = *reinterpret_cast<u32*>(b + 0x24); *reinterpret_cast<u32*>(a + 0x28) = *reinterpret_cast<u32*>(b + 0x28); *reinterpret_cast<u32*>(a + 0x2c) = *reinterpret_cast<u32*>(b + 0x2c); A_sub_140B91760(a + 8, b + 8); *reinterpret_cast<u32*>(a + 0x20) = *reinterpret_cast<u32*>(b + 0x20); a[0x30] = b[0x30]; return true; }

extern void A_sub_140B95FA0(void*, void*); extern void B_sub_140B95FA0(void*, u32*);
void sub_140B95FA0(u8* p, void* b) { A_sub_140B95FA0(b, p); A_sub_140B95FA0(b, p + 0x10); u32 x = 0; B_sub_140B95FA0(b, &x); *reinterpret_cast<u32*>(p + 0x20) = x; A_sub_140B95FA0(b, p + 0x28); }

} // namespace wow
