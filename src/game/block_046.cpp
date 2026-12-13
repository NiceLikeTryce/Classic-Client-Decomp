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


extern u8 A_sub_140BB4A70(void*); extern u8 B_sub_140BB4A70(void*);
bool sub_140BB4A70(void* p) { return A_sub_140BB4A70(p) && B_sub_140BB4A70(p); }

extern u8 A_sub_140C5FCA0(void*); extern u8 B_sub_140C5FCA0(void*);
bool sub_140C5FCA0(void* p) { return A_sub_140C5FCA0(p) && B_sub_140C5FCA0(p); }

bool sub_140BA0CF0(u8* d, u8* s) { if (d == s) return false; *reinterpret_cast<u32*>(d + 0x10) = *reinterpret_cast<u32*>(s + 0x10); *reinterpret_cast<u64*>(d) = *reinterpret_cast<u64*>(s); *reinterpret_cast<u64*>(d + 8) = *reinterpret_cast<u64*>(s + 8); return true; }

extern void A_sub_140B91760(void*, void*);
bool sub_140B91760(u8* a, u8* b) { *reinterpret_cast<u32*>(a) = *reinterpret_cast<u32*>(b); *reinterpret_cast<u32*>(a + 0x24) = *reinterpret_cast<u32*>(b + 0x24); *reinterpret_cast<u32*>(a + 0x28) = *reinterpret_cast<u32*>(b + 0x28); *reinterpret_cast<u32*>(a + 0x2c) = *reinterpret_cast<u32*>(b + 0x2c); A_sub_140B91760(a + 8, b + 8); *reinterpret_cast<u32*>(a + 0x20) = *reinterpret_cast<u32*>(b + 0x20); a[0x30] = b[0x30]; return true; }

extern void A_sub_140B95FA0(void*, void*); extern void B_sub_140B95FA0(void*, u32*);

u8* sub_140B84580(u8* p, void* b, void* c, u32 d, void* e, u32 f) { *reinterpret_cast<void**>(p + 0x10) = e; *reinterpret_cast<u32*>(p + 0x1c) = f; *reinterpret_cast<void**>(p) = b; *reinterpret_cast<void**>(p + 8) = c; *reinterpret_cast<u32*>(p + 0x18) = d; return p; }

u8* sub_140B84D80(u8* p, u32 b, void* c, void* d) { *reinterpret_cast<void**>(p) = c; *reinterpret_cast<void**>(p + 8) = d; *reinterpret_cast<u32*>(p + 0x10) = b; return p; }

u8* sub_140B84DA0(u8* p, u8* d, u32 e, u32 f, u32 g) { u8* a = p; u64 n = 0x200; do { u8 c = *d++; *a++ = c; if (!c) goto done; } while (--n); *a = 0; done: *reinterpret_cast<u32*>(p + 0x20c) = g; *reinterpret_cast<u32*>(p + 0x204) = e; *reinterpret_cast<u32*>(p + 0x208) = f; return p; }

u8* sub_140B854C0(u8* p) { *reinterpret_cast<u16*>(p + 0x4a) = 0; p[0x4c] = 0; return p; }

u8 sub_140B8D950(u64* a, u64* b) { return a[0] == b[0] && a[1] == b[1]; }

void sub_140B8F1C0(u8* p) { *reinterpret_cast<u64*>(p + 4) = 0x21; *reinterpret_cast<u32*>(p) = 0; }

extern void A_sub_140B916F0(u8*, u8*); u8 sub_140B916F0(u8* p, u8* d) { *reinterpret_cast<u32*>(p) = *reinterpret_cast<u32*>(d); *reinterpret_cast<u32*>(p + 4) = *reinterpret_cast<u32*>(d + 4); *reinterpret_cast<u32*>(p + 8) = *reinterpret_cast<u32*>(d + 8); p[0xc] = d[0xc]; *reinterpret_cast<u32*>(p + 0x10) = *reinterpret_cast<u32*>(d + 0x10); p[0x14] = d[0x14]; A_sub_140B916F0(p + 0x18, d + 0x18); return 1; }

extern void A_sub_140B91730(); u8 sub_140B91730() { A_sub_140B91730(); return 1; }

extern void A_sub_140B95FA0(void*, u8*); extern void B_sub_140B95FA0(void*, u32*); extern void T_sub_140B95FA0(void*, u8*); void sub_140B95FA0(u8* p, void* d) { A_sub_140B95FA0(d, p); A_sub_140B95FA0(d, p + 0x10); u32 x = 0; B_sub_140B95FA0(d, &x); *reinterpret_cast<u32*>(p + 0x20) = x; T_sub_140B95FA0(d, p + 0x28); }

extern void A_sub_140B9ADB0(void*, u8*); extern void B_sub_140B9ADB0(void*, u32*); extern void C_sub_140B9ADB0(void*, u8*); void sub_140B9ADB0(u8* p, void* d) { A_sub_140B9ADB0(d, p); u32 x = 0; B_sub_140B9ADB0(d, &x); *reinterpret_cast<u32*>(p + 0x10) = x; u8 b = 0; C_sub_140B9ADB0(d, &b); p[0x14] = b >> 7; }

extern void A_sub_140B9BC70(void*, u8*); extern void T_sub_140B9BC70(void*, u8*); void sub_140B9BC70(u8* p, void* d) { u8 b = 0; A_sub_140B9BC70(d, &b); p[0] = b; T_sub_140B9BC70(d, p + 8); }

extern void A_sub_140B9D5F0(void*, u16*); void sub_140B9D5F0(u16* p, void* d) { u16 x = 0; A_sub_140B9D5F0(d, &x); p[0] = x; x = 0; A_sub_140B9D5F0(d, &x); p[1] = x; }

extern void A_sub_140BA2020(u8*); extern void B_sub_140BA2020(u8*, void*, u32); u8 sub_140BA2020(u8* p, u8* d) { if (p == d) return 0; *reinterpret_cast<u32*>(p) = *reinterpret_cast<u32*>(d); *reinterpret_cast<u32*>(p + 4) = *reinterpret_cast<u32*>(d + 4); if (d + 8 != p + 8) { A_sub_140BA2020(p + 8); void* q = *reinterpret_cast<void**>(d + 8); if (q) B_sub_140BA2020(p + 8, q, *reinterpret_cast<u32*>(d + 0x10)); } return 1; }

extern void A_sub_140BB28D0(void*, u32); u8 sub_140BB28D0(u8* p, void* d) { A_sub_140BB28D0(d, *reinterpret_cast<u32*>(p + 8)); long long n = *reinterpret_cast<i32*>(p + 8); for (long long i = 0; i < n; ++i) A_sub_140BB28D0(d, (*reinterpret_cast<u32**>(p))[i]); return 1; }

u8 sub_140BB4400(u8* p) { u8 f = 0; u8* q = p + 0x10; for (u32 i = 0; i < 0x400; ++i, ++q) { f |= (*q == 0); if (f) return 1; } return 0; }

} // namespace wow
