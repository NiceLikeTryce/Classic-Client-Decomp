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

extern void T_sub_140B2D280(void*);
void sub_140B2D280(u8* p) { T_sub_140B2D280(p + (32)); }
extern void T_sub_140B33A50(void*);
void sub_140B33A50(u8* p) { T_sub_140B33A50(p + (32)); }
extern void T_sub_140B347E0(void*);
void sub_140B347E0(u8* p) { T_sub_140B347E0(p + (32)); }
extern void T_sub_140B34800(void*);
void sub_140B34800(u8* p) { T_sub_140B34800(p + (32)); }
extern void T_sub_140B383E0(void*);
void sub_140B383E0(u8* p) { T_sub_140B383E0(p + (32)); }
extern void T_sub_140B38B20(void*);
void sub_140B38B20(u8* p) { T_sub_140B38B20(p + (32)); }

extern void T_sub_140B39DF0(void*);
void sub_140B39DF0(u8* p) { T_sub_140B39DF0(p + (32)); }

DEF_CP_U32_44(sub_140C21D30)
DEF_CP_U32_44(sub_140C39790)





bool sub_140B218F0(u8* d, u8* s) { *reinterpret_cast<u32*>(d + 0x20) = *reinterpret_cast<u32*>(s + 0x20); *reinterpret_cast<u32*>(d + 0x24) = *reinterpret_cast<u32*>(s + 0x24); *reinterpret_cast<u32*>(d + 0x2c) = *reinterpret_cast<u32*>(s + 0x2c); d[0x28] = s[0x28]; return true; }





extern void A_sub_140B383F0(void*, void*); extern void T_sub_140B383F0(void*, void*, u8);
void sub_140B383F0(u8* p, void* b, u8 c) { A_sub_140B383F0(b, p + 0x20); T_sub_140B383F0(p + 0x30, b, c); }
extern void A_sub_1424F1B20(void*, void*); extern void T_sub_1424F1B20(void*, void*, u8);
void sub_1424F1B20(u8* p, void* b, u8 c) { A_sub_1424F1B20(b, p + 0x20); T_sub_1424F1B20(p + 0x30, b, c); }
extern void A_sub_1424F1B70(void*, void*); extern void T_sub_1424F1B70(void*, void*, u8);

extern void A_sub_140B29620(void*, u8*); extern void T_sub_140B29620(void*, void*);

extern void A_sub_140B3D560(void*, void*); extern void B_sub_140B3D560(void*, u32*);
void sub_140B3D560(u8* p, void* b) { A_sub_140B3D560(p, b); u32 x = 0; B_sub_140B3D560(b, &x); *reinterpret_cast<u32*>(p + 0x78) = x; }

extern void T_sub_140B1A620(void*);

extern void A_sub_140B370A0(void*, void*); extern void T_sub_140B370A0(void*, void*, u8);
void sub_140B370A0(u8* p, void* b, u8 c) { A_sub_140B370A0(b, p + 0x20); T_sub_140B370A0(p + 0x30, b, c); }

extern void A_sub_140B3C5B0(void*, void*); extern void B_sub_140B3C5B0(void*, u32*);

extern u8 g_sub_140B13780; extern void A_sub_140B13780(void*, void*, i32, u32); extern void B_sub_140B13780(void*, u32);

extern void A_sub_140B31B80(void*, void*); extern void B_sub_140B31B80(void*, u32*);








extern void A_sub_140B34810(void*, u8*); extern void T_sub_140B34810(u8*, void*, u8); void sub_140B34810(u8* p, void* d, u8 e) { A_sub_140B34810(d, p + 0x20); T_sub_140B34810(p + 0x30, d, e); }

extern void A_sub_140B3B9F0(void*, u8*); void sub_140B3B9F0(u8* p, void* d) { u8 b = 0; A_sub_140B3B9F0(d, &b); p[0] = b; b = 0; A_sub_140B3B9F0(d, &b); p[1] = b; }

extern void A_sub_140B3C5B0(void*, u8*); extern void B_sub_140B3C5B0(void*, u32*); void sub_140B3C5B0(u8* p, void* d) { A_sub_140B3C5B0(d, p); u32 x = 0; B_sub_140B3C5B0(d, &x); *reinterpret_cast<u32*>(p + 0x10) = x; x = 0; B_sub_140B3C5B0(d, &x); *reinterpret_cast<u32*>(p + 0x14) = x; }

extern void A_sub_140B3D2C0(void*, u8*); extern void T_sub_140B3D2C0(u8*, void*); void sub_140B3D2C0(u8* p, void* d) { A_sub_140B3D2C0(d, p); T_sub_140B3D2C0(p + 0x10, d); }

extern void A_sub_1424F1B70(void*, u8*); extern void T_sub_1424F1B70(u8*, void*, u8); void sub_1424F1B70(u8* p, void* d, u8 e) { A_sub_1424F1B70(d, p + 0x20); T_sub_1424F1B70(p + 0x30, d, e); }



void sub_140B1A640(u8* p) { *reinterpret_cast<u16*>(p) = 0; *reinterpret_cast<u64*>(p + 4) = 0; }


extern void A_sub_140B23270(u8*, u8*); u8 sub_140B23270(u8* p, u8* q) { A_sub_140B23270(p + 0x20, q + 0x20); return 1; }




extern void T_sub_140B1A620(u8*); void sub_140B1A620(u8* p) { *reinterpret_cast<u64*>(p) = 0; *reinterpret_cast<u32*>(p + 8) = 0; *reinterpret_cast<u16*>(p + 0xc) = 0; p[0xe] = 0; T_sub_140B1A620(p + 0x10); }

extern void A_sub_140B29620(void*, u8*); extern void T_sub_140B29620(void*, u8*); void sub_140B29620(u8* p, void* q) { u8 x = 0; A_sub_140B29620(q, &x); p[0x20] = x; T_sub_140B29620(q, p + 0x28); }

extern void A_sub_140B29B70(void*, u8*); void sub_140B29B70(u8* p, void* q) { u8 x = 0; A_sub_140B29B70(q, &x); *reinterpret_cast<u32*>(p + 0x20) = x >> 5; *reinterpret_cast<u32*>(p + 0x24) = (u8)(x << 3) >> 4; }

extern u8 g_sub_140B13780; extern void A_sub_140B13780(u64, u8*, u32, u32); extern void B_sub_140B13780(u8*, u32); u8* sub_140B13780(u8* p, u32 d) { if (*reinterpret_cast<long long*>(p + 0x1a8) >= 0) { A_sub_140B13780(*reinterpret_cast<u64*>(p + 0x198), &g_sub_140B13780, (u32)-6, 0); *reinterpret_cast<u64*>(p + 0x198) = 0; } if (d & 1) B_sub_140B13780(p, 0x1b0); return p; }

u8 sub_140B205A0(u8* p, u8* q) { p[0x159] = q[0x159]; u8* dst = p + 0x20; u8* src = q + 0x20; u64 n = 0x131; while (1) { u8 c = *src++; *dst++ = c; if (!c) break; if (--n == 0) { *dst = 0; break; } } *reinterpret_cast<u32*>(p + 0x154) = *reinterpret_cast<u32*>(q + 0x154); p[0x158] = q[0x158]; return 1; }

extern void A_sub_140B31B80(u8*, u8*); extern void B_sub_140B31B80(u8*, u32*); void sub_140B31B80(u8* p, u8* q) { A_sub_140B31B80(q, p + 0x20); u32 x = 0; B_sub_140B31B80(q, &x); *reinterpret_cast<u32*>(p + 0x30) = x; x = 0; B_sub_140B31B80(q, &x); *reinterpret_cast<u32*>(p + 0x34) = x; A_sub_140B31B80(q, p + 0x38); }

} // namespace wow
