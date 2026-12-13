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

extern void A_sub_140C417D0(void*, u32); extern void B_sub_140C417D0(void*, u8); u8 sub_140C417D0(u8* p, void* d) { A_sub_140C417D0(d, *reinterpret_cast<u32*>(p)); for (long long i = 0; i < 0x12c; ++i) B_sub_140C417D0(d, p[i + 4]); return 1; }

u8* sub_140C4D960(u8* p) { *reinterpret_cast<u32*>(p + 8) = 0x9000000; *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<u64*>(p + 0x18) = 0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p) = 0; p[0xc] = 0; return p; }

u8* sub_140C4DC50(u8* p, u8 b, u8 c, u8 d, u8 e, u8 f, u32 g, u32 h) { p[3] = e; p[4] = f; *reinterpret_cast<u32*>(p + 8) = g; *reinterpret_cast<u32*>(p + 0xc) = h; p[0] = b; p[1] = c; p[2] = d; return p; }

u8* sub_140C4DC80(u8* p) { *reinterpret_cast<u32*>(p) = 0xff06; p[4] = 0; *reinterpret_cast<u32*>(p + 8) = 0; *reinterpret_cast<u32*>(p + 0xc) = (u32)-1; return p; }


extern u8 g_sub_140C552D0; extern void A_sub_140C552D0(u8*); extern void B_sub_140C552D0(void*, void*, i32, u32); void sub_140C552D0(u8* p) { u8* b = *reinterpret_cast<u8**>(p); u8* e = b + *reinterpret_cast<u64*>(p + 8) * 0x28; for (; b != e; b += 0x28) A_sub_140C552D0(b + 0x10); if (*reinterpret_cast<long long*>(p + 0x10) >= 0) { B_sub_140C552D0(*reinterpret_cast<void**>(p), &g_sub_140C552D0, -6, 0); *reinterpret_cast<u64*>(p) = 0; } }

void sub_140C6FF60(u8* p) { *reinterpret_cast<u64*>(p + 8) = 0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x30) = 0; }

extern void A_sub_140C726D0(u8*, u8*); u8 sub_140C726D0(u8* p, u8* d) { if (p == d) return 0; *reinterpret_cast<u32*>(p) = *reinterpret_cast<u32*>(d); *reinterpret_cast<u32*>(p + 4) = *reinterpret_cast<u32*>(d + 4); A_sub_140C726D0(p + 8, d + 8); return 1; }

u8 sub_140C72700(u8* p, u8* d) { if (p == d) return 0; u8 al = d[4]; if (p[4] != al) p[4] = al; *reinterpret_cast<u64*>(p) = *reinterpret_cast<u64*>(d); return 1; }




u8 sub_140C42460(u8* p) { u8 f = 0; for (u32 i = 0; i < 0x31 && !f; ++i) f |= p[0x24 + i] == 0; if (!f) return 0; f = 0; for (u32 i = 0; i < 0x81 && !f; ++i) f |= p[0x5c + i] == 0; if (!f) return 0; f = 0; for (u32 i = 0; i < 0x81 && !f; ++i) f |= p[0xdd + i] == 0; return f ? 1 : 0; }

u8 sub_140C4BEF0(u8* p) { u8 f = 0; for (u32 i = 0; i < 0x61 && !f; ++i) f |= p[i] == 0; if (!f) return 0; f = 0; for (u32 i = 0; i < 0x801 && !f; ++i) f |= p[0x90 + i] == 0; if (!f) return 0; f = 0; for (u32 i = 0; i < 0x31 && !f; ++i) f |= p[0x891 + i] == 0; return f ? 1 : 0; }

u8* sub_140C7A0C0(u8* p, u8* q, u64 a, u64 b, u32 c, u32 d, u32 e, u8 f) { *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u32*>(p + 0x28) = 0; p[0x2c] = 0; *reinterpret_cast<u32*>(p + 0x30) = 0; u8* dst = p; u64 n = 3; while (1) { u8 ch = *q++; *dst++ = ch; if (!ch) break; if (--n == 0) { *dst = 0; break; } } *reinterpret_cast<u32*>(p + 0x18) = c; *reinterpret_cast<u32*>(p + 0x1c) = d; *reinterpret_cast<u32*>(p + 0x30) = e; p[0x34] = f; *reinterpret_cast<u64*>(p + 8) = a; *reinterpret_cast<u64*>(p + 0x10) = b; return p; }

u8 sub_140C423C0(u8* p) { u8 f = 0; for (u32 i = 0; i < 0x61 && !f; ++i) f |= p[i] == 0; if (!f) return 0; f = 0; for (u32 i = 0; i < 0x400 && !f; ++i) f |= p[0xa8 + i] == 0; return f ? 1 : 0; }

u8* sub_140C4DCA0(u8* p) { *reinterpret_cast<u64*>(p + 4) = 0; *reinterpret_cast<u32*>(p + 0xc) = 0; u8* q = p + 0x14; for (u64 i = 2; i; --i, q += 0xc) { *reinterpret_cast<u64*>(q) = 0; *reinterpret_cast<u32*>(q + 8) = 0; } *reinterpret_cast<u32*>(p) = 0xffffffffu; *reinterpret_cast<u32*>(p + 0x10) = 0; return p; }

struct E_sub_140C7B9D0 { u8 p[616]; };
long long sub_140C7B9D0(E_sub_140C7B9D0* c, E_sub_140C7B9D0* d) { return d - c; }

} // namespace wow
