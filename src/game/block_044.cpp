#include "wow/types.h"

namespace wow {

struct Pod16 {
    u64 lo;
    u64 hi;
};

struct S44 {
    u8 pad[0x20];
    u32 id;
    u8 rest[1];
};

struct S44_16 {
    u8 pad[0x20];
    Pod16 v;
    u8 rest[1];
};

extern void copy44(void* dst, void* src);

bool sub_140B1E440(S44_16* dst, S44_16* src) {
    dst->v = src->v;
    copy44(dst->rest, src->rest);
    return true;
}

bool sub_140B1F820(S44_16* dst, S44_16* src) {
    dst->v = src->v;
    copy44(dst->rest, src->rest);
    return true;
}

extern void dtor_member56(void* p);
extern void free_sized56(void* p, u32 size);

void* sub_140B15110(u8* self, u32 flags) {
    dtor_member56(self + 0x20);
    if (flags & 1) {
        free_sized56(self, 0xb0);
    }
    return self;
}

void* sub_140B158A0(u8* self, u32 flags) {
    dtor_member56(self + 0x48);
    if (flags & 1) {
        free_sized56(self, 0xc8);
    }
    return self;
}

void* sub_140B16590(u8* self, u32 flags) {
    dtor_member56(self + 0x28);
    if (flags & 1) {
        free_sized56(self, 0x40);
    }
    return self;
}

extern void helper_b1b860(void* dst, void* src);

bool sub_140B1B860(u8* dst, u8* src) {
    *reinterpret_cast<u32*>(dst + 0x20) = *reinterpret_cast<u32*>(src + 0x20);
    helper_b1b860(dst + 0x28, src + 0x28);
    return true;
}

template <u32 PtrOff, u32 FlagOff, u32 FreeSz>
struct Obj86_44 {
    u8 pad[PtrOff];
    void* ptr;
    u8 pad2[FlagOff - PtrOff - 8];
    long long flag;
};
extern u8 g_file44_86[];
extern void free_mem44_86(void* p, u8* file, int line, u64 zero);
extern void free_sized44_86(void* p, u32 sz);

#define DEF_DTOR86_44(fn, PO, FO, SZ) \
Obj86_44<PO, FO, SZ>* fn(Obj86_44<PO, FO, SZ>* self, u32 flags) { \
    if (self->flag >= 0) { \
        free_mem44_86(self->ptr, g_file44_86, -6, 0); \
        self->ptr = nullptr; \
    } \
    if (flags & 1) { \
        free_sized44_86(self, SZ); \
    } \
    return self; \
}

DEF_DTOR86_44(sub_140B15690, 0x20, 0x30, 0x38)
DEF_DTOR86_44(sub_140B15840, 0x20, 0x30, 0x38)
DEF_DTOR86_44(sub_140B158E0, 0x20, 0x30, 0x38)
DEF_DTOR86_44(sub_140B15A00, 0x30, 0x40, 0x48)
DEF_DTOR86_44(sub_140B160B0, 0x58, 0x68, 0xf0)

struct Pod16_44 { u64 lo, hi; };

#define DEF_CP_U8_44(fn) bool fn(u8* d, u8* s) { d[0x20] = s[0x20]; helper_b1b860(d + 0x28, s + 0x28); return true; }
#define DEF_CP_U32_44(fn) bool fn(u8* d, u8* s) { *reinterpret_cast<u32*>(d + 0x20) = *reinterpret_cast<u32*>(s + 0x20); helper_b1b860(d + 0x28, s + 0x28); return true; }
#define DEF_CP_U64_44(fn) bool fn(u8* d, u8* s) { *reinterpret_cast<u64*>(d + 0x20) = *reinterpret_cast<u64*>(s + 0x20); helper_b1b860(d + 0x28, s + 0x28); return true; }
#define DEF_CP_P16_44(fn) bool fn(u8* d, u8* s) { *reinterpret_cast<Pod16_44*>(d + 0x20) = *reinterpret_cast<Pod16_44*>(s + 0x20); helper_b1b860(d + 0x30, s + 0x30); return true; }

DEF_CP_U8_44(sub_140B1AEC0)
DEF_CP_U8_44(sub_140B20E30)
DEF_CP_U32_44(sub_140B1B7E0)
DEF_CP_U32_44(sub_140B1CA20)
DEF_CP_U32_44(sub_140B1F800)
DEF_CP_U32_44(sub_140B223E0)
DEF_CP_U64_44(sub_140B20500)
DEF_CP_P16_44(sub_140B1F420)
DEF_CP_P16_44(sub_140B20DF0)
DEF_CP_P16_44(sub_140B20E10)

bool sub_140B21190(u8* d, u8* s) {
    helper_b1b860(d + 0x20, s + 0x20);
    return true;
}

bool sub_140B23290(u8* d, u8* s) {
    helper_b1b860(d + 0x20, s + 0x20);
    helper_b1b860(d + 0xe8, s + 0xe8);
    return true;
}

DEF_CP_U8_44(sub_140C38570)

bool sub_140B23000(u8* d, u8* s) {
    helper_b1b860(d + 0x20, s + 0x20);
    return true;
}

extern void T_sub_140B280F0(void*);
void sub_140B280F0(u8* p) { T_sub_140B280F0(p + (32)); }
extern void T_sub_140B2D280(void*);
void sub_140B2D280(u8* p) { T_sub_140B2D280(p + (32)); }
extern void T_sub_140B2D290(void*);
void sub_140B2D290(u8* p) { T_sub_140B2D290(p + (32)); }
extern void T_sub_140B33A50(void*);
void sub_140B33A50(u8* p) { T_sub_140B33A50(p + (32)); }
extern void T_sub_140B347D0(void*);
void sub_140B347D0(u8* p) { T_sub_140B347D0(p + (32)); }
extern void T_sub_140B347E0(void*);
void sub_140B347E0(u8* p) { T_sub_140B347E0(p + (32)); }
extern void T_sub_140B347F0(void*);
void sub_140B347F0(u8* p) { T_sub_140B347F0(p + (32)); }
extern void T_sub_140B34800(void*);
void sub_140B34800(u8* p) { T_sub_140B34800(p + (32)); }
extern void T_sub_140B370F0(void*);
void sub_140B370F0(u8* p) { T_sub_140B370F0(p + (32)); }
extern void T_sub_140B383E0(void*);
void sub_140B383E0(u8* p) { T_sub_140B383E0(p + (32)); }
extern void T_sub_140B38B10(void*);
void sub_140B38B10(u8* p) { T_sub_140B38B10(p + (32)); }
extern void T_sub_140B38B20(void*);
void sub_140B38B20(u8* p) { T_sub_140B38B20(p + (32)); }

extern void T_sub_140B26630(void*);
void sub_140B26630(u8* p) { T_sub_140B26630(p + (32)); }
extern void T_sub_140B39DF0(void*);
void sub_140B39DF0(u8* p) { T_sub_140B39DF0(p + (32)); }

DEF_CP_U32_44(sub_140C21D30)
DEF_CP_U32_44(sub_140C39790)

extern void T_sub_140B31BF0(void*, void*);
void sub_140B31BF0(u8* p, void* q) { u8 v = 0; T_sub_140B31BF0(q, &v); *reinterpret_cast<u32*>(p + 0x20) = v >> 5; }

extern void T_sub_140B1A620(void*);
void sub_140B1A620(u8* p) { *reinterpret_cast<u64*>(p) = 0; *reinterpret_cast<u32*>(p + 8) = 0; *reinterpret_cast<u16*>(p + 0xc) = 0; p[0xe] = 0; T_sub_140B1A620(p + 0x10); }

void sub_140B1A640(u8* p) { *reinterpret_cast<u16*>(p) = 0; *reinterpret_cast<u64*>(p + 4) = 0; }

extern void T_sub_140B26190(void*, void*);
void sub_140B26190(u8* a, void* b) { T_sub_140B26190(b, a + 0x20); }

bool sub_140B218F0(u8* d, u8* s) { *reinterpret_cast<u32*>(d + 0x20) = *reinterpret_cast<u32*>(s + 0x20); *reinterpret_cast<u32*>(d + 0x24) = *reinterpret_cast<u32*>(s + 0x24); *reinterpret_cast<u32*>(d + 0x2c) = *reinterpret_cast<u32*>(s + 0x2c); d[0x28] = s[0x28]; return true; }

extern void T_sub_140B22960(void*, void*);
bool sub_140B22960(u32* d, u32* s) { d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3]; T_sub_140B22960(d + 4, s + 4); return true; }

extern void A_sub_140B22660(void*, void*); extern void B_sub_140B22660(void*, void*);
bool sub_140B22660(u8* a, u8* b) { A_sub_140B22660(a, b); B_sub_140B22660(a + 0x18, b + 0x18); return true; }

extern void A_sub_140B370A0(void*, void*); extern void B_sub_140B370A0(void*, void*, u32);
void sub_140B370A0(u8* a, void* b, u8 c) { A_sub_140B370A0(b, a + 0x20); B_sub_140B370A0(a + 0x30, b, c); }

extern void A_sub_140B37050(void*, void*); extern void T_sub_140B37050(void*, void*, u8);
void sub_140B37050(u8* p, void* b, u8 c) { A_sub_140B37050(b, p + 0x20); T_sub_140B37050(p + 0x30, b, c); }

extern void A_sub_140B34810(void*, void*); extern void T_sub_140B34810(void*, void*, u8);
void sub_140B34810(u8* p, void* b, u8 c) { A_sub_140B34810(b, p + 0x20); T_sub_140B34810(p + 0x30, b, c); }
extern void A_sub_140B370A0(void*, void*); extern void T_sub_140B370A0(void*, void*, u8);
void sub_140B370A0(u8* p, void* b, u8 c) { A_sub_140B370A0(b, p + 0x20); T_sub_140B370A0(p + 0x30, b, c); }
extern void A_sub_140B383F0(void*, void*); extern void T_sub_140B383F0(void*, void*, u8);
void sub_140B383F0(u8* p, void* b, u8 c) { A_sub_140B383F0(b, p + 0x20); T_sub_140B383F0(p + 0x30, b, c); }
extern void A_sub_1424F1B20(void*, void*); extern void T_sub_1424F1B20(void*, void*, u8);
void sub_1424F1B20(u8* p, void* b, u8 c) { A_sub_1424F1B20(b, p + 0x20); T_sub_1424F1B20(p + 0x30, b, c); }
extern void A_sub_1424F1B70(void*, void*); extern void T_sub_1424F1B70(void*, void*, u8);
void sub_1424F1B70(u8* p, void* b, u8 c) { A_sub_1424F1B70(b, p + 0x20); T_sub_1424F1B70(p + 0x30, b, c); }

extern void A_sub_140B34810(void*, void*); extern void T_sub_140B34810(void*, void*, u8);
void sub_140B34810(u8* p, void* b, u8 c) { A_sub_140B34810(b, p + 0x20); T_sub_140B34810(p + 0x30, b, c); }
extern void A_sub_140B370A0(void*, void*); extern void T_sub_140B370A0(void*, void*, u8);
void sub_140B370A0(u8* p, void* b, u8 c) { A_sub_140B370A0(b, p + 0x20); T_sub_140B370A0(p + 0x30, b, c); }
extern void A_sub_140B383F0(void*, void*); extern void T_sub_140B383F0(void*, void*, u8);
void sub_140B383F0(u8* p, void* b, u8 c) { A_sub_140B383F0(b, p + 0x20); T_sub_140B383F0(p + 0x30, b, c); }
extern void A_sub_1424F1B20(void*, void*); extern void T_sub_1424F1B20(void*, void*, u8);
void sub_1424F1B20(u8* p, void* b, u8 c) { A_sub_1424F1B20(b, p + 0x20); T_sub_1424F1B20(p + 0x30, b, c); }
extern void A_sub_1424F1B70(void*, void*); extern void T_sub_1424F1B70(void*, void*, u8);
void sub_1424F1B70(u8* p, void* b, u8 c) { A_sub_1424F1B70(b, p + 0x20); T_sub_1424F1B70(p + 0x30, b, c); }

extern void A_sub_140B34810(void*, void*); extern void T_sub_140B34810(void*, void*, u8);
void sub_140B34810(u8* p, void* b, u8 c) { A_sub_140B34810(b, p + 0x20); T_sub_140B34810(p + 0x30, b, c); }
extern void A_sub_140B370A0(void*, void*); extern void T_sub_140B370A0(void*, void*, u8);
void sub_140B370A0(u8* p, void* b, u8 c) { A_sub_140B370A0(b, p + 0x20); T_sub_140B370A0(p + 0x30, b, c); }
extern void A_sub_140B383F0(void*, void*); extern void T_sub_140B383F0(void*, void*, u8);
void sub_140B383F0(u8* p, void* b, u8 c) { A_sub_140B383F0(b, p + 0x20); T_sub_140B383F0(p + 0x30, b, c); }
extern void A_sub_1424F1B20(void*, void*); extern void T_sub_1424F1B20(void*, void*, u8);
void sub_1424F1B20(u8* p, void* b, u8 c) { A_sub_1424F1B20(b, p + 0x20); T_sub_1424F1B20(p + 0x30, b, c); }
extern void A_sub_1424F1B70(void*, void*); extern void T_sub_1424F1B70(void*, void*, u8);
void sub_1424F1B70(u8* p, void* b, u8 c) { A_sub_1424F1B70(b, p + 0x20); T_sub_1424F1B70(p + 0x30, b, c); }

} // namespace wow
